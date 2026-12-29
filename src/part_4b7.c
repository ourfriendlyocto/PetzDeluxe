#include "petz.h"

/* 4b79f0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl sub_4b9610(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __cdecl sub_4b79f0(void);
#define pvStack_28 (*(void **)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __cdecl sub_4b79f0(void)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  piStack_24 = (int4 *)0x0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  xStack_4 = 0;
  iVar3 = Get_g_Case(&iStack_1c);
  iVar3 = *(int4 *)(iVar3 + 0xc);
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  if (iVar3 == 0) {
    xStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pvStack_28,(int4)pvStack_28,piStack_24);
    sub_406510((int4)&pvStack_28);
    goto code_r0x004b7be4;
  }
  iVar3 = Get_g_Case(&iStack_1c);
  if (*(int4 *)(*(int4 *)(iVar3 + 0xc) + 0x3c60) == 2) {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iRam0066a820 + 0x32a),(int4)(A(0x63ac10)));
    bVar1 = true;
    if (iVar3 == 0) goto code_r0x004b7ac8;
  }
  else {
code_r0x004b7ac8:
    bVar1 = false;
  }
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  if (bVar1) {
    xStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pvStack_28,(int4)pvStack_28,piStack_24);
    sub_406510((int4)&pvStack_28);
  }
  else {
    XSmartObject__ctor(&iStack_1c);
    iStack_1c = A(0x5b63c8);
    xStack_10 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    iVar3 = sub_4b9610(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,2);
    iStack_1c = A(0x5a76d0);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
    if (piStack_18 != &iStack_1c) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
      } while (piStack_18 != &iStack_1c);
    }
    XDLink__dtor(&iStack_1c);
    piVar2 = piStack_24;
    if (0 < iVar3) {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      xStack_4 = 0xffffffff;
      iVar3 = *(int4 *)((int4)pvStack_28 +
                       (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)(int4)piVar2) * 4);
      if (pvStack_28 != (void *)0x0) {
        PetzDelete(pvStack_28);
      }
      *unaff_FS_OFFSET = xStack_c;
      return iVar3;
    }
    xStack_4 = 0xffffffff;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
    }
  }
code_r0x004b7be4:
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef iRam0066a820
#undef pvStack_28
#undef piStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b7c30 */
extern void __thiscall DoorMatch__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4b7c30(int4 *this, int4 a1);
int4 __thiscall sub_4b7c30(int4 *this, int4 a1)

{
  DoorMatch__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
