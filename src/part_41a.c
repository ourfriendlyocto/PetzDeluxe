#include "petz.h"

/* 41a0a0 */
#define iRam006626a8 (*(int4 *)A(0x6626a8))
int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
#define iStack_64 (*(int4 *)(_stk+0))
#define iStack_60 (*(int4 *)(_stk+4))
#define iStack_5c (*(int4 *)(_stk+8))
#define iStack_50 (*(int4 *)(_stk+20))
#define iStack_4c (*(int4 *)(_stk+24))
#define iStack_48 (*(int4 *)(_stk+28))
#define iStack_44 (*(int4 *)(_stk+32))
#define iStack_40 (*(int4 *)(_stk+36))
#define iStack_3c (*(int4 *)(_stk+40))
#define iStack_38 (*(int4 *)(_stk+44))
#define iStack_34 (*(int4 *)(_stk+48))
#define iStack_28 (*(int4 *)(_stk+60))
#define axStack_18 (*(xunknown1 (*) [4])(_stk+76))
#define iStack_14 (*(int2 *)(_stk+80))
#define iStack_10 (*(int2 *)(_stk+84))
int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  char _stk[100] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;















  
  iStack_64 = 0;
  iVar1 = 0;
  if (a1 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(a1),(int4)(0x18),(int4)((int4)axStack_18));
    iStack_50 = (int4)iStack_14;
    iStack_4c = (int4)iStack_10;
    piVar6 = &iStack_48;
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a2),(int4)(a4));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar1),(int4)((int4)piVar6));
    iStack_5c = 0;
    iStack_60 = 0;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(a2),(int4)((int4)&iStack_60));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_48),(int4)(-iStack_60),(int4)(-iStack_5c));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7450)))((int4)((int4)&iStack_48),(int4)(-2),(int4)(-2));
    if (a5 != 0) {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)(a3),(int4)((int4)&iStack_48),(int4)(iVar1));
    }
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_28 = iStack_48;
    if (a6 == 0) {
      if (iStack_50 < iStack_40 - iStack_48) {
        iVar1 = ((iStack_40 - iStack_48) - iStack_50) / 2;
        iStack_28 = iVar1 + iStack_48;
        iVar1 = iStack_40 + iVar1;
      }
      else {
        iVar1 = iStack_40;
      }
      if (iVar1 - iStack_28 < iStack_50) {
        iStack_38 = ((iStack_28 - iVar1) + iStack_50) / 2;
      }
      if (iStack_4c < iStack_3c - iStack_44) {
        iVar3 = ((iStack_3c - iStack_44) - iStack_4c) / 2;
        iStack_44 = iStack_44 + iVar3;
        iStack_3c = iStack_3c + iVar3;
      }
      iVar3 = iStack_44;
      iVar2 = iStack_3c;
      if (iStack_3c - iStack_44 < iStack_4c) {
        iStack_34 = ((iStack_44 - iStack_3c) + iStack_4c) / 2;
      }
    }
    else {
      iVar1 = iStack_40;
      iVar3 = iStack_44;
      iVar2 = iStack_3c;
      if (a6 == 2) {
        if (((iStack_40 - iStack_48) * 1000) / iStack_50 <
            ((iStack_3c - iStack_44) * 1000) / iStack_4c) {
          iVar2 = ((((iStack_40 - iStack_48) * iStack_4c) / iStack_50 - iStack_3c) + 1 + iStack_44)
                  / 2;
          iVar3 = iStack_44 - iVar2;
          iVar2 = iStack_3c + iVar2;
        }
        else {
          iVar1 = (((iStack_50 * (iStack_3c - iStack_44)) / iStack_4c - iStack_40) + 1 + iStack_48)
                  / 2;
          iStack_28 = iStack_48 - iVar1;
          iVar1 = iStack_40 + iVar1;
        }
      }
    }
    if (iRam006626a8 != 0) {
      iStack_64 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(a3),(int4)(iRam006626a8),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(a3));
    }
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(a3));
    iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(a1));
    if (a6 == 0) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)(a3),(int4)(iStack_28),(int4)(iVar3),(int4)(iVar1 - iStack_28),(int4)(iVar2 - iVar3),(int4)(iVar4),(int4)(iStack_38),(int4)(iStack_34),(int4)(0xcc0020));
    }
    else {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7074)))((int4)(a3),(int4)(iStack_28),(int4)(iVar3),(int4)(iVar1 - iStack_28),(int4)(iVar2 - iVar3),(int4)(iVar4),(int4)(0),(int4)(0),(int4)(iStack_50 - iStack_38),(int4)(iStack_4c - iStack_34),(int4)(0xcc0020));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(iVar5));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar4));
    iVar1 = 0;
    if (iStack_64 != 0) {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(a3),(int4)(iStack_64),(int4)(0));
    }
  }
  return iVar1;
}
#undef iRam006626a8
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_28
#undef axStack_18
#undef iStack_14
#undef iStack_10

/* 41a390 */
extern int4 __cdecl DibInfo(void *a1, int4 *a2);
extern int4 __cdecl BitmapFromDib(void *a1, int4 *a2);
#define iRam006626a8 (*(int4 **)A(0x6626a8))
void __cdecl PaintDIBToDlgItemHANDLE(void *a1, int4 *a2, int4 *a3, int4 a4, int4 a5, int4 a6);
#define iStack_7c (*(int4 *)(_stk+0))
#define iStack_70 (*(int4 *)(_stk+12))
#define iStack_6c (*(int4 *)(_stk+16))
#define iStack_60 (*(int4 *)(_stk+28))
#define iStack_5c (*(int4 *)(_stk+32))
#define iStack_58 (*(int4 *)(_stk+36))
#define iStack_54 (*(int4 *)(_stk+40))
#define iStack_50 (*(int4 *)(_stk+44))
#define iStack_4c (*(int4 *)(_stk+48))
#define iStack_48 (*(int4 *)(_stk+52))
#define iStack_44 (*(int4 *)(_stk+56))
#define iStack_38 (*(int4 *)(_stk+68))
#define iStack_28 (*(int4 *)(_stk+84))
#define iStack_24 (*(int2 *)(_stk+88))
#define iStack_20 (*(int2 *)(_stk+92))
void __cdecl PaintDIBToDlgItemHANDLE(void *a1, int4 *a2, int4 *a3, int4 a4, int4 a5, int4 a6)

{
  char _stk[124] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;















  
  iStack_7c = 0;
  if (a1 != (void *)0x0) {
    DibInfo(a1,&iStack_28);
    iStack_60 = (int4)iStack_24;
    iStack_5c = (int4)iStack_20;
    piVar7 = &iStack_58;
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)((int4)a2),(int4)(a4));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar1),(int4)((int4)piVar7));
    iStack_6c = 0;
    iStack_70 = 0;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)((int4)a2),(int4)((int4)&iStack_70));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_58),(int4)(-iStack_70),(int4)(-iStack_6c));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7450)))((int4)((int4)&iStack_58),(int4)(-2),(int4)(-2));
    if (a5 != 0) {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(0));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7534)))((int4)((int4)a3),(int4)((int4)&iStack_58),(int4)(iVar1));
    }
    iStack_48 = 0;
    iStack_44 = 0;
    iStack_38 = iStack_58;
    if (a6 == 0) {
      if (iStack_60 < iStack_50 - iStack_58) {
        iVar1 = ((iStack_50 - iStack_58) - iStack_60) / 2;
        iStack_38 = iVar1 + iStack_58;
        iVar1 = iStack_50 + iVar1;
      }
      else {
        iVar1 = iStack_50;
      }
      if (iVar1 - iStack_38 < iStack_60) {
        iStack_48 = ((iStack_38 - iVar1) + iStack_60) / 2;
      }
      if (iStack_5c < iStack_4c - iStack_54) {
        iVar2 = ((iStack_4c - iStack_54) - iStack_5c) / 2;
        iStack_54 = iStack_54 + iVar2;
        iStack_4c = iStack_4c + iVar2;
      }
      iVar2 = iStack_54;
      iVar6 = iStack_4c;
      if (iStack_4c - iStack_54 < iStack_5c) {
        iStack_44 = ((iStack_54 - iStack_4c) + iStack_5c) / 2;
      }
    }
    else {
      iVar2 = iStack_54;
      iVar6 = iStack_4c;
      iVar1 = iStack_50;
      if (a6 == 2) {
        if (((iStack_50 - iStack_58) * 1000) / iStack_60 <
            ((iStack_4c - iStack_54) * 1000) / iStack_5c) {
          iVar1 = ((((iStack_50 - iStack_58) * iStack_5c) / iStack_60 - iStack_4c) + 1 + iStack_54)
                  / 2;
          iVar2 = iStack_54 - iVar1;
          iVar6 = iStack_4c + iVar1;
          iVar1 = iStack_50;
        }
        else {
          iVar1 = (((iStack_60 * (iStack_4c - iStack_54)) / iStack_5c - iStack_50) + 1 + iStack_58)
                  / 2;
          iStack_38 = iStack_58 - iVar1;
          iVar1 = iStack_50 + iVar1;
        }
      }
    }
    if (iRam006626a8 != (int4 *)0x0) {
      iStack_7c = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)((int4)a3),(int4)((int4)iRam006626a8),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)((int4)a3));
    }
    iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)((int4)a3));
    iVar4 = BitmapFromDib(a1,iRam006626a8);
    iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar3),(int4)(iVar4));
    if (a6 == 0) {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a70b0)))((int4)((int4)a3),(int4)(iStack_38),(int4)(iVar2),(int4)(iVar1 - iStack_38),(int4)(iVar6 - iVar2),(int4)(iVar3),(int4)(iStack_48),(int4)(iStack_44),(int4)(0xcc0020));
    }
    else {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7074)))((int4)((int4)a3),(int4)(iStack_38),(int4)(iVar2),(int4)(iVar1 - iStack_38),(int4)(iVar6 - iVar2),(int4)(iVar3),(int4)(0),(int4)(0),(int4)(iStack_60 - iStack_48),(int4)(iStack_5c - iStack_44),(int4)(0xcc0020));
    }
    if (iVar1 == 0) {
      ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar3),(int4)(iVar5));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar4));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar3));
    if (iStack_7c != 0) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)((int4)a3),(int4)(iStack_7c),(int4)(0));
    }
  }
  return;
}
#undef iRam006626a8
#undef iStack_7c
#undef iStack_70
#undef iStack_6c
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_38
#undef iStack_28
#undef iStack_24
#undef iStack_20

/* 41a6b0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern int4 __thiscall PetzIcons__GetIcon(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define pcRam005a74a8 (*(code **)A(0x5a74a8))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __cdecl PreparePopupMenu(int4 *a1, uint4 a2, bool a3);
#define iStack_174 (*(int4 *)(_stk+0))
#define iStack_170 (*(int4 *)(_stk+4))
#define iStack_16c (*(int4 *)(_stk+8))
#define iStack_168 (*(int4 *)(_stk+12))
#define iStack_164 (*(int4 *)(_stk+16))
#define iStack_160 (*(int4 *)(_stk+20))
#define iStack_15c (*(int4 *)(_stk+24))
#define piStack_158 (*(int4 **)(_stk+28))
#define xStack_150 (*(xunknown4 *)(_stk+36))
#define piStack_14c (*(int4 **)(_stk+40))
#define xStack_148 (*(xunknown4 *)(_stk+44))
#define xStack_144 (*(xunknown4 *)(_stk+48))
#define acStack_140 (*(char (*) [52])(_stk+52))
#define axStack_10c (*(xunknown1 (*) [256])(_stk+104))
#define xStack_c (*(xunknown4 *)(_stk+360))
#define xStack_8 (*(xunknown4 *)(_stk+364))
#define iStack_4 (*(int4 *)(_stk+368))
void __cdecl PreparePopupMenu(int4 *a1, uint4 a2, bool a3)

{
  char _stk[372] __attribute__((aligned(4)));

  uint1 uVar1;
  code *pcVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *this;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *piVar7;
  int4 iVar8;
  uint4 uVar9;
  int4 iVar10;
  uint4 uVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;

















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  uVar1 = 1;
  uVar9 = 0;
  piStack_14c = (int4 *)0x0;
  xStack_148 = 0;
  xStack_144 = 8;
  piStack_14c = (int4 *)sub_463ff0(0x20);
  iStack_4 = 0;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7464)))((int4)((int4)a1));
  iStack_164 = iVar4;
  XSmartObject__ctor(&iStack_15c);
  iStack_15c = A(0x5a76e0);
  xStack_150 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iStack_160 = Match__ScreenList_4c9720(&iStack_15c,(int4 *)A(0x66a85c),(int4 *)&piStack_14c,false);
  iStack_15c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piStack_158 != &iStack_15c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_158)))((int4)(piStack_158));
    } while (piStack_158 != &iStack_15c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XDLink__dtor(&iStack_15c);
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0xf));
  iVar10 = iVar5 + 1;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75ec)))((int4)(0x48));
  if (iVar6 == 0xd) {
    iVar10 = iVar5 + -2;
  }
  iVar5 = Get_ShlGlobals();
  iStack_174 = (*(int4 *)(iVar5 + 0x294) - *(int4 *)(iVar5 + 0x28c)) / iVar10;
  GetPetzString(0x1b59,acStack_140,0x32);
  iStack_16c = 0;
  iStack_168 = 0;
  if (0 < iRam0066aa04) {
    iStack_170 = 0;
    uVar11 = a2;
    do {
      if (!a3) {
        bVar3 = PetzInfo__GetIsDependent(*(int4 **)(iStack_170 + 0xc + iRam0066aa10));
        if (bVar3) {
code_r0x0041a84e:
          uVar1 = 0;
        }
        else {
          iVar4 = 0;
          uVar1 = 1;
          if (0 < iStack_160) {
            piVar7 = piStack_14c;
            do {
              if ((*piVar7 != 0) &&
                 (*(int2 *)(*piVar7 + 0x3694) == *(int2 *)(iRam0066aa00 + iVar8)))
              goto code_r0x0041a84e;
              iVar4 = iVar4 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar4 < iStack_160);
          }
        }
      }
      iVar4 = iRam0066aa00 + iVar8;
      iVar5 = PetzInfo__GetBreedText(iStack_168);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_10c),(int4)((int4)acStack_140),(int4)(iVar4 + 2),(int4)(iVar5));
      iVar4 = iStack_16c;
      if (iStack_16c < iStack_164) {
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7594)))((int4)((int4)a1),(int4)(uVar11),(int4)((-(uint4)uVar1 & 0xfffffffd) + 3 | uVar9),(int4)(uVar11),(int4)((int4)axStack_10c));
        if (iVar5 == 0) {
          iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar4));
          xRam006696c0 = 0x22;
          AffinityDescriptor__dtor(this);
          iStack_174 = xRam006696c0;
          CxxThrowException((int4)&iStack_174,A(0x5d7a48));
        }
        iVar6 = 0;
        iVar5 = PetzIcons__GetIcon((int4 *)A(0x66a968),(int4 *)(iRam0066aa00 + iVar8));
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74c8)))((int4)((int4)a1),(int4)(uVar11),(int4)(0),(int4)(iVar5),(int4)(iVar6));
        if (iVar5 == 0) {
          iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar4));
          xRam006696c0 = 0x22;
          AffinityDescriptor__dtor(this_00);
          iStack_174 = xRam006696c0;
          CxxThrowException((int4)&iStack_174,A(0x5d7a48));
        }
      }
      else {
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74c4)))((int4)((int4)a1),(int4)((-(uint4)uVar1 & 0xfffffffd) + 3 | uVar9),(int4)(uVar11),(int4)((int4)axStack_10c));
        if (iVar5 == 0) {
          iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar4));
          xRam006696c0 = 0x22;
          AffinityDescriptor__dtor(this_01);
          iStack_174 = xRam006696c0;
          CxxThrowException((int4)&iStack_174,A(0x5d7a48));
        }
        iVar6 = 0;
        iVar5 = PetzIcons__GetIcon((int4 *)A(0x66a968),(int4 *)(iRam0066aa00 + iVar8));
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74c8)))((int4)((int4)a1),(int4)(uVar11),(int4)(0),(int4)(iVar5),(int4)(iVar6));
        if (iVar5 == 0) {
          iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar4));
          xRam006696c0 = 0x22;
          AffinityDescriptor__dtor(this_02);
          iStack_174 = xRam006696c0;
          CxxThrowException((int4)&iStack_174,A(0x5d7a48));
        }
      }
      iStack_16c = iVar4 + 1;
      uVar11 = uVar11 + 1;
      iStack_170 = iStack_170 + 0x10;
      iVar8 = iVar8 + 0x430;
      uVar9 = (-(uint4)(iStack_16c % iStack_174 != 0) & 0xffffffe0) + 0x20;
      iStack_168 = iStack_168 + 1;
    } while (iStack_168 < iRam0066aa04);
    iVar4 = iStack_164;
  }
  pcVar2 = pcRam005a74a8;
  if (iStack_16c < iVar4) {
    iVar4 = iVar4 - iStack_16c;
    iVar8 = iStack_16c + a2;
    do {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a74a8)))((int4)((int4)a1),(int4)(iVar8),(int4)(0));
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iStack_4 = 0xffffffff;
  if (piStack_14c != (int4 *)0x0) {
    PetzDelete(piStack_14c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066aa00
#undef iRam0066aa04
#undef pcRam005a74a8
#undef iRam0066aa10
#undef xRam006696c0
#undef iStack_174
#undef iStack_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef iStack_160
#undef iStack_15c
#undef piStack_158
#undef xStack_150
#undef piStack_14c
#undef xStack_148
#undef xStack_144
#undef acStack_140
#undef axStack_10c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 41ab40 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __cdecl PetzInfo__GetBreedText(int4 a1);
extern int4 __thiscall PetzIcons__GetIcon(int4 *this, int4 *a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __cdecl sub_41b820(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define piRam0066aa00 (*(int2 **)A(0x66aa00))
#define xRam0066a970 (*(int4 *)A(0x66a970))
#define iRam006590bc (*(int4 *)A(0x6590bc))
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __cdecl PreparePopupMenuOnStage(int4 *a1, uint4 a2);
#define iStack_17c (*(int4 *)(_stk+0))
#define iStack_178 (*(int4 *)(_stk+4))
#define iStack_174 (*(int4 *)(_stk+8))
#define iStack_170 (*(int4 *)(_stk+12))
#define piStack_16c (*(int4 **)(_stk+16))
#define xStack_164 (*(xunknown4 *)(_stk+24))
#define iStack_160 (*(int4 *)(_stk+28))
#define pxStack_15c (*(xunknown2 **)(_stk+32))
#define piStack_158 (*(int4 **)(_stk+36))
#define xStack_154 (*(xunknown4 *)(_stk+40))
#define xStack_150 (*(xunknown4 *)(_stk+44))
#define pvStack_14c (*(void **)(_stk+48))
#define xStack_148 (*(xunknown4 *)(_stk+52))
#define xStack_144 (*(xunknown4 *)(_stk+56))
#define acStack_140 (*(char (*) [52])(_stk+60))
#define acStack_10c (*(char (*) [256])(_stk+112))
#define xStack_c (*(xunknown4 *)(_stk+368))
#define xStack_8 (*(xunknown4 *)(_stk+372))
#define uStack_4 (*(uint4 *)(_stk+376))
void __cdecl PreparePopupMenuOnStage(int4 *a1, uint4 a2)

{
  char _stk[380] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int2 *piVar9;
  uint4 uVar10;
  int4 *this;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  uint4 uVar11;
  char *pcVar12;
  char *pcVar13;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



















  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_14c = (void *)0x0;
  xStack_148 = 0;
  xStack_144 = 8;
  pvStack_14c = (void *)sub_463ff0(0x20);
  uStack_4 = 0;
  piStack_158 = (int4 *)0x0;
  xStack_154 = 0;
  xStack_150 = 5;
  piStack_158 = (int4 *)sub_463ff0(0x14);
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7464)))((int4)((int4)a1));
  iStack_178 = iVar4;
  XSmartObject__ctor(&iStack_170);
  iStack_170 = A(0x5a76e0);
  xStack_164 = 0;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  iVar5 = sub_41b6b0(iRam0066a820,(int4)&pvStack_14c,(int4)&iStack_170,2);
  iStack_17c = iVar5;
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  XSmartObject__dtor(&iStack_170);
  GetPetzString(0x1b59,acStack_140,0x32);
  iStack_174 = 0;
  iStack_160 = 0;
  iVar7 = iStack_174;
  iVar6 = iStack_160;
  if (0 < iVar5) {
    pxStack_15c = (xunknown2 *)A(0x6590a0);
    uVar11 = a2;
    do {
      iVar7 = iStack_160;
      piVar8 = *(int4 **)((int4)pvStack_14c + iStack_160 * 4);
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x930))))((int4)(piVar8))&0xff)!=0);
      if (!bVar3) {
        iVar6 = 0;
        if (0 < iRam0066aa04) {
          iVar7 = *(int4 *)((int4)pvStack_14c + iVar7 * 4);
          piVar9 = piRam0066aa00;
          do {
            if ((iVar7 != 0) && (*(int2 *)(iVar7 + 0x3694) == *piVar9)) {
              *pxStack_15c = *(xunknown2 *)(iVar7 + 0x3694);
              break;
            }
            iVar6 = iVar6 + 1;
            piVar9 = piVar9 + 0x218;
          } while (iVar6 < iRam0066aa04);
        }
        piVar9 = piRam0066aa00;
        iVar7 = PetzInfo__GetBreedText(iVar6);
        pcVar2 = pcRam005a7324;
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)((int4)acStack_140),(int4)((int4)(piVar9 + iVar6 * 0x218 + 1)),(int4)(iVar7));
        if (iStack_174 < iStack_178) {
          iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7594)))((int4)((int4)a1),(int4)(uVar11),(int4)(0),(int4)(uVar11),(int4)((int4)acStack_10c));
          if (iVar7 == 0) {
            iVar7 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar7));
            xRam006696c0 = 0x22;
            AffinityDescriptor__dtor(this_00);
            iStack_17c = xRam006696c0;
            CxxThrowException((int4)&iStack_17c,A(0x5d7a48));
          }
          iVar5 = 0;
          iVar7 = PetzIcons__GetIcon((int4 *)A(0x66a968),(int4 *)(piRam0066aa00 + iVar6 * 0x218))
          ;
          iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74c8)))((int4)((int4)a1),(int4)(uVar11),(int4)(0),(int4)(iVar7),(int4)(iVar5));
          if (iVar7 == 0) {
            iVar7 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar7));
            xRam006696c0 = 0x22;
            AffinityDescriptor__dtor(this_01);
            iStack_17c = xRam006696c0;
            CxxThrowException((int4)&iStack_17c,A(0x5d7a48));
          }
        }
        else {
          iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74c4)))((int4)((int4)a1),(int4)(0),(int4)(uVar11),(int4)((int4)acStack_10c));
          if (iVar7 == 0) {
            iVar7 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar7));
            xRam006696c0 = 0x22;
            AffinityDescriptor__dtor(this_02);
            iStack_17c = xRam006696c0;
            CxxThrowException((int4)&iStack_17c,A(0x5d7a48));
          }
          iVar5 = 0;
          iVar7 = PetzIcons__GetIcon((int4 *)A(0x66a968),(int4 *)(piRam0066aa00 + iVar6 * 0x218))
          ;
          iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74c8)))((int4)((int4)a1),(int4)(uVar11),(int4)(0),(int4)(iVar7),(int4)(iVar5));
          if (iVar7 == 0) {
            iVar7 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar7));
            xRam006696c0 = 0x22;
            AffinityDescriptor__dtor(this_03);
            iStack_17c = xRam006696c0;
            CxxThrowException((int4)&iStack_17c,A(0x5d7a48));
          }
        }
        iStack_174 = iStack_174 + 1;
        uVar11 = uVar11 + 1;
        iVar5 = iStack_17c;
        iVar7 = iStack_160;
      }
      iStack_160 = iVar7 + 1;
      pxStack_15c = pxStack_15c + 1;
      iVar7 = iStack_174;
      iVar6 = iStack_160;
      iVar4 = iStack_178;
    } while (iStack_160 < iVar5);
  }
  for (; iVar5 = iStack_160, iVar7 < iVar4; iVar7 = iVar7 + 1) {
    iStack_160 = iVar6;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a74a8)))((int4)((int4)a1),(int4)(iVar7 + a2),(int4)(0));
    iVar6 = iStack_160;
    iStack_160 = iVar5;
  }
  iStack_160 = iVar6;
  XDLink__ctor(&iStack_170);
  iStack_170 = A(0x5a799c);
  xStack_164 = 0;
  (*(uint1*)((char*)&uStack_4+0)) = 3;
  (*(uint1*)((char*)&uStack_4+0)) = 3;
  iVar7 = sub_41b820(iRam0066a820,(int4)&piStack_158,(int4)&iStack_170,0);
  iStack_170 = A(0x5a76d0);
  (*(uint1*)((char*)&uStack_4+0)) = 4;
  (*(uint1*)((char*)&uStack_4+0)) = 4;
  if (piStack_16c != &iStack_170) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_16c)))((int4)(piStack_16c));
    } while (piStack_16c != &iStack_170);
  }
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  iStack_170 = A(0x5a76ac);
  if (piStack_16c != &iStack_170) {
    XDLink__Detach(&iStack_170);
  }
  iStack_178 = iVar7;
  if (0 < iVar7) {
    piVar8 = piStack_158;
    iVar6 = iVar7;
    iVar4 = iVar7;
    do {
      if (*(char *)(*piVar8 + 0x3d5c) != '\0') {
        iVar4 = iVar4 + -1;
      }
      piVar8 = piVar8 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (0 < iVar4) {
      pcVar12 = (char *)A(0x63bbbc);
      if (iVar4 != 1) {
        pcVar12 = (char *)A(0x63bbb0);
      }
      uVar11 = 0xffffffff;
      do {
        pcVar13 = pcVar12;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        pcVar13 = pcVar12 + 1;
        cVar1 = *pcVar12;
        pcVar12 = pcVar13;
      } while (cVar1 != '\0');
      uVar11 = ~uVar11;
      pcVar12 = pcVar13 + -uVar11;
      pcVar13 = acStack_10c;
      for (uVar10 = uVar11 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar12;
        pcVar12 = pcVar12 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pcVar13 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        pcVar13 = pcVar13 + 1;
      }
      iVar6 = iStack_174 + a2;
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a74c4)))((int4)((int4)a1),(int4)(0),(int4)(iVar6),(int4)((int4)acStack_10c));
      if (iVar7 == 0) {
        iVar7 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar7));
        xRam006696c0 = 0x22;
        AffinityDescriptor__dtor(this);
        iStack_17c = xRam006696c0;
        CxxThrowException((int4)&iStack_17c,A(0x5d7a48));
      }
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74c8)))((int4)((int4)a1),(int4)(iVar6),(int4)(0),(int4)(xRam0066a970),(int4)(xRam0066a970));
      iVar5 = iStack_160;
      if (iVar7 == 0) {
        iVar7 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar7));
        xRam006696c0 = 0x22;
        AffinityDescriptor__dtor(this_04);
        iStack_17c = xRam006696c0;
        CxxThrowException((int4)&iStack_17c,A(0x5d7a48));
      }
    }
  }
  uVar11 = uStack_4;
  if (0 < iStack_178) {
    piVar8 = piStack_158;
    iVar7 = iStack_178;
    do {
      if (*(char *)(*piVar8 + 0x3d5c) == '\0') {
        iVar6 = iVar5 * 2;
        iVar5 = iVar5 + 1;
        *(xunknown2 *)(iVar6 + A(0x6590a0)) = *(xunknown2 *)(*piVar8 + 0x3694);
      }
      piVar8 = piVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar11 & 0xffffff00;
  iRam006590bc = iVar5;
  if (piStack_158 != (int4 *)0x0) {
    PetzDelete(piStack_158);
    piStack_158 = (int4 *)0x0;
  }
  uStack_4 = 0xffffffff;
  if (pvStack_14c != (void *)0x0) {
    PetzDelete(pvStack_14c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef iRam0066a820
#undef iRam0066aa04
#undef piRam0066aa00
#undef xRam0066a970
#undef iRam006590bc
#undef xRam006696c0
#undef iStack_17c
#undef iStack_178
#undef iStack_174
#undef iStack_170
#undef piStack_16c
#undef xStack_164
#undef iStack_160
#undef pxStack_15c
#undef piStack_158
#undef xStack_154
#undef xStack_150
#undef pvStack_14c
#undef xStack_148
#undef xStack_144
#undef acStack_140
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef uStack_4
