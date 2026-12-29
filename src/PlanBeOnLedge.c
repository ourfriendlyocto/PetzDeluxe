#include "petz.h"
extern int4 __cdecl dlx_desk_falls(void); extern int4 __cdecl dlx_desk_floor(void);

/* 513ca0 */
void __thiscall PlanBeOnLedge__dtor(int4 *this);
void __thiscall PlanBeOnLedge__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bebd8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 513cb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanBeOnLedge__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBeOnLedge__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanBeOnLedge__Clone(int4 *this)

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
  iVar1 = PlanBeOnLedge__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5537a0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006510a0 (*(char **)A(0x6510a0))
int4 __thiscall PlanBeOnLedge__ctor_5537a0(int4 *this);
int4 __thiscall PlanBeOnLedge__ctor_5537a0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006510a0,0x44454620);
  *this = A(0x5bebd8);
  return (int4)this;
}
#undef pcRam006510a0

/* 5537c0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBeOnLedge__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanBeOnLedge__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bebd8);
  return (int4)this;
}

/* 5537e0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PlanBeOnLedge__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_50 (*(int4 *)(_stk+0))
#define iStack_4c (*(int4 *)(_stk+4))
#define iStack_48 (*(int4 *)(_stk+8))
#define iStack_44 (*(int4 *)(_stk+12))
#define axStack_40 (*(xunknown1 (*) [8])(_stk+16))
#define iStack_38 (*(int4 *)(_stk+24))
#define iStack_34 (*(int4 *)(_stk+28))
#define xStack_30 (*(xunknown4 *)(_stk+32))
#define iStack_2c (*(int4 *)(_stk+36))
#define piStack_28 (*(int4 **)(_stk+40))
#define piStack_24 (*(int4 **)(_stk+44))
#define iStack_20 (*(int4 *)(_stk+48))
#define iStack_1c (*(int4 *)(_stk+52))
#define piStack_18 (*(int4 **)(_stk+56))
#define piStack_14 (*(int4 **)(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+68))
#define xStack_8 (*(xunknown4 *)(_stk+72))
#define xStack_4 (*(xunknown4 *)(_stk+76))
void __thiscall PlanBeOnLedge__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[80] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;
  uint4 uVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  piVar1 = a2;
  iVar5 = a2[0xd];
  iStack_4c = a2[1];
  if (iVar5 == 0) {
    a2[0xd] = 1;
    *(xunknown1 *)((int4)a2 + 0x6e) = 0;
    if (a2[10] == 1) {
      sub_492870(a2 + 0x30,piVar4[0x125a]);
      *(xunknown1 *)((int4)piVar1 + 0x6e) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)(piVar1),(int4)(8));
      goto code_r0x00553ec3;
    }
  }
  switch(a2[0xe]) {
  case 0:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
    bVar3 = *(int4 *)(iVar5 + 4) == 0x55;
    iVar5 = piVar1[5];
    iVar6 = Get_EmptySprite();
    if (iVar5 == iVar6) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
      iVar5 = *(int4 *)(iVar5 + 4);
      iStack_38 = 0;
      iStack_34 = 0;
      xStack_30 = 0;
      iStack_38 = sub_463ff0(0);
      xStack_4 = 0;
      if (((iVar5 == 0x20) || (bVar3)) ||
         (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1)), iVar5 == 1)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xac))))((int4)(piRam0066a820),(int4)(&iStack_38),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
      iVar5 = iStack_34;
      if (iStack_34 == 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
        xStack_4 = 0xffffffff;
        sub_4eaa20(iStack_38,iStack_34);
        sub_406510((int4)&iStack_38);
        goto code_r0x00553ec3;
      }
      if (bVar3) {
        if (iStack_34 + -1 < 1) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
          xStack_4 = 0xffffffff;
          sub_4eaa20(iStack_38,iStack_34);
          sub_406510((int4)&iStack_38);
          goto code_r0x00553ec3;
        }
        iVar5 = *(int4 *)(iStack_38 + 0x1c);
      }
      else {
        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar5 = *(int4 *)((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % (int8)iVar5) * 0x10 +
                          iStack_38 + 0xc);
      }
      sub_492870(piVar1 + 0x30,iVar5);
      xStack_4 = 0xffffffff;
      sub_4eaa20(iStack_38,iStack_34);
      sub_406510((int4)&iStack_38);
    }
    else {
      if (*(char *)(*(int4 *)(iVar5 + 0x3678) + 0x29) == '\0') {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
        goto code_r0x00553ec3;
      }
      iVar5 = *(int4 *)(iVar5 + 0x3678);
      piStack_24 = &iStack_2c;
      piStack_28 = &iStack_2c;
      xStack_4 = 1;
      iStack_20 = 0;
      iStack_2c = A(0x5b5a3c);
      sub_492870(&iStack_2c,iVar5);
      xStack_4 = 2;
      sub_492870(piVar1 + 0x30,iStack_20);
      xStack_4 = 0xffffffff;
      iStack_2c = A(0x5a76ac);
      if (piStack_28 != &iStack_2c) {
        XDLink__Detach(&iStack_2c);
      }
      if (piVar1[0x33] == 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
        goto code_r0x00553ec3;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x740))))((int4)(piVar4));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x74c))))((int4)(piVar4),(int4)(8),(int4)(((int4)(true)&0xff)!=0),(int4)(&iStack_48),(int4)((int4 *)&a2),(int4)(&iStack_50),(int4)(piVar1 + 0x30));
    piVar1[0x2f] = iVar5;
    if (iVar5 == 0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
      goto code_r0x00553ec3;
    }
    piVar4[0xf58] = (int4)a2;
    piVar4[0xf59] = iStack_50;
    if (bVar3) {
      *(xunknown1 *)(piVar4 + 0xf5d) = 1;
    }
    else {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      *(bool *)(piVar4 + 0xf5c) = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32;
    }
    iVar5 = piVar1[0x33];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0x12bb] + 0x38))))((int4)((int4 *)piVar4[0x12bb]),(int4)((int4)axStack_40),(int4)((*(int4 *)(iVar5 + 0x14) - *(int4 *)(iVar5 + 0xc)) / 2),(int4)(*(int4 *)(iVar5 + 0x10) + 0x28));
    iVar5 = piVar4[0x12bb];
    piVar8 = piVar4 + 0xf76;
    if (iVar5 != piVar4[0xf79]) {
      if ((int4 *)piVar4[0xf77] != piVar8) {
        ((int4 *)piVar4[0xf77])[2] = piVar4[0xf78];
        *(int4 *)(piVar4[0xf78] + 4) = piVar4[0xf77];
        piVar4[0xf78] = (int4)piVar8;
        piVar4[0xf77] = (int4)piVar8;
      }
      piVar4[0xf79] = iVar5;
      if (iVar5 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
      }
    }
    if (dlx_desk_falls() && iStack_44 < dlx_desk_floor() + 60) iStack_44 = dlx_desk_floor() + 60;   /* DELUXE: on the desktop it jumps off the floor, not out of the air */
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x6b4))))((int4)(piVar4),(int4)(iStack_48),(int4)(iStack_44));
    break;
  case 1:
    iVar5 = a2[5];
    iVar6 = Get_EmptySprite();
    if (((iVar5 != iVar6) && (iVar5 = *(int4 *)(iVar5 + 0x3678), iVar5 != 0)) &&
       (((iVar6 = piVar1[0x33], *(int4 *)(iVar6 + 0xc) != *(int4 *)(iVar5 + 0xc) ||
         ((*(int4 *)(iVar6 + 0x10) != *(int4 *)(iVar5 + 0x10) ||
          (*(int4 *)(iVar6 + 0x14) != *(int4 *)(iVar5 + 0x14))))) ||
        (*(int4 *)(iVar6 + 0x18) != *(int4 *)(iVar5 + 0x18))))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)((int4)piVar1),(int4)(0));
      goto code_r0x00553ec3;
    }
    break;
  case 4:
    iVar5 = a2[5];
    iVar6 = Get_EmptySprite();
    if (iVar5 == iVar6) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x6a8))))((int4)(piVar4),(int4)(piVar1 + 0x30),(int4)(piVar1[0x2f]));
      *(xunknown1 *)((int4)piVar1 + 0x6e) = 1;
    }
    else {
      piVar8 = piVar4 + 0xedf;
      if (iVar5 == piVar4[0xee2]) {
code_r0x00553cd1:
        if (iVar5 == 0) goto code_r0x00553cdc;
        iVar5 = 3;
      }
      else {
        if ((int4 *)piVar4[0xee0] != piVar8) {
          XDLink__Detach(piVar8);
        }
        piVar4[0xee2] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5))
          ;
          goto code_r0x00553cd1;
        }
code_r0x00553cdc:
        iVar5 = -1;
      }
      piVar4[0xee3] = iVar5;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x6ac))))((int4)(piVar4),(int4)((int4 *)piVar1[5]),(int4)(piVar1[0x2f]));
      *(xunknown1 *)((int4)piVar1 + 0x6e) = 1;
    }
    break;
  case 5:
    iVar5 = a2[5];
    iVar6 = Get_EmptySprite();
    if (((iVar5 != iVar6) && (iVar5 = *(int4 *)(iVar5 + 0x3678), iVar5 != 0)) &&
       ((iVar6 = piVar1[0x33], *(int4 *)(iVar6 + 0xc) != *(int4 *)(iVar5 + 0xc) ||
        (((*(int4 *)(iVar6 + 0x10) != *(int4 *)(iVar5 + 0x10) ||
          (*(int4 *)(iVar6 + 0x14) != *(int4 *)(iVar5 + 0x14))) ||
         (*(int4 *)(iVar6 + 0x18) != *(int4 *)(iVar5 + 0x18))))))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x68))))((int4)((int4 *)piVar4[0xf54]),(int4)((int4)piVar1),(int4)(0));
      goto code_r0x00553ec3;
    }
    break;
  case 6:
    if (a2[0xb] == 0) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
      piVar1 = *(int4 **)(iVar5 + 0x14);
      iVar5 = *piVar4;
      bVar2 = false;
      bVar3 = true;
      piVar8 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar4),(int4)(piVar1),(int4)(piVar8),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar2)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
      goto code_r0x00553ec3;
    }
    break;
  case 8:
    if (*(char *)((int4)a2 + 0x6e) != '\0') {
      *(xunknown1 *)((int4)a2 + 0x6e) = 0;
      piVar8 = (int4 *)a2[5];
      piVar7 = (int4 *)Get_EmptySprite();
      if (piVar8 == piVar7) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x640))))((int4)(piVar4),(int4)(piVar1 + 0x30));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x6f8))))((int4)(piVar4),(int4)(piVar8));
      }
      break;
    }
    goto code_r0x00553eb8;
  case 0xc:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0xc))))((int4)((int4 *)piVar4[0xf54]));
    piVar1 = *(int4 **)(iVar5 + 0x14);
    iVar5 = *piVar4;
    bVar2 = false;
    bVar3 = true;
    piVar8 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x8a8))))((int4)(piVar4),(int4)(piVar1),(int4)(piVar8),(int4)(((int4)(bVar3)&0xff)!=0),(int4)(((int4)(bVar2)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x54))))((int4)((int4 *)piVar4[0xf54]));
    goto code_r0x00553ec3;
  }
  if (iStack_4c != piVar1[1]) goto code_r0x00553ec3;
  uVar9 = piVar1[0xe] & 0x80000003;
  if ((int4)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
  }
  if (uVar9 == 1) {
    iVar5 = Get_g_Case(&iStack_1c);
    piVar8 = *(int4 **)(iVar5 + 0xc);
    piVar7 = (int4 *)piVar1[5];
    xStack_4 = 3;
    if ((piVar7 == piVar8) || (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x358))))((int4)(piVar4),(int4)(piVar7))&0xff)!=0), !bVar3)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
    }
    if (!bVar3) goto code_r0x00553e8a;
  }
  else {
code_r0x00553e8a:
    uVar9 = piVar1[0xe] & 0x80000003;
    if ((int4)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
    }
    if (uVar9 == 2) {
      piVar1[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x50))))((int4)((int4 *)piVar4[0xf54]),(int4)(piVar1));
      goto code_r0x00553ec3;
    }
    if (uVar9 != 3) goto code_r0x00553ec3;
  }
code_r0x00553eb8:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar4[0xf54] + 0x58))))((int4)((int4 *)piVar4[0xf54]));
code_r0x00553ec3:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef axStack_40
#undef iStack_38
#undef iStack_34
#undef xStack_30
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
