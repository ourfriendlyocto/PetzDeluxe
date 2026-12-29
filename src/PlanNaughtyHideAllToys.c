#include "petz.h"

/* 5159e0 */
void __thiscall PlanNaughtyHideAllToys__dtor(int4 *this);
void __thiscall PlanNaughtyHideAllToys__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bedc8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5159f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanNaughtyHideAllToys__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyHideAllToys__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanNaughtyHideAllToys__Clone(int4 *this)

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
  iVar1 = PlanNaughtyHideAllToys__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5700d0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006516c0 (*(char **)A(0x6516c0))
int4 __thiscall PlanNaughtyHideAllToys__ctor_5700d0(int4 *this);
int4 __thiscall PlanNaughtyHideAllToys__ctor_5700d0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006516c0,0x38);
  *this = A(0x5bedc8);
  return (int4)this;
}
#undef pcRam006516c0

/* 5700f0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyHideAllToys__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyHideAllToys__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bedc8);
  return (int4)this;
}

/* 570110 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall PlanNaughtyHideAllToys__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_bc (*(int4 *)(_stk+0))
#define piStack_b8 (*(int4 **)(_stk+4))
#define piStack_b4 (*(int4 **)(_stk+8))
#define iStack_ac (*(int4 *)(_stk+16))
#define piStack_a8 (*(int4 **)(_stk+20))
#define piStack_a4 (*(int4 **)(_stk+24))
#define iStack_9c (*(int4 *)(_stk+32))
#define piStack_98 (*(int4 **)(_stk+36))
#define piStack_94 (*(int4 **)(_stk+40))
#define iStack_8c (*(int4 *)(_stk+48))
#define piStack_88 (*(int4 **)(_stk+52))
#define piStack_84 (*(int4 **)(_stk+56))
#define iStack_7c (*(int4 *)(_stk+64))
#define piStack_78 (*(int4 **)(_stk+68))
#define piStack_74 (*(int4 **)(_stk+72))
#define iStack_6c (*(int4 *)(_stk+80))
#define piStack_68 (*(int4 **)(_stk+84))
#define piStack_64 (*(int4 **)(_stk+88))
#define iStack_5c (*(int4 *)(_stk+96))
#define piStack_58 (*(int4 **)(_stk+100))
#define piStack_54 (*(int4 **)(_stk+104))
#define iStack_4c (*(int4 *)(_stk+112))
#define piStack_48 (*(int4 **)(_stk+116))
#define piStack_44 (*(int4 **)(_stk+120))
#define iStack_3c (*(int4 *)(_stk+128))
#define iStack_38 (*(int4 *)(_stk+132))
#define iStack_34 (*(int4 *)(_stk+136))
#define iStack_30 (*(int4 *)(_stk+140))
#define iStack_2c (*(int4 *)(_stk+144))
#define piStack_28 (*(int4 **)(_stk+148))
#define axStack_1c (*(xunknown1 (*) [8])(_stk+160))
#define axStack_14 (*(xunknown1 (*) [8])(_stk+168))
#define xStack_c (*(xunknown4 *)(_stk+176))
#define xStack_8 (*(xunknown4 *)(_stk+180))
#define xStack_4 (*(xunknown4 *)(_stk+184))
void __thiscall PlanNaughtyHideAllToys__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[188] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 xVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *this_00;
  uint4 uVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;



































  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar6 = a2[1];
  if (a2[0xd] == 0) {
    a2[0xd] = 1;
    iVar3 = Get_ShlGlobals();
    if ((iVar3 != 0) && (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2b) != '\0')) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
      goto code_r0x00570af2;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 900))))((int4)(piVar2),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)0x0),(int4)(piVar2 + 0x1238),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    a2[0x14] = iVar3;
    if (iVar3 < 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x48));
      goto code_r0x00570af2;
    }
    a2[0x16] = 0;
  }
  switch(a2[0xe]) {
  case 0:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x350))))((int4)(piVar2))&0xff)!=0);
    if (bVar1) {
      sub_481e80(a2 + 2,*(int4 *)(a2[0x16] * 0x10 + 0xc + piVar2[0x1238]));
      if ((int4 *)a2[5] == (int4 *)0x0) {
        AffinityDescriptor__dtor(this_00);
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
        goto code_r0x00570af2;
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x348))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      piVar2 = (int4 *)piVar2[0xf54];
      if (bVar1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(4));
        goto code_r0x00570af2;
      }
      goto code_r0x005703a4;
    }
    goto code_r0x00570ae7;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf57] = piVar2[0xf81] / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 8:
    a2[0x13] = 4;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(-1));
    break;
  case 0xb:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
    goto code_r0x00570af2;
  case 0xc:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x70c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 0xd:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x314))))((int4)(piVar2),(int4)(a2[5]));
    if (piVar2[0xf81] < iVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      goto code_r0x00570af2;
    }
    break;
  case 0xe:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x348))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      goto code_r0x00570af2;
    }
    break;
  case 0x10:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    *(xunknown1 *)(piVar2 + 0xf5d) = 1;
    piVar2[0xf57] = piVar2[0xf81] / 2;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(piVar2 + 0xf5c) = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x14;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 0x14:
    a2[0x13] = 0x10;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6e8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 0x17:
    piVar2 = (int4 *)piVar2[0xf54];
code_r0x005703a4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2),(int4)(a2),(int4)(0x10));
    goto code_r0x00570af2;
  case 0x18:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x748))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x6d0))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(0x5a),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x1c:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar3 = Get_g_Case(&iStack_2c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x548))))((int4)(piVar2),(int4)(piVar4),(int4)(&iStack_34));
    xStack_4 = 0xffffffff;
    iStack_2c = A(0x5a76ac);
    if (piStack_28 != &iStack_2c) {
      XDLink__Detach(&iStack_2c);
    }
    iVar3 = *piVar2;
    iStack_3c = iStack_34;
    iStack_38 = iStack_30;
    goto code_r0x00570454;
  case 0x1d:
    iVar3 = Get_g_Case(&iStack_5c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 1;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x370))))((int4)(piVar2),(int4)(piVar4))&0xff)!=0);
    if (bVar1) {
code_r0x0057053f:
      bVar1 = false;
    }
    else {
      iVar3 = Get_ShlGlobals();
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)((int4)axStack_1c),(int4)((int4)piVar2));
      if (((*piVar4 < *(int4 *)(iVar3 + 0x2ac)) || (*(int4 *)(iVar3 + 0x2b4) <= *piVar4)) ||
         ((piVar4[1] < *(int4 *)(iVar3 + 0x2b0) || (*(int4 *)(iVar3 + 0x2b8) <= piVar4[1]))))
      goto code_r0x0057053f;
      bVar1 = true;
    }
    xStack_4 = 0xffffffff;
    iStack_5c = A(0x5a76ac);
    if (piStack_58 != &iStack_5c) {
      piStack_58[2] = (int4)piStack_54;
      piStack_54[1] = (int4)piStack_58;
      piStack_54 = &iStack_5c;
      piStack_58 = &iStack_5c;
    }
    if (bVar1) {
      iVar6 = Get_g_Case(&iStack_bc);
      iVar6 = *(int4 *)(iVar6 + 0xc);
      iVar3 = piVar2[0xee2];
      piVar4 = piVar2 + 0xedf;
      xStack_4 = 2;
      if (iVar6 == iVar3) {
code_r0x005705e0:
        if (iVar6 == 0) goto code_r0x005705e8;
        iVar6 = 0;
      }
      else {
        if ((int4 *)piVar2[0xee0] != piVar4) {
          XDLink__Detach(piVar4);
        }
        piVar2[0xee2] = iVar6;
        if (iVar6 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6))
          ;
          goto code_r0x005705e0;
        }
code_r0x005705e8:
        iVar6 = -1;
      }
      piVar2[0xee3] = iVar6;
      xStack_4 = 0xffffffff;
      iStack_bc = A(0x5a76ac);
      if (piStack_b8 != &iStack_bc) {
        piStack_b8[2] = (int4)piStack_b4;
        piStack_b4[1] = (int4)piStack_b8;
        piStack_b8 = &iStack_bc;
        piStack_b4 = &iStack_bc;
      }
      iVar3 = Get_g_Case(&iStack_ac);
      iVar6 = a2[5];
      iVar3 = *(int4 *)(iVar3 + 0xc);
      piVar4 = (int4 *)(iVar6 + 0x3b7c);
      xStack_4 = 3;
      if (iVar3 == *(int4 *)(iVar6 + 0x3b88)) {
code_r0x0057068a:
        if (iVar3 == 0) goto code_r0x00570692;
        xVar5 = 0;
      }
      else {
        if (*(int4 **)(iVar6 + 0x3b80) != piVar4) {
          XDLink__Detach(piVar4);
        }
        *(int4 *)(iVar6 + 0x3b88) = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
          goto code_r0x0057068a;
        }
code_r0x00570692:
        xVar5 = 0xffffffff;
      }
      xStack_4 = 0xffffffff;
      *(xunknown4 *)(iVar6 + 0x3b8c) = xVar5;
      iStack_ac = A(0x5a76ac);
      if (piStack_a8 != &iStack_ac) {
        piStack_a8[2] = (int4)piStack_a4;
        piStack_a4[1] = (int4)piStack_a8;
        piStack_a8 = &iStack_ac;
        piStack_a4 = &iStack_ac;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x20));
      goto code_r0x00570af2;
    }
    break;
  case 0x1e:
    iVar3 = Get_g_Case(&iStack_9c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 4;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x370))))((int4)(piVar2),(int4)(piVar4))&0xff)!=0);
    xStack_4 = 0xffffffff;
    iStack_9c = A(0x5a76ac);
    if (piStack_98 != &iStack_9c) {
      piStack_98[2] = (int4)piStack_94;
      piStack_94[1] = (int4)piStack_98;
      piStack_94 = &iStack_9c;
      piStack_98 = &iStack_9c;
    }
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x1c));
      goto code_r0x00570af2;
    }
    break;
  case 0x20:
    *(xunknown1 *)((int4)piVar2 + 0x3d75) = 1;
    *(xunknown1 *)(piVar2 + 0xf5f) = 1;
    iVar3 = Get_g_Case(&iStack_8c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x6b8))))((int4)(piVar2),(int4)(piVar4));
    xStack_4 = 0xffffffff;
    iStack_8c = A(0x5a76ac);
    if (piStack_88 != &iStack_8c) {
      piStack_88[2] = (int4)piStack_84;
      piStack_84[1] = (int4)piStack_88;
      piStack_88 = &iStack_8c;
      piStack_84 = &iStack_8c;
    }
    break;
  case 0x24:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x678))))((int4)(piVar2),(int4)(0x4e),(int4)((int4 *)0x0));
    break;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    iVar3 = Get_g_Case(&iStack_6c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 6;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x548))))((int4)(piVar2),(int4)(piVar4),(int4)(&iStack_3c));
    xStack_4 = 0xffffffff;
    iStack_6c = A(0x5a76ac);
    if (piStack_68 != &iStack_6c) {
      piStack_68[2] = (int4)piStack_64;
      piStack_64[1] = (int4)piStack_68;
      piStack_68 = &iStack_6c;
      piStack_64 = &iStack_6c;
    }
    iVar3 = *piVar2;
code_r0x00570454:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x6b4))))((int4)(piVar2),(int4)(iStack_3c),(int4)(iStack_38));
    break;
  case 0x29:
    iVar3 = Get_g_Case(&iStack_4c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 7;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x370))))((int4)(piVar2),(int4)(piVar4))&0xff)!=0);
    if (bVar1) {
code_r0x0057090d:
      bVar1 = false;
    }
    else {
      iVar3 = Get_ShlGlobals();
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)((int4)axStack_14),(int4)((int4)piVar2));
      if ((((*piVar4 < *(int4 *)(iVar3 + 0x2ac)) || (*(int4 *)(iVar3 + 0x2b4) <= *piVar4)) ||
          (piVar4[1] < *(int4 *)(iVar3 + 0x2b0))) || (*(int4 *)(iVar3 + 0x2b8) <= piVar4[1]))
      goto code_r0x0057090d;
      bVar1 = true;
    }
    xStack_4 = 0xffffffff;
    iStack_4c = A(0x5a76ac);
    if (piStack_48 != &iStack_4c) {
      piStack_48[2] = (int4)piStack_44;
      piStack_44[1] = (int4)piStack_48;
      piStack_44 = &iStack_4c;
      piStack_48 = &iStack_4c;
    }
    if (bVar1) {
      piVar4 = piVar2 + 0xedf;
      if (piVar2[0xee2] != 0) {
        if ((int4 *)piVar2[0xee0] != piVar4) {
          ((int4 *)piVar2[0xee0])[2] = piVar2[0xee1];
          *(int4 *)(piVar2[0xee1] + 4) = piVar2[0xee0];
          piVar2[0xee1] = (int4)piVar4;
          piVar2[0xee0] = (int4)piVar4;
        }
        piVar2[0xee2] = 0;
      }
      piVar2[0xee3] = -1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x84))))((int4)(piVar2),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0x44));
      goto code_r0x00570af2;
    }
    break;
  case 0x2a:
    iVar3 = Get_g_Case(&iStack_7c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 8;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x370))))((int4)(piVar2),(int4)(piVar4))&0xff)!=0);
    xStack_4 = 0xffffffff;
    iStack_7c = A(0x5a76ac);
    if (piStack_78 != &iStack_7c) {
      piStack_78[2] = (int4)piStack_74;
      piStack_74[1] = (int4)piStack_78;
      piStack_74 = &iStack_7c;
      piStack_78 = &iStack_7c;
    }
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x28));
      goto code_r0x00570af2;
    }
    break;
  case 0x44:
    iVar6 = a2[0x16];
    a2[0x16] = iVar6 + 1;
    if (iVar6 + 1 < a2[0x14]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x48));
    }
    goto code_r0x00570af2;
  case 0x48:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar4 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar2),(int4)(piVar4),(int4)(piVar7),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x00570af2;
  }
  if (iVar6 == a2[1]) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 1) {
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
      if (((3 < a2[0xe]) && (a2[0xe] < 0x44)) &&
         (((piVar4 != (int4 *)0x0 && (piVar4 != piVar2)) ||
          (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)))) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x44));
        goto code_r0x00570af2;
      }
    }
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2));
    }
    else if (uVar8 == 3) {
code_r0x00570ae7:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
code_r0x00570af2:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_bc
#undef piStack_b8
#undef piStack_b4
#undef iStack_ac
#undef piStack_a8
#undef piStack_a4
#undef iStack_9c
#undef piStack_98
#undef piStack_94
#undef iStack_8c
#undef piStack_88
#undef piStack_84
#undef iStack_7c
#undef piStack_78
#undef piStack_74
#undef iStack_6c
#undef piStack_68
#undef piStack_64
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef axStack_1c
#undef axStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
