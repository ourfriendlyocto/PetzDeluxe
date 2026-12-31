package org.petzdeluxe.port;

import android.app.Activity;
import android.appwidget.AppWidgetManager;
import android.content.Intent;
import android.os.Bundle;
import android.widget.ArrayAdapter;
import android.widget.ListView;

/** How often do the photos change? Asked when the widget is put on the home screen, and again with a long press on it (Android 12 and newer). */
public class PhotoPick extends Activity {
    private static final String[] TEXT = {"Every 5 seconds", "Every 15 seconds", "Every 30 seconds", "Every minute", "Every half hour", "Only when I tap the arrow"};
    private static final int[] SECONDS = {5, 15, 30, 60, 0, -1};

    @Override protected void onCreate(Bundle b) {
        super.onCreate(b);
        int id = getIntent().getIntExtra(AppWidgetManager.EXTRA_APPWIDGET_ID, AppWidgetManager.INVALID_APPWIDGET_ID);
        Intent answer = new Intent().putExtra(AppWidgetManager.EXTRA_APPWIDGET_ID, id);
        setResult(RESULT_CANCELED, answer);
        if (id == AppWidgetManager.INVALID_APPWIDGET_ID) { finish(); return; }
        setTitle("Change the photo");
        ListView l = new ListView(this);
        l.setAdapter(new ArrayAdapter<>(this, android.R.layout.simple_list_item_1, TEXT));
        l.setOnItemClickListener((a, v, at, x) -> {
            Widgets.prefs(this).edit().putInt("every" + id, SECONDS[at]).commit();
            PhotoWidget.show(this, AppWidgetManager.getInstance(this), id, 0);
            setResult(RESULT_OK, answer);
            finish();
        });
        setContentView(l);
    }
}
