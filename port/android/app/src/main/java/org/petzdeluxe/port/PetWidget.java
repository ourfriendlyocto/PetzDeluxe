package org.petzdeluxe.port;

import android.appwidget.AppWidgetManager;
import android.appwidget.AppWidgetProvider;
import android.content.Context;
import android.graphics.Bitmap;
import android.os.Bundle;
import android.view.View;
import android.widget.RemoteViews;

import java.io.File;
import java.util.List;

/** Home screen: one of your petz, how it is doing and when you last played with it. */
public class PetWidget extends AppWidgetProvider {
    @Override public void onUpdate(Context c, AppWidgetManager m, int[] ids) { for (int id : ids) show(c, m, id); }
    @Override public void onAppWidgetOptionsChanged(Context c, AppWidgetManager m, int id, Bundle o) { show(c, m, id); }
    @Override public void onDeleted(Context c, int[] ids) { for (int id : ids) Widgets.prefs(c).edit().remove("pet" + id).apply(); }

    static void show(Context c, AppWidgetManager m, int id) {
        List<Widgets.Pet> all = Widgets.petz(c);
        String want = Widgets.prefs(c).getString("pet" + id, "");
        Widgets.Pet p = null;
        for (Widgets.Pet a : all) if (a.key.equals(want)) p = a;
        if (p == null) for (Widgets.Pet a : all) if (p == null || a.played > p.played) p = a;         // nobody chosen (or it is gone): the one you played with last
        RemoteViews v = new RemoteViews(c.getPackageName(), R.layout.widget_pet);
        v.setOnClickPendingIntent(R.id.pet_root, Widgets.play(c));
        Bundle o = m.getAppWidgetOptions(id);
        int wide = o == null ? 0 : o.getInt(AppWidgetManager.OPTION_APPWIDGET_MIN_WIDTH), high = o == null ? 0 : o.getInt(AppWidgetManager.OPTION_APPWIDGET_MIN_HEIGHT);
        boolean small = wide > 0 && wide < 200;                             // room for the picture and the name only
        v.setViewVisibility(R.id.pet_side, small ? View.GONE : View.VISIBLE);
        v.setViewVisibility(R.id.pet_under, small ? View.VISIBLE : View.GONE);
        v.setViewVisibility(R.id.pet_breed, high > 0 && high < 100 ? View.GONE : View.VISIBLE);
        if (p == null) {
            v.setTextViewText(R.id.pet_name, "Petz Deluxe");
            v.setTextViewText(R.id.pet_under, "Tap to play");
            v.setTextViewText(R.id.pet_breed, "");
            v.setTextViewText(R.id.pet_say, "Play once and your petz show up here.");
            v.setViewVisibility(R.id.pet_bars, View.GONE);
            v.setImageViewResource(R.id.pet_picture, R.drawable.paw);
        } else {
            v.setTextViewText(R.id.pet_name, p.name);
            v.setTextViewText(R.id.pet_under, p.name);
            v.setTextViewText(R.id.pet_breed, p.breed);
            v.setTextViewText(R.id.pet_say, say(p));
            v.setViewVisibility(R.id.pet_bars, View.VISIBLE);
            v.setProgressBar(R.id.pet_food, 100, p.food, false);
            v.setProgressBar(R.id.pet_energy, 100, p.energy, false);
            v.setProgressBar(R.id.pet_happy, 100, 100 - p.alone, false);
            Bitmap b = Widgets.picture(new File(Widgets.folder(c), p.key + ".png"), 512);
            if (b != null) v.setImageViewBitmap(R.id.pet_picture, b); else v.setImageViewResource(R.id.pet_picture, R.drawable.paw);
            v.setContentDescription(R.id.pet_picture, p.name);
        }
        Widgets.show(m, id, v);
    }

    /** Petz do not get hungrier while the game is closed (that is how it was in 2002), so this is how it was when you left. */
    private static String say(Widgets.Pet p) {
        long min = p.played > 0 ? Math.max(0, System.currentTimeMillis() - p.played) / 60000 : -1;
        String s = p.sick >= 50 ? "Feels sick" : p.fleas >= 50 ? "Has fleas" : min >= 2880 ? "Misses you" : p.food < 25 ? "Is hungry" : p.energy < 25 ? "Is sleepy" : p.alone >= 60 ? "Feels lonely" : "Is happy";
        return min < 0 ? s : s + "\nYou played " + (min < 2 ? "just now" : min < 60 ? min + " minutes ago" : min < 120 ? "an hour ago" : min < 1440 ? min / 60 + " hours ago" : min < 2880 ? "yesterday" : min / 1440 + " days ago");
    }
}
