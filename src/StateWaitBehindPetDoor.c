#include "petz.h"

/* 506000 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateWaitBehindPetDoor__ctor_506000(int4 *this);
int4 __thiscall StateWaitBehindPetDoor__ctor_506000(int4 *this)

{
  State__ctor_524a40(this,0xf,0x44454620);
  *this = A(0x5be138);
  return (int4)this;
}

/* 506020 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWaitBehindPetDoor__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateWaitBehindPetDoor__Clone(int4 *this)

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
    *this_00 = A(0x5be138);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 506080 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWaitBehindPetDoor__ctor(int4 *this, int4 *a1);
int4 __thiscall StateWaitBehindPetDoor__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be138);
  return (int4)this;
}

/* 5060a0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_4f3800(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl Get_g_BannerSprite(void);
extern int4 __thiscall DoorMatch__ctor(int4 *this, int4 a1);
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall Sprite_Door__SetOpen(int4 *this, int4 a1, bool a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define xRam0066a820 (*(int4 *)A(0x66a820))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall StateWaitBehindPetDoor__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define uStack_54 (*(uint4 *)(_stk+0))
#define piStack_50 (*(int4 **)(_stk+4))
#define pvStack_4c (*(void **)(_stk+8))
#define ppvStack_48 (*(void ***)(_stk+12))
#define ppvStack_44 (*(void ***)(_stk+16))
#define piStack_40 (*(int4 **)(_stk+20))
#define iStack_3c (*(int4 *)(_stk+24))
#define iStack_38 (*(int4 *)(_stk+28))
#define iStack_30 (*(int4 *)(_stk+36))
#define piStack_2c (*(int4 **)(_stk+40))
#define piStack_28 (*(int4 **)(_stk+44))
#define iStack_24 (*(int4 *)(_stk+48))
#define pvStack_20 (*(void **)(_stk+52))
#define ppvStack_1c (*(void ***)(_stk+56))
#define ppvStack_18 (*(void ***)(_stk+60))
#define piStack_14 (*(int4 **)(_stk+64))
#define xStack_c (*(xunknown4 *)(_stk+72))
#define xStack_8 (*(xunknown4 *)(_stk+76))
#define iStack_4 (*(int4 *)(_stk+80))
void __thiscall StateWaitBehindPetDoor__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[84] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  xunknown1 xVar3;
  bool bVar4;
  bool bVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  int4 *piVar9;
  int4 *piVar10;
  int4 iVar11;
  int4 *piVar12;
  void **this_00;
  xunknown4 *pxVar13;
  xunknown4 *pxVar14;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar15;



















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  uStack_54 = 0;
  sub_4cf360(&iStack_3c,0);
  iStack_4 = 0;
  iVar6 = Get_g_Case((int4 *)&pvStack_20);
  iVar6 = *(int4 *)(iVar6 + 0xc);
  pvStack_20 = (void *)A(0x5b1524);
  XDLink__dtor((int4 *)&pvStack_20);
  if (iVar6 == 0) {
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_3c,iStack_38);
    goto code_r0x00506b1a;
  }
  iVar6 = Get_g_Case((int4 *)&pvStack_20);
  if ((*(int4 *)(*(int4 *)(iVar6 + 0xc) + 0x3c60) == 2) &&
     (iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar6 != 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  XDLink__dtor((int4 *)&pvStack_20);
  if (!bVar4) {
    iVar6 = DoorMatch__ctor((int4 *)&pvStack_20,0);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iVar7 = sub_4f3800((int4)&iStack_3c,iVar6,2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor((int4 *)&pvStack_20);
    iVar6 = iStack_38;
    if (0 < iVar7) {
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iStack_4 = 0xffffffff;
      piVar12 = *(int4 **)(iStack_3c + (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % (int8)iVar6) * 4)
      ;
      piStack_50 = piVar12;
      sub_48ad00((int4)&iStack_3c,iStack_38);
      if (piVar12 == (int4 *)0x0) goto code_r0x00506b1a;
      if (a2) {
        *(xunknown1 *)(a1 + 0x12db) = 0;
        sub_439320(piVar12 + 0xf1a,(int4)&pvStack_4c);
        a1[0x12dc] = (int4)pvStack_4c;
        a1[0x12dd] = (int4)ppvStack_48;
        iVar6 = Get_ShlGlobals();
        if (*(int4 *)(iVar6 + 0x30) == 0) {
          *(xunknown1 *)((int4)a1 + 0x4b89) = 1;
        }
        else {
          iVar6 = Get_ShlGlobals();
          if (*(int4 *)(iVar6 + 0x274) == 0) {
            *(xunknown1 *)((int4)a1 + 0x4b89) = 0;
          }
          else {
            if ((*(char *)((int4)a1 + 0x490e) == '\0') ||
               (*(char *)((int4)piVar12 + 0x3c66) != '\0')) {
              xVar3 = 0;
            }
            else {
              xVar3 = 1;
            }
            *(xunknown1 *)((int4)a1 + 0x4b89) = xVar3;
          }
        }
        iVar6 = Get_ShlGlobals();
        if (*(int4 **)(iVar6 + 0x2c8) == a1) {
code_r0x005062db:
          iVar6 = Get_ShlGlobals();
          *(xunknown4 *)(iVar6 + 0x2c8) = 0;
        }
        else if ((int2)a1[0x1240] != -1) {
          iVar6 = 0;
          if (0 < iRam0066a860) {
            piVar12 = piRam0066a85c;
            do {
              if (*(int2 *)(*piVar12 + 0x3694) == (int2)a1[0x1240]) {
                iVar6 = piRam0066a85c[iVar6];
                goto code_r0x005062ce;
              }
              iVar6 = iVar6 + 1;
              piVar12 = piVar12 + 1;
            } while (iVar6 < iRam0066a860);
          }
          iVar6 = 0;
code_r0x005062ce:
          iVar7 = Get_ShlGlobals();
          if (*(int4 *)(iVar7 + 0x2c8) == iVar6) goto code_r0x005062db;
        }
        iVar6 = Get_ShlGlobals();
        if (*(int4 *)(iVar6 + 0x30) == 0) {
          ppvStack_18 = &pvStack_20;
          ppvStack_1c = &pvStack_20;
          piStack_14 = (int4 *)0x0;
          pvStack_20 = (void *)A(0x5b63b4);
          iVar6 = *a1;
          iStack_4 = 2;
          bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x424))))((int4)(a1),(int4)((int4 *)&pvStack_20),(int4)(-1))&0xff)!=0);
          piVar12 = a1 + 0x12c8;
          uVar8 = -(uint4)bVar4 & (uint4)piStack_14;
          if (uVar8 != a1[0x12cb]) {
            if ((int4 *)a1[0x12c9] != piVar12) {
              XDLink__Detach(piVar12);
            }
            a1[0x12cb] = uVar8;
            if (uVar8 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar12 + 4))))((int4)(piVar12),(int4)(*(int4 *)(*(int4 *)(uVar8 + 0x130) + 4) + 0x130 + uVar8));
            }
          }
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(0x261));
          piVar12 = (int4 *)a1[0x12cb];
          if (piVar12 != (int4 *)0x0) {
            iVar6 = *piVar12;
            piVar10 = a1;
            piVar9 = (int4 *)Get_EmptySprite();
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar12),(int4)(0x2e),(int4)(piVar9),(int4)(piVar10));
          }
          iStack_4 = 0xffffffff;
          pvStack_20 = (void *)A(0x5a76ac);
          if (ppvStack_1c != &pvStack_20) {
            this_00 = &pvStack_20;
code_r0x005064b2:
            iStack_4 = 0xffffffff;
            XDLink__Detach((int4 *)this_00);
          }
        }
        else {
          iVar6 = a1[0x12d9];
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x72c))))((int4)(a1),(int4)(a1),(int4)(7));
          bVar4 = *(int4 *)(iVar6 + 0x1c) <= iVar7;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(0x88 - (uint4)bVar4));
          ppvStack_44 = &pvStack_4c;
          ppvStack_48 = &pvStack_4c;
          piStack_40 = (int4 *)0x0;
          pvStack_4c = (void *)A(0x5b63b4);
          iVar6 = *a1;
          iStack_4 = 3;
          bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x424))))((int4)(a1),(int4)((int4 *)&pvStack_4c),(int4)(-1))&0xff)!=0);
          piVar12 = piStack_40;
          if (bVar5) {
            iVar6 = *piStack_40;
            piVar10 = a1;
            piVar9 = (int4 *)Get_EmptySprite();
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar12),(int4)(0x2e),(int4)(piVar9),(int4)(piVar10));
          }
          if (bVar4) {
            iVar6 = PickFrom2(0x10,0x11);
            iVar7 = Get_g_BannerSprite();
            pxVar13 = (xunknown4 *)(*(int4 *)(iVar7 + 0x3650) + iVar6 * 0x240);
            pxVar14 = (xunknown4 *)A(0x647d28);
            for (iVar11 = 0x90; iVar11 != 0; iVar11 = iVar11 + -1) {
              *pxVar14 = *pxVar13;
              pxVar13 = pxVar13 + 1;
              pxVar14 = pxVar14 + 1;
            }
          }
          iStack_4 = 0xffffffff;
          pvStack_4c = (void *)A(0x5a76ac);
          if (ppvStack_48 != &pvStack_4c) {
            this_00 = &pvStack_4c;
            goto code_r0x005064b2;
          }
        }
        *(xunknown1 *)((int4)a1 + 0x4b8a) = 0;
        piVar12 = piStack_50;
      }
      if (a3) {
        a1[2] = 100;
        goto code_r0x00506b1a;
      }
      a1[2] = 0x56;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x4a0))))((int4)(a1),(int4)((int4)&uStack_54));
      if ((char)iVar6 != '\0') goto code_r0x00506b1a;
      bVar4 = ScriptSprite__IsCued(a1,5);
      if ((bVar4) && (a1[0x12cb] != 0)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0xdc))))((int4)(a1),(int4)(1),(int4)(a1[0x12cb]),(int4)(1),(int4)(0x9c4),(int4)(0));
      }
      cVar1 = *(char *)((int4)piVar12 + 0x3c66);
      bVar15 = piVar12[0xf18] == 0;
      piStack_28 = &iStack_30;
      piStack_2c = &iStack_30;
      bVar4 = false;
      iStack_24 = 0;
      iStack_30 = A(0x5b63b4);
      iVar6 = *a1;
      iStack_4 = 4;
      bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x424))))((int4)(a1),(int4)(&iStack_30),(int4)(-1))&0xff)!=0);
      if ((bVar5) && (*(char *)(iStack_24 + 0x3e0c) != '\0')) {
        bVar4 = true;
      }
      if ((char)a1[0x12db] != '\0') goto code_r0x00506736;
      if (*(char *)((int4)a1 + 0x4b89) == '\0') {
        if (cVar1 == '\0') goto code_r0x005065be;
        if (bVar15) goto code_r0x005065ba;
code_r0x005065d1:
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x84))))((int4)(a1),(int4)(1),(int4)(5));
        PetSprite__NewState(a1,0x10);
        iStack_30 = A(0x5a76ac);
        bVar4 = piStack_2c == &iStack_30;
      }
      else {
code_r0x005065ba:
        if (bVar4) {
code_r0x005065be:
          if (bVar15) {
            Sprite_Door__SetOpen(piVar12,1,true);
          }
          goto code_r0x005065d1;
        }
        if ((*(char *)((int4)a1 + 0x4b89) == '\0') || (bVar15)) {
code_r0x00506736:
          bVar4 = ScriptSprite__IsCued(a1,7);
          if ((bVar4) &&
             (iVar6 = Get_ShlGlobals(), pcVar2 = pcRam005a73a8, *(int4 *)(iVar6 + 0x274) != 0)
             ) {
            iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x4b) {
              iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              uVar8 = iVar6 >> 2 & 0x80000003;
              if ((int4)uVar8 < 0) {
                uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
              }
              uVar8 = uVar8 + 0x10;
            }
            else {
              iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              uVar8 = iVar6 >> 2 & 0x80000007;
              if ((int4)uVar8 < 0) {
                uVar8 = (uVar8 - 1 | 0xfffffff8) + 1;
              }
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar12 + 0x2a4))))((int4)(piVar12),(int4)((int4 *)&pvStack_20),(int4)(uVar8),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
          }
          bVar4 = ScriptSprite__IsCued(a1,5);
          if (bVar4) {
            iVar6 = a1[0x12cb];
            iVar7 = Get_g_CursorSprite();
            if (iVar6 == iVar7) {
              ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x3b0))))((int4)(a1));
            }
            else {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0xdc))))((int4)(a1),(int4)(1),(int4)(iVar6),(int4)(0),(int4)(0x9c4),(int4)(0));
            }
          }
          bVar4 = ScriptSprite__IsCued(a1,4);
          if ((bVar4) && (a1[0xcc3] != a1[0x12c7])) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0xdc))))((int4)(a1),(int4)(1),(int4)(a1[0x12c7]),(int4)(0),(int4)(0x9c4),(int4)(0));
          }
          if (((char)a1[0x12db] == '\0') ||
             ((((piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x328))))((int4)(a1),(int4)((int4)&pvStack_20),(int4)((int4)a1)),
                *piVar10 < piVar12[0xf1c] && (piVar10[1] < piVar12[0xf1d])) &&
               (piVar12[0xf1a] < piVar10[2])) && (piVar12[0xf1b] < piVar10[3])))) {
            pcVar2 = pcRam005a73a8;
            if ((uStack_54 & 1) != 0) {
              if ((char)a1[0x12db] == '\0') {
                iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                if (((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x3c) ||
                   (*(char *)((int4)a1 + 0x4b8a) != '\0')) {
                  *(xunknown1 *)(a1 + 0x12db) = 1;
                  iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                  if (((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x19) ||
                     ((*(char *)((int4)a1 + 0x4b8a) != '\0' ||
                      (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x30) == 0)))) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(0x8b));
                    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x90))))((int4)((int4)a1),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(0x20),(int4)(0x40000063));
                    iVar6 = *a1;
                    iVar7 = 0x8c;
                  }
                  else {
                    iVar6 = *a1;
                    iVar7 = 0x8a;
                  }
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x8b8))))((int4)(a1),(int4)(iVar7));
                }
                else {
                  iVar6 = Get_ShlGlobals();
                  if (*(int4 *)(iVar6 + 0x30) == 0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(0x261));
                    piVar12 = (int4 *)a1[0x12cb];
                    if (piVar12 != (int4 *)0x0) {
                      iVar6 = *piVar12;
                      piVar10 = a1;
                      piVar9 = (int4 *)Get_EmptySprite();
                      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar12),(int4)(0x2e),(int4)(piVar9),(int4)(piVar10));
                      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0xdc))))((int4)(a1),(int4)(1),(int4)(a1[0x12cb]),(int4)(1),(int4)(0x9c4),(int4)(0));
                    }
                  }
                  else {
                    iVar6 = *a1;
                    iVar7 = a1[0x12d9];
                    iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x72c))))((int4)(a1),(int4)(a1),(int4)(7));
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x8b8))))((int4)(a1),(int4)((iVar11 < *(int4 *)(iVar7 + 0x1c)) + 0x87));
                    ppvStack_18 = &pvStack_20;
                    ppvStack_1c = &pvStack_20;
                    piStack_14 = (int4 *)0x0;
                    pvStack_20 = (void *)A(0x5b63b4);
                    iVar6 = *a1;
                    (*(uint1*)((char*)&iStack_4+0)) = 6;
                    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),6);
                    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x424))))((int4)(a1),(int4)((int4 *)&pvStack_20),(int4)(-1))&0xff)!=0);
                    piVar12 = piStack_14;
                    if (bVar4) {
                      iVar6 = *piStack_14;
                      piVar10 = a1;
                      piVar9 = (int4 *)Get_EmptySprite();
                      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar12),(int4)(0x2e),(int4)(piVar9),(int4)(piVar10));
                    }
                    (*(uint1*)((char*)&iStack_4+0)) = 4;
                    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
                    if (ppvStack_1c != &pvStack_20) {
                      ppvStack_1c[2] = ppvStack_18;
                      ppvStack_18[1] = ppvStack_1c;
                    }
                  }
                }
              }
              else {
                ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x90))))((int4)((int4)a1),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(0x20),(int4)(0x40000063));
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x8b8))))((int4)(a1),(int4)(0x8c));
              }
              iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x4a0))))((int4)(a1),(int4)((int4)&uStack_54));
              if ((char)iVar6 != '\0') {
                if (piStack_2c != &iStack_30) {
                  piStack_2c[2] = (int4)piStack_28;
                  piStack_28[1] = (int4)piStack_2c;
                }
                goto code_r0x00506b1a;
              }
            }
            if (piStack_2c == &iStack_30) goto code_r0x00506b1a;
          }
          else {
            if (a1[0xee2] != 0) {
              if ((int4 *)a1[0xee0] != a1 + 0xedf) {
                XDLink__Detach(a1 + 0xedf);
              }
              a1[0xee2] = 0;
            }
            a1[0xee3] = -1;
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x3a4))))((int4)(a1));
            if (piStack_2c == &iStack_30) goto code_r0x00506b1a;
          }
          piStack_2c[2] = (int4)piStack_28;
          piStack_28[1] = (int4)piStack_2c;
          goto code_r0x00506b1a;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x84))))((int4)(a1),(int4)(0),(int4)(5));
        pvStack_4c = (void *)0x0;
        ppvStack_48 = (void **)0x0;
        ppvStack_44 = (void **)0x0;
        pvStack_4c = (void *)sub_463ff0(0);
        iVar6 = *a1;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),5);
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x410))))((int4)(a1),(int4)(3),(int4)(100),(int4)(0));
        iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if (((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar6) ||
           ((iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x30) == 0 &&
            (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x420))))((int4)(a1),(int4)((int4 *)&pvStack_4c),(int4)(-1))&0xff)!=0), bVar4)))) {
          *(xunknown1 *)((int4)a1 + 0x4b8a) = 1;
          (*(uint1*)((char*)&iStack_4+0)) = 4;
          iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
          sub_4eaa20((int4)pvStack_4c,(int4)ppvStack_48);
          if (pvStack_4c != (void *)0x0) {
            PetzDelete(pvStack_4c);
          }
          goto code_r0x00506736;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x84))))((int4)(a1),(int4)(1),(int4)(5));
        PetSprite__NewState(a1,0x10);
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
        sub_4eaa20((int4)pvStack_4c,(int4)ppvStack_48);
        if (pvStack_4c != (void *)0x0) {
          PetzDelete(pvStack_4c);
          pvStack_4c = (void *)0x0;
        }
        iStack_30 = A(0x5a76ac);
        bVar4 = piStack_2c == &iStack_30;
      }
      iStack_30 = A(0x5a76ac);
      if (!bVar4) {
        XDLink__Detach(&iStack_30);
      }
      goto code_r0x00506b1a;
    }
  }
  iStack_4 = 0xffffffff;
  sub_48ad00((int4)&iStack_3c,iStack_38);
code_r0x00506b1a:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef xRam0066a820
#undef pcRam005a73a8
#undef piRam0066a85c
#undef uStack_54
#undef piStack_50
#undef pvStack_4c
#undef ppvStack_48
#undef ppvStack_44
#undef piStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_30
#undef piStack_2c
#undef piStack_28
#undef iStack_24
#undef pvStack_20
#undef ppvStack_1c
#undef ppvStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4
