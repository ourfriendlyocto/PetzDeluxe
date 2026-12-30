#pragma once
#include "sys.h"
typedef struct { int type,w,h,bpp,stride,down,own; u8 *bits; u32 pal[256]; int npal; } Bmp;      /* type 7; down = first row on top */
typedef struct { int type; u32 color; int style,width; } Pen; typedef struct { int type; u32 color; int style; Bmp *pat; } Brush; typedef struct { int type; LOGFONTA lf; void *face; float scale; int asc,h,kind; struct { u8 *px; short w,h,x,y,adv; } g[256]; } Font; typedef struct { int type,n; u32 c[256]; } Pal; typedef struct { int type; RECT r; } Rgn;
typedef struct DC { int type; Bmp *bm; Pen *pen; Brush *brush; Font *font; Pal *pal; int wx,wy,vx,vy,x,y; RECT clip; u32 text,back; int mode,stretch,rop; HWND w; struct DC *saved; int level; } DC;      /* type 3 */
Bmp *bmp_new(int w,int h,int bpp,int down,void *bits); DC *dc_new(Bmp *b); void dc_blit(DC *d,int x,int y,int w,int h,Bmp *s,int sx,int sy,int sw,int sh,u32 rop,int key);
u32 bmp_get(Bmp *b,int x,int y);
