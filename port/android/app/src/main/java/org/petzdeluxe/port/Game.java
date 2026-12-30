package org.petzdeluxe.port;

import android.app.Activity;
import android.media.AudioAttributes;
import android.media.AudioFormat;
import android.media.AudioTrack;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.text.InputType;
import android.view.Gravity;
import android.view.InputDevice;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import android.view.View;
import android.view.WindowManager;
import android.view.inputmethod.BaseInputConnection;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputMethodManager;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.TextView;

import java.io.File;

/** The game itself. One finger = left mouse button, two fingers (or the hand button) = right one: picking petz up. */
public class Game extends Activity {
    static { System.loadLibrary("petzport"); }
    static native int run(String game, String system, String user, int w, int h);
    static native void surface(Surface s);
    static native void event(int type, int a, int b, int c);
    static native void pause(boolean on);
    static native void sound(short[] out, int frames);
    static native void corner(int x, int y);
    static native void picked(String name);
    private static Game now;

    private static final int MOVE = 1, DOWN = 2, UP = 3, WHEEL = 4, KEYDOWN = 5, KEYUP = 6, LETTER = 7, SIZE = 8;
    private static boolean started;
    private Screen view;
    private int w, h;
    private boolean hand;
    private TextView handButton;
    private volatile boolean playing;

    /** the picture; it also takes the keyboard's letters */
    private class Screen extends SurfaceView {
        Screen() { super(Game.this); setFocusable(true); setFocusableInTouchMode(true); }
        @Override public boolean onCheckIsTextEditor() { return true; }
        @Override public InputConnection onCreateInputConnection(EditorInfo e) {
            e.inputType = InputType.TYPE_CLASS_TEXT | InputType.TYPE_TEXT_VARIATION_VISIBLE_PASSWORD | InputType.TYPE_TEXT_FLAG_NO_SUGGESTIONS;
            e.imeOptions = EditorInfo.IME_FLAG_NO_EXTRACT_UI | EditorInfo.IME_FLAG_NO_FULLSCREEN | EditorInfo.IME_ACTION_DONE;
            return new BaseInputConnection(this, false) {
                @Override public boolean commitText(CharSequence t, int at) { type(t); return true; }
                @Override public boolean setComposingText(CharSequence t, int at) { return true; }
                @Override public boolean deleteSurroundingText(int before, int after) { for (int i = 0; i < before; i++) key(8, 8); return true; }
                @Override public boolean performEditorAction(int a) { key(13, 13); keyboard(false); return true; }
            };
        }
    }

    private void type(CharSequence t) {
        for (int i = 0; i < t.length(); i++) {
            char c = t.charAt(i);
            if (c == '\n') key(13, 13);
            else if (c < 256) key(c >= 'a' && c <= 'z' ? c - 32 : (c >= '0' && c <= '9') || c == ' ' || (c >= 'A' && c <= 'Z') ? c : 0, c);
        }
    }

    private void key(int vk, int letter) {
        if (vk != 0) event(KEYDOWN, vk, 0, 0);
        if (letter != 0) event(LETTER, letter, 0, 0);
        if (vk != 0) event(KEYUP, vk, 0, 0);
    }

    private void keyboard(boolean on) {
        InputMethodManager m = (InputMethodManager) getSystemService(INPUT_METHOD_SERVICE);
        view.requestFocus();
        if (on) m.showSoftInput(view, InputMethodManager.SHOW_FORCED); else m.hideSoftInputFromWindow(view.getWindowToken(), 0);
    }

    private TextView button(String text, Runnable r) {
        TextView b = new TextView(this);
        b.setText(text);
        b.setTextSize(20);
        b.setGravity(Gravity.CENTER);
        int d = Math.round(getResources().getDisplayMetrics().density * 44);
        LinearLayout.LayoutParams p = new LinearLayout.LayoutParams(d, d);
        p.setMargins(d / 8, d / 8, 0, 0);
        b.setLayoutParams(p);
        b.setAlpha(.45f);
        b.setBackgroundColor(0xff0b5394);
        b.setOnClickListener(v -> r.run());
        return b;
    }

    @Override protected void onCreate(Bundle b) {
        super.onCreate(b);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        if (android.os.Build.VERSION.SDK_INT >= 28) {
            WindowManager.LayoutParams a = getWindow().getAttributes();
            a.layoutInDisplayCutoutMode = WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES;
            getWindow().setAttributes(a);
        }
        FrameLayout f = new FrameLayout(this);
        view = new Screen();
        f.addView(view);
        LinearLayout l = new LinearLayout(this);
        l.setOrientation(LinearLayout.VERTICAL);
        handButton = button("\u270B", () -> { hand = !hand; look(); });
        l.addView(handButton);
        l.addView(button("\u2328", () -> keyboard(true)));
        bar = l;
        now = this;
        FrameLayout.LayoutParams p = new FrameLayout.LayoutParams(-2, -2);
        p.gravity = Gravity.TOP | Gravity.START;
        f.addView(l, p);
        setContentView(f);
        view.setOnTouchListener((v, e) -> touch(e));
        view.setOnGenericMotionListener((v, e) -> mouse(e));
        view.getHolder().addCallback(new SurfaceHolder.Callback() {
            @Override public void surfaceCreated(SurfaceHolder s) { }
            @Override public void surfaceChanged(SurfaceHolder s, int format, int width, int height) { changed(s, view.getWidth(), view.getHeight()); }
            @Override public void surfaceDestroyed(SurfaceHolder s) { surface(null); }
        });
        view.requestFocus();
    }

    // ---- the corner: round screens cut things off there ----
    private LinearLayout bar;
    private int margin() {
        float d = getResources().getDisplayMetrics().density;
        int r = Math.round(d * 40);
        if (android.os.Build.VERSION.SDK_INT >= 31 && view.getRootWindowInsets() != null) {
            android.view.RoundedCorner c = view.getRootWindowInsets().getRoundedCorner(android.view.RoundedCorner.POSITION_TOP_LEFT);
            r = c == null ? 0 : c.getRadius();
        }
        return Math.round(r * .3f + d * 6);                                 // a square corner this far in still lies inside the round one
    }
    private void corners(int vw, int vh) {
        int m = margin(), b = Math.round(getResources().getDisplayMetrics().density * 44);
        FrameLayout.LayoutParams p = (FrameLayout.LayoutParams) bar.getLayoutParams();
        if (p.leftMargin != m || p.topMargin != m) { p.leftMargin = p.topMargin = m; bar.post(() -> bar.setLayoutParams(p)); }
        corner((m + b + b / 3) * w / Math.max(1, vw), (m + b / 8) * h / Math.max(1, vh));     // the frame rate stands next to the buttons
    }

    // ---- files for the player, files from the phone (called by the game's thread) ----
    static void saved(String path) {
        Game g = now;
        if (g == null) return;
        if (path.endsWith("/Widget/petz.txt")) { Widgets.news(g, PetWidget.class); return; }                // for the home screen, not for the player
        new Thread(() -> { g.give(new File(path)); if (path.contains("/PetzPix/")) Widgets.news(g, PhotoWidget.class); }, "saved").start();
    }
    private void say(String t) { runOnUiThread(() -> android.widget.Toast.makeText(this, t, android.widget.Toast.LENGTH_LONG).show()); }
    private void give(File f) {
        try {
            long size = -1;
            for (int i = 0; i < 120; i++) {                                 // it may still be written
                long n = f.isFile() ? f.length() : -1;
                if (n > 0 && n == size) break;
                size = n;
                Thread.sleep(500);
            }
            if (!f.isFile()) return;
            boolean photo = f.getName().toLowerCase(java.util.Locale.ROOT).endsWith(".png");
            if (android.os.Build.VERSION.SDK_INT < 29) { say(f.getName() + " is saved. \"Back up my petz\" on the first page takes it out of the app."); return; }
            android.content.ContentValues v = new android.content.ContentValues();
            v.put(android.provider.MediaStore.MediaColumns.DISPLAY_NAME, f.getName());
            v.put(android.provider.MediaStore.MediaColumns.MIME_TYPE, photo ? "image/png" : "application/octet-stream");
            v.put(android.provider.MediaStore.MediaColumns.RELATIVE_PATH, photo ? "Pictures/Petz Deluxe" : "Download/Petz Deluxe");
            android.net.Uri u = getContentResolver().insert(photo ? android.provider.MediaStore.Images.Media.EXTERNAL_CONTENT_URI : android.provider.MediaStore.Downloads.EXTERNAL_CONTENT_URI, v);
            if (u == null) return;
            try (java.io.InputStream i = new java.io.FileInputStream(f); java.io.OutputStream o = getContentResolver().openOutputStream(u)) { byte[] b = new byte[65536]; for (int n; (n = i.read(b)) > 0; ) o.write(b, 0, n); }
            if (!photo) say("Saved to Download/Petz Deluxe");
        } catch (Exception e) { say("This file could not be saved outside the game: " + e.getMessage()); }
    }
    private static final int PICK = 7;
    static void pick(String kinds) {
        Game g = now;
        if (g == null) { picked(""); return; }
        g.runOnUiThread(() -> {
            String k = kinds.toLowerCase(java.util.Locale.ROOT);
            boolean pictures = k.contains(".png") || k.contains(".bmp") || k.contains(".jpg");
            try { g.startActivityForResult(new android.content.Intent(android.content.Intent.ACTION_OPEN_DOCUMENT).addCategory(android.content.Intent.CATEGORY_OPENABLE).setType(pictures ? "image/*" : "*/*"), PICK); }
            catch (Exception e) { g.say("No app for choosing files was found."); picked(""); }
        });
    }
    @Override protected void onActivityResult(int what, int how, android.content.Intent i) {
        super.onActivityResult(what, how, i);
        if (what != PICK) return;
        android.net.Uri u = how == RESULT_OK && i != null ? i.getData() : null;
        if (u == null) { picked(""); return; }
        new Thread(() -> {
            String name = "file";
            try (android.database.Cursor c = getContentResolver().query(u, new String[]{android.provider.OpenableColumns.DISPLAY_NAME}, null, null, null)) { if (c != null && c.moveToFirst() && c.getString(0) != null) name = c.getString(0); } catch (Exception e) { /* it stays "file" */ }
            String type = getContentResolver().getType(u);
            boolean picture = type != null && type.startsWith("image/");
            name = name.replaceAll("[^A-Za-z0-9._ ()-]", "_");
            if (name.length() > 60) name = name.substring(name.length() - 60);
            if (picture && !name.contains(".")) name += "." + type.substring(6).replace("jpeg", "jpg");
            String to = (picture ? "Pictures/" : "Phone/Picked/") + name;
            try {
                File f = new File(Main.gameFolder(this), to);
                f.getParentFile().mkdirs();
                try (java.io.InputStream in = getContentResolver().openInputStream(u); java.io.OutputStream o = new java.io.FileOutputStream(f)) { byte[] b = new byte[65536]; for (int n; (n = in.read(b)) > 0; ) o.write(b, 0, n); }
                picked(to);
            } catch (Exception e) { say("This file can't be read: " + e.getMessage()); picked(""); }
        }, "picked").start();
    }

    private void look() {
        handButton.setBackgroundColor(hand ? 0xfff6dc78 : 0xff0b5394);
        handButton.setAlpha(hand ? .9f : .45f);
    }

    private int seenW, seenH;
    private void changed(SurfaceHolder s, int vw, int vh) {
        if (vw < 16 || vh < 16) return;
        if (vw != seenW || vh != seenH) {
            seenW = vw; seenH = vh;
            h = Math.min(vh, Main.lines(this));                              // the phone enlarges the rest by itself
            w = Math.round((float) vw * h / vh) & ~3;
            if (started) event(SIZE, w, h, 0);
        }
        corners(vw, vh);
        surface(s.getSurface());
        if (!started) {
            started = true;
            File g = Main.gameFolder(this), y = Main.systemFolder(this), u = new File(g, "Phone");
            u.mkdirs();
            new Thread(null, () -> {
                int r = run(g.getPath(), y.getPath(), u.getPath(), w, h);
                playing = false;
                runOnUiThread(() -> {
                    if (r != 0) new android.app.AlertDialog.Builder(this).setTitle("Petz Deluxe has stopped")
                        .setMessage("Code " + r + ". What happened is written in \"Phone/port log.txt\" of the game folder; a backup made on the first page contains it.")
                        .setCancelable(false).setPositiveButton("OK", (d, k) -> end()).show();
                    else end();
                });
            }, "game", 64 << 20).start();
        }
    }

    private void end() { finishAndRemoveTask(); new Handler(Looper.getMainLooper()).postDelayed(() -> System.exit(0), 300); }

    // ---- fingers ----
    private final Handler later = new Handler(Looper.getMainLooper());
    private int held, px, py;                                                // the button that is down; where
    private boolean waiting;
    private final Runnable press = () -> { waiting = false; down(hand ? 2 : 1); };

    private void down(int b) { held = b; event(DOWN, px, py, b); }
    private void at(MotionEvent e) {
        px = Math.max(0, Math.min(w - 1, Math.round(e.getX(0) * w / view.getWidth())));
        py = Math.max(0, Math.min(h - 1, Math.round(e.getY(0) * h / view.getHeight())));
    }

    private boolean touch(MotionEvent e) {
        if (e.isFromSource(InputDevice.SOURCE_MOUSE)) return mouseButtons(e);
        switch (e.getActionMasked()) {
            case MotionEvent.ACTION_DOWN:
                at(e);
                event(MOVE, px, py, 0);
                waiting = true;
                later.postDelayed(press, 80);                               // a second finger may still follow
                break;
            case MotionEvent.ACTION_POINTER_DOWN:
                if (waiting) { later.removeCallbacks(press); waiting = false; down(2); }
                break;
            case MotionEvent.ACTION_MOVE:
                at(e);
                event(MOVE, px, py, held);
                break;
            case MotionEvent.ACTION_UP:
                if (waiting) { later.removeCallbacks(press); press.run(); }
                // falls through
            case MotionEvent.ACTION_CANCEL:
                later.removeCallbacks(press);
                waiting = false;
                if (held != 0) event(UP, px, py, held);
                held = 0;
                break;
        }
        return true;
    }

    // ---- a real mouse (tablets, Chromebooks) ----
    private int buttons;
    private boolean mouseButtons(MotionEvent e) {
        at(e);
        event(MOVE, px, py, buttons);
        int b = e.getActionMasked() == MotionEvent.ACTION_UP || e.getActionMasked() == MotionEvent.ACTION_CANCEL ? 0 : e.getButtonState() & 3;
        for (int k = 1; k <= 2; k++) if (((b ^ buttons) & k) != 0) event((b & k) != 0 ? DOWN : UP, px, py, k);
        buttons = b;
        return true;
    }

    private boolean mouse(MotionEvent e) {
        if (!e.isFromSource(InputDevice.SOURCE_MOUSE)) return false;
        at(e);
        if (e.getActionMasked() == MotionEvent.ACTION_SCROLL) event(WHEEL, px, py, Math.round(e.getAxisValue(MotionEvent.AXIS_VSCROLL) * 120));
        else event(MOVE, px, py, buttons);
        return true;
    }

    // ---- keys ----
    private static int vk(int k) {
        if (k >= KeyEvent.KEYCODE_A && k <= KeyEvent.KEYCODE_Z) return 'A' + k - KeyEvent.KEYCODE_A;
        if (k >= KeyEvent.KEYCODE_0 && k <= KeyEvent.KEYCODE_9) return '0' + k - KeyEvent.KEYCODE_0;
        if (k >= KeyEvent.KEYCODE_F1 && k <= KeyEvent.KEYCODE_F12) return 0x70 + k - KeyEvent.KEYCODE_F1;
        switch (k) {
            case KeyEvent.KEYCODE_BACK: case KeyEvent.KEYCODE_ESCAPE: return 27;
            case KeyEvent.KEYCODE_ENTER: case KeyEvent.KEYCODE_NUMPAD_ENTER: return 13;
            case KeyEvent.KEYCODE_DEL: return 8;
            case KeyEvent.KEYCODE_FORWARD_DEL: return 46;
            case KeyEvent.KEYCODE_TAB: return 9;
            case KeyEvent.KEYCODE_SPACE: return 32;
            case KeyEvent.KEYCODE_DPAD_LEFT: return 37;
            case KeyEvent.KEYCODE_DPAD_UP: return 38;
            case KeyEvent.KEYCODE_DPAD_RIGHT: return 39;
            case KeyEvent.KEYCODE_DPAD_DOWN: return 40;
            case KeyEvent.KEYCODE_SHIFT_LEFT: case KeyEvent.KEYCODE_SHIFT_RIGHT: return 16;
            case KeyEvent.KEYCODE_CTRL_LEFT: case KeyEvent.KEYCODE_CTRL_RIGHT: return 17;
            case KeyEvent.KEYCODE_ALT_LEFT: case KeyEvent.KEYCODE_ALT_RIGHT: return 18;
        }
        return 0;
    }

    @Override public boolean dispatchKeyEvent(KeyEvent e) {
        int k = vk(e.getKeyCode());
        if (e.getAction() == KeyEvent.ACTION_DOWN) {
            int c = k == 8 || k == 13 || k == 27 ? k : e.getUnicodeChar();
            if (k == 0 && c == 0) return super.dispatchKeyEvent(e);
            if (k != 0) event(KEYDOWN, k, 0, 0);
            if (c > 0 && c < 256) event(LETTER, c, 0, 0);
            return true;
        }
        if (k == 0) return super.dispatchKeyEvent(e);
        if (e.getAction() == KeyEvent.ACTION_UP) event(KEYUP, k, 0, 0);
        return true;
    }

    // ---- coming and going ----
    @Override protected void onResume() {
        super.onResume();
        pause(false);
        playing = true;
        new Thread(() -> {
            int least = AudioTrack.getMinBufferSize(22050, AudioFormat.CHANNEL_OUT_STEREO, AudioFormat.ENCODING_PCM_16BIT);
            AudioTrack t = new AudioTrack(new AudioAttributes.Builder().setUsage(AudioAttributes.USAGE_GAME).build(),
                new AudioFormat.Builder().setSampleRate(22050).setChannelMask(AudioFormat.CHANNEL_OUT_STEREO).setEncoding(AudioFormat.ENCODING_PCM_16BIT).build(),
                Math.max(least, 4096), AudioTrack.MODE_STREAM, 0);
            short[] s = new short[512 * 2];
            t.play();
            while (playing) { sound(s, 512); if (t.write(s, 0, s.length) < 0) break; }
            t.release();
        }, "sound").start();
    }

    @Override protected void onPause() { super.onPause(); playing = false; pause(true); }

    @Override public void onWindowFocusChanged(boolean on) {
        super.onWindowFocusChanged(on);
        if (on) getWindow().getDecorView().setSystemUiVisibility(View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY | View.SYSTEM_UI_FLAG_FULLSCREEN | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION
            | View.SYSTEM_UI_FLAG_LAYOUT_STABLE | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN | View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION);
    }
}
