#pragma once
/* the few things the game's own "Windows" (guest/) asks the phone or computer for: int 0x80, eax = number, ebx ecx edx esi edi */
enum { H_LOG=1,H_EXIT,H_OPEN,H_READ,H_WRITE,H_SEEK,H_CLOSE,H_STAT,H_LIST,H_LISTNEXT,H_LISTEND,H_MKDIR,H_UNLINK,H_RENAME,H_RMDIR,H_TICKS,H_TIME,H_SLEEP,H_PRESENT,H_EVENT,H_AUDIO,H_SIZE,H_MICROS,H_TRUNC,H_FSBASE,H_COPY,H_FILL };
/* H_OPEN: how = 0 read, 1 read+write, 2 new (empties an old one) */
typedef struct { unsigned size,attr,mtime,ctime,atime; } HStat;           /* attr 16 = folder, 32 = file; times = seconds since 1970 */
typedef struct { unsigned type,a,b,c; } HEvent;                          /* 1 mouse moved x y buttons(1 left,2 right), 2 button down x y which, 3 button up, 4 wheel x y turns*120, 5 key down vk, 6 key up vk, 7 letter, 8 new size w h, 9 leave, 10 to the background, 11 back */
enum { H_IMG=40,H_IMGPIX,H_IMGEND,H_SCALE,H_ROOM,H_BLIT };
typedef struct { unsigned handle,w,h,frames,turn,delay[64]; } HImg;       /* turn = how a photo was held (exif 1..8); delay in 1/100 s */
typedef struct { unsigned dst; int dw,dh,dstride,dbpp,x,y,w,h; unsigned src; int sw,sh,sstride,sbpp,sx,sy,sW,sH,over; } HScale;     /* over: 0 = copy, 1 = see-through picture on top, 2 = the same, colors already weakened */
typedef struct { unsigned dst; int dstride; unsigned src; int sstride,bytes,rows; } HBlit;
typedef struct { long long pos,step,end; unsigned out,n,from,align,len,bits,channels,loop,play; int left,right; } HMix;      /* H_NATIVE 27 */
enum { H_NATIVE=61 /* what, at, bytes, value: see host/gfx.c gfx_native */ };
enum { H_FREED=60 /* at, bytes: not needed any more, must be zero when it is used again */ };
enum { H_DRAW=50,H_VIEW,H_NEWCODE /* at, bytes: a program part was read in here, forget what was translated before */ };
typedef struct { unsigned dst,src; int x,y,w,h,sx,sy,sw,sh,cx0,cy0,cx1,cy1; unsigned rop; int key; unsigned text,back,brush; } HDraw;       /* dst, src = Bmp of guest/gdi.h */
typedef struct { unsigned out,in,tx,wx,ty,wy; int dw,sw,x0,y0,x1,y1; } HView;     /* the finished picture -> the size of the window (src/deluxe_view.c scale) */
