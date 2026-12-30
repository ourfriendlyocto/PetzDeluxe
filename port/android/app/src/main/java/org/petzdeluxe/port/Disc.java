package org.petzdeluxe.port;

import java.io.EOFException;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.ByteBuffer;
import java.nio.channels.FileChannel;
import java.security.MessageDigest;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;
import java.util.zip.Inflater;

/** Reads the player's own game disc (.iso, or a raw .bin) and does what its Windows installer would do. No Android in here, so it can be tried on a PC. */
final class Disc {
    interface Target { File place(String path) throws IOException; void progress(int done, int all); }

    static final int EXE_SIZE = 8679424;
    static final String EXE_SHA1 = "609e75ea89b44950343c4127432f5683d6a6b706";

    /** file group of the installer -> folder of the game */
    private static final String[][] GROUPS = {
        {"Main Program Files", ""}, {"<Support>Non-SelfRegistering", ""}, {"Skinz File Group", "Skinz"},
        {"Wallpaper File Group", "Wallpaper"}, {"Wallpaper File Group", "Resource/Wallpaper"},
        {"Shared Static Resources", "Resource"}, {"Catz Static Resources", "Resource"}, {"Dogz Static Resources", "Resource"},
        {"Area File Group", "Resource/Area"}, {"Catz File Group", "Resource/Catz"}, {"Dogz File Group", "Resource/Dogz"},
        {"Clothes File Group", "Resource/Clothes"}, {"Toyz File Group", "Resource/Toyz"}, {"Songz File Group", "Resource/Songz"},
        {"Playscene Editor Files", "Resource/Playscene Editor"},
    };

    private final FileChannel ch;
    private int sector, skip;                                                // 2048 + 0, or a raw picture of the disc: 2352 + 16 or 24
    private final Map<String, long[]> root = new HashMap<>();                // name -> {place, length}
    private byte[] h;                                                        // data1.hdr
    private int cab, table, directories, files, table2;

    Disc(FileChannel c) throws IOException {
        ch = c;
        int[][] kinds = {{2048, 0}, {2352, 16}, {2352, 24}};
        byte[] v = new byte[2048];
        boolean ok = false;
        for (int[] k : kinds) {
            sector = k[0]; skip = k[1];
            try { read(16 * 2048L, v, 0, 2048); } catch (EOFException e) { continue; }
            if (new String(v, 1, 5, "ISO-8859-1").equals("CD001")) { ok = true; break; }
        }
        if (!ok) throw new IOException("this file is not a disc image (.iso)");
        long at = u32(v, 158) * 2048L;
        int n = (int) u32(v, 166);
        if (n < 0 || n > 1 << 20) throw new IOException("the disc image is damaged");
        byte[] d = new byte[n];
        read(at, d, 0, n);
        for (int p = 0; p < n; ) {
            int l = d[p] & 255;
            if (l == 0) { p = (p / 2048 + 1) * 2048; continue; }
            if ((d[p + 25] & 2) == 0) {
                String s = new String(d, p + 33, d[p + 32] & 255, "ISO-8859-1");
                int k = s.indexOf(';');
                root.put(plain(k >= 0 ? s.substring(0, k) : s), new long[]{u32(d, p + 2) * 2048L, u32(d, p + 10)});
            }
            p += l;
        }
    }

    /** on the disc "Petz 5.exe" may be written PETZ_5.EXE */
    private static String plain(String s) { s = s.toLowerCase(Locale.ROOT).replace(' ', '_'); return s.endsWith(".") ? s.substring(0, s.length() - 1) : s; }

    private long[] find(String name) throws IOException {
        long[] f = root.get(plain(name));
        if (f == null) throw new IOException("\"" + name + "\" is not on this disc. It has to be the Catz 5 / Dogz 5 / Petz 5 disc");
        return f;
    }

    private void read(long at, byte[] b, int o, int n) throws IOException {
        while (n > 0) {
            int in = (int) (at % 2048), k = sector == 2048 ? n : Math.min(n, 2048 - in);
            ByteBuffer q = ByteBuffer.wrap(b, o, k);
            long p = at / 2048 * sector + skip + in;
            while (q.hasRemaining()) { int r = ch.read(q, p); if (r <= 0) throw new EOFException("the disc image ends too early"); p += r; }
            at += k; o += k; n -= k;
        }
    }

    private static long u32(byte[] b, int p) { return (b[p] & 255L) | (b[p + 1] & 255L) << 8 | (b[p + 2] & 255L) << 16 | (b[p + 3] & 255L) << 24; }
    private static int u16(byte[] b, int p) { return (b[p] & 255) | (b[p + 1] & 255) << 8; }
    private int h32(int p) throws IOException { if (p < 0 || p + 4 > h.length) throw new IOException("the installer on this disc is damaged"); return (int) u32(h, p); }
    private String text(int p) throws IOException {
        int e = p;
        if (p < 0 || p >= h.length) throw new IOException("the installer on this disc is damaged");
        while (e < h.length && h[e] != 0) e++;
        return new String(h, p, e - p, "ISO-8859-1");
    }

    /** the 2002 program, checked: the other parts only fit this one */
    byte[] program() throws Exception {
        long[] f = find("Petz 5.exe");
        String other = "this disc has another version of the game than the one Petz Deluxe is made for";
        if (f[1] != EXE_SIZE) throw new IOException(other);
        byte[] b = new byte[EXE_SIZE];
        read(f[0], b, 0, b.length);
        if (!hex(MessageDigest.getInstance("SHA-1").digest(b)).equals(EXE_SHA1)) throw new IOException(other);
        return b;
    }
    static String hex(byte[] b) { StringBuilder s = new StringBuilder(); for (byte c : b) s.append(String.format("%02x", c & 255)); return s.toString(); }

    /** unpacks the InstallShield 6 cabinets data1.hdr, data1.cab, data2.cab ... */
    void install(Target t) throws Exception {
        long[] f = find("data1.hdr");
        h = new byte[(int) Math.min(f[1], 8 << 20)];
        read(f[0], h, 0, h.length);
        if (h32(0) != 0x28635349) throw new IOException("the installer on this disc is of an unknown kind");
        cab = h32(12);
        table = cab + h32(cab + 0xc); directories = h32(cab + 0x1c); files = h32(cab + 0x28); table2 = h32(cab + 0x2c);
        Map<String, int[]> groups = new HashMap<>();
        for (int i = 0; i < 71; i++) for (int o = h32(cab + 0x3e + i * 4), n = 0; o != 0 && n < 1000; o = h32(cab + o + 8), n++) {
            int d = cab + h32(cab + o + 4);
            groups.put(text(cab + h32(d)), new int[]{h32(d + 4 + 0x12), h32(d + 8 + 0x12)});
        }
        int all = 0, done = 0;
        for (String[] g : GROUPS) { int[] r = groups.get(g[0]); if (r != null) all += r[1] - r[0] + 1; }
        for (String[] g : GROUPS) {
            int[] r = groups.get(g[0]);
            if (r == null) throw new IOException("the installer on this disc has no \"" + g[0] + "\"");
            if (r[0] < 0 || r[1] >= files) continue;                         // an empty group
            for (int i = r[0]; i <= r[1]; i++) { one(i, g[1], t); t.progress(++done, all); }
        }
    }

    private void one(int i, String folder, Target t) throws Exception {
        int p = table + table2 + i * 0x57;
        h32(p + 0x53 - 4);
        int flags = u16(h, p);
        if ((flags & 8) != 0) return;
        String name = text(table + h32(p + 58)), dir = text(table + h32(table + (u16(h, p + 62)) * 4)).replace('\\', '/');
        int k = p;
        for (int n = 0; (h[k + 84] & 1) != 0 && n < 100; n++) k = table + table2 + h32(k + 76) * 0x57;      // the same file as an earlier one
        flags = u16(h, k);
        if ((flags & 3) != 0) throw new IOException("\"" + name + "\" is packed in an unknown way");
        long big = u32(h, k + 2), small = u32(h, k + 10), at = u32(h, k + 18);
        long[] v = find("data" + u16(h, k + 85) + ".cab");
        if (at + ((flags & 4) != 0 ? small : big) > v[1]) throw new IOException("the disc image is damaged");
        File f = t.place((folder.isEmpty() ? "" : folder + "/") + (dir.isEmpty() ? "" : dir + "/") + name);
        MessageDigest m = MessageDigest.getInstance("MD5");
        long out = 0;
        at += v[0];
        byte[] in = new byte[65536], o = new byte[65536];
        Inflater z = new Inflater(true);
        try (OutputStream w = new FileOutputStream(f)) {
            if ((flags & 4) == 0) while (out < big) { int n = (int) Math.min(o.length, big - out); read(at, o, 0, n); at += n; out += n; w.write(o, 0, n); m.update(o, 0, n); }
            else for (long left = small; left >= 2 && out < big; ) {
                read(at, in, 0, 2);
                int n = u16(in, 0);
                if (n == 0 || n + 2 > left) throw new IOException("the disc image is damaged (" + name + ")");
                read(at + 2, in, 0, n);
                at += n + 2; left -= n + 2;
                z.reset();
                z.setInput(in, 0, n);
                for (int r; !z.finished(); ) { r = z.inflate(o); if (r == 0 && (z.needsInput() || z.needsDictionary())) break; w.write(o, 0, r); m.update(o, 0, r); out += r; }
            }
        } finally { z.end(); }
        if (out != big || !Arrays.equals(m.digest(), Arrays.copyOfRange(h, k + 26, k + 42))) throw new IOException("the disc image is damaged (" + name + ")");
    }

    /** the new toyz are changes to these four of the disc, one after the other */
    static final String[] TOYZ = {"Driftwood", "Wool Chew Doll", "Green Cat Food Bowl", "Rubber Star Ball"};

    /** makes the Deluxe program: pieces of the 2002 one and new pieces in turn (made by tools/mkpatch.py) */
    static byte[] deluxe(byte[] old, InputStream patch) throws Exception {
        java.io.DataInputStream d = new java.io.DataInputStream(new java.io.BufferedInputStream(new java.util.zip.GZIPInputStream(patch), 1 << 16));
        if (d.readInt() != 0x504c5831) throw new IOException("the Deluxe part of this app is damaged");
        byte[] sum = new byte[20], out = new byte[d.readInt()];
        d.readFully(sum);
        for (int o = 0; o < out.length; ) {
            int fresh = d.readInt(), from = d.readInt(), n = d.readInt();
            d.readFully(out, o, fresh); o += fresh;
            System.arraycopy(old, from, out, o, n); o += n;
        }
        if (!Arrays.equals(sum, MessageDigest.getInstance("SHA-1").digest(out))) throw new IOException("the Deluxe program did not come out right");
        return out;
    }
}
