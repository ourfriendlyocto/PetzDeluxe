#pragma once
#include "petz.h"
enum { POND_COUNT=107, FISH_COUNT=214, POND_IDLE=-1, POND_JUNK=214, JUNK_COUNT=3, POND_TICKS=20 };
typedef struct { uint4 total, kept, mounted; } FishEntry;
enum { ANY_SKY,SUN,CLOUD,RAIN,SNOW,STORM,SKY_COUNT };
extern char *pond_sky[SKY_COUNT],*pond_junk[JUNK_COUNT];
extern int4 pond_weather(int4);
typedef struct { FishEntry species[FISH_COUNT]; uint4 junk[JUNK_COUNT]; } FishBook;
typedef struct { int4 ticks, cooldown; } Fishing;
typedef struct { int4 id, first; } Catch;
extern char *pond_names[FISH_COUNT];
extern char *pond_tiers[5];
extern int4 pond_tier(int4);
extern int4 pond_move(FishBook*,int4,int4);
extern int4 pond_add(FishBook*,int4);
extern int4 pond_begin(Fishing*,uint4*,int4);
extern Catch pond_step(Fishing*,FishBook*,uint4*,int4,int4);
extern void dlx_fish_notice(char*,int4);
extern Catch dlx_pond_step(Fishing*,uint4*,int4,int4);
extern int4 dlx_pond_open,dlx_pond_sky;
extern int4 dlx_pond_visit(void);
extern void dlx_pond_reset(void);
extern void dlx_pond_tick(void);
extern void dlx_pond_draw(uint4*,int4,int4,int4,int4);
extern int4 dlx_pond_click(int4,int4);
extern int dlx_has_mount(void);
extern int dlx_mount_click(int,int);
extern void dlx_draw_mounts(uint4*,int,int,int,int);
extern void dlx_fish_icon(uint4*,int4,int4,int4,int4,int4,int4);

enum { POND=1,RIVER=2,OCEAN=4,LAKE=8,CLIFF=16,MOUTH=32 };
extern int4 fish_habitat,fish_hour,fish_month;
extern int4 fish_allowed(int4 id,int4 zone,int4 hour,int4 month,int4 sky);
extern char *fish_zone(int4 id),*fish_period(int4 id);
extern int4 fish_art(int4 id);
extern void fish_init(void);
