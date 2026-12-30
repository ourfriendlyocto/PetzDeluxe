# Petz Deluxe without Windows: Android and Linux

**Early test version.** You need the `.iso` of your own Catz 5 / Dogz 5 (2002) disc. On Linux you need your own Petz Deluxe folder
(build 50 or newer), made as the main README says.

## Android
Needs a 64-bit phone or tablet with Android 7 or newer, and about twice the size of your game folder in free space while copying.
1. Install `PetzDeluxe.apk` from the *Releases* page ("port") of this repository. Android asks whether you trust the source.
2. Copy the `.iso` of your own Catz 5 / Dogz 5 disc to the phone, choose *Add game disc (.iso)* and pick it. The app unpacks it by itself.
3. *Play*. Petz from your PC: *Add my petz or other files (.zip)* with a `.zip` that has your `Adopted Petz` folder in it.

A `.zip` of the complete Petz Deluxe folder of your PC works instead of the `.iso`.
The app has Petz Deluxe in it as changes to the program and toyz on your disc (`deluxe/`), and the new pictures of `../Resource`. Everything of 2002 comes from your disc.
The deer and ducks are not in it (see the main README).

After changing the game, make the file again: `python3 tools/mkpatch.py "Petz 5.exe of the disc" build/PetzDeluxe.exe port/deluxe/deluxe.pat`.
An `extra.zip` of your own next to it (with a `Resource` folder in it) goes into the app instead of `../Resource`.

| Finger | Mouse |
|---|---|
| tap, hold, drag | left button (petting, buttons, toyz) |
| two fingers, or the hand button first | right button (pick petz up, item info) |
| keyboard button | typing (names, search) |
| Back | Esc |

If text is too small: *Settings > Display > Interface Size*. If it is slow: *Picture* on the first page.
Your petz are saved when you leave the app and every five minutes. **Removing the app removes them:** use *Back up my petz* first.
Desktop Mode is for Windows only.

Two home screen widgets come with it (hold the home screen > Widgets > Petz Deluxe): **Petz Photos** shows the photos you took, **My Pet** shows one of your petz, how it is doing and when you last played with it. The game writes what they need to `Phone/Widget` (`src/deluxe_widget.c`), `Widgets.java` shows it.

## Linux
`./petzdeluxe /path/to/your/Petz\ Deluxe` (needs SDL2). F11 = full screen.

## How it works
- `host/` runs the game's 32-bit x86 instructions on any 64-bit processor with [Unicorn](https://www.unicorn-engine.org) and draws, reads files and plays sound for it.
- `guest/` becomes `petzsys.dll`: the ~500 Windows functions the game uses, written anew. The game sees it instead of kernel32, user32, gdi32, DirectSound, GDI+ ...
- `android/`, `linux/` are the programs around that. `host/test.c` runs the game without a screen, with a list of clicks.
- `.github/workflows/port.yml` builds both. By hand: `sh build_guest.sh`, then `gradle -p android assembleRelease` or `cmake -S linux -B out && cmake --build out`.
- `android/test.keystore` is a public test key, so that updates install over each other. Use your own key for a real release.

## Licenses
The code in `port/` is GPL 2, like Unicorn, which is linked in. `system/msvcrt.dll`, `msvcirt.dll` and the fonts are unchanged files of
[Wine 9.0](https://www.winehq.org) (LGPL 2.1 or later; source: https://gitlab.winehq.org/wine/wine, tag `wine-9.0`).
`host/stb_image.h` and `guest/stb_truetype.h` are by Sean Barrett (public domain).
