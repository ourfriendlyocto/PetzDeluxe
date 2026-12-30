package org.petzdeluxe.port;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.provider.DocumentsContract;
import android.view.Gravity;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.ScrollView;
import android.widget.TextView;

import java.io.BufferedInputStream;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.HashMap;
import java.util.Map;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;
import java.util.zip.ZipOutputStream;

/** First page: the player's own game files come in here; nothing of the game is part of this app. */
public class Main extends Activity {
    private static final int ZIP = 1, FOLDER = 2, BACKUP = 3, DISC = 4;
    private static final String[] MINE = {"Adopted Petz", "Item Layouts", "PetzPix", "Pictures", "Resource/Keys", "Phone"};
    private TextView text;
    private Button play, sharp;
    private Button[] all;
    private static volatile boolean busy;

    static File gameFolder(Context c) {
        File f = c.getExternalFilesDir(null);
        File g = new File(f != null ? f : c.getFilesDir(), "Petz");
        g.mkdirs();
        return g;
    }
    static File systemFolder(Context c) { return new File(c.getFilesDir(), "system"); }
    static int lines(Context c) { return c.getSharedPreferences("p", 0).getInt("lines", 900); }

    @Override protected void onCreate(Bundle b) {
        super.onCreate(b);
        LinearLayout l = new LinearLayout(this);
        l.setOrientation(LinearLayout.VERTICAL);
        l.setGravity(Gravity.CENTER_HORIZONTAL);
        int d = Math.round(getResources().getDisplayMetrics().density * 16);
        l.setPadding(d * 2, d, d * 2, d);
        TextView t = new TextView(this);
        t.setText("Petz Deluxe");
        t.setTextSize(30);
        t.setTextColor(0xfff6dc78);
        t.setGravity(Gravity.CENTER);
        l.addView(t);
        text = new TextView(this);
        text.setTextSize(15);
        text.setTextColor(0xffffffff);
        text.setGravity(Gravity.CENTER);
        text.setPadding(0, d / 2, 0, d / 2);
        l.addView(text);
        play = add(l, "Play", () -> startActivity(new Intent(this, Game.class)));
        Button i = add(l, "Add game disc (.iso)", () -> pick(new Intent(Intent.ACTION_OPEN_DOCUMENT).addCategory(Intent.CATEGORY_OPENABLE).setType("*/*"), DISC));
        Button z = add(l, "Add my petz or other files (.zip)", () -> pick(new Intent(Intent.ACTION_OPEN_DOCUMENT).addCategory(Intent.CATEGORY_OPENABLE).setType("*/*"), ZIP));
        Button f = add(l, "Add game folder", () -> pick(new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE), FOLDER));
        Button s = add(l, "Back up my petz", () -> pick(new Intent(Intent.ACTION_CREATE_DOCUMENT).addCategory(Intent.CATEGORY_OPENABLE).setType("application/zip").putExtra(Intent.EXTRA_TITLE, "Petz Deluxe backup.zip"), BACKUP));
        sharp = add(l, "", () -> {
            int n = lines(this);
            getSharedPreferences("p", 0).edit().putInt("lines", n == 900 ? 1200 : n == 1200 ? 600 : n == 600 ? 768 : 900).apply();
            state(null);
        });
        all = new Button[]{play, i, z, f, s, sharp};
        ScrollView v = new ScrollView(this);
        v.setBackgroundColor(0xff0b3a66);
        v.setFillViewport(true);
        v.addView(l);
        setContentView(v);
        try { system(); } catch (IOException e) { state("Could not prepare the app: " + e.getMessage()); return; }
        state(null);
        if (!busy && newer()) work("Updating Petz Deluxe ...", () -> { program(null); return null; });
        else if (b == null) widget(getIntent());
    }

    /** a tap on a home screen widget goes straight into the game */
    private void widget(Intent i) {
        if (i != null && i.getBooleanExtra("play", false) && !busy && complete()) { i.removeExtra("play"); startActivity(new Intent(this, Game.class)); }
    }
    @Override protected void onNewIntent(Intent i) { super.onNewIntent(i); widget(i); }

    private Button add(LinearLayout l, String name, Runnable r) {
        Button b = new Button(this);
        b.setText(name);
        b.setAllCaps(false);
        b.setOnClickListener(v -> r.run());
        l.addView(b, new LinearLayout.LayoutParams(Math.round(getResources().getDisplayMetrics().density * 320), -2));
        return b;
    }

    private void pick(Intent i, int what) {
        try { startActivityForResult(i, what); } catch (android.content.ActivityNotFoundException e) { state("This device has no app for choosing files."); }
    }

    private boolean complete() { File g = gameFolder(this); return find(g, "Petz 5.exe").exists() && find(g, "Resource").isDirectory(); }

    private void state(String say) {
        boolean ok = complete();
        for (Button b : all) b.setEnabled(!busy);
        play.setEnabled(ok && !busy);
        int n = lines(this);
        sharp.setText("Picture: " + (n == 600 ? "fastest" : n == 768 ? "fast" : n == 900 ? "normal" : "sharpest"));
        text.setText(say != null ? say : ok
            ? "One finger is the mouse. Two fingers, or the hand button, are the right mouse button: that picks petz up.\nNew versions: add the update .zip here, your petz stay."
            : bundled()
            ? "Copy your Catz 5 / Dogz 5 disc image (.iso) to this device and choose \"Add game disc\". It needs about 700 MB of free space."
            : "This app has no game files in it. Add your Catz 5 / Dogz 5 disc image (.iso), then the Petz Deluxe update .zip (build 50 or newer). A .zip of the whole Petz Deluxe folder from your PC works too.");
    }

    /** our own small files, out of the app */
    private void system() throws IOException {
        File d = systemFolder(this);
        long made = made();
        if (d.isDirectory() && getSharedPreferences("p", 0).getLong("system", -1) == made) return;
        d.mkdirs();
        for (String n : getAssets().list("system")) try (InputStream i = getAssets().open("system/" + n)) { copy(i, new File(d, n)); }
        getSharedPreferences("p", 0).edit().putLong("system", made).apply();
    }

    private static void copy(InputStream i, File f) throws IOException {
        try (OutputStream o = new FileOutputStream(f)) { pour(i, o); }
    }
    private static void pour(InputStream i, OutputStream o) throws IOException {
        byte[] b = new byte[1 << 16];
        for (int n; (n = i.read(b)) > 0; ) o.write(b, 0, n);
    }

    // Windows doesn't care about big and small letters, Android does: a file that is there already keeps its name
    private final Map<String, Map<String, String>> known = new HashMap<>();
    private Map<String, String> names(File dir) {
        Map<String, String> m = known.get(dir.getPath());
        if (m == null) {
            m = new HashMap<>();
            String[] l = dir.list();
            if (l != null) for (String s : l) m.put(s.toLowerCase(java.util.Locale.ROOT), s);
            known.put(dir.getPath(), m);
        }
        return m;
    }
    private static File find(File dir, String name) {
        File f = new File(dir, name);
        if (f.exists()) return f;
        String[] l = dir.list();
        if (l != null) for (String s : l) if (s.equalsIgnoreCase(name)) return new File(dir, s);
        return f;
    }
    private File place(String path) throws IOException {
        File f = gameFolder(this);
        for (String p : path.replace('\\', '/').split("/")) {
            if (p.isEmpty() || p.equals(".")) continue;
            if (p.equals("..")) throw new IOException("strange file name in the .zip");
            Map<String, String> m = names(f);
            String had = m.get(p.toLowerCase(java.util.Locale.ROOT));
            if (had == null) m.put(p.toLowerCase(java.util.Locale.ROOT), had = p);
            f = new File(f, had);
        }
        File dir = f.getParentFile();
        if (dir != null) dir.mkdirs();
        return f;
    }

    private static final String[] TOP = {"petz 5.exe", "resource/", "adopted petz/", "phone/"};
    /** where in the .zip the game folder starts */
    private static int start(String n) {
        String s = "/" + n.toLowerCase(java.util.Locale.ROOT).replace('\\', '/');
        int best = -1;
        for (String t : TOP) { int k = s.indexOf("/" + t); if (k >= 0 && (best < 0 || k < best)) best = k; }
        return best;
    }

    @Override protected void onActivityResult(int what, int ok, Intent r) {
        super.onActivityResult(what, ok, r);
        if (ok != RESULT_OK || r == null || r.getData() == null || busy) return;
        Uri u = r.getData();
        work(what == BACKUP ? "Writing the backup ..." : "Copying ...", () -> {
            String end = null;
            if (what == ZIP) { if (!zip(getContentResolver().openInputStream(u), getContentResolver().openInputStream(u))) end = "There is no Petz Deluxe folder in that .zip."; }
            else if (what == FOLDER) tree(u, DocumentsContract.getTreeDocumentId(u), "", 0);
            else if (what == DISC) disc(u);
            else { backup(u); return "The backup is written. To put it back, add it like other files."; }
            if (end == null && !complete()) end = what == DISC ? "The disc is unpacked. This app comes without the Petz Deluxe program: now add the Petz Deluxe update .zip (build 50 or newer)."
                : "Copied " + count + " files, but \"Petz 5.exe\" or the Resource folder is still missing.";
            return end;
        });
    }

    private interface Job { String run() throws Exception; }
    private void work(String say, Job j) {
        busy = true;
        state(say);
        getWindow().addFlags(android.view.WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        new Thread(() -> {
            String end;
            known.clear();
            count = 0;
            try { end = j.run(); } catch (Exception e) { end = "That did not work: " + e.getMessage(); }
            String t = end;
            runOnUiThread(() -> { busy = false; state(t); });
        }).start();
    }

    // ---- the disc ----
    private boolean bundled() { try { return java.util.Arrays.asList(getAssets().list("extra")).contains("deluxe.pat"); } catch (IOException e) { return false; } }
    private long made() { try { return getPackageManager().getPackageInfo(getPackageName(), 0).lastUpdateTime; } catch (Exception e) { return 0; } }
    private File original() { return new File(getFilesDir(), "disc.exe"); }
    /** a newer app has a newer Deluxe in it; the 2002 program was kept to make it from */
    private boolean newer() { return bundled() && original().exists() && complete() && getSharedPreferences("p", 0).getLong("program", -1) != made(); }

    private void program(byte[] old) throws Exception {
        if (old == null) try (InputStream i = new FileInputStream(original())) { java.io.ByteArrayOutputStream o = new java.io.ByteArrayOutputStream(Disc.EXE_SIZE); pour(i, o); old = o.toByteArray(); }
        if (java.util.Arrays.asList(getAssets().list("extra")).contains("extra.zip")) zip(getAssets().open("extra/extra.zip"), getAssets().open("extra/extra.zip"));
        byte[] made;
        try (InputStream i = getAssets().open("extra/deluxe.pat")) { made = Disc.deluxe(old, i); }
        try (OutputStream o = new FileOutputStream(place("Petz 5.exe"))) { o.write(made); }
        toyz();
        getSharedPreferences("p", 0).edit().putLong("program", made()).apply();
    }

    /** the new toyz; the game is fine without them */
    private void toyz() {
        try {
            String[] l = getAssets().list("extra/toyz");
            if (l == null || l.length == 0) return;
            java.io.ByteArrayOutputStream b = new java.io.ByteArrayOutputStream();
            for (String n : Disc.TOYZ) try (InputStream i = new FileInputStream(place("Resource/Toyz/" + n + ".toy"))) { pour(i, b); }
            byte[] old = b.toByteArray();
            for (String n : l) {
                byte[] t;
                try (InputStream i = getAssets().open("extra/toyz/" + n)) { t = Disc.deluxe(old, i); }
                try (OutputStream o = new FileOutputStream(place("Resource/Toyz/" + n.replace(".pat", ".toy")))) { o.write(t); }
            }
        } catch (Exception e) { android.util.Log.w("PetzDeluxe", "new toyz", e); }
    }

    private void disc(Uri u) throws Exception {
        File copy = null;
        try (android.os.ParcelFileDescriptor d = getContentResolver().openFileDescriptor(u, "r")) {
            if (d == null) throw new IOException("the file can't be opened");
            FileInputStream f = new FileInputStream(d.getFileDescriptor());
            try { f.getChannel().position(1); }
            catch (IOException e) {                                          // a file out of some cloud: only readable from start to end
                copy = new File(getCacheDir(), "disc.iso");
                try (InputStream i = getContentResolver().openInputStream(u)) { copy(i, copy); }
                f = new FileInputStream(copy);
            }
            Disc c = new Disc(f.getChannel());
            byte[] old = c.program();
            c.install(new Disc.Target() {
                @Override public File place(String p) throws IOException { return Main.this.place(p); }
                @Override public void progress(int n, int all) { if (n % 10 == 0) runOnUiThread(() -> text.setText("Unpacking the disc ... " + n * 100 / all + " %")); }
            });
            for (String n : new String[]{"Adopted Petz", "Art Sprites", "Pictures", "PetzPix", "Resource/Downloads", "Resource/Keys", "Resource/Skinz"}) place(n).mkdirs();
            if (bundled()) {
                runOnUiThread(() -> text.setText("Adding Petz Deluxe ..."));
                try (OutputStream o = new FileOutputStream(original())) { o.write(old); }
                program(old);
            }
        } finally { if (copy != null) copy.delete(); }
    }

    private int count;
    private void counted() { if (++count % 25 == 0) { int n = count; runOnUiThread(() -> text.setText("Copying ... " + n + " files")); } }

    private boolean zip(InputStream look, InputStream take) throws IOException {
        String root = null;
        try (ZipInputStream z = new ZipInputStream(new BufferedInputStream(look, 1 << 16))) {
            for (ZipEntry e; (e = z.getNextEntry()) != null; ) { int k = start(e.getName()); if (k >= 0 && (root == null || k < root.length())) { root = e.getName().substring(0, k); if (k == 0) break; } }
        }
        if (root == null) return false;
        try (ZipInputStream z = new ZipInputStream(new BufferedInputStream(take, 1 << 16))) {
            for (ZipEntry e; (e = z.getNextEntry()) != null; ) {
                if (!e.getName().startsWith(root)) continue;
                String n = e.getName().substring(root.length());
                if (e.isDirectory() || n.endsWith("\\")) { place(n).mkdirs(); continue; }
                copy(z, place(n));
                counted();
            }
        }
        return true;
    }

    private void tree(Uri u, String id, String path, int deep) throws IOException {
        if (deep > 12) return;
        Uri k = DocumentsContract.buildChildDocumentsUriUsingTree(u, id);
        try (Cursor c = getContentResolver().query(k, new String[]{DocumentsContract.Document.COLUMN_DOCUMENT_ID, DocumentsContract.Document.COLUMN_DISPLAY_NAME, DocumentsContract.Document.COLUMN_MIME_TYPE}, null, null, null)) {
            while (c != null && c.moveToNext()) {
                String n = path + c.getString(1);
                if (DocumentsContract.Document.MIME_TYPE_DIR.equals(c.getString(2))) { place(n).mkdirs(); tree(u, c.getString(0), n + "/", deep + 1); continue; }
                try (InputStream i = getContentResolver().openInputStream(DocumentsContract.buildDocumentUriUsingTree(u, c.getString(0)))) { copy(i, place(n)); }
                counted();
            }
        }
    }

    private void backup(Uri u) throws IOException {
        try (ZipOutputStream z = new ZipOutputStream(new BufferedOutputStream(getContentResolver().openOutputStream(u)))) {
            for (String n : MINE) store(z, find(gameFolder(this), n), n);
        }
    }
    private void store(ZipOutputStream z, File f, String name) throws IOException {
        File[] l = f.listFiles();
        if (l != null) { for (File g : l) store(z, g, name + "/" + g.getName()); return; }
        if (!f.isFile()) return;
        z.putNextEntry(new ZipEntry(name));
        try (InputStream i = new FileInputStream(f)) { pour(i, z); }
        z.closeEntry();
    }
}
