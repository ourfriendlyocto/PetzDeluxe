#include "petz.h"

/* 4a3050 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_Mist__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Mist__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf1e;
    this[0x4c] = A(0x5b383c);
    this[0xd0d] = A(0x5b3834);
    this[0xf20] = (int4)piVar1;
    this[0xf1f] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  *this = A(0x5b3548);
  this[0xd0c] = A(0x5b3514);
  this[0xd93] = A(0x5b3504);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b34f4);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a3160 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Mist__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Mist__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a31f0 */
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall sub_439310(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall Sprite_Mist__RunUpdate(int4 *this);
#define iStack_70 (*(int4 *)(_stk+0))
#define iStack_6c (*(int4 *)(_stk+4))
#define pvStack_68 (*(void **)(_stk+8))
#define iStack_64 (*(int4 *)(_stk+12))
#define xStack_60 (*(xunknown4 *)(_stk+16))
#define iStack_5c (*(int4 *)(_stk+20))
#define iStack_58 (*(int4 *)(_stk+24))
#define iStack_54 (*(int4 *)(_stk+28))
#define iStack_50 (*(int4 *)(_stk+32))
#define iStack_4c (*(int4 *)(_stk+36))
#define iStack_48 (*(int4 *)(_stk+40))
#define iStack_44 (*(int4 *)(_stk+44))
#define iStack_40 (*(int4 *)(_stk+48))
#define iStack_3c (*(int4 *)(_stk+52))
#define iStack_38 (*(int4 *)(_stk+56))
#define iStack_30 (*(int4 *)(_stk+64))
#define iStack_2c (*(int4 *)(_stk+68))
#define piStack_28 (*(int4 **)(_stk+72))
#define iStack_1c (*(int4 *)(_stk+84))
#define piStack_18 (*(int4 **)(_stk+88))
#define xStack_c (*(xunknown4 *)(_stk+100))
#define xStack_8 (*(xunknown4 *)(_stk+104))
#define uStack_4 (*(uint4 *)(_stk+108))
void __thiscall Sprite_Mist__RunUpdate(int4 *this)

{
  char _stk[112] __attribute__((aligned(4)));

  bool bVar1;
  uint4 uVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar9;























  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_68 = (void *)0x0;
  iStack_64 = 0;
  xStack_60 = 0;
  pvStack_68 = (void *)sub_463ff0(0);
  uStack_4 = 0;
  AlpoSprite__RunUpdate(this);
  if (*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
      *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) {
    iVar9 = -1;
    this[0x20f] = 0;
    piVar4 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x646f44));
    Oberon__MoveAlpoToHost((int4 *)A(0x66a810),this + -0xd0c,piVar4,iVar9);
  }
  if (*(int2 *)(this[0x1fd] + 0x112) == 2) {
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this + -0xd0c));
    iStack_4c = *piVar4;
    iVar9 = piVar4[2];
    iStack_48 = piVar4[1];
    iStack_40 = piVar4[3];
    iVar9 = iVar9 + -0x1e;
    iStack_44 = iVar9;
    XSmartObject__ctor(&iStack_3c);
    iStack_3c = A(0x5a79b8);
    iStack_30 = 0;
    (*(uint1*)((char*)&uStack_4+0)) = 1;
    (*(uint1*)((char*)&uStack_4+0)) = 1;
    sub_41b990(iRam0066a820,(int4)&pvStack_68,(int4)&iStack_3c,0);
    (*(uint1*)((char*)&uStack_4+0)) = 0;
    uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(&iStack_3c);
    iStack_70 = 0;
    if (0 < iStack_64) {
      do {
        iVar8 = iStack_70;
        piVar4 = *(int4 **)((int4)pvStack_68 + iStack_70 * 4);
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x10))))((int4)(piVar4));
        if ((char)iVar5 == '\0') {
          piVar4 = *(int4 **)((int4)pvStack_68 + iVar8 * 4);
          iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x1c))))((int4)(piVar4));
          if ((char)iVar5 == '\0') {
            piVar4 = *(int4 **)((int4)pvStack_68 + iVar8 * 4);
            iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x20))))((int4)(piVar4));
            if ((char)iVar5 != '\0') {
              piVar4 = *(int4 **)((int4)pvStack_68 + iVar8 * 4);
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
              if ((((iStack_4c < piVar6[2]) && (iStack_48 < piVar6[3])) && (*piVar6 < iVar9)) &&
                 (piVar6[1] < iStack_40)) {
                iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(0xe));
                if (iVar5 == 0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 400))))((int4)(piVar4),(int4)(0xe),(int4)(1));
                }
                iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(2));
                if ((iVar5 == 5) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(7)), iVar5 != 4))
                {
                  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x18c))))((int4)(this + -0xd0c),(int4)(7));
                  if (iVar5 == 0x17) {
                    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(7));
                    if (iVar5 == 6) {
                      iVar5 = *piVar4;
                      iStack_6c = 100;
                      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x18c))))((int4)(piVar4),(int4)(0x11));
                      iStack_70 = iVar5 + 0x14;
                      piVar6 = &iStack_70;
                      if (99 < iVar5 + 0x14) {
                        piVar6 = &iStack_6c;
                      }
                      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 400))))((int4)(piVar4),(int4)(0x11),(int4)(*piVar6));
                    }
                  }
                  else {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x2f0))))((int4)(piVar4),(int4)(3));
                  }
                }
                iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(2));
                if (iVar5 == 0x1f) {
                  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x18c))))((int4)(this + -0xd0c),(int4)(7));
                  if (iVar5 == 0x17) {
                    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(7));
                    if (iVar5 == 6) {
                      iVar5 = *piVar4;
                      iStack_70 = 100;
                      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x18c))))((int4)(piVar4),(int4)(0x11));
                      iStack_6c = iVar5 + 0x14;
                      piVar6 = &iStack_6c;
                      if (99 < iVar5 + 0x14) {
                        piVar6 = &iStack_70;
                      }
                      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 400))))((int4)(piVar4),(int4)(0x11),(int4)(*piVar6));
                    }
                  }
                  else {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x2f8))))((int4)(piVar4),(int4)(3));
                  }
                }
              }
            }
          }
          else {
            piVar4 = *(int4 **)((int4)pvStack_68 + iVar8 * 4);
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
            if (((iStack_4c < piVar6[2]) && (iStack_48 < piVar6[3])) &&
               ((*piVar6 < iVar9 &&
                ((piVar6[1] < iStack_40 &&
                 (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(piVar4[0xf40] + 8))))((int4)(piVar4 + 0xf40)), iVar5 != 1)))))) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x3a0))))((int4)(piVar4),(int4)(-1),(int4)(0x29a));
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(piVar4[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(piVar4[0xf53] + 0x2c)),(int4)(100));
              piVar6 = (int4 *)this[0x20e];
              if ((piVar6 != (int4 *)0x0) &&
                 (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(7)), iVar5 == 0x1a)) {
                *(xunknown1 *)(piVar4 + 0xf69) = 1;
              }
            }
          }
        }
        else {
          bVar1 = true;
          piVar4 = *(int4 **)((int4)pvStack_68 + iVar8 * 4);
          iVar9 = Get_g_Case(&iStack_2c);
          piVar6 = *(int4 **)(iVar9 + 0xc);
          iVar9 = *piVar4;
          (*(uint1*)((char*)&uStack_4+0)) = 2;
          (*(uint1*)((char*)&uStack_4+0)) = 2;
          bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar9 + 0x1b8))))((int4)(piVar4),(int4)(piVar6),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
          (*(uint1*)((char*)&uStack_4+0)) = 0;
          uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
          iStack_2c = A(0x5a76ac);
          if (piStack_28 != &iStack_2c) {
            XDLink__Detach(&iStack_2c);
          }
          if (bVar3) {
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
            iStack_3c = *piVar6;
            iStack_38 = piVar6[1];
            iVar9 = *piVar4;
            iVar8 = piVar6[2];
            iStack_30 = piVar6[3];
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar9 + 0x28))))((int4)(piVar4));
            iStack_5c = *piVar6;
            iStack_58 = piVar6[1];
            iStack_54 = piVar6[2];
            iStack_50 = piVar6[3];
            iVar9 = Get_g_Case(&iStack_1c);
            piVar6 = *(int4 **)(iVar9 + 0xc);
            (*(uint1*)((char*)&uStack_4+0)) = 3;
            uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),3);
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
            if ((((iStack_5c < piVar6[2]) && (iStack_58 < piVar6[3])) &&
                (iVar9 = *piVar6, iVar9 < iStack_54)) && (piVar6[1] < iStack_50)) {
              if (iStack_5c < iVar9) {
                iStack_5c = iVar9;
              }
              iVar9 = piVar6[1];
              if (piVar6[1] <= iStack_58) {
                iVar9 = iStack_58;
              }
              iStack_58 = iVar9;
              iVar5 = piVar6[2];
              if (iStack_54 <= piVar6[2]) {
                iVar5 = iStack_54;
              }
              iStack_54 = iVar5;
              iVar7 = piVar6[3];
              if (iStack_50 <= piVar6[3]) {
                iVar7 = iStack_50;
              }
              iStack_50 = iVar7;
            }
            else {
              sub_439310(&iStack_5c);
            }
            uVar2 = uStack_4;
            (*(uint1*)((char*)&uStack_4+0)) = 0;
            uStack_4 = uVar2 & 0xffffff00;
            iStack_1c = A(0x5a76ac);
            if (piStack_18 != &iStack_1c) {
              XDLink__Detach(&iStack_1c);
            }
            if ((((iVar8 - iStack_54) - iStack_3c) + iStack_5c < 0x32) &&
               (((iStack_58 - iStack_38) - iStack_50) + iStack_30 < 0x32)) {
              bVar1 = false;
              iVar8 = iStack_70;
            }
            else {
              iVar8 = iStack_70;
            }
          }
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
          if (((piVar6[2] <= iStack_4c) || (piVar6[3] <= iStack_48)) ||
             ((iStack_44 <= *piVar6 || ((iStack_40 <= piVar6[1] || (!bVar1)))))) {
            piVar6 = (int4 *)this[0x20f];
            if (piVar6 == (int4 *)0x0) {
              piVar6 = (int4 *)Get_g_CursorSprite();
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x790))))((int4)(piVar4),(int4)(0xd),(int4)((int4 *)this[0x20e]),(int4)(piVar6));
            iVar9 = iStack_44;
          }
          else {
            piVar6 = (int4 *)this[0x20f];
            if (piVar6 == (int4 *)0x0) {
              piVar6 = (int4 *)Get_g_CursorSprite();
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x790))))((int4)(piVar4),(int4)(0xe),(int4)((int4 *)this[0x20e]),(int4)(piVar6));
            iVar9 = iStack_44;
          }
        }
        iStack_70 = iVar8 + 1;
      } while (iStack_70 < iStack_64);
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  uStack_4 = 0xffffffff;
  if (pvStack_68 != (void *)0x0) {
    PetzDelete(pvStack_68);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef iStack_70
#undef iStack_6c
#undef pvStack_68
#undef iStack_64
#undef xStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef iStack_1c
#undef piStack_18
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4a3800 */
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Sprite_Mist__Spray(int4 *this, int4 a1_0, int4 a1_1, int4 *a2);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall Sprite_Mist__Spray(int4 *this, volatile int4 a1_0, volatile int4 a1_1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;

  
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x64510c));
  iVar1 = *this;
  piVar2 = (int4 *)Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,(char *)A(0x64510c))
  ;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2c))))((int4)(this),(int4)(piVar2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(&a1_0),(int4)(a1_0 + this[0xf1c]),(int4)(a1_1 + this[0xf1d]));
  this[0xf1b] = (int4)a2;
  return;
}
#undef aiStack_10
