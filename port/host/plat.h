#pragma once
#include <stdint.h>
#include "../calls.h"
void plat_log(const char *f,...); void plat_present(uint32_t *px,int w,int h); int plat_event(HEvent *e); void plat_size(int *wh); int plat_audio(int16_t *s,int frames);
int host_run(const char *game,const char *sys,const char *user,const char *exe); uint8_t *host_ram(void);
