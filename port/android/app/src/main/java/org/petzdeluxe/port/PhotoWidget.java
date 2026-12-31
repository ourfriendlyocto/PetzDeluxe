package org.petzdeluxe.port;

import android.app.PendingIntent;
import android.appwidget.AppWidgetManager;
import android.appwidget.AppWidgetProvider;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.net.Uri;
import android.view.View;
import android.widget.RemoteViews;

import java.io.File;
import java.util.Random;

/** Home screen: the photos you took of your petz. They change by themselves as often as you like (PhotoPick), or with the arrow; a new photo is shown at once. */
public class PhotoWidget extends AppWidgetProvider {
    private static final String NEXT = "org.petzdeluxe.port.NEXT";

    @Override public void onReceive(Context c, Intent i) {
        int id = i.getIntExtra(AppWidgetManager.EXTRA_APPWIDGET_ID, 0);
        if (NEXT.equals(i.getAction())) { if (id != 0) show(c, AppWidgetManager.getInstance(c), id, 1); return; }
        if (i.getBooleanExtra("news", false)) {
            int[] ids = i.getIntArrayExtra(AppWidgetManager.EXTRA_APPWIDGET_IDS);
            if (ids != null) for (int n : ids) show(c, AppWidgetManager.getInstance(c), n, 0);
            return;
        }
        super.onReceive(c, i);
    }

    @Override public void onUpdate(Context c, AppWidgetManager m, int[] ids) { for (int id : ids) show(c, m, id, 2); }

    @Override public void onDeleted(Context c, int[] ids) { for (int id : ids) Widgets.prefs(c).edit().remove("photo" + id).remove("every" + id).apply(); }

    /** how: 0 = the newest, 1 = the next one, 2 = any other */
    static void show(Context c, AppWidgetManager m, int id, int how) {
        File[] all = Widgets.photos(c);
        RemoteViews v = new RemoteViews(c.getPackageName(), R.layout.widget_photo);
        v.setOnClickPendingIntent(R.id.photo_root, Widgets.play(c));
        String was = Widgets.prefs(c).getString("photo" + id, "");
        int at = -1;
        for (int i = 0; i < all.length; i++) if (all[i].getName().equals(was)) at = i;
        if (all.length > 0) at = how == 0 || at < 0 ? 0 : how == 1 ? (at + 1) % all.length : all.length < 2 ? 0 : (at + 1 + new Random().nextInt(all.length - 1)) % all.length;
        int every = Widgets.prefs(c).getInt("every" + id, 15);              // seconds; 0 = every half hour, -1 = only with the arrow
        if (every < 0 && how == 2 && was.length() > 0) at = Math.max(0, indexOf(all, was));
        boolean moving = every > 0 && all.length > 1;
        Bitmap b = null;
        v.removeAllViews(R.id.photo_flip);
        if (moving) {
            int shown = 0;
            for (int n = 0; n < all.length && shown < 10; n++) {             // ten in a row, then others at the next half hour
                Bitmap one = Widgets.picture(all[(at + n) % all.length], 520);
                if (one == null) continue;
                RemoteViews p = new RemoteViews(c.getPackageName(), R.layout.widget_photo_one);
                p.setImageViewBitmap(R.id.photo_one, one);
                v.addView(R.id.photo_flip, p);
                if (shown++ == 0) b = one;
            }
            v.setInt(R.id.photo_flip, "setFlipInterval", every * 1000);
            if (b == null) moving = false;
        }
        v.setViewVisibility(R.id.photo_flip, moving ? View.VISIBLE : View.GONE);
        if (!moving) for (int n = 0; n < all.length && n < 8 && (b = Widgets.picture(all[at], 720)) == null; n++) at = (at + 1) % all.length;       // one that can't be read is passed over
        if (b != null) {
            if (!moving) v.setImageViewBitmap(R.id.photo, b);
            Widgets.prefs(c).edit().putString("photo" + id, all[at].getName()).apply();
        }
        v.setViewVisibility(R.id.photo, b != null && !moving ? View.VISIBLE : View.GONE);
        v.setViewVisibility(R.id.photo_none, b != null ? View.GONE : View.VISIBLE);
        v.setViewVisibility(R.id.photo_next, all.length > 1 ? View.VISIBLE : View.GONE);
        Intent i = new Intent(c, PhotoWidget.class).setAction(NEXT).setData(Uri.parse("petz://photo/" + id)).putExtra(AppWidgetManager.EXTRA_APPWIDGET_ID, id);
        v.setOnClickPendingIntent(R.id.photo_next, PendingIntent.getBroadcast(c, id, i, PendingIntent.FLAG_UPDATE_CURRENT | PendingIntent.FLAG_IMMUTABLE));
        Widgets.show(m, id, v);
    }

    private static int indexOf(File[] all, String name) { for (int i = 0; i < all.length; i++) if (all[i].getName().equals(name)) return i; return -1; }
}
