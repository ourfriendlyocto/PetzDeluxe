# Petz Deluxe without Windows: Android and Linux

**Early test version.** You need the `.iso` of your own Catz 5 / Dogz 5 (2002) disc. On Linux you need your own Petz Deluxe folder
(build 50 or newer), made as the main README says.

## Android
Needs a 64-bit phone or tablet with Android 7 or newer, and about twice the size of your game folder in free space while copying.
1. Install `PetzDeluxe.apk` from the *Releases* page ("port") of this repository. Android asks whether you trust the source.
2. Copy the `.iso` of your own Catz 5 / Dogz 5 disc to the phone, choose *Add game disc (.iso)* and pick it. The app unpacks it by itself.
3. *Play*. Petz from your PC: *Add my petz or other files (.zip)* with a `.zip` that has your `Adopted Petz` folder in it.

A `.zip` of the complete Petz Deluxe folder of your PC works instead of the `.iso`, and brings your wide and HD room pictures along.
The app has the Petz Deluxe program in it as changes to the one on your disc (`deluxe/deluxe.pat`). It has no pictures, sounds, breeds or toyz: those come from your disc.
So the rooms are the original ones, and The Pond and The River open the Beach, until you add your own pictures.

After changing the game, make the file again: `python3 tools/mkpatch.py "Petz 5.exe of the disc" build/PetzDeluxe.exe port/deluxe/deluxe.pat`.
An `extra.zip` with your own `Resource` folder next to it goes into the app too.

| Finger | Mouse |
|---|---|
| tap, hold, drag | left button (petting, buttons, toyz) |
| two fingers, or the hand button first | right button (pick petz up, item info) |
| keyboard button | typing (names, search) |
| Back | Esc |

If text is too small: *Settings > Display > Interface Size*. If it is slow: *Picture* on the first page.
Your petz are saved when you leave the app and every five minutes. **Removing the app removes them:** use *Back up my petz* first.
Desktop Mode is for Windows only.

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
