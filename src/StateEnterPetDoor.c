#include "petz.h"

/* 507500 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateEnterPetDoor__ctor_507500(int4 *this);
int4 __thiscall StateEnterPetDoor__ctor_507500(int4 *this)

{
  State__ctor_524a40(this,0xd,0x44454620);
  *this = A(0x5be158);
  return (int4)this;
}

/* 507520 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEnterPetDoor__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateEnterPetDoor__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5be158);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 507580 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEnterPetDoor__ctor(int4 *this, int4 *a1);
int4 __thiscall StateEnterPetDoor__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be158);
  return (int4)this;
}

/* 5075a0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_4f3800(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall Fudger__SetDefaultAimRate(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall DoorMatch__ctor(int4 *this, int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall Fudger__SetDriftTarget(int4 *this, int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Sprite_Door__SetOpen(int4 *this, int4 a1, bool a2);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define xRam0066a820 (*(int4 *)A(0x66a820))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
extern int4 __cdecl dlx_near_door(int4 *pet);
void __thiscall StateEnterPetDoor__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define piStack_54 (*(int4 **)(_stk+0))
#define uStack_50 (*(uint4 *)(_stk+4))
#define piStack_4c (*(int4 **)(_stk+8))
#define iStack_48 (*(int4 *)(_stk+12))
#define iStack_44 (*(int4 *)(_stk+16))
#define iStack_40 (*(int4 *)(_stk+20))
#define piStack_3c (*(int4 **)(_stk+24))
#define piStack_38 (*(int4 **)(_stk+28))
#define uStack_34 (*(uint4 *)(_stk+32))
#define iStack_2c (*(int4 *)(_stk+40))
#define piStack_28 (*(int4 **)(_stk+44))
#define xStack_24 (*(xunknown4 *)(_stk+48))
#define axStack_1c (*(xunknown1 (*) [16])(_stk+56))
#define xStack_c (*(xunknown4 *)(_stk+72))
#define xStack_8 (*(xunknown4 *)(_stk+76))
#define iStack_4 (*(int4 *)(_stk+80))
void __thiscall StateEnterPetDoor__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[84] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 *this_00;
  int4 *piVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;
  int4 iVar10;
  int4 iVar11;
















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_4c = (int4 *)0x0;
  uStack_50 = 0;
  iStack_2c = 0;
  piStack_28 = (int4 *)0x0;
  xStack_24 = 0;
  iStack_2c = sub_463ff0(0);
  iStack_4 = 0;
  iVar1 = Get_g_Case(&iStack_40);
  iVar1 = *(int4 *)(iVar1 + 0xc);
  XDLink__dtor(&iStack_40);
  if (iVar1 == 0) {
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_2c,(int4)piStack_28);
    piStack_54 = (int4 *)0x0;
  }
  else {
    iVar1 = Get_g_Case(&iStack_40);
    if ((*(int4 *)(*(int4 *)(iVar1 + 0xc) + 0x3c60) == 2) &&
       (iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar1 != 0)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    XDLink__dtor(&iStack_40);
    if (!bVar9) {
      iVar1 = DoorMatch__ctor(&iStack_40,0);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      iVar1 = sub_4f3800((int4)&iStack_2c,iVar1,2);
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(&iStack_40);
      piVar7 = piStack_28;
      if (0 < iVar1) {
        iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iStack_4 = 0xffffffff;
        piStack_54 = *(int4 **)(iStack_2c +
                               (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % (int8)(int4)piVar7) * 4);
        sub_48ad00((int4)&iStack_2c,(int4)piStack_28);
        goto code_r0x00507705;
      }
    }
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_2c,(int4)piStack_28);
    piStack_54 = (int4 *)0x0;
  }
code_r0x00507705:
  if (piStack_54) piStack_54 = (int4 *)dlx_near_door(a1);   /* DELUXE: always the door it stands at; it was any door of the scene, another one at each step */
  if ((!a3) && ((int2)a1[0x1240] != -1)) {
    iVar1 = 0;
    if (0 < iRam0066a860) {
      piVar7 = piRam0066a85c;
      do {
        if (*(int2 *)(*piVar7 + 0x3694) == (int2)a1[0x1240]) {
          piVar7 = (int4 *)piRam0066a85c[iVar1];
          goto code_r0x00507747;
        }
        iVar1 = iVar1 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar1 < iRam0066a860);
    }
    piVar7 = (int4 *)0x0;
code_r0x00507747:
    iVar1 = *a1;
    piStack_4c = piVar7;
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0x73c))))((int4)(a1));
    if (piVar2 != piVar7) {
      AffinityDescriptor__dtor(this_00);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0x5c))))((int4)((int4 *)a1[0xf54]),(int4)(4));
      goto code_r0x00507ed8;
    }
  }
  if (piStack_54 != (int4 *)0x0) {
    if (a2) {
      bVar9 = *(char *)(a1[0xf54] + 0x20) == '\0';
      if ((int2)a1[0x1240] == -1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x3a0))))((int4)(a1),(int4)(0x4b),(int4)(0x5a));
      }
      a1[0x12da] = 0;
      *(xunknown1 *)(a1 + 0x12db) = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0x2c))))((int4)((int4 *)a1[0xf54]),(int4)(((int4)(false)&0xff)!=0));
      if (bVar9) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x84))))((int4)(a1),(int4)(2),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0xbc))))((int4)(a1));
      }
      iVar8 = *a1;
      iVar1 = (piStack_54[0xf1d] + piStack_54[0xf1b]) / 2;
      iVar3 = (piStack_54[0xf1c] + piStack_54[0xf1a]) / 2;
      iStack_44 = iVar1;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x3ac))))((int4)(a1));
      if (bVar9) {
        iVar1 = iVar1 + 0x14;
        iVar8 = *a1;
        iVar11 = 0x40000063;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0xe8))))((int4)(a1),(int4)(1));
        iVar10 = 0x40000004;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x374))))((int4)(a1),(int4)(a1));
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x90))))((int4)((int4)a1),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(((iVar5 < 1) - 1 & 0x100) - 0x80),(int4)(iVar10),(int4)(iVar4),(int4)(iVar3),(int4)(iVar1),(int4)(iVar11));
        a1[0x12cc] = 0x7f;
      }
      else {
        iVar1 = iVar1 + -0x14;
        iVar8 = *a1;
        iVar11 = 0x40000063;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0xe8))))((int4)(a1),(int4)(1));
        iVar10 = 0x40000004;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x374))))((int4)(a1),(int4)(a1));
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x90))))((int4)((int4)a1),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(((iVar5 < 1) - 1 & 0x100) - 0x80),(int4)(iVar10),(int4)(iVar4),(int4)(iVar3),(int4)(iVar1),(int4)(iVar11));
        a1[0x12cc] = 0x86;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(a1[0x12cc]));
      iVar1 = piStack_54[0xf1d];
      iVar8 = piStack_54[0xf1b];
      a1[0x12dc] = (piStack_54[0xf1c] + piStack_54[0xf1a]) / 2;
      a1[0x12dd] = (iVar1 + iVar8) / 2;
    }
    if (!a3) {
      if ((char)a1[0x12db] == '\0') {
        piVar7 = piStack_54 + 0xf1a;
        iVar8 = (piStack_54[0xf1c] + *piVar7) / 2;
        iVar1 = (piStack_54[0xf1d] + piStack_54[0xf1b]) / 2;
        if ((iVar8 != a1[0x12dc]) || (iVar1 != a1[0x12dd])) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x318))))((int4)(a1),(int4)((int4)&iStack_48),(int4)((int4)a1));
          iVar3 = *a1;
          iStack_44 = iStack_44 + (iVar1 - a1[0x12dd]);
          iStack_48 = iStack_48 + (iVar8 - a1[0x12dc]);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x38))))((int4)(a1),(int4)((int4)&iStack_40),(int4)(iStack_48),(int4)(iStack_44));
          a1[0xcaa] = *piVar7;
          a1[0xcac] = piStack_54[0xf1c];
          a1[0xcab] = piStack_54[0xf1b];
          a1[0xcad] = piStack_54[0xf1d];
          iVar1 = piStack_54[0xf1d];
          iVar8 = piStack_54[0xf1b];
          a1[0x12dc] = (piStack_54[0xf1c] + *piVar7) / 2;
          a1[0x12dd] = (iVar1 + iVar8) / 2;
        }
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x4a0))))((int4)(a1),(int4)((int4)&uStack_50));
        if (((char)iVar1 == '\0') && ((uStack_50 & 1) != 0)) {
          if (a1[0x12cc] == 0x3e) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0x2c))))((int4)((int4 *)a1[0xf54]),(int4)(((int4)(true)&0xff)!=0));
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0x5c))))((int4)((int4 *)a1[0xf54]),(int4)(4));
          }
          else if ((((a1[0x12cc] == 0x86) && (*(char *)((int4)piStack_54 + 0x3c66) != '\0')) &&
                   (iVar1 = Get_ShlGlobals(), *(int4 *)(iVar1 + 0x30) != 0)) &&
                  ((int2)a1[0x1240] == -1)) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x84))))((int4)(a1),(int4)(2),(int4)(5));
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0xbc))))((int4)(a1));
            a1[0x12cc] = 0x3e;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(0x3e));
            iVar1 = *a1;
            iVar8 = 0x19;
            iStack_44 = 0;
            iStack_48 = 0;
            iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x374))))((int4)(a1),(int4)(a1));
            ProjectPoint(&iStack_48,iVar1,iVar8);
            if ((int2)a1[0x1240] == -1) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x3a0))))((int4)(a1),(int4)(0x4b),(int4)(0x5a));
            }
            iVar1 = Get_g_Case(&iStack_2c);
            piVar7 = *(int4 **)(iVar1 + 0xc);
            iVar1 = *piVar7;
            iStack_4 = 2;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x298))))((int4)(piVar7),(int4)(&iStack_40),(int4)(iStack_48),(int4)(iStack_44));
            iStack_4 = 0xffffffff;
            iStack_2c = A(0x5a76ac);
            if (piStack_28 != &iStack_2c) {
              XDLink__Detach(&iStack_2c);
            }
            iVar1 = Get_g_Case(&iStack_2c);
            piVar7 = *(int4 **)(iVar1 + 0xc);
            iVar5 = 0;
            iVar4 = 0;
            iVar3 = 100;
            iVar1 = *piVar7;
            bVar9 = false;
            iStack_4 = 3;
            iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2a4))))((int4)(piVar7),(int4)(&iStack_40),(int4)((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 7) + 5),(int4)(((int4)(bVar9)&0xff)!=0),(int4)(iVar3),(int4)(iVar4),(int4)(iVar5));
            iStack_4 = 0xffffffff;
            iStack_2c = A(0x5a76ac);
            if (piStack_28 != &iStack_2c) {
              XDLink__Detach(&iStack_2c);
            }
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x4a0))))((int4)(a1),(int4)((int4)&uStack_50));
          }
          else {
            a1[0x12cc] = 0x13;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(0x13));
            if (a1[0x12da] == 1) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(piStack_54[0xd0c] + 0x14))))((int4)(piStack_54 + 0xd0c),(int4)((int4)a1),(int4)(0));
              *(xunknown1 *)(a1 + 0x85) = 0;
              Fudger__SetDriftTarget(a1 + 0x78,2);
              Sprite_Door__SetOpen(piStack_54,0,true);
              iVar1 = Get_ShlGlobals();
              if (*(int4 **)(iVar1 + 0x2c8) == a1) {
                piStack_38 = &iStack_40;
                piStack_3c = &iStack_40;
                uStack_34 = 0;
                iStack_40 = A(0x5b63b4);
                iVar1 = *a1;
                iStack_4 = 4;
                bVar9 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x424))))((int4)(a1),(int4)(&iStack_40),(int4)(-1))&0xff)!=0);
                uVar6 = -(uint4)bVar9 & uStack_34;
                iVar1 = Get_ShlGlobals();
                *(uint4 *)(iVar1 + 0x2c8) = uVar6;
                iStack_4 = 0xffffffff;
                iStack_40 = A(0x5a76ac);
                if (piStack_3c != &iStack_40) {
                  XDLink__Detach(&iStack_40);
                }
              }
              piVar2 = piStack_4c;
              if ((piStack_4c != (int4 *)0x0) && ((char)a1[0x12e2] != '\0')) {
                *(xunknown1 *)((int4)piStack_4c + 0x490f) = 0;
              }
              *(xunknown1 *)((int4)a1 + 0x490f) = 0;
              iVar1 = Get_DlgGlobals();
              if (*(int4 *)(iVar1 + 0x24) != 0) {
                iVar4 = 0;
                iVar3 = -0x7b5b0000;
                iVar8 = 0x85d;
                iVar1 = Get_DlgGlobals();
                ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar1 + 0x24)),(int4)(iVar8),(int4)(iVar3),(int4)(iVar4));
              }
              PushEventToAllPetz(1,a1,a1,a1);
              if ((piVar2 != (int4 *)0x0) && ((char)a1[0x12e2] != '\0')) {
                PushEventToAllPetz(1,piVar2,piVar2,piVar2);
              }
            }
            else {
              piVar2 = piStack_4c;
            }
            if (a1[0x12da] == 0) {
              *(xunknown1 *)(a1 + 0xf83) = 1;
              *(xunknown1 *)(a1 + 0xca8) = 1;
              a1[0xca9] = -32000;
              a1[0xcae] = 0;
              a1[0xcaa] = *piVar7;
              a1[0xcac] = piStack_54[0xf1c];
              a1[0xcab] = piStack_54[0xf1b];
              a1[0xcad] = piStack_54[0xf1d];
              if ((piVar2 != (int4 *)0x0) && ((char)a1[0x12e2] != '\0')) {
                *(xunknown1 *)(piVar2 + 0xf83) = 1;
                *(xunknown1 *)(piVar2 + 0xca8) = 1;
                piVar2[0xca9] = -32000;
                piVar2[0xcae] = 0;
                piVar2[0xcaa] = *piVar7;
                piVar2[0xcac] = piStack_54[0xf1c];
                piVar2[0xcab] = piStack_54[0xf1b];
                piVar2[0xcad] = piStack_54[0xf1d];
              }
              Fudger__SetFudgerNow(a1 + 0x78,0x80);
              *(xunknown1 *)(a1 + 0xe1) = 0;
              Fudger__SetAimTarget(a1 + 0xd4,10);
              iVar1 = Get_ShlGlobals();
              if (*(int4 *)(iVar1 + 0x274) != 0) {
                Fudger__SetDefaultAimRate(a1 + 0x386,200,3,0x5a,0);
                *(xunknown1 *)(a1 + 0x393) = 0;
                Fudger__SetAimTarget(a1 + 0x386,-0x1e);
                Fudger__SetDefaultAimRate(a1 + 0x3b4,200,3,0x5a,0);
                *(xunknown1 *)(a1 + 0x3c1) = 0;
                Fudger__SetAimTarget(a1 + 0x3b4,-0x1e);
              }
              Sprite_Door__SetOpen(piStack_54,2,true);
            }
            else {
              piStack_38 = (int4 *)piStack_54[0xf1c];
              iVar1 = *a1;
              iVar8 = *piVar7;
              iVar3 = piStack_54[0xf1b];
              iVar4 = piStack_54[0xf1d];
              piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x328))))((int4)(a1),(int4)((int4)axStack_1c),(int4)((int4)a1));
              if ((((piVar7[2] <= iVar8) || (piVar7[3] <= iVar3)) || ((int4)piStack_38 <= *piVar7))
                 || (iVar4 <= piVar7[1])) {
                *(xunknown1 *)(a1 + 0x12db) = 1;
              }
            }
            a1[0x12da] = a1[0x12da] + 1;
          }
        }
      }
      else {
        iVar1 = Get_ShlGlobals();
        if (*(int4 *)(iVar1 + 0x550) == 0) {
          sub_481e80(a1 + 0xedf,0);
          a1[0xee3] = -1;
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x3a4))))((int4)(a1));
        }
      }
    }
  }
code_r0x00507ed8:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef xRam0066a820
#undef piRam0066a85c
#undef piStack_54
#undef uStack_50
#undef piStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef piStack_3c
#undef piStack_38
#undef uStack_34
#undef iStack_2c
#undef piStack_28
#undef xStack_24
#undef axStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4
