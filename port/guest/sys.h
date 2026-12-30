#pragma once
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0601
#define _KERNEL32_
#define _USER32_
#define _GDI32_
#define _ADVAPI32_
#define _WINMM_
#define _SHELL32_
#define _OLE32_
#define _NTSYSTEM_
#include <windows.h>
#include "../calls.h"
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32;
static inline int host(int n,int a,int b,int c,int d,int e){ int r; __asm__ volatile("int $0x80":"=a"(r):"a"(n),"b"(a),"c"(b),"d"(c),"S"(d),"D"(e):"memory"); return r; }
#define HOST(n,...) HOST_(n,##__VA_ARGS__,0,0,0,0,0)
#define HOST_(n,a,b,c,d,e,...) host(n,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define API(t) t WINAPI
void say(const char *f,...); int fmt(char *o,int max,const char *f,va_list a); int put(char *o,int max,const char *f,...);
void *grab(u32 n); void give(void *p); int same(const char *a,const char *b); int samen(const char *a,const char *b,int n);     /* grab: empty memory */
void *memcpy(void*,const void*,size_t); void *memset(void*,int,size_t); void *memmove(void*,const void*,size_t); size_t strlen(const char*); int strcmp(const char*,const char*); char *strchr(const char*,int);
void yield(int ms); void threads_start(void); extern int thread_now; void lasterr(int e); void user_poll(void);
#define NOTYET(name) do{ static int k; if(!k++)say("not done: %s",name); }while(0)
