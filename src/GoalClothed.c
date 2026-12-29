#include "petz.h"

/* 50ea70 */
void __thiscall GoalClothed__dtor(int4 *this);
void __thiscall GoalClothed__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be2e0);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50ea80 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalClothed__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalClothed__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalClothed__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = GoalClothed__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53b240 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650af8 (*(char **)A(0x650af8))
int4 __thiscall GoalClothed__ctor_53b240(int4 *this);
int4 __thiscall GoalClothed__ctor_53b240(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e33,pcRam00650af8,true,0x44454620);
  *this = A(0x5be2e0);
  *(xunknown1 *)((int4)this + 0x16) = 0;
  return (int4)this;
}
#undef pcRam00650af8

/* 53b270 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalClothed__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalClothed__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be2e0);
  return (int4)this;
}

/* 53b290 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
void __thiscall GoalClothed__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define piStack_14 (*(int4 **)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall GoalClothed__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 != 0) {
    if ((2 < iVar3) && (iVar3 < 5)) {
      a2[0xd] = 5;
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
    goto code_r0x0053b531;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x47c))))((int4)(piVar2));
  if ((char)iVar3 != '\0') {
    a2[0xd] = 5;
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  *(xunknown1 *)(a2 + 0x4e) = 1;
  a2[0x11] = 0x35;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x414))))((int4)(piVar2),(int4)(piVar2),(int4)(9));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x414))))((int4)(piVar2),(int4)(piVar2),(int4)(6));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x7f0))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x7f4))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if ((bVar1) || (0x4b < iVar3)) goto code_r0x0053b3a8;
    if (iVar4 < 10) {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19) goto code_r0x0053b3a8;
    }
    a2[0x1a] = 0x17c;
  }
  else {
code_r0x0053b3a8:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x414))))((int4)(piVar2),(int4)(piVar2),(int4)(7));
    if (iVar3 < 0x32) {
      a2[0x1a] = 0x17d;
    }
    else {
      a2[0x1a] = 0x17e;
    }
  }
  a2[0x1b] = 0;
  a2[0x1c] = 0;
  iVar3 = Get_EmptySprite();
  piStack_24 = &iStack_2c;
  piStack_28 = &iStack_2c;
  xStack_4 = 0;
  iStack_20 = 0;
  iStack_2c = A(0x5b57ec);
  sub_481e80(&iStack_2c,iVar3);
  iVar4 = iStack_20;
  iVar3 = a2[5];
  piVar2 = a2 + 2;
  xStack_4 = 1;
  if (iStack_20 != iVar3) {
    if ((int4 *)a2[3] != piVar2) {
      XDLink__Detach(piVar2);
    }
    a2[5] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  xStack_4 = 0xffffffff;
  iStack_2c = A(0x5a76ac);
  if (piStack_28 != &iStack_2c) {
    piStack_28[2] = (int4)piStack_24;
    piStack_24[1] = (int4)piStack_28;
    piStack_28 = &iStack_2c;
    piStack_24 = &iStack_2c;
  }
  iVar3 = Get_EmptySprite();
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 2;
  iStack_10 = 0;
  iStack_1c = A(0x5b57ec);
  if (iVar3 != 0) {
    iStack_10 = iVar3;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_1c),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
  }
  iVar4 = iStack_10;
  iVar3 = a2[0x15];
  piVar2 = a2 + 0x12;
  xStack_4 = 3;
  if (iStack_10 != iVar3) {
    if ((int4 *)a2[0x13] != piVar2) {
      XDLink__Detach(piVar2);
    }
    a2[0x15] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
  }
code_r0x0053b531:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
