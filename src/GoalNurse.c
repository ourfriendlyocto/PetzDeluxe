#include "petz.h"

/* 510570 */
void __thiscall GoalNurse__dtor(int4 *this);
void __thiscall GoalNurse__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be704);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 510580 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalNurse__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNurse__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalNurse__Clone(int4 *this)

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
  iVar1 = GoalNurse__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 544c90 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bbc (*(char **)A(0x650bbc))
int4 __thiscall GoalNurse__ctor_544c90(int4 *this);
int4 __thiscall GoalNurse__ctor_544c90(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e64,pcRam00650bbc,true,0x44454620);
  *this = A(0x5be704);
  *(xunknown1 *)(this + 5) = 1;
  *(xunknown1 *)((int4)this + 0x16) = 0;
  *(xunknown1 *)((int4)this + 0x19) = 1;
  this[2] = 1;
  return (int4)this;
}
#undef pcRam00650bbc

/* 544cd0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNurse__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNurse__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be704);
  return (int4)this;
}

/* 544cf0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
int4 __thiscall GoalNurse__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define piStack_20 (*(int4 **)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define piStack_14 (*(int4 **)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall GoalNurse__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[44] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if (((int2)piVar3[0x1240] != -1) && (*(char *)((int4)this + 0x19) == '\0')) {
code_r0x00544f31:
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x47c))))((int4)(piVar3));
  if (((char)iVar4 != '\0') && (cVar2 == '\0')) goto code_r0x00544f31;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x480))))((int4)(piVar3));
  if ((((char)iVar4 != '\0') && (cVar1 == '\0')) || (a2 != 3)) goto code_r0x00544f31;
  iVar4 = Get_ShlGlobals();
  if ((*(int4 *)(iVar4 + 0x30) == 0) || ((int2)piVar3[0x1240] == -1)) goto code_r0x00544f31;
  piVar5 = (int4 *)a5[3];
  if (piVar5 != (int4 *)0x0) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(0));
    if (iVar4 == 4) goto code_r0x00544f31;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0));
    if (iVar4 == 5) goto code_r0x00544f31;
  }
  if (a5[3] != 0) {
    iVar4 = Get_EmptySprite();
    if (a5[3] != iVar4) goto code_r0x00544f31;
  }
  iVar4 = Get_EmptySprite();
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  iStack_10 = 0;
  iStack_1c = A(0x5b57ec);
  sub_481e80(&iStack_1c,iVar4);
  xStack_4 = 1;
  sub_481e80(a5,iStack_10);
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  iVar4 = 0;
  if (0 < iRam0066a860) {
    piVar5 = piRam0066a85c;
    do {
      if (*(int2 *)(*piVar5 + 0x3694) == (int2)piVar3[0x1240]) {
        iVar4 = piRam0066a85c[iVar4];
        goto code_r0x00544e89;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iRam0066a860);
  }
  iVar4 = 0;
code_r0x00544e89:
  piStack_24 = &iStack_2c;
  piStack_28 = &iStack_2c;
  xStack_4 = 2;
  piStack_20 = (int4 *)0x0;
  iStack_2c = A(0x5b57ec);
  sub_481e80(&iStack_2c,iVar4);
  xStack_4 = 3;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_20 + 0x47c))))((int4)(piStack_20));
  if ((char)iVar4 == '\0') {
    iStack_2c = A(0x5a76ac);
    if (piStack_28 != &iStack_2c) {
      XDLink__Detach(&iStack_2c);
    }
    goto code_r0x00544f31;
  }
  piVar3 = (int4 *)a6[3];
  if (piVar3 != (int4 *)0x0) {
    piVar5 = (int4 *)Get_EmptySprite();
    if (piVar3 != piVar5) {
      if (piVar3 != piStack_20) {
        if (piStack_28 != &iStack_2c) {
          piStack_28[2] = (int4)piStack_24;
          piStack_24[1] = (int4)piStack_28;
        }
        goto code_r0x00544f31;
      }
      goto code_r0x00544f53;
    }
  }
  sub_481e80(a6,(int4)piStack_20);
code_r0x00544f53:
  *a4 = 0x62;
  *a7 = 1;
  if (piStack_28 != &iStack_2c) {
    piStack_28[2] = (int4)piStack_24;
    piStack_24[1] = (int4)piStack_28;
  }
  *unaff_FS_OFFSET = xStack_c;
  return 100;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef piStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 544fa0 */
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalNurse__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalNurse__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar3 == 0) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    if (*(int4 *)(iVar3 + 0x38) < 100) {
      *(xunknown4 *)(iVar3 + 0x38) = 100;
    }
    *(xunknown1 *)(a2 + 0x4e) = 0;
    a2[0x11] = 0x3e;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x47c))))((int4)(piVar2))&0xff)!=0);
    a2[0x1a] = (uint4)!bVar1;
  }
  else if ((2 < iVar3) && (iVar3 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
