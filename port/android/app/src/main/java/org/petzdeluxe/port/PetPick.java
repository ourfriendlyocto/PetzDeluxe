package org.petzdeluxe.port;

import android.app.Activity;
import android.appwidget.AppWidgetManager;
import android.content.Intent;
import android.os.Bundle;
import android.widget.ArrayAdapter;
import android.widget.ListView;

import java.util.ArrayList;
import java.util.List;

/** Which pet is on the widget? Asked when it is put on the home screen. */
public class PetPick extends Activity {
    @Override protected void onCreate(Bundle b) {
        super.onCreate(b);
        int id = getIntent().getIntExtra(AppWidgetManager.EXTRA_APPWIDGET_ID, AppWidgetManager.INVALID_APPWIDGET_ID);
        Intent answer = new Intent().putExtra(AppWidgetManager.EXTRA_APPWIDGET_ID, id);
        setResult(RESULT_CANCELED, answer);
        if (id == AppWidgetManager.INVALID_APPWIDGET_ID) { finish(); return; }
        setTitle("Which pet?");
        List<Widgets.Pet> all = Widgets.petz(this);
        List<String> names = new ArrayList<>();
        names.add("The one I played with last");
        for (Widgets.Pet p : all) names.add(p.name + "  (" + p.breed + ")");
        ListView l = new ListView(this);
        l.setAdapter(new ArrayAdapter<>(this, android.R.layout.simple_list_item_1, names));
        l.setOnItemClickListener((a, v, at, x) -> {
            Widgets.prefs(this).edit().putString("pet" + id, at == 0 ? "" : all.get(at - 1).key).commit();
            PetWidget.show(this, AppWidgetManager.getInstance(this), id);
            setResult(RESULT_OK, answer);
            finish();
        });
        setContentView(l);
    }
}
