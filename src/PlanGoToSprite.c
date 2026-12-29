#include "petz.h"

/* 514d80 */
void __thiscall PlanGoToSprite__dtor(int4 *this);
void __thiscall PlanGoToSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bec68);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 514d90 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanGoToSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanGoToSprite__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanGoToSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 55bc80 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651114 (*(char **)A(0x651114))
int4 __thiscall PlanGoToSprite__ctor_55bc80(int4 *this);
int4 __thiscall PlanGoToSprite__ctor_55bc80(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651114,0x44454620);
  *this = A(0x5bec68);
  return (int4)this;
}
#undef pcRam00651114

/* 55bca0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanGoToSprite__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bec68);
  return (int4)this;
}

/* 55bcc0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanGoToSprite__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define axStack_24 (*(xunknown1 (*) [8])(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define piStack_14 (*(int4 **)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall PlanGoToSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar8;
  int4 iVar9;
  bool bVar10;
  int4 iVar11;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar5 = a2[1];
  if (a2[0xd] == 0) {
    if (a2[5] != 0) {
      iVar2 = Get_EmptySprite();
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
      xStack_4 = 0;
      iStack_10 = 0;
      iStack_1c = A(0x5b57ec);
      sub_481e80(&iStack_1c,iVar2);
      bVar8 = a2[5] == iStack_10;
      xStack_4 = 0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        XDLink__Detach(&iStack_1c);
      }
      if (bVar8) goto code_r0x0055bd7d;
code_r0x0055bdfe:
      a2[0xd] = 1;
      iVar2 = Get_ShlGlobals();
      a2[0x24] = *(int4 *)(iVar2 + 0x2ac);
      a2[0x26] = *(int4 *)(iVar2 + 0x2b4);
      a2[0x25] = *(int4 *)(iVar2 + 0x2b0);
      a2[0x27] = *(int4 *)(iVar2 + 0x2b8);
      goto code_r0x0055be36;
    }
code_r0x0055bd7d:
    if (a2[9] != 0) {
      iVar2 = Get_EmptySprite();
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
      xStack_4 = 1;
      iStack_10 = 0;
      iStack_1c = A(0x5b57ec);
      sub_481e80(&iStack_1c,iVar2);
      bVar8 = a2[9] != iStack_10;
      xStack_4 = 0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        XDLink__Detach(&iStack_1c);
      }
      if (bVar8) {
        sub_481e80(a2 + 2,a2[9]);
        goto code_r0x0055bdfe;
      }
    }
  }
  else {
code_r0x0055be36:
    switch(a2[0xe]) {
    case 0:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x740))))((int4)(piVar1));
      if (a2[10] == 1) {
        piVar1[0xc0f] = 4;
        piVar1[0xf5a] = 0x20;
      }
      piVar1[0xf57] = a2[0xb];
      if (a2[0xc] != -1) {
        *(bool *)((int4)piVar1 + 0x3d7d) = a2[0xc] != 0;
      }
      *(xunknown1 *)((int4)piVar1 + 0x3d7d) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6b8))))((int4)(piVar1),(int4)((int4 *)a2[5]));
      break;
    case 1:
      bVar8 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x930))))((int4)(piVar1))&0xff)!=0);
      if ((bVar8) && (*(char *)((int4)piVar1 + 0x4b8a) != '\0')) {
        iVar2 = Get_ShlGlobals();
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
        if (((piVar3[2] <= *(int4 *)(iVar2 + 0x2ac)) ||
            ((piVar3[3] <= *(int4 *)(iVar2 + 0x2b0) || (*(int4 *)(iVar2 + 0x2b4) <= *piVar3)))) ||
           (*(int4 *)(iVar2 + 0x2b8) <= piVar3[1])) {
code_r0x0055bf63:
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xf8))))((int4)(piRam0066a820),(int4)((int4)piVar1));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(1));
          iVar2 = Get_DlgGlobals();
          if (*(int4 *)(iVar2 + 0x24) != 0) {
            iVar11 = 0;
            iVar9 = -0x7b5b0000;
            iVar6 = 0x85d;
            iVar2 = Get_DlgGlobals();
            ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar2 + 0x24)),(int4)(iVar6),(int4)(iVar9),(int4)(iVar11));
          }
        }
      }
      break;
    case 2:
      bVar8 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x930))))((int4)(piVar1))&0xff)!=0);
      if ((bVar8) && (*(char *)((int4)piVar1 + 0x4b8a) != '\0')) {
        iVar2 = Get_ShlGlobals();
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
        if ((piVar3[2] <= *(int4 *)(iVar2 + 0x2ac)) ||
           (((piVar3[3] <= *(int4 *)(iVar2 + 0x2b0) || (*(int4 *)(iVar2 + 0x2b4) <= *piVar3)) ||
            (*(int4 *)(iVar2 + 0x2b8) <= piVar3[1])))) goto code_r0x0055bf63;
      }
      if (a2[10] == -3) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(8));
        goto code_r0x0055c1bd;
      }
      if (a2[10] == -4) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x68))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2),(int4)(0xc));
        goto code_r0x0055c1bd;
      }
      break;
    case 4:
    case 10:
    case 0xe:
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0xc))))((int4)((int4 *)piVar1[0xf54]));
      piVar3 = *(int4 **)(iVar5 + 0x14);
      iVar5 = *piVar1;
      bVar10 = false;
      bVar8 = true;
      piVar7 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar1),(int4)(piVar3),(int4)(piVar7),(int4)(((int4)(bVar8)&0xff)!=0),(int4)(((int4)(bVar10)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x54))))((int4)((int4 *)piVar1[0xf54]));
      goto code_r0x0055c1bd;
    case 8:
      iVar2 = *piVar1;
      iVar6 = PickFrom2(0x40,-0x40);
code_r0x0055bfe5:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x65c))))((int4)(piVar1),(int4)(iVar6));
      break;
    case 0xc:
      a2[0x13] = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x744))))((int4)(piVar1));
      Fudger__SetFudgerNow(piVar1 + 0x832,100);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)((int4)&iStack_2c),(int4)(a2[5]));
      iVar2 = rand2(10,0x14);
      iStack_2c = iStack_2c + iVar2;
      iVar2 = rand2(10,0x14);
      iStack_28 = iStack_28 + iVar2;
      iVar2 = *piVar1;
      bVar8 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x368))))((int4)(piVar1),(int4)(iStack_2c),(int4)(iStack_28))&0xff)!=0);
      if (bVar8) {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x374))))((int4)(piVar1),(int4)((int4 *)a2[5]));
        iVar2 = *piVar1;
        iVar6 = NormalizeAngleFunc(iVar6 + 0x80);
        goto code_r0x0055bfe5;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0x12bb] + 0x38))))((int4)((int4 *)piVar1[0x12bb]),(int4)((int4)axStack_24),(int4)(iStack_2c),(int4)(iStack_28));
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xe8))))((int4)(piVar1),(int4)(0x18));
      piVar1[0xf2c] = iVar2;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x654))))((int4)(piVar1),(int4)((int4 *)piVar1[0x12bb]),(int4)(-1));
    }
    if (iVar5 != a2[1]) goto code_r0x0055c1bd;
    bVar8 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x930))))((int4)(piVar1))&0xff)!=0);
    if ((bVar8) && (*(char *)((int4)piVar1 + 0x4b8a) != '\0')) {
      uVar4 = a2[0xe] & 0x80000003;
      if ((int4)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      if ((uVar4 == 1) &&
         ((((iVar5 = Get_ShlGlobals(), a2[0x24] != *(int4 *)(iVar5 + 0x2ac) ||
            (a2[0x25] != *(int4 *)(iVar5 + 0x2b0))) || (a2[0x26] != *(int4 *)(iVar5 + 0x2b4))) ||
          (a2[0x27] != *(int4 *)(iVar5 + 0x2b8))))) goto code_r0x0055c1b2;
    }
    uVar4 = a2[0xe] & 0x80000003;
    if ((int4)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x50))))((int4)((int4 *)piVar1[0xf54]),(int4)(a2));
      goto code_r0x0055c1bd;
    }
    if (uVar4 != 3) goto code_r0x0055c1bd;
  }
code_r0x0055c1b2:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar1[0xf54] + 0x58))))((int4)((int4 *)piVar1[0xf54]));
code_r0x0055c1bd:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef iStack_2c
#undef iStack_28
#undef axStack_24
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
