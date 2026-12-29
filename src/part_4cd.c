#include "petz.h"

/* 4cd1f0 */
extern void __thiscall Area_Crib__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cd1f0(int4 *this, int4 a1);
int4 __thiscall sub_4cd1f0(int4 *this, int4 a1)

{
  Area_Crib__dtor(this);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x2ba);
  }
  return (int4)(this + -0x2ba);
}

/* 4cd230 */
extern void __thiscall Area_Fullscreen__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4cd230(int4 *this, int4 a1);
int4 __thiscall sub_4cd230(int4 *this, int4 a1)

{
  Area_Fullscreen__dtor(this);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x2bf);
  }
  return (int4)(this + -0x2bf);
}

/* 4cda10 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_4cda10(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __thiscall sub_4cda10(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = 0;
  if (this[4] != 0) {
    pvStack_28 = (void *)0x0;
    iStack_24 = 0;
    xStack_20 = 0;
    pvStack_28 = (void *)sub_463ff0(0);
    xStack_4 = 0;
    XSmartObject__ctor(&iStack_1c);
    iStack_1c = A(0x5a79b8);
    xStack_10 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,2);
    iStack_1c = A(0x5a76d0);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
    if (piStack_18 != &iStack_1c) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
      } while (piStack_18 != &iStack_1c);
    }
    XDLink__dtor(&iStack_1c);
    iVar1 = 0;
    if (0 < iStack_24) {
      do {
        *(int4 *)(*(int4 *)((int4)pvStack_28 + iVar1 * 4) + 0x3b94) = iVar1;
        iVar1 = iVar1 + 1;
      } while (iVar1 < iStack_24);
    }
    xStack_4 = 0xffffffff;
    iVar1 = 0;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
      iVar1 = extraout_EAX;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
