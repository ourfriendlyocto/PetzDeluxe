#pragma once
#include <stdint.h>
#include "../calls.h"
void plat_log(const char *f,...); void plat_present(uint32_t *px,int w,int h); int plat_event(HEvent *e); void plat_size(int *wh); int plat_ask(int what); /* 0 = where the frame rate may stand (x<<16|y, dots of the window), 1 = 1 for a phone */ int plat_audio(int16_t *s,int frames);
int host_run(const char *game,const char *sys,const char *user,const char *exe); uint8_t *host_ram(void);
void plat_saved(const char *path); void plat_pick(const char *kinds); int plat_picked(char *name,int room);      /* name: inside the game folder */
