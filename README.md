# Petz Deluxe

A modernized version of the 2002 PC game Catz 5 / Dogz 5, made on top of a [decompilation of the original](https://github.com/ourfriendlyocto/Petz5Decomp).

Some of what it adds:

- widescreen, a scalable window, a smooth frame rate and sharper petz and toyz, drawn by the graphics card
- lighting with day and night, weather over the whole screen
- up to eight petz out at once, name tags, a new inventory with search, favorites and saved item layouts
- a new adoption screen, new guests, achievements, fishing at The Pond and The River
- Desktop Mode: petz walk on your taskbar, windows and your own platforms
- safer saves with automatic backups, and many bugs of the 2002 game fixed

## You need your own copy of the game

This repository has **no** game files in it: no pictures, sounds, breeds, toys, rooms, data tables or original programs. You need the original Catz 5 / Dogz 5 (2002) disc. The build takes the data it needs out of your `Petz 5.exe`, and the finished program only runs inside an installed game folder.

Use the original file from the disc (8,679,424 bytes, SHA-1 `609e75ea89b44950343c4127432f5683d6a6b706`). Any other version is refused, because the addresses would not fit.

## Building

You need Linux (or WSL on Windows), `make`, Python 3 and mingw-w64 for 32 bit:

```
sudo apt install make python3 gcc-mingw-w64-i686
python3 tools/setup.py "/path/to/Petz 5.exe"
make -j4
```

This gives `build/PetzDeluxe.exe`. Make a copy of your installed game folder, and put it there in place of `Petz 5.exe`, under the name `Petz 5.exe`. Back up your `Adopted Petz` folder first.

Copy the `Resource` folder of this repository into the game folder too.

Then add the new toyz: `python3 tools/setup.py --toyz "/path/to/your copy of the game folder"`.

### The pictures
`Resource` has what is new: the scenery of The Pond and The River, the sides of the rooms, and the HD rooms. The HD files look grey: they hold only the detail that is added, and the game puts it on top of the rooms of your own copy. The new toyz are kept as changes to toyz of your disc (`port/deluxe/toyz`).

Not included: the deer and the ducks, because they build on the work of two breed makers (the Roe deer by Nova, the Farm Duck by Vickie) who have not been asked yet, and the small pictures of those guests. Without them these guests stay away; everything else works.

You can also use your own room pictures: one 3840 x 1536 picture per room, named after the room (`Kitchen.jpg`), in `Resource/HD`. [Resource/HD/README.txt](Resource/HD/README.txt) explains it.

## Android and Linux (early test)
`port/` runs the finished game without Windows, on 64-bit phones, tablets and Linux PCs. On Android you only bring the `.iso` of your own disc; on Linux your own Petz Deluxe folder (build 51 or newer).
The app is on the *Releases* page; how to use and build it: [port/README.md](port/README.md).

## What is where

| Folder | What it is |
|---|---|
| src/ | the game's 8,701 functions as C, one file per class (PetSprite.c, XBallz.c, GoalPlayFetch.c ...). `part_4xx.c` = functions whose class is not known. `_val`, `_big`, `_try`, `_own` = same class, but needs other compiler settings |
| include/petz.h | types and helpers. `A(0x663328)` = a place in the game's data, called by its address in the 2002 program; `FN(..)` = address of a function |
| data/data.s | says where each address in the data points to. The data itself (`petz5.dat`) comes from your copy |
| rt/ | written by hand: start.c (beginning of the program), eh_rt.c (error handling), stubs.s, imports.s, exports.s (5,681 functions and values that toys and breed files look up by number: never renumber them) |
| lib/ | lists of the Windows library functions used |
| tools/ | setup.py (takes the data out of your copy), res.py, ehasm.py, try.py (used by the build) |

The comment before each function is its address in the 2002 program. `build/map.txt` tells which function a crash address belongs to.

The new features are in `src/deluxe_*.c`; the rest is the 2002 game with small changes marked `DELUXE`. `tools/res_changes.json` holds the changes to the menus and dialogs, which setup.py applies to the ones from your copy.

## Legal

This is an unofficial fan project. It is not connected to or approved by Ubisoft, PF.Magic or anyone else who made or owns Petz. The game, its name and its original code belong to their owners, so there is no open source license here. Please don't add game files to issues or pull requests.
