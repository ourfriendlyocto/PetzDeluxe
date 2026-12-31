package org.petzdeluxe.port;

import android.app.PendingIntent;
import android.appwidget.AppWidgetManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.widget.RemoteViews;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/** What the home screen widgets have in common. The game writes Phone/Widget (src/deluxe_widget.c), its photos are in PetzPix. */
final class Widgets {
    private Widgets() { }

    /** one line of petz.txt */
    static final class Pet {
        String key, name, breed;
        int food, energy, alone, sick, fleas;
        long played;                                                        // when somebody last played with it, 0 = not known
    }

    static File folder(Context c) { return new File(Main.gameFolder(c), "Phone/Widget"); }
    static SharedPreferences prefs(Context c) { return c.getSharedPreferences("widgets", 0); }

    static List<Pet> petz(Context c) {
        List<Pet> all = new ArrayList<>();
        File f = new File(folder(c), "petz.txt");
        long written = f.lastModified();
        try (BufferedReader r = new BufferedReader(new InputStreamReader(new FileInputStream(f), "windows-1252"))) {
            for (String l; (l = r.readLine()) != null; ) {
                String[] p = l.split("\t", -1);
                if (p.length < 10) continue;
                Pet a = new Pet();
                a.key = p[0]; a.name = p[1]; a.breed = p[2];
                try {
                    a.food = Integer.parseInt(p[3]); a.energy = Integer.parseInt(p[4]); a.alone = Integer.parseInt(p[5]); a.sick = Integer.parseInt(p[6]); a.fleas = Integer.parseInt(p[7]);
                    long ago = Long.parseLong(p[8]);
                    a.played = p[9].equals("1") ? written : ago > 0 ? written - ago * 1000 : 0;
                } catch (NumberFormatException e) { continue; }
                all.add(a);
            }
        } catch (IOException e) { /* the game has not been played yet */ }
        return all;
    }

    /** the photos, newest first */
    static File[] photos(Context c) {
        File[] f = new File(Main.gameFolder(c), "PetzPix").listFiles((d, n) -> { String s = n.toLowerCase(java.util.Locale.ROOT); return s.endsWith(".png") || s.endsWith(".bmp") || s.endsWith(".jpg"); });
        if (f == null) return new File[0];
        final java.util.Map<File, Long> at = new java.util.HashMap<>();
        for (File x : f) at.put(x, x.lastModified());
        Arrays.sort(f, (a, b) -> { int n = Long.compare(at.get(b), at.get(a)); return n != 0 ? n : b.getName().compareTo(a.getName()); });
        return f;
    }

    /** a picture no larger than needed: widgets may only hold a few megabytes */
    static Bitmap picture(File f, int most) {
        BitmapFactory.Options o = new BitmapFactory.Options();
        o.inJustDecodeBounds = true;
        BitmapFactory.decodeFile(f.getPath(), o);
        if (o.outWidth < 1 || o.outHeight < 1) return null;
        int big = Math.max(o.outWidth, o.outHeight);
        o.inJustDecodeBounds = false;
        o.inSampleSize = 1;
        while (big / (o.inSampleSize * 2) >= most) o.inSampleSize *= 2;
        Bitmap b;
        try { b = BitmapFactory.decodeFile(f.getPath(), o); } catch (OutOfMemoryError e) { return null; }
        if (b == null) return null;
        big = Math.max(b.getWidth(), b.getHeight());
        return big <= most ? b : Bitmap.createScaledBitmap(b, Math.max(1, b.getWidth() * most / big), Math.max(1, b.getHeight() * most / big), true);
    }

    /** a pet as the game drew it: width, height, dots */
    static Bitmap portrait(Context c, Pet p) {
        File f = new File(folder(c), p.key + "f.pic");
        long n = f.length();
        if (n < 12 || n > 4000000) return null;
        byte[] b = new byte[(int) n];
        try (java.io.DataInputStream i = new java.io.DataInputStream(new FileInputStream(f))) { i.readFully(b); } catch (IOException e) { return null; }
        java.nio.IntBuffer d = java.nio.ByteBuffer.wrap(b).order(java.nio.ByteOrder.LITTLE_ENDIAN).asIntBuffer();
        int w = d.get(), h = d.get();
        if (w < 1 || h < 1 || w > 1000 || h > 1000 || w * h != d.remaining()) return null;
        int[] px = new int[w * h];
        d.get(px);
        return Bitmap.createBitmap(px, w, h, Bitmap.Config.ARGB_8888);
    }

    /** a tap on it: into the game */
    static PendingIntent play(Context c) {
        Intent i = new Intent(c, Main.class).setAction(Intent.ACTION_MAIN).putExtra("play", true).addFlags(Intent.FLAG_ACTIVITY_NEW_TASK);
        return PendingIntent.getActivity(c, 1, i, PendingIntent.FLAG_UPDATE_CURRENT | PendingIntent.FLAG_IMMUTABLE);
    }

    /** the game has news (called in the game's own process, so it only passes the word on) */
    static void news(Context c, Class<?> which) {
        int[] ids = AppWidgetManager.getInstance(c).getAppWidgetIds(new ComponentName(c, which));
        if (ids == null || ids.length == 0) return;
        c.sendBroadcast(new Intent(c, which).setAction(AppWidgetManager.ACTION_APPWIDGET_UPDATE).putExtra(AppWidgetManager.EXTRA_APPWIDGET_IDS, ids).putExtra("news", true));
    }

    static void show(AppWidgetManager m, int id, RemoteViews v) {
        try { m.updateAppWidget(id, v); } catch (RuntimeException e) { android.util.Log.w("PetzDeluxe", "widget", e); }
    }
}
