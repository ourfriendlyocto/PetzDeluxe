#include "petz.h"

/* 4afea0 */
extern void __thiscall DownloadArea__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4afea0(int4 *this, int4 a1);
int4 __thiscall sub_4afea0(int4 *this, int4 a1)

{
  DownloadArea__dtor(this);
  XSmartObject__dtor(this + 0x61);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x2ba);
  }
  return (int4)(this + -0x2ba);
}
