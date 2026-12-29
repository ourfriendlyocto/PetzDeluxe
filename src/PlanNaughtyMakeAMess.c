#include "petz.h"

/* 515a70 */
void __thiscall PlanNaughtyMakeAMess__dtor(int4 *this);
void __thiscall PlanNaughtyMakeAMess__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bedd8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515a80 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanNaughtyMakeAMess__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyMakeAMess__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanNaughtyMakeAMess__Clone(int4 *this)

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
  iVar1 = PlanNaughtyMakeAMess__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 570bc0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam006516c8 (*(char **)A(0x6516c8))
int4 __thiscall PlanNaughtyMakeAMess__ctor_570bc0(int4 *this);
int4 __thiscall PlanNaughtyMakeAMess__ctor_570bc0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam006516c8,0x3a);
  *this = A(0x5bedd8);
  return (int4)this;
}
#undef pcRam006516c8

/* 570be0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyMakeAMess__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanNaughtyMakeAMess__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bedd8);
  return (int4)this;
}

/* 570c00 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall PlanNaughtyMakeAMess__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall PlanNaughtyMakeAMess__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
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
      goto code_r0x00571148;
    }
    iVar3 = Get_g_Case(&iStack_1c);
    piVar5 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *piVar2;
    xStack_4 = 0;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 900))))((int4)(piVar2),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar2 + 0x1238),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 900))))((int4)(piVar2),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(piVar2 + 0x1238),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    if (((iVar3 < 5) && (10 < iVar4 - iVar3)) ||
       (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x274) == 0)) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
    a2[10] = iVar3;
    if (iVar3 == 1) {
      a2[0x14] = iVar4;
      a2[0x16] = 0;
    }
  }
  switch(a2[0xe]) {
  case 0:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x350))))((int4)(piVar2))&0xff)!=0);
    if (bVar1) {
      if (a2[10] != 1) {
        iVar6 = Get_g_Case(&iStack_2c);
        piVar5 = *(int4 **)(iVar6 + 0xc);
        iVar6 = *piVar2;
        xStack_4 = 1;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 900))))((int4)(piVar2),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar5),(int4)(piVar2 + 0x1238),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
        a2[0x14] = iVar6;
        xStack_4 = 0xffffffff;
        iStack_2c = A(0x5a76ac);
        if (piStack_28 != &iStack_2c) {
          piStack_28[2] = (int4)piStack_24;
          piStack_24[1] = (int4)piStack_28;
          piStack_28 = &iStack_2c;
          piStack_24 = &iStack_2c;
        }
        if (a2[0x14] < 1) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x48));
        }
        else {
          a2[0x16] = 0;
          piVar5 = a2 + 2;
          iVar6 = *(int4 *)(piVar2[0x1238] + 0xc);
          if (iVar6 != a2[5]) {
            if ((int4 *)a2[3] != piVar5) {
              XDLink__Detach(piVar5);
            }
            a2[5] = iVar6;
            if (iVar6 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
            }
          }
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
        }
        goto code_r0x00571148;
      }
      piVar5 = a2 + 2;
      piVar7 = (int4 *)(a2[0x16] * 0x10);
      iVar6 = *(int4 *)((int4)piVar7 + piVar2[0x1238] + 0xc);
      if (iVar6 != a2[5]) {
        if ((int4 *)a2[3] != piVar5) {
          XDLink__Detach(piVar5);
          piVar7 = extraout_ECX;
        }
        a2[5] = iVar6;
        if (iVar6 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6))
          ;
          piVar7 = extraout_ECX_00;
        }
      }
      if (a2[5] == 0) {
        AffinityDescriptor__dtor(piVar7);
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
        goto code_r0x00571148;
      }
code_r0x00571082:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x10));
      goto code_r0x00571148;
    }
    goto code_r0x0057113d;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x740))))((int4)(piVar2));
    piVar2[0xf57] = piVar2[0xf81] / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6b8))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 8:
    a2[0x13] = 4;
    goto code_r0x00570ecf;
  case 0xb:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
    goto code_r0x00571148;
  case 0xc:
  case 0x18:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x70c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    break;
  case 0xd:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x314))))((int4)(piVar2),(int4)(a2[5]));
    if (piVar2[0xf81] < iVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      goto code_r0x00571148;
    }
    break;
  case 0xe:
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x348))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(4));
      goto code_r0x00571148;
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
  case 0x12:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x324))))((int4)(piVar2),(int4)(a2[5]));
    if (0 < iVar3) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x44));
      goto code_r0x00571148;
    }
    break;
  case 0x14:
    a2[0x13] = 0x10;
code_r0x00570ecf:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x744))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x654))))((int4)(piVar2),(int4)((int4 *)a2[5]),(int4)(-1));
    break;
  case 0x17:
  case 0x1b:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x10));
    goto code_r0x00571148;
  case 0x19:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x314))))((int4)(piVar2),(int4)(a2[5]));
    if (piVar2[0xf81] < iVar3) goto code_r0x00571082;
    break;
  case 0x1a:
    goto code_r0x00570f52;
  case 0x44:
    iVar6 = a2[0x16];
    a2[0x16] = iVar6 + 1;
    if (iVar6 + 1 < a2[0x14]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2),(int4)(0));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x48));
    }
    goto code_r0x00571148;
  case 0x48:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
    piVar5 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar2;
    bVar9 = false;
    bVar1 = true;
    piVar7 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar2),(int4)(piVar5),(int4)(piVar7),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(((int4)(bVar9)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x54))))((int4)((int4 *)piVar2[0xf54]));
    goto code_r0x00571148;
  }
  if (iVar6 == a2[1]) {
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 1) {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
      if (((3 < a2[0xe]) && (a2[0xe] < 0x44)) &&
         (((piVar5 != (int4 *)0x0 && (piVar5 != piVar2)) ||
          (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)))) {
code_r0x00570f52:
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x68))))((int4)((int4 *)piVar2[0xf54]),(int4)(a2),(int4)(0x44));
        goto code_r0x00571148;
      }
    }
    uVar8 = a2[0xe] & 0x80000003;
    if ((int4)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 == 2) {
      a2[0xd] = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x50))))((int4)((int4 *)piVar2[0xf54]),(int4)((int4)a2));
    }
    else if (uVar8 == 3) {
code_r0x0057113d:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x58))))((int4)((int4 *)piVar2[0xf54]));
    }
  }
code_r0x00571148:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_1c
#undef piStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4
