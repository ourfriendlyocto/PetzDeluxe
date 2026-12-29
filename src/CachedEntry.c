#include "petz.h"

/* 4c8830 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall CachedEntry__dtor(int4 *this);
void __thiscall CachedEntry__dtor(int4 *this)

{
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  return;
}
