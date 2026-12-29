#include "petz.h"

/* 577a60 */
extern void __thiscall StochasticsManager__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_577a60(int4 *this, int4 a1);
int4 __thiscall sub_577a60(int4 *this, int4 a1)

{
  StochasticsManager__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 577fe0 */
#define xRam0066b634 (*(xunknown4 *)A(0x66b634))
#define xRam005bf654 (*(xunknown4 *)A(0x5bf654))
#define iRam005bf650 (*(int4 *)A(0x5bf650))
#define iRam0066b630 (*(int4 *)A(0x66b630))
int4 __cdecl sub_577fe0(void);
int4 __cdecl sub_577fe0(void)

{
  iRam0066b630 = iRam005bf650;
  xRam0066b634 = xRam005bf654;
  return iRam005bf650;
}
#undef xRam0066b634
#undef xRam005bf654
#undef iRam005bf650
#undef iRam0066b630
