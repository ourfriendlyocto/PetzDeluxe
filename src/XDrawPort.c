#include "petz.h"
extern int4 __cdecl dlx_getdc(int4);extern void __cdecl dlx_releasedc(int4,int4);extern void __cdecl dlx_dirty(int4,int4,int4,int4,int4);extern int4 __cdecl dlx_photodc(void);   /* DELUXE: deluxe_view.c */

/* 43d840 */
void __thiscall XDrawPort__NewPlatformPort(int4 *this);
void __thiscall XDrawPort__NewPlatformPort(int4 *this)

{
  this[0x27] = 0;
  this[0x28] = 0;
  this[0x25] = 0;
  this[0x26] = 0;
  this[0x29] = 0;
  *(xunknown1 *)(this + 9) = 0;
  return;
}

/* 43e220 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006626a8 (*(int4 *)A(0x6626a8))
#define xRam006626ac (*(int4 *)A(0x6626ac))
#define pcRam005a7044 (*(code **)A(0x5a7044))
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define iRam00663500 (*(int4 *)A(0x663500))
bool __cdecl XDrawPort__OpenScreenDrawPort(void);
bool __cdecl XDrawPort__OpenScreenDrawPort(void)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *this;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  
  iVar2 = Get_ShlGlobals();
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a756c)))((int4)(*(int4 *)(iVar2 + 0x540)));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this);
    xRam006626b0 = 0;
    return true;
  }
  if (xRam006626b0 != 0) {
    AffinityDescriptor__dtor(this);
    return true;
  }
  iVar2 = Get_ShlGlobals();
  xRam006626b0 = dlx_getdc((int4)(*(int4 *)(iVar2 + 0x540)));
  pcVar1 = pcRam005a7044;
  if (xRam006626b0 != 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7044)))((int4)(xRam006626b0),(int4)(8));
    this_00 = extraout_ECX;
    if ((0x3ff < iVar2) &&
       (iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7044)))((int4)(xRam006626b0),(int4)(10)), this_00 = extraout_ECX_00, 0x2ff < iVar2)) {
      if (iRam00663500 != 0) {
        iVar2 = Get_ShlGlobals();
        *(xunknown4 *)(iRam00663500 + 0xc) = *(xunknown4 *)(iVar2 + 700);
        *(xunknown4 *)(iRam00663500 + 0x10) = *(xunknown4 *)(iVar2 + 0x2c0);
      }
      iVar2 = Get_ShlGlobals();
      iVar3 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7560)))();
      if (((iVar3 != *(int4 *)(iVar2 + 0x540)) &&
          (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x755) == '\0')) &&
         (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x298) == 8)) {
        return false;
      }
      if (xRam006626a8 != 0) {
        iVar2 = Get_ShlGlobals();
        iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)(*(int4 *)(iVar2 + 0x540)));
        if (iVar2 == 0) {
          xRam006626ac = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(xRam006626b0),(int4)(xRam006626a8),(int4)(0));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(xRam006626b0));
        }
      }
      return false;
    }
    AffinityDescriptor__dtor(this_00);
    iVar2 = xRam006626b0;
    iVar3 = Get_ShlGlobals();
    dlx_releasedc((int4)(*(int4 *)(iVar3 + 0x540)),(int4)(iVar2));
    xRam006626b0 = 0;
  }
  return true;
}
#undef xRam006626a8
#undef xRam006626ac
#undef pcRam005a7044
#undef xRam006626b0
#undef iRam00663500

/* 43e3a0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define xRam006626ac (*(int4 *)A(0x6626ac))
bool __cdecl XDrawPort__CloseScreenDrawPort(void);
bool __cdecl XDrawPort__CloseScreenDrawPort(void)

{
  int4 iVar1;
  int4 iVar2;
  int4 *this;
  
  if (xRam006626b0 == 0) {
    iVar1 = Get_ShlGlobals();
    if (*(int4 *)(iVar1 + 0x274) != 3) {
      AffinityDescriptor__dtor(this);
    }
    return true;
  }
  if (xRam006626ac != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(xRam006626b0),(int4)(xRam006626ac),(int4)(0));
  }
  xRam006626ac = 0;
  iVar1 = xRam006626b0;
  iVar2 = Get_ShlGlobals();
  dlx_releasedc((int4)(*(int4 *)(iVar2 + 0x540)),(int4)(iVar1));
  xRam006626b0 = 0;
  return false;
}
#undef xRam006626b0
#undef xRam006626ac

/* 43e410 */
extern int4 __cdecl Get_ShlGlobals(void);
#define pvRam00662698 (*(int4 *)A(0x662698))
void __thiscall XDrawPort__Copy8BitToHiColorWithTransparency(int4 *this, int4 *a1);
void __thiscall XDrawPort__Copy8BitToHiColorWithTransparency(int4 *this, int4 *a1)

{
  xunknown1 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  xunknown4 *pxVar5;
  xunknown2 *pxVar6;
  int4 iVar7;
  uint1 *puVar8;
  
  iVar7 = (this[6] - a1[3]) * this[7] + *a1;
  puVar8 = (uint1 *)(this[0x25] + iVar7);
  iVar2 = (*a1 - a1[2]) + this[7];
  iVar3 = Get_ShlGlobals();
  iVar3 = *(int4 *)(iVar3 + 0x298);
  if (iVar3 == 0x10) {
    pxVar6 = (xunknown2 *)(this[0x26] + iVar7 * 2);
    iVar3 = a1[3] - a1[1];
    if (0 < iVar3) {
      do {
        iVar7 = a1[2] - *a1;
        if (0 < iVar7) {
          do {
            if (*puVar8 != 0xfd) {
              *pxVar6 = *(xunknown2 *)(pvRam00662698 + (uint4)*puVar8 * 2);
            }
            pxVar6 = pxVar6 + 1;
            puVar8 = puVar8 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        puVar8 = puVar8 + iVar2;
        iVar3 = iVar3 + -1;
        pxVar6 = pxVar6 + iVar2;
      } while (iVar3 != 0);
    }
  }
  else if (iVar3 == 0x18) {
    pxVar4 = (xunknown1 *)(this[0x26] + iVar7 * 3);
    iVar3 = a1[3] - a1[1];
    if (0 < iVar3) {
      do {
        iVar7 = a1[2] - *a1;
        if (0 < iVar7) {
          do {
            if (*puVar8 != 0xfd) {
              pxVar1 = (xunknown1 *)(pvRam00662698 + (uint4)*puVar8 * 4);
              *pxVar4 = *pxVar1;
              pxVar4[1] = pxVar1[1];
              pxVar4[2] = pxVar1[2];
            }
            puVar8 = puVar8 + 1;
            pxVar4 = pxVar4 + 3;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        pxVar4 = pxVar4 + iVar2 * 3;
        puVar8 = puVar8 + iVar2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
  }
  else if (iVar3 == 0x20) {
    pxVar5 = (xunknown4 *)(this[0x26] + iVar7 * 4);
    iVar3 = a1[3] - a1[1];
    if (0 < iVar3) {
      do {
        iVar7 = a1[2] - *a1;
        if (0 < iVar7) {
          do {
            if (*puVar8 != 0xfd) {
              *pxVar5 = *(xunknown4 *)(pvRam00662698 + (uint4)*puVar8 * 4);
            }
            pxVar5 = pxVar5 + 1;
            puVar8 = puVar8 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        puVar8 = puVar8 + iVar2;
        iVar3 = iVar3 + -1;
        pxVar5 = pxVar5 + iVar2;
      } while (iVar3 != 0);
      return;
    }
  }
  return;
}
#undef pvRam00662698

/* 43e580 */
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
void __thiscall XDrawPort__XCopyBitsTransparent(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
void __thiscall XDrawPort__XCopyBitsTransparent(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  char *pcVar2;
  int4 iVar3;
  char *pcVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;








  
  iStack_10 = *a2;
  iStack_c = a2[1];
  iStack_8 = a2[2];
  iStack_4 = a2[3];
  iStack_20 = *a3;
  iStack_1c = a3[1];
  iStack_18 = a3[2];
  iStack_14 = a3[3];
  sub_42c510(&iStack_10,(int4)(this + 3));
  sub_42c510(&iStack_20,(int4)(a1 + 3));
  iVar3 = iStack_c;
  iVar1 = iStack_10;
  if (iStack_10 < 0) {
    iStack_10 = 0;
    iStack_20 = iStack_20 - iVar1;
  }
  if (iStack_c < 0) {
    iStack_c = 0;
    iStack_1c = iStack_1c - iVar3;
  }
  iVar3 = iStack_1c;
  iVar1 = this[5];
  if (iVar1 < iStack_8) {
    iVar5 = iVar1 - iStack_8;
    iStack_8 = iVar1;
    iStack_18 = iStack_18 + iVar5;
  }
  iVar1 = this[6];
  iVar5 = iStack_4;
  if (iVar1 < iStack_4) {
    iStack_14 = iStack_14 + (iVar1 - iStack_4);
    iStack_4 = iVar1;
    iVar5 = iVar1;
  }
  if (iStack_20 < 0) {
    iStack_10 = iStack_10 - iStack_20;
    iStack_20 = 0;
  }
  if (iStack_1c < 0) {
    iStack_1c = 0;
    iStack_c = iStack_c - iVar3;
  }
  iVar1 = a1[5];
  iVar3 = iStack_18;
  if (iVar1 < iStack_18) {
    iStack_8 = iStack_8 + (iVar1 - iStack_18);
    iStack_18 = iVar1;
    iVar3 = iVar1;
  }
  iVar1 = a1[6];
  if (iVar1 < iStack_14) {
    iVar7 = iVar1 - iStack_14;
    iStack_14 = iVar1;
    iVar5 = iVar5 + iVar7;
    iStack_4 = iVar5;
  }
  if ((((iStack_10 < iStack_8) && (iStack_c < iVar5)) && (iStack_20 < iVar3)) &&
     (iStack_1c < iStack_14)) {
    iVar1 = this[7];
    iVar7 = a1[7];
    pcVar4 = (char *)((this[5] - iVar5) * iVar1 + this[0x25] + iStack_10);
    pcVar2 = (char *)((a1[5] - iStack_14) * iVar7 + a1[0x25] + iStack_20);
    iVar5 = iVar5 - iStack_c;
    if (iVar5 != 0) {
      do {
        iVar6 = iStack_8 - iStack_10;
        if (iVar6 != 0) {
          do {
            if (*pcVar4 != -3) {
              *pcVar2 = *pcVar4;
            }
            pcVar4 = pcVar4 + 1;
            pcVar2 = pcVar2 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        pcVar4 = pcVar4 + (iVar1 - iStack_8) + iStack_10;
        pcVar2 = pcVar2 + (iVar7 - iVar3) + iStack_20;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 43e970 */
#define xRam006626b0 (*(int4 **)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b4 (*(int4 **)A(0x6626b4))
#define xRam006626b8 (*(int4 **)A(0x6626b8))
void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_20 (*(int4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define iStack_18 (*(int4 *)(_stk+16))
#define iStack_10 (*(int4 *)(_stk+24))
#define iStack_c (*(int4 *)(_stk+28))
void __thiscall XDrawPort__XCopyBits(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;






  
  iVar3 = *a2 + this[3];
  iVar5 = a2[2] + this[3];
  iVar4 = a2[1] + this[4];
  iVar7 = a2[3] + this[4];
  iStack_20 = *a3 + a1[3];
  iVar6 = a3[3] + a1[4];
  iStack_1c = a3[1] + a1[4];
  iStack_18 = a3[2] + a1[3];
  iStack_10 = iVar3;
  if (iVar3 < 0) {
    iStack_10 = 0;
    iStack_20 = iStack_20 - iVar3;
  }
  iStack_c = iVar4;
  if (iVar4 < 0) {
    iStack_c = 0;
    iStack_1c = iStack_1c - iVar4;
  }
  iVar4 = iStack_1c;
  iVar3 = this[5];
  if (iVar3 < iVar5) {
    iStack_18 = iStack_18 + (iVar3 - iVar5);
    iVar5 = iVar3;
  }
  iVar3 = this[6];
  if (iVar3 < iVar7) {
    iVar6 = iVar6 + (iVar3 - iVar7);
    iVar7 = iVar3;
  }
  if (iStack_20 < 0) {
    iStack_10 = iStack_10 - iStack_20;
    iStack_20 = 0;
  }
  if (iStack_1c < 0) {
    iStack_1c = 0;
    iStack_c = iStack_c - iVar4;
  }
  iVar3 = a1[5];
  if (iVar3 < iStack_18) {
    iVar5 = iVar5 + (iVar3 - iStack_18);
    iStack_18 = iVar3;
  }
  iVar3 = a1[6];
  if (iVar3 < iVar6) {
    iVar7 = iVar7 + (iVar3 - iVar6);
    iVar6 = iVar3;
  }
  if ((((iStack_10 < iVar5) && (iStack_c < iVar7)) && (iStack_20 < iStack_18)) &&
     (iStack_1c < iVar6)) {
    bVar1 = false;
    if ((char)this[1] == '\0') {
      a3 = xRam006626b4;
    }
    else if ((char)a1[1] == '\0') {
      a3 = (int4 *)dlx_photodc();
      if (a3 == 0) {
      a3 = (int4 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(0));
      bVar1 = true;
      }
    }
    else {
      a3 = xRam006626b0;
    }
    pcVar2 = pcRam005a7068;
    if ((char)a1[1] == '\0') {
      if ((char)this[1] == '\0') {
        piStack_28 = xRam006626b8;
      }
      else {
        piStack_28 = xRam006626b4;
      }
    }
    else {
      piStack_28 = xRam006626b0;
    }
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)a3),(int4)(this[0x27]));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)piStack_28),(int4)(a1[0x27]));
    dlx_dirty((int4)piStack_28,iStack_20,iStack_1c,iStack_18,iVar6);
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7074)))((int4)((int4)piStack_28),(int4)(iStack_20),(int4)(iStack_1c),(int4)(iStack_18 - iStack_20),(int4)(iVar6 - iStack_1c),(int4)((int4)a3),(int4)(iStack_10),(int4)(iStack_c),(int4)(iVar5 - iStack_10),(int4)(iVar7 - iStack_c),(int4)(0xcc0020));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)piStack_28),(int4)(iVar4));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)a3),(int4)(iVar3));
    if (bVar1) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(0),(int4)((int4)a3));
    }
  }
  return;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b4
#undef xRam006626b8
#undef piStack_28
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_10
#undef iStack_c

/* 43ebd0 */
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
void __thiscall XDrawPort__XFrameRect(int4 *this, int4 *a1, int4 a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall XDrawPort__XFrameRect(int4 *this, int4 *a1, int4 a2)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown1 xVar1;
  xunknown1 xVar2;
  uint1 uVar3;
  int4 iVar4;
  int4 iVar5;
  code *pcVar6;
  int4 iVar7;
  int4 iVar8;




  
  pcVar6 = pcRam005a7068;
  xVar1 = *(xunknown1 *)(a2 * 4 + A(0x662cda));
  xVar2 = *(xunknown1 *)(a2 * 4 + A(0x662cd9));
  uVar3 = *(uint1 *)(a2 * 4 + A(0x662cd8));
  if ((char)this[1] == '\0') {
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(((uint4)uVar3 << 8 | CONCAT11(uVar3,xVar2) & 0xff) << 8 |
                       CONCAT12(uVar3,CONCAT11(xVar2,xVar1)) & 0xff));
    iStack_10 = *a1;
    iStack_c = a1[1];
    iStack_8 = a1[2];
    iStack_4 = a1[3];
    iVar4 = this[4];
    iVar5 = this[3];
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_10),(int4)(iVar5),(int4)(iVar4));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a74cc)))((int4)(xRam006626b8),(int4)((int4)&iStack_10),(int4)(iVar8));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar8));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar7));
    return;
  }
  iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(((uint4)uVar3 << 8 | CONCAT11(uVar3,xVar2) & 0xff) << 8 |
                     CONCAT12(uVar3,CONCAT11(xVar2,xVar1)) & 0xff));
  iStack_10 = *a1;
  iStack_c = a1[1];
  iStack_8 = a1[2];
  iStack_4 = a1[3];
  iVar4 = this[4];
  iVar5 = this[3];
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_10),(int4)(iVar5),(int4)(iVar4));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a74cc)))((int4)(xRam006626b0),(int4)((int4)&iStack_10),(int4)(iVar7));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar7));
  return;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b8
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 43ed40 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall XDrawPort__XFrameRect_43ed40(int4 *this, int4 *a1, int4 a2, int4 a3);
void __thiscall XDrawPort__XFrameRect_43ed40(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  xunknown1 xVar1;
  xunknown1 xVar2;
  xunknown1 xVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *this_00;
  uint4 uVar9;
  
  xVar1 = *(xunknown1 *)(a2 * 4 + A(0x662cd9));
  xVar2 = *(xunknown1 *)(a2 * 4 + A(0x662cda));
  xVar3 = *(xunknown1 *)(a2 * 4 + A(0x662cd8));
  a2 = CONCAT11(xVar3,xVar1) & 0xff;
  iVar5 = Get_ShlGlobals();
  iVar8 = a3;
  if (*(int4 *)(iVar5 + 0x298) < 9) {
    uVar9 = (uint4)CONCAT11(2,xVar3) << 8 | a2 & 0xffU;
  }
  else {
    uVar9 = (uint4)CONCAT11(xVar3,(xunknown1)a2);
  }
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(a3),(int4)(uVar9 << 8 | CONCAT12(xVar3,CONCAT11(xVar1,xVar2)) & 0xff));
  if (iVar5 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e600),0x3ff);
    xRam006696c0 = (int4 *)0x2;
    AffinityDescriptor__dtor(this_00);
    a1 = xRam006696c0;
    CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  pcVar4 = pcRam005a7068;
  if ((char)this[1] == '\0') {
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(5));
    a3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar7));
    a2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar5));
    iVar8 = iVar8 / 2;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b8),(int4)(*a1 + iVar8 + this[3]),(int4)(a1[1] + iVar8 + this[4]),(int4)((a1[2] - iVar8) + 1 + this[3]),(int4)((a1[3] - iVar8) + 1 + this[4]));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(a2));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(a3));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar6));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar5));
    return;
  }
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(5));
  pcVar4 = pcRam005a7068;
  a3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar6));
  a2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar5));
  iVar6 = this[4];
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b0),(int4)(*a1 + 1 + this[3]),(int4)(a1[1] + 1 + iVar6),(int4)((a1[2] - iVar8) + 2 + this[3]),(int4)((a1[3] - iVar8) + 2 + iVar6));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(a2));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(a3));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar5));
  return;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b8
#undef xRam006696c0

/* 43d870 */
#define xRam006626b4 (*(xunknown4 *)A(0x6626b4))
#define xRam006626a8 (*(xunknown4 *)A(0x6626a8))
#define xRam006626ac (*(xunknown4 *)A(0x6626ac))
#define xRam006626b8 (*(xunknown4 *)A(0x6626b8))
#define xRam006626b0 (*(xunknown4 *)A(0x6626b0))
void __cdecl XDrawPort__NilPlatformDrawPortGlobals(void);
void __cdecl XDrawPort__NilPlatformDrawPortGlobals(void)

{
  xRam006626ac = 0;
  xRam006626a8 = 0;
  xRam006626b0 = 0;
  xRam006626b8 = 0;
  xRam006626b4 = 0;
  return;
}
#undef xRam006626b4
#undef xRam006626a8
#undef xRam006626ac
#undef xRam006626b8
#undef xRam006626b0

/* 43d890 */
extern void __cdecl PetzDelete(void *a1);
#define xRam006626b4 (*(int4 *)A(0x6626b4))
#define xRam006626a8 (*(int4 *)A(0x6626a8))
#define iRam00662260 (*(int4 *)A(0x662260))
#define pcRam005a71a8 (*(code **)A(0x5a71a8))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define pcRam005a70b4 (*(code **)A(0x5a70b4))
#define pvRam00662698 (*(void **)A(0x662698))
void __thiscall XDrawPort__DeletePlatformPort(int4 *this);
void __thiscall XDrawPort__DeletePlatformPort(int4 *this)

{
  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  
  pcVar2 = pcRam005a71a8;
  pcVar1 = pcRam005a70bc;
  if ((char)this[1] == '\0') {
    iVar3 = this[0x28];
    if ((iVar3 != 0) && (iVar3 != this[0x27])) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar3));
    }
    if (this[0x27] != 0) {
      ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(this[0x27]));
    }
    this[0x27] = 0;
    this[0x28] = 0;
  }
  else {
    if (iRam00662260 != 0) {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)(iRam00662260));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar3));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)(iRam00662260));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iVar3));
      iRam00662260 = 0;
    }
    if (xRam006626a8 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(xRam006626a8));
      xRam006626a8 = 0;
    }
    pcVar1 = pcRam005a70b4;
    if (xRam006626b4 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(xRam006626b4));
      xRam006626b4 = 0;
    }
    if (xRam006626b8 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(xRam006626b8));
      xRam006626b8 = 0;
    }
    if (pvRam00662698 != (void *)0x0) {
      PetzDelete(pvRam00662698);
      pvRam00662698 = (void *)0x0;
      return;
    }
  }
  return;
}
#undef xRam006626b4
#undef xRam006626a8
#undef iRam00662260
#undef pcRam005a71a8
#undef pcRam005a70bc
#undef xRam006626b8
#undef pcRam005a70b4
#undef pvRam00662698

/* 43dbf0 */
#define xRam00662d01 (*(xunknown1 *)A(0x662d01))
#define xRam00662cf9 (*(xunknown1 *)A(0x662cf9))
#define xRam00662cfe (*(xunknown1 *)A(0x662cfe))
#define xRam00662cfd (*(xunknown1 *)A(0x662cfd))
#define xRam00662cf8 (*(xunknown1 *)A(0x662cf8))
#define xRam00662d05 (*(xunknown1 *)A(0x662d05))
#define xRam00662d00 (*(xunknown1 *)A(0x662d00))
#define xRam00662cfc (*(xunknown1 *)A(0x662cfc))
#define pcRam005a71a8 (*(code **)A(0x5a71a8))
#define xRam00662d06 (*(xunknown1 *)A(0x662d06))
#define xRam00662cfa (*(xunknown1 *)A(0x662cfa))
#define iRam00662260 (*(int4 *)A(0x662260))
#define xRam00662d02 (*(xunknown1 *)A(0x662d02))
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define xRam00662d04 (*(xunknown1 *)A(0x662d04))
void __cdecl XDrawPort__CreateVGAITable(void);
#define auStack_468 (*(uint1 (*) [45])(_stk+0))
#define xStack_43b (*(xunknown1 *)(_stk+45))
#define xStack_43a (*(xunknown1 *)(_stk+46))
#define xStack_439 (*(xunknown1 *)(_stk+47))
#define xStack_438 (*(xunknown1 *)(_stk+48))
#define xStack_437 (*(xunknown1 *)(_stk+49))
#define xStack_436 (*(xunknown1 *)(_stk+50))
#define xStack_435 (*(xunknown1 *)(_stk+51))
#define xStack_434 (*(xunknown1 *)(_stk+52))
#define xStack_433 (*(xunknown1 *)(_stk+53))
#define xStack_432 (*(xunknown1 *)(_stk+54))
#define xStack_431 (*(xunknown1 *)(_stk+55))
#define xStack_430 (*(xunknown1 *)(_stk+56))
#define xStack_42f (*(xunknown1 *)(_stk+57))
#define xStack_42e (*(xunknown1 *)(_stk+58))
#define xStack_42d (*(xunknown1 *)(_stk+59))
#define xStack_42c (*(xunknown1 *)(_stk+60))
#define xStack_42b (*(xunknown1 *)(_stk+61))
#define xStack_42a (*(xunknown1 *)(_stk+62))
#define xStack_429 (*(xunknown1 *)(_stk+63))
#define xStack_428 (*(xunknown1 *)(_stk+64))
#define xStack_427 (*(xunknown1 *)(_stk+65))
#define xStack_426 (*(xunknown1 *)(_stk+66))
#define xStack_425 (*(xunknown1 *)(_stk+67))
#define xStack_424 (*(xunknown1 *)(_stk+68))
#define xStack_423 (*(xunknown1 *)(_stk+69))
#define xStack_422 (*(xunknown1 *)(_stk+70))
#define xStack_421 (*(xunknown1 *)(_stk+71))
#define xStack_420 (*(xunknown1 *)(_stk+72))
#define xStack_41f (*(xunknown1 *)(_stk+73))
#define xStack_41e (*(xunknown1 *)(_stk+74))
#define xStack_41d (*(xunknown1 *)(_stk+75))
#define xStack_41c (*(xunknown1 *)(_stk+76))
#define xStack_41b (*(xunknown1 *)(_stk+77))
#define xStack_41a (*(xunknown1 *)(_stk+78))
#define xStack_419 (*(xunknown1 *)(_stk+79))
#define iStack_418 (*(int4 *)(_stk+80))
#define iStack_414 (*(int4 *)(_stk+84))
#define iStack_410 (*(int4 *)(_stk+88))
#define uStack_40c (*(uint4 *)(_stk+92))
#define uStack_408 (*(uint4 *)(_stk+96))
#define uStack_404 (*(uint4 *)(_stk+100))
#define axStack_400 (*(xunknown4 (*) [256])(_stk+104))
void __cdecl XDrawPort__CreateVGAITable(void)

{
  char _stk[1128] __attribute__((aligned(4)));

  uint1 uVar1;
  uint1 uVar2;
  uint1 uVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  uint1 *puVar8;
  int4 iVar9;
  xunknown4 *pxVar10;
  uint1 *puVar11;











































  
  pcVar4 = pcRam005a71a8;
  auStack_468[0x13] = 0xff;
  auStack_468[0x17] = 0x80;
  auStack_468[0x1b] = 0x80;
  auStack_468[0x1d] = 0x80;
  auStack_468[0x1e] = 0x80;
  auStack_468[0x22] = 0x80;
  auStack_468[0x23] = 0x80;
  auStack_468[0x25] = 0x80;
  auStack_468[0x27] = 0x80;
  auStack_468[0x28] = 0x80;
  auStack_468[0x29] = 0xc0;
  auStack_468[0x2a] = 0xc0;
  auStack_468[0x2b] = 0xc0;
  xStack_430 = 0x80;
  xStack_42f = 0x80;
  xStack_42e = 0x80;
  xStack_42d = 0xff;
  xStack_429 = 0xff;
  xStack_427 = 0xff;
  xStack_426 = 0xff;
  xStack_422 = 0xff;
  xStack_421 = 0xff;
  xStack_41f = 0xff;
  xStack_41d = 0xff;
  xStack_41c = 0xff;
  xStack_41b = 0xff;
  xStack_41a = 0xff;
  xStack_419 = 0xff;
  auStack_468[0] = 0;
  auStack_468[1] = 1;
  auStack_468[2] = 2;
  auStack_468[3] = 3;
  auStack_468[4] = 4;
  auStack_468[5] = 5;
  auStack_468[6] = 6;
  auStack_468[7] = 7;
  auStack_468[8] = 8;
  auStack_468[9] = 9;
  auStack_468[10] = 0xf6;
  auStack_468[0xb] = 0xf7;
  auStack_468[0xc] = 0xf8;
  auStack_468[0xd] = 0xf9;
  auStack_468[0xe] = 0xfa;
  auStack_468[0xf] = 0xfb;
  auStack_468[0x10] = 0xfc;
  auStack_468[0x11] = 0xfd;
  auStack_468[0x12] = 0xfe;
  auStack_468[0x14] = 0;
  auStack_468[0x15] = 0;
  auStack_468[0x16] = 0;
  auStack_468[0x18] = 0;
  auStack_468[0x19] = 0;
  auStack_468[0x1a] = 0;
  auStack_468[0x1c] = 0;
  auStack_468[0x1f] = 0;
  auStack_468[0x20] = 0;
  auStack_468[0x21] = 0;
  auStack_468[0x24] = 0;
  auStack_468[0x26] = 0;
  xStack_42c = 0;
  xStack_42b = 0;
  xStack_42a = 0;
  xStack_428 = 0;
  xStack_425 = 0;
  xStack_424 = 0;
  xStack_423 = 0;
  xStack_420 = 0;
  xStack_41e = 0;
  auStack_468[0x2c] = xRam00662cfa;
  xStack_43b = xRam00662cf9;
  xStack_43a = xRam00662cf8;
  xStack_439 = xRam00662cfe;
  xStack_438 = xRam00662cfd;
  xStack_436 = xRam00662d02;
  xStack_437 = xRam00662cfc;
  xStack_433 = xRam00662d06;
  xStack_435 = xRam00662d01;
  xStack_434 = xRam00662d00;
  xStack_432 = xRam00662d05;
  xStack_431 = xRam00662d04;
  if (iRam00662260 != 0) {
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)(iRam00662260));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar5));
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)(iRam00662260));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iVar5));
  }
  iRam00662260 = 0;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(0x2002),(int4)(0x100));
  iRam00662260 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar5));
  pxVar10 = axStack_400;
  for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pxVar10 = 0;
    pxVar10 = pxVar10 + 1;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7048)))((int4)(xRam006626b0),(int4)(0),(int4)(0x100),(int4)((int4)axStack_400));
  iStack_414 = 0;
  puVar8 = (uint1 *)A(0x662cda);
  do {
    uVar1 = puVar8[-1];
    uVar2 = *puVar8;
    iStack_410 = -1;
    uVar3 = puVar8[-2];
    iVar5 = 0x30000;
    iStack_418 = 0;
    uStack_404 = (uint4)uVar1;
    uStack_40c = (uint4)uVar2;
    uStack_408 = (uint4)uVar3;
    puVar11 = auStack_468 + 0x14;
    do {
      iVar6 = (uint4)uVar1 - (uint4)puVar11[1];
      iVar7 = (uint4)uVar2 - (uint4)*puVar11;
      iVar9 = (uint4)uVar3 - (uint4)puVar11[2];
      iVar6 = iVar9 * iVar9 + iVar6 * iVar6 + iVar7 * iVar7;
      if (iVar6 < iVar5) {
        iStack_410 = iStack_418;
        iVar5 = iVar6;
      }
      puVar11 = puVar11 + 3;
      iVar6 = iStack_418 + 1;
      iStack_418 = iVar6;
    } while (iVar6 < 0x14);
    puVar8 = puVar8 + 4;
    *(uint1 *)(iStack_414 + iRam00662260) = auStack_468[iStack_410];
    iStack_414 = iStack_414 + 1;
  } while ((int4)puVar8 < A(0x6630da));
  return;
}
#undef xRam00662d01
#undef xRam00662cf9
#undef xRam00662cfe
#undef xRam00662cfd
#undef xRam00662cf8
#undef xRam00662d05
#undef xRam00662d00
#undef xRam00662cfc
#undef pcRam005a71a8
#undef xRam00662d06
#undef xRam00662cfa
#undef iRam00662260
#undef xRam00662d02
#undef xRam006626b0
#undef xRam00662d04
#undef auStack_468
#undef xStack_43b
#undef xStack_43a
#undef xStack_439
#undef xStack_438
#undef xStack_437
#undef xStack_436
#undef xStack_435
#undef xStack_434
#undef xStack_433
#undef xStack_432
#undef xStack_431
#undef xStack_430
#undef xStack_42f
#undef xStack_42e
#undef xStack_42d
#undef xStack_42c
#undef xStack_42b
#undef xStack_42a
#undef xStack_429
#undef xStack_428
#undef xStack_427
#undef xStack_426
#undef xStack_425
#undef xStack_424
#undef xStack_423
#undef xStack_422
#undef xStack_421
#undef xStack_420
#undef xStack_41f
#undef xStack_41e
#undef xStack_41d
#undef xStack_41c
#undef xStack_41b
#undef xStack_41a
#undef xStack_419
#undef iStack_418
#undef iStack_414
#undef iStack_410
#undef uStack_40c
#undef uStack_408
#undef uStack_404
#undef axStack_400

/* 43dee0 */
extern int4 __cdecl XAbstractDraw__CreatePetzPalette(void);
#define xRam006626a8 (*(int4 *)A(0x6626a8))
void __cdecl XDrawPort__CreatePalette(void);
void __cdecl XDrawPort__CreatePalette(void)

{
  if (xRam006626a8 == 0) {
    xRam006626a8 = XAbstractDraw__CreatePetzPalette();
  }
  return;
}
#undef xRam006626a8

/* 43df00 */
extern int4 __cdecl XAbstractDraw__CreatePetzPalette(void);
#define xRam006626a8 (*(int4 *)A(0x6626a8))
void __cdecl XDrawPort__ReCreatePalette(void);
void __cdecl XDrawPort__ReCreatePalette(void)

{
  int4 iVar1;
  
  if (xRam006626a8 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(xRam006626a8));
    xRam006626a8 = 0;
  }
  iVar1 = XAbstractDraw__CreatePetzPalette();
  xRam006626a8 = iVar1;
  return;
}
#undef xRam006626a8

/* 43df30 */
extern int4 __cdecl XAbstractDraw__CreatePetzPalette(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl XDrawPort__CreateITable(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
#define xRam00662cbc (*(xunknown2 *)A(0x662cbc))
#define xRam00662cb0 (*(xunknown4 *)A(0x662cb0))
#define xRam006626b4 (*(int4 *)A(0x6626b4))
#define xRam00662cc0 (*(xunknown4 *)A(0x662cc0))
#define xRam00662cd0 (*(xunknown4 *)A(0x662cd0))
#define xRam006626a8 (*(int4 *)A(0x6626a8))
#define xRam00662250 (*(xunknown1 *)A(0x662250))
#define pcRam005a7044 (*(code **)A(0x5a7044))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define pcRam005a70ac (*(code **)A(0x5a70ac))
#define uRam00662cbe (*(xunknown2 *)A(0x662cbe))
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pvRam00662698 (*(int4 *)A(0x662698))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall XDrawPort__InitPlatformScreenPort(int4 *this);
#define uStack_8 (*(uint1 *)(_stk+0))
#define uStack_7 (*(uint1 *)(_stk+1))
#define uStack_6 (*(uint2 *)(_stk+2))
void __thiscall XDrawPort__InitPlatformScreenPort(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 xVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  xunknown4 *pxVar8;



  
  if (xRam006626a8 == 0) {
    xRam006626a8 = XAbstractDraw__CreatePetzPalette();
  }
  pcVar2 = pcRam005a70ac;
  xRam00662250 = 0;
  xRam006626b4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(xRam006626b0));
  if (xRam006626b4 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e500),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_00);
    uStack_8 = (uint1)xRam006696c0;
    uStack_7 = (uint1)((uint4)xRam006696c0 >> 8);
    uStack_6 = (uint2)((uint4)xRam006696c0 >> 0x10);
    CxxThrowException((int4)&uStack_8,A(0x5d7a48));
  }
  xRam006626b8 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(xRam006626b0));
  if (xRam006626b8 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e500),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_01);
    uStack_8 = (uint1)xRam006696c0;
    uStack_7 = (uint1)((uint4)xRam006696c0 >> 8);
    uStack_6 = (uint2)((uint4)xRam006696c0 >> 0x10);
    CxxThrowException((int4)&uStack_8,A(0x5d7a48));
  }
  iVar3 = Get_ShlGlobals();
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75f8)))((int4)(*(int4 *)(iVar3 + 0x540)));
  if (iVar3 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e4f8),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_02);
    uStack_8 = (uint1)xRam006696c0;
    uStack_7 = (uint1)((uint4)xRam006696c0 >> 8);
    uStack_6 = (uint2)((uint4)xRam006696c0 >> 0x10);
    CxxThrowException((int4)&uStack_8,A(0x5d7a48));
  }
  pcVar2 = pcRam005a7044;
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7044)))((int4)(iVar3),(int4)(0xc));
  this[2] = iVar4;
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(iVar3),(int4)(0xe));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(iVar3),(int4)(0xc));
  AffinityDescriptor__dtor(this_03);
  iVar5 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar5 + 0x2b0);
  iVar7 = *(int4 *)(iVar5 + 0x2b8);
  this[5] = *(int4 *)(iVar5 + 0x2b4) - *(int4 *)(iVar5 + 0x2ac);
  this[6] = iVar7 - iVar4;
  uVar6 = ((int4)(this[2] + (this[2] >> 0x1f & 7U)) >> 3) * this[5] + 3U & 0xfffffffc;
  this[7] = uVar6;
  this[8] = this[6] * uVar6;
  xRam00662cb0 = 0x28;
  xRam00662cc0 = 0;
  xRam00662cd0 = 0;
  xRam00662cbc = 1;
  uRam00662cbe = 0x18;
  XDrawPort__CreateITable();
  iVar4 = this[2];
  if (8 < iVar4) {
    if (iVar4 == 0x10) {
      pvRam00662698 = sub_463ff0(0x200);
      pxVar8 = (xunknown4 *)A(0x662cd8);
      iVar4 = 0;
      do {
        xVar1 = *pxVar8;
        pxVar8 = pxVar8 + 1;
        uStack_8 = (uint1)xVar1;
        uStack_7 = (uint1)((uint4)xVar1 >> 8);
        uStack_6 = (uint2)((uint4)xVar1 >> 0x10);
        *(uint2 *)(iVar4 + pvRam00662698) =
             ((uint2)((uint1)((uint4)xVar1 >> 0x10) & 0xf8) << 5 | (uint2)(uStack_7 & 0xf8)) << 2 |
             (uint2)(uStack_8 >> 3);
        iVar4 = iVar4 + 2;
      } while ((int4)pxVar8 < A(0x6630d8));
    }
    else if ((iVar4 == 0x18) || (iVar4 == 0x20)) {
      pvRam00662698 = sub_463ff0(0x400);
      iVar4 = 0;
      do {
        uVar6 = *(uint4 *)(iVar4 + A(0x662cd8));
        iVar7 = iVar4 + 4;
        uStack_8 = (uint1)uVar6;
        uStack_7 = (uint1)(uVar6 >> 8);
        uStack_6 = (uint2)(uVar6 >> 0x10);
        *(uint4 *)(iVar4 + pvRam00662698) =
             ((uStack_6 & 0xff) << 8 | uVar6 >> 8 & 0xff) << 8 | uVar6 & 0xff;
        iVar4 = iVar7;
      } while (iVar7 < 0x400);
    }
  }
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7600)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)(iVar3));
  return;
}
#undef xRam00662cbc
#undef xRam00662cb0
#undef xRam006626b4
#undef xRam00662cc0
#undef xRam00662cd0
#undef xRam006626a8
#undef xRam00662250
#undef pcRam005a7044
#undef xRam006626b8
#undef pcRam005a70ac
#undef uRam00662cbe
#undef xRam006626b0
#undef pvRam00662698
#undef xRam006696c0
#undef uStack_8
#undef uStack_7
#undef uStack_6

/* 43ef90 */
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
void __thiscall XDrawPort__XFrameRect_43ef90(int4 *this, int4 *a1, uint4 a2);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall XDrawPort__XFrameRect_43ef90(int4 *this, int4 *a1, uint4 a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;




  
  pcVar3 = pcRam005a7068;
  if ((char)this[1] == '\0') {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(a2));
    iStack_10 = *a1;
    iStack_c = a1[1];
    iStack_8 = a1[2];
    iStack_4 = a1[3];
    iVar1 = this[4];
    iVar2 = this[3];
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_10),(int4)(iVar2),(int4)(iVar1));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a74cc)))((int4)(xRam006626b8),(int4)((int4)&iStack_10),(int4)(iVar5));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar5));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar4));
    return;
  }
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(a2));
  iStack_10 = *a1;
  iStack_c = a1[1];
  iStack_8 = a1[2];
  iStack_4 = a1[3];
  iVar1 = this[4];
  iVar2 = this[3];
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_10),(int4)(iVar2),(int4)(iVar1));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a74cc)))((int4)(xRam006626b0),(int4)((int4)&iStack_10),(int4)(iVar4));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar4));
  return;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b8
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 43f090 */
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall XDrawPort__XFillRect(int4 *this, int4 *a1, uint4 a2);
void __thiscall XDrawPort__XFillRect(int4 *this, int4 *a1, uint4 a2)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *this_00;
  
  iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(a2));
  if (iVar2 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e60c),0x3ff);
    xRam006696c0 = (int4 *)0x2;
    AffinityDescriptor__dtor(this_00);
    a1 = xRam006696c0;
    CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  pcVar1 = pcRam005a7068;
  if ((char)this[1] == '\0') {
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar2));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
    a2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar4));
    iVar4 = this[4];
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b8),(int4)(*a1 + this[3]),(int4)(a1[1] + iVar4),(int4)(a1[2] + 1 + this[3]),(int4)(a1[3] + 1 + iVar4));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(a2));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar5));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar3));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar2));
    return;
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar2));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
  a2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar4));
  iVar4 = this[4];
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b0),(int4)(*a1 + this[3]),(int4)(a1[1] + iVar4),(int4)(a1[2] + 1 + this[3]),(int4)(a1[3] + 1 + iVar4));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(a2));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar2));
  return;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b8
#undef xRam006696c0

/* 43f230 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall XDrawPort__XFillRect_43f230(int4 *this, int4 *a1, int4 a2);
void __thiscall XDrawPort__XFillRect_43f230(int4 *this, int4 *a1, int4 a2)

{
  xunknown1 xVar1;
  xunknown1 xVar2;
  xunknown1 xVar3;
  code *pcVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *this_00;
  uint4 uVar10;
  
  xVar1 = *(xunknown1 *)(a2 * 4 + A(0x662cda));
  xVar2 = *(xunknown1 *)(a2 * 4 + A(0x662cd9));
  xVar3 = *(xunknown1 *)(a2 * 4 + A(0x662cd8));
  a2 = CONCAT11(xVar3,xVar2) & 0xff;
  iVar6 = Get_ShlGlobals();
  if (*(int4 *)(iVar6 + 0x298) < 9) {
    uVar10 = (uint4)CONCAT11(2,xVar3) << 8 | a2 & 0xffU;
  }
  else {
    uVar10 = (uint4)CONCAT11(xVar3,(xunknown1)a2);
  }
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(uVar10 << 8 | CONCAT12(xVar3,CONCAT11(xVar2,xVar1)) & 0xff));
  if (iVar6 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e60c),0x3ff);
    xRam006696c0 = (int4 *)0x2;
    AffinityDescriptor__dtor(this_00);
    a1 = xRam006696c0;
    CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  pcVar4 = pcRam005a7068;
  if ((char)this[1] != '\0') {
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar6));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
    a2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar8));
    iVar8 = this[4];
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b0),(int4)(*a1 + this[3]),(int4)(a1[1] + iVar8),(int4)(a1[2] + 1 + this[3]),(int4)(a1[3] + 1 + iVar8));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(a2));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar7));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar6));
    return;
  }
  iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
  iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar6));
  iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
  a2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar8));
  piVar5 = a1;
  iVar8 = this[3];
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b8),(int4)(*a1 + iVar8),(int4)(a1[1] + this[4]),(int4)(a1[2] + 1 + iVar8),(int4)(a1[3] + 1 + this[4]));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(a2));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar9));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar7));
  if ((this[0x28] != 0) && (this[0x2a] != 0)) {
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x28]));
    iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar6));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
    a2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar8));
    iVar8 = piVar5[3];
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b8),(int4)(*piVar5 + this[3]),(int4)(piVar5[1] + this[4]),(int4)(piVar5[2] + 1 + this[3]),(int4)(iVar8 + 1 + this[4]));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(a2));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar9));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar7));
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar6));
  return;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b8
#undef xRam006696c0

/* 43f500 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall XDrawPort__XFillPoly(int4 *this, int4 *a1, int4 a2);
void __thiscall XDrawPort__XFillPoly(int4 *this, int4 *a1, int4 a2)

{
  xunknown1 xVar1;
  xunknown1 xVar2;
  xunknown1 xVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *this_00;
  uint4 uVar7;
  
  xVar1 = *(xunknown1 *)(a2 * 4 + A(0x662cd9));
  xVar2 = *(xunknown1 *)(a2 * 4 + A(0x662cda));
  xVar3 = *(xunknown1 *)(a2 * 4 + A(0x662cd8));
  a2 = CONCAT11(xVar3,xVar1) & 0xff;
  iVar5 = Get_ShlGlobals();
  if (*(int4 *)(iVar5 + 0x298) < 9) {
    uVar7 = (uint4)CONCAT11(2,xVar3) << 8 | a2 & 0xffU;
  }
  else {
    uVar7 = (uint4)CONCAT11(xVar3,(xunknown1)a2);
  }
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(uVar7 << 8 | CONCAT12(xVar3,CONCAT11(xVar1,xVar2)) & 0xff));
  if (iVar5 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e60c),0x3ff);
    xRam006696c0 = (int4 *)0x2;
    AffinityDescriptor__dtor(this_00);
    a1 = xRam006696c0;
    CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  pcVar4 = pcRam005a7068;
  if ((char)this[1] == '\0') {
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a703c)))((int4)(xRam006626b8),(int4)((int4)a1),(int4)(iVar5));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar6));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar5));
    return;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a703c)))((int4)(xRam006626b0),(int4)((int4)a1),(int4)(iVar5));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar5));
  return;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b8
#undef xRam006696c0

/* 43f670 */
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define pcRam005a70c4 (*(code **)A(0x5a70c4))
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __thiscall XDrawPort__XFill4SystemPoly(int4 *this, int4 *a1, int4 a2, int4 a3);
#define iStack_34 (*(int4 *)(_stk+0))
#define xStack_30 (*(xunknown1 *)(_stk+4))
#define xStack_2f (*(xunknown1 *)(_stk+5))
#define xStack_2e (*(xunknown1 *)(_stk+6))
#define xStack_2d (*(xunknown1 *)(_stk+7))
#define xStack_28 (*(xunknown1 *)(_stk+12))
#define xStack_27 (*(xunknown1 *)(_stk+13))
#define xStack_26 (*(xunknown1 *)(_stk+14))
#define xStack_25 (*(xunknown1 *)(_stk+15))
#define aiStack_20 (*(int4 (*) [8])(_stk+20))
void __thiscall XDrawPort__XFill4SystemPoly(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[52] __attribute__((aligned(4)));

  xunknown1 xVar1;
  uint1 uVar2;
  int4 iVar3;
  int4 iVar4;
  code *pcVar5;
  code *pcVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 *piVar10;
  int4 *this_00;
  int4 *this_01;
  int4 iVar11;










  
  iVar7 = xRam006626b8;
  pcVar5 = pcRam005a7068;
  xStack_30 = 0;
  xStack_2f = 0;
  xStack_2e = 0;
  xStack_2d = 0;
  xStack_28 = 0;
  xStack_27 = 0;
  xStack_26 = 0;
  xStack_25 = 0;
  iStack_34 = 0;
  iVar4 = xRam006626b0;
  if ((char)this[1] == '\0') {
    iStack_34 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    iVar4 = iVar7;
  }
  pcVar6 = pcRam005a70c4;
  if (a2 < 0) {
code_r0x0043f774:
    iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(5));
  }
  else {
    xVar1 = *(xunknown1 *)(a2 * 4 + A(0x662cd9));
    uVar2 = *(uint1 *)(a2 * 4 + A(0x662cd8));
    iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(((uint4)uVar2 << 8 | CONCAT11(uVar2,xVar1) & 0xff) << 8 |
                       CONCAT12(uVar2,CONCAT11(xVar1,*(xunknown1 *)(a2 * 4 + A(0x662cda)))) & 0xff));
    xStack_30 = (xunknown1)iVar7;
    xStack_2f = (xunknown1)((uint4)iVar7 >> 8);
    xStack_2e = (xunknown1)((uint4)iVar7 >> 0x10);
    xStack_2d = (xunknown1)((uint4)iVar7 >> 0x18);
    if (iVar7 == 0) {
      SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e60c),0x3ff);
      xRam006696c0 = 2;
      AffinityDescriptor__dtor(this_00);
      a2 = xRam006696c0;
      CxxThrowException((int4)&a2,A(0x5d7a48));
      goto code_r0x0043f774;
    }
  }
  iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)(iVar4),(int4)(iVar7));
  if (-1 < a3) {
    xVar1 = *(xunknown1 *)(a3 * 4 + A(0x662cd9));
    uVar2 = *(uint1 *)(a3 * 4 + A(0x662cd8));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(1),(int4)(((uint4)uVar2 << 8 | CONCAT11(uVar2,xVar1) & 0xff) << 8 |
                           CONCAT12(uVar2,CONCAT11(xVar1,*(xunknown1 *)(a3 * 4 + A(0x662cda)))) & 0xff))
    ;
    xStack_28 = (xunknown1)iVar8;
    xStack_27 = (xunknown1)((uint4)iVar8 >> 8);
    xStack_26 = (xunknown1)((uint4)iVar8 >> 0x10);
    xStack_25 = (xunknown1)((uint4)iVar8 >> 0x18);
    if (iVar8 != 0) goto code_r0x0043f83e;
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e600),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_01);
    a2 = xRam006696c0;
    CxxThrowException((int4)&a2,A(0x5d7a48));
  }
  iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
code_r0x0043f83e:
  a2 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)(iVar4),(int4)(iVar8));
  iVar8 = this[3];
  iVar3 = this[4];
  iVar11 = 4;
  piVar9 = a1;
  do {
    piVar10 = piVar9 + 2;
    *(int4 *)((int4)aiStack_20 + (-8 - (int4)a1) + (int4)piVar10) = iVar8 + *piVar9;
    iVar11 = iVar11 + -1;
    *(int4 *)((int4)aiStack_20 + (-4 - (int4)a1) + (int4)piVar10) = piVar9[1] + iVar3;
    piVar9 = piVar10;
  } while (iVar11 != 0);
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7038)))((int4)(iVar4),(int4)((int4)aiStack_20),(int4)(4));
  pcVar5 = pcRam005a7068;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar4),(int4)(a2));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)(iVar4),(int4)(iVar7));
  if (iStack_34 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar5))((int4)(iVar4),(int4)(iStack_34));
  }
  pcVar5 = pcRam005a70bc;
  iVar4 = CONCAT13(xStack_2d,CONCAT12(xStack_2e,CONCAT11(xStack_2f,xStack_30)));
  if (iVar4 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar4));
  }
  iVar4 = CONCAT13(xStack_25,CONCAT12(xStack_26,CONCAT11(xStack_27,xStack_28)));
  if (iVar4 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar5))((int4)(iVar4));
  }
  return;
}
#undef pcRam005a70bc
#undef xRam006626b8
#undef xRam006626b0
#undef pcRam005a7068
#undef pcRam005a70c4
#undef xRam006696c0
#undef iStack_34
#undef xStack_30
#undef xStack_2f
#undef xStack_2e
#undef xStack_2d
#undef xStack_28
#undef xStack_27
#undef xStack_26
#undef xStack_25
#undef aiStack_20

/* 43f8e0 */
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define pcRam005a70c4 (*(code **)A(0x5a70c4))
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __thiscall XDrawPort__XFillSystemCircle(int4 *this, int4 *a1, int4 a2, int4 a3);
#define iStack_14 (*(int4 *)(_stk+0))
#define xStack_10 (*(xunknown1 *)(_stk+4))
#define xStack_f (*(xunknown1 *)(_stk+5))
#define xStack_e (*(xunknown1 *)(_stk+6))
#define xStack_d (*(xunknown1 *)(_stk+7))
#define xStack_8 (*(xunknown1 *)(_stk+12))
#define xStack_7 (*(xunknown1 *)(_stk+13))
#define xStack_6 (*(xunknown1 *)(_stk+14))
#define xStack_5 (*(xunknown1 *)(_stk+15))
void __thiscall XDrawPort__XFillSystemCircle(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[20] __attribute__((aligned(4)));

  xunknown1 xVar1;
  uint1 uVar2;
  int4 iVar3;
  code *pcVar4;
  code *pcVar5;
  int4 iVar6;
  int4 *this_00;
  int4 *this_01;









  
  iVar6 = xRam006626b8;
  pcVar4 = pcRam005a7068;
  xStack_10 = 0;
  xStack_f = 0;
  xStack_e = 0;
  xStack_d = 0;
  xStack_8 = 0;
  xStack_7 = 0;
  xStack_6 = 0;
  xStack_5 = 0;
  iStack_14 = 0;
  iVar3 = xRam006626b0;
  if ((char)this[1] == '\0') {
    iStack_14 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    iVar3 = iVar6;
  }
  pcVar5 = pcRam005a70c4;
  if (a2 < 0) {
code_r0x0043f9e0:
    iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(5));
  }
  else {
    xVar1 = *(xunknown1 *)(a2 * 4 + A(0x662cd9));
    uVar2 = *(uint1 *)(a2 * 4 + A(0x662cd8));
    iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(((uint4)uVar2 << 8 | CONCAT11(uVar2,xVar1) & 0xff) << 8 |
                       CONCAT12(uVar2,CONCAT11(xVar1,*(xunknown1 *)(a2 * 4 + A(0x662cda)))) & 0xff));
    xStack_10 = (xunknown1)iVar6;
    xStack_f = (xunknown1)((uint4)iVar6 >> 8);
    xStack_e = (xunknown1)((uint4)iVar6 >> 0x10);
    xStack_d = (xunknown1)((uint4)iVar6 >> 0x18);
    if (iVar6 == 0) {
      SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e60c),0x3ff);
      xRam006696c0 = 2;
      AffinityDescriptor__dtor(this_00);
      a2 = xRam006696c0;
      CxxThrowException((int4)&a2,A(0x5d7a48));
      goto code_r0x0043f9e0;
    }
  }
  a2 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(iVar3),(int4)(iVar6));
  if (-1 < a3) {
    xVar1 = *(xunknown1 *)(a3 * 4 + A(0x662cd9));
    uVar2 = *(uint1 *)(a3 * 4 + A(0x662cd8));
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(1),(int4)(((uint4)uVar2 << 8 | CONCAT11(uVar2,xVar1) & 0xff) << 8 |
                           CONCAT12(uVar2,CONCAT11(xVar1,*(xunknown1 *)(a3 * 4 + A(0x662cda)))) & 0xff))
    ;
    xStack_8 = (xunknown1)iVar6;
    xStack_7 = (xunknown1)((uint4)iVar6 >> 8);
    xStack_6 = (xunknown1)((uint4)iVar6 >> 0x10);
    xStack_5 = (xunknown1)((uint4)iVar6 >> 0x18);
    if (iVar6 != 0) goto code_r0x0043faaa;
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e600),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_01);
    a2 = xRam006696c0;
    CxxThrowException((int4)&a2,A(0x5d7a48));
  }
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
code_r0x0043faaa:
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(iVar3),(int4)(iVar6));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7034)))((int4)(iVar3),(int4)(*a1 + this[3]),(int4)(a1[1] + this[4]),(int4)(a1[2] + 1 + this[3]),(int4)(a1[3] + 1 + this[4]));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(iVar3),(int4)(iVar6));
  ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(iVar3),(int4)(a2));
  if (iStack_14 != 0) {
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)(iVar3),(int4)(iStack_14));
  }
  pcVar4 = pcRam005a70bc;
  iVar3 = CONCAT13(xStack_d,CONCAT12(xStack_e,CONCAT11(xStack_f,xStack_10)));
  if (iVar3 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar3));
  }
  iVar3 = CONCAT13(xStack_5,CONCAT12(xStack_6,CONCAT11(xStack_7,xStack_8)));
  if (iVar3 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar4))((int4)(iVar3));
  }
  return;
}
#undef pcRam005a70bc
#undef xRam006626b8
#undef xRam006626b0
#undef pcRam005a7068
#undef pcRam005a70c4
#undef xRam006696c0
#undef iStack_14
#undef xStack_10
#undef xStack_f
#undef xStack_e
#undef xStack_d
#undef xStack_8
#undef xStack_7
#undef xStack_6
#undef xStack_5

/* 43fb20 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define xRam006626a8 (*(int4 *)A(0x6626a8))
#define xRam0066227e (*(xunknown2 *)A(0x66227e))
#define pcRam005a71a8 (*(code **)A(0x5a71a8))
#define iRam0066560c (*(int4 *)A(0x66560c))
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define iRam00663500 (*(int4 *)A(0x663500))
#define xRam006696c0 (*(int4 **)A(0x6696c0))
int4 __cdecl XDrawPort__MyGetDIBits(int4 *a1, int4 *a2, uint4 a3, uint4 a4, void *a5, int4 *a6, uint4 a7);
int4 __cdecl XDrawPort__MyGetDIBits(int4 *a1, int4 *a2, uint4 a3, uint4 a4, void *a5, int4 *a6, uint4 a7)

{
  uint1 *puVar1;
  uint1 uVar2;
  code *pcVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 iVar6;
  uint1 *puVar7;
  uint1 *puVar8;
  uint1 *puVar9;
  uint1 *puVar10;
  int4 iVar11;
  int4 *this;
  uint4 uVar12;
  xunknown1 *pxVar13;
  
  if (*(int4 *)(iRam00663500 + 8) < 9) {
    uVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7124)))();
    if (uVar4 < 0x80000000) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70c8)))((int4)(xRam006626b0),(int4)(xRam006626a8),(int4)(0));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70cc)))((int4)(xRam006626b0));
      uVar4 = 1;
    }
    else {
      uVar4 = a7;
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7064)))((int4)((int4)a1),(int4)((int4)a2),(int4)(0),(int4)(a4),(int4)((int4)a5),(int4)((int4)a6),(int4)(uVar4));
    return 0;
  }
  xRam0066227e = 0x18;
  uVar4 = a6[1];
  uVar5 = uVar4 & 0x80000003;
  if ((int4)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
  }
  uVar12 = uVar4;
  if (uVar5 != 0) {
    uVar12 = (uVar4 - uVar5) + 4;
  }
  iVar11 = uVar12 * a4 * 3;
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(2),(int4)(iVar11));
  puVar7 = (uint1 *)((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar6));
  puVar8 = puVar7;
  if (puVar7 == (uint1 *)0x0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar11));
    xRam006696c0 = (int4 *)0x1;
    AffinityDescriptor__dtor(this);
    a6 = xRam006696c0;
    puVar8 = (uint1 *)CxxThrowException((int4)&a6,A(0x5d7a48));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7064)))((int4)((int4)a1),(int4)((int4)a2),(int4)(0),(int4)(a4),(int4)((int4)puVar8),(int4)((int4)a6),(int4)(a7));
  a6 = (int4 *)(uVar4 * 3);
  uVar4 = (uint4)a6 & 0x80000003;
  if ((int4)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
  }
  if (uVar4 != 0) {
    a6 = (int4 *)((int4)a6 + (4 - uVar4));
  }
  if (0 < (int4)a4) {
    a2 = (int4 *)a4;
    puVar8 = puVar7;
    do {
      if (uVar12 != 0) {
        puVar10 = puVar8;
        pxVar13 = a5;
        uVar4 = uVar12;
        do {
          uVar2 = *puVar10;
          puVar1 = puVar10 + 1;
          puVar9 = puVar10 + 2;
          puVar10 = puVar10 + 3;
          a5 = pxVar13 + 1;
          uVar4 = uVar4 - 1;
          *pxVar13 = *(xunknown1 *)
                      (iRam0066560c +
                      ((uVar2 & 0xf0) << 4 | *puVar1 & 0xf0 | (uint4)(*puVar9 >> 4)));
          pxVar13 = a5;
        } while (uVar4 != 0);
      }
      puVar8 = puVar8 + (int4)a6;
      a2 = (int4 *)((int4)a2 + -1);
    } while (a2 != (int4 *)0x0);
  }
  pcVar3 = pcRam005a71a8;
  iVar11 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)((int4)puVar7));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(iVar11));
  iVar11 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71a8)))((int4)((int4)puVar7));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(iVar11));
  return 0;
}
#undef xRam006626a8
#undef xRam0066227e
#undef pcRam005a71a8
#undef iRam0066560c
#undef xRam006626b0
#undef iRam00663500
#undef xRam006696c0

/* 43fd00 */
int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
#define aiStack_20 (*(int4 (*) [8])(_stk+0))
int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;

  
  aiStack_20[0] = 0xc;
  aiStack_20[5] = A(0x63b7e8);
  aiStack_20[6] = A(0x63b7e8);
  aiStack_20[1] = 10;
  aiStack_20[2] = 0xf;
  aiStack_20[3] = 0x1c;
  aiStack_20[4] = A(0x63b7f8);
  aiStack_20[7] = A(0x63e620);
  if (a2 < 0) {
    iVar1 = -a2;
    a2 = ((a2 == -0x10 || iVar1 < 0x10) - 1 & 2) + 1;
  }
  else {
    iVar1 = aiStack_20[a2];
  }
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7030)))((int4)(iVar1),(int4)(0),(int4)(0),(int4)(0),(int4)((-(uint4)((a1 & 1U) != 0) & 300) + 400),(int4)(a1 & 2),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(aiStack_20[a2 + 4]));
  return iVar1;
}
#undef aiStack_20

/* 43fdc0 */
extern int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7080 (*(code **)A(0x5a7080))
#define xRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall XDrawPort__CutTextToLength(int4 *this, int4 *a1, int4 *a2, int4 a3, char *a4, int4 a5);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
int4 __thiscall XDrawPort__CutTextToLength(int4 *this, int4 *a1, int4 *a2, int4 a3, char *a4, int4 a5)

{
  char _stk[8] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 uVar5;
  int4 *this_00;
  uint4 uVar6;
  int4 iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;

  
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)((int4)a1),(int4)(1));
  pcVar2 = pcRam005a7080;
  uVar5 = 0xffffffff;
  pcVar8 = a4;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)((int4)a1),(int4)((int4)a4),(int4)(~uVar5 - 1),(int4)((int4)aiStack_8));
  if (aiStack_8[0] <= a5) {
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)((int4)a1),(int4)(iVar3));
    return 0;
  }
  iVar4 = XDrawPort__GetHFont(a3,0);
  if (iVar4 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e63c),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_00);
    a5 = xRam006696c0;
    CxxThrowException((int4)&a5,A(0x5d7a48));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)a1),(int4)(iVar4));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*a2));
  uVar5 = 0xffffffff;
  *a2 = iVar4;
  pcVar8 = a4;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)((int4)a1),(int4)((int4)a4),(int4)(~uVar5 - 1),(int4)((int4)aiStack_8));
  if (a5 < aiStack_8[0]) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)((int4)a1),(int4)(A(0x63e634)),(int4)(4),(int4)((int4)aiStack_8));
    iVar4 = aiStack_8[0];
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)((int4)a1),(int4)(A(0x63b81c)),(int4)(2),(int4)((int4)aiStack_8));
    uVar5 = 0xffffffff;
    pcVar8 = a4;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    iVar7 = ~uVar5 - 2;
    if (0 < iVar7) {
      iVar4 = a5 - (iVar4 - aiStack_8[0]);
      do {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)((int4)a1),(int4)((int4)a4),(int4)(iVar7),(int4)((int4)aiStack_8));
        if (aiStack_8[0] <= iVar4) {
          a4[iVar7] = '\0';
          break;
        }
        iVar7 = iVar7 + -1;
      } while (0 < iVar7);
    }
    uVar5 = 0xffffffff;
    pcVar8 = (char *)A(0x63e630);
    do {
      pcVar10 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    iVar4 = -1;
    pcVar8 = a4;
    do {
      pcVar9 = pcVar8;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    pcVar8 = pcVar10 + -uVar5;
    pcVar10 = pcVar9 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70d0)))((int4)((int4)a1),(int4)(iVar3));
  return 2;
}
#undef pcRam005a7080
#undef xRam006696c0
#undef aiStack_8

/* 440040 */
extern int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall XDrawPort__CutTextToLength(int4 *this, int4 *a1, int4 *a2, int4 a3, char *a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a70a4 (*(code **)A(0x5a70a4))
#define xRam006626b8 (*(int4 **)A(0x6626b8))
#define xRam006626b0 (*(int4 **)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __thiscall XDrawPort__XDrawText(int4 *this, char *a1, int4 *a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define uStack_30 (*(uint4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown1 *)(_stk+16))
#define xStack_1f (*(xunknown1 *)(_stk+17))
#define xStack_1e (*(xunknown1 *)(_stk+18))
#define iStack_10 (*(int4 *)(_stk+32))
#define iStack_c (*(int4 *)(_stk+36))
#define iStack_8 (*(int4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+44))
void __thiscall XDrawPort__XDrawText(int4 *this, char *a1, int4 *a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[48] __attribute__((aligned(4)));

  xunknown1 xVar1;
  xunknown1 xVar2;
  xunknown1 xVar3;
  code *pcVar4;
  code *pcVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 *this_00;
  uint4 uVar9;









  
  iVar7 = a3;
  xVar1 = *(xunknown1 *)(a3 * 4 + A(0x662cd9));
  xVar2 = *(xunknown1 *)(a3 * 4 + A(0x662cda));
  xVar3 = *(xunknown1 *)(a3 * 4 + A(0x662cd8));
  xStack_20 = 0;
  xStack_1f = 0;
  xStack_1e = 0;
  iStack_2c = 0;
  if (-1 < a4) {
    xStack_20 = *(xunknown1 *)(a4 * 4 + A(0x662cda));
    xStack_1f = *(xunknown1 *)(a4 * 4 + A(0x662cd9));
    xStack_1e = *(xunknown1 *)(a4 * 4 + A(0x662cd8));
    (*(uint1*)((char*)&a3+0)) = xStack_20;
    a3 = CONCAT31((((uint4)a3>>8)&0xffffff),xStack_20);
    (*(uint2*)((char*)&a3+2)) = SUB42(iVar7,2);
    (*(uint1*)((char*)&a3+1)) = xStack_1f;
    (*(uint2*)((char*)&a3+0)) = CONCAT11(xStack_1f,xStack_20);
    iVar7 = a3;
    a3 = iVar7;
  }
  iStack_10 = *a2;
  iStack_c = a2[1];
  iStack_4 = a2[3];
  iStack_8 = a2[2];
  iVar7 = this[4];
  iVar6 = this[3];
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_10),(int4)(iVar6),(int4)(iVar7));
  iVar7 = a5;
  iVar6 = XDrawPort__GetHFont(a5,a6);
  a3 = iVar6;
  if (iVar6 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e63c),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_00);
    a4 = xRam006696c0;
    iVar6 = CxxThrowException((int4)&a4,A(0x5d7a48));
  }
  pcVar4 = pcRam005a7068;
  uStack_30 = (uint4)((iVar7 & 8U) != 0);
  if ((iVar7 & 0x10U) != 0) {
    uStack_30 = uStack_30 | 2;
  }
  if ((char)this[1] == '\0') {
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)xRam006626b8),(int4)(this[0x27]));
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)((int4)xRam006626b8),(int4)(a3));
    a6 = CONCAT11(xVar3,xVar1) & 0xff;
    iVar8 = Get_ShlGlobals();
    pcVar5 = pcRam005a70a4;
    if (*(int4 *)(iVar8 + 0x298) < 9) {
      uVar9 = (uint4)CONCAT11(2,xVar3) << 8 | a6 & 0xffU;
    }
    else {
      uVar9 = (uint4)CONCAT11(xVar3,(xunknown1)a6);
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)((int4)xRam006626b8),(int4)(uVar9 << 8 | CONCAT12(xVar3,CONCAT11(xVar1,xVar2)) & 0xff));
    if (a4 < 0) {
      iStack_2c = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a702c)))((int4)((int4)xRam006626b8));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)((int4)xRam006626b8),(int4)(1));
    }
    else {
      a6 = CONCAT11(xStack_1e,xStack_1f) & 0xff;
      iVar8 = Get_ShlGlobals();
      if (*(int4 *)(iVar8 + 0x298) < 9) {
        uVar9 = (uint4)CONCAT11(2,xStack_1e) << 8 | a6 & 0xffU;
      }
      else {
        uVar9 = (uint4)CONCAT11(xStack_1e,(xunknown1)a6);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)((int4)xRam006626b8),(int4)(uVar9 << 8 | CONCAT12(xStack_1e,CONCAT11(xStack_1f,xStack_20)) & 0xff));
    }
    if (a7 != 0) {
      iVar8 = XDrawPort__CutTextToLength(this,xRam006626b8,&a3,a5,a1,a7);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_10),(int4)(0),(int4)(iVar8));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)((int4)xRam006626b8),(int4)((int4)a1),(int4)(-1),(int4)((int4)&iStack_10),(int4)(uStack_30));
    if (a4 < 0) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)((int4)xRam006626b8),(int4)(iStack_2c));
    }
    iVar8 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)((int4)xRam006626b8),(int4)(((*(int4 *)(iVar8 + 0x298) < 9) - 1 & 0xfe000000) + 0x2ffffff));
    iVar8 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)((int4)xRam006626b8),(int4)(((*(int4 *)(iVar8 + 0x298) < 9) - 1 & 0xfe000000) + 0x2000000));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)((int4)xRam006626b8),(int4)(iVar6));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)((int4)xRam006626b8),(int4)(iVar7));
  }
  else {
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)xRam006626b0),(int4)(iVar6));
    a6 = CONCAT11(xVar3,xVar1) & 0xff;
    iVar6 = Get_ShlGlobals();
    pcVar4 = pcRam005a70a4;
    if (*(int4 *)(iVar6 + 0x298) < 9) {
      uVar9 = (uint4)CONCAT11(2,xVar3) << 8 | a6 & 0xffU;
    }
    else {
      uVar9 = (uint4)CONCAT11(xVar3,(xunknown1)a6);
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a4)))((int4)((int4)xRam006626b0),(int4)(uVar9 << 8 | CONCAT12(xVar3,CONCAT11(xVar1,xVar2)) & 0xff));
    if (a4 < 0) {
      iStack_2c = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a702c)))((int4)((int4)xRam006626b0));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)((int4)xRam006626b0),(int4)(1));
    }
    else {
      a6 = CONCAT11(xStack_1e,xStack_1f) & 0xff;
      uVar9 = CONCAT12(xStack_1e,CONCAT11(xStack_1f,xStack_20)) & 0xff;
      iVar6 = Get_ShlGlobals();
      if (*(int4 *)(iVar6 + 0x298) < 9) {
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)((int4)xRam006626b0),(int4)(((uint4)CONCAT11(2,xStack_1e) << 8 | a6 & 0xffU) << 8 | uVar9));
      }
      else {
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)((int4)xRam006626b0),(int4)((uint4)CONCAT11(xStack_1e,(xunknown1)a6) << 8 | uVar9));
      }
    }
    if (a7 != 0) {
      iVar6 = XDrawPort__CutTextToLength(this,xRam006626b0,&a3,a5,a1,a7);
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_10),(int4)(0),(int4)(iVar6));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75f0)))((int4)((int4)xRam006626b0),(int4)((int4)a1),(int4)(-1),(int4)((int4)&iStack_10),(int4)(uStack_30));
    if (a4 < 0) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a708c)))((int4)((int4)xRam006626b0),(int4)(iStack_2c));
    }
    iVar6 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar4))((int4)((int4)xRam006626b0),(int4)(((*(int4 *)(iVar6 + 0x298) < 9) - 1 & 0xfe000000) + 0x2ffffff));
    iVar6 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a70a8)))((int4)((int4)xRam006626b0),(int4)(((*(int4 *)(iVar6 + 0x298) < 9) - 1 & 0xfe000000) + 0x2000000));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)((int4)xRam006626b0),(int4)(iVar7));
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(a3));
  return;
}
#undef pcRam005a70a4
#undef xRam006626b8
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006696c0
#undef uStack_30
#undef iStack_2c
#undef xStack_20
#undef xStack_1f
#undef xStack_1e
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4405d0 */
extern int4 __cdecl XDrawPort__GetHFont(int4 a1, int4 a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006696c0 (*(char **)A(0x6696c0))
int4 __thiscall XDrawPort__GetTextRect(int4 *this, int4 *ret, char *a1, int4 a2, int4 a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
#define xStack_4 (*(xunknown4 *)(_stk+12))
int4 __thiscall XDrawPort__GetTextRect(int4 *this, int4 *ret, char *a1, int4 a2, int4 a3)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  char *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *this_00;
  int4 *piVar6;




  
  xStack_8 = 0;
  xStack_4 = 0;
  iVar3 = XDrawPort__GetHFont(a2,a3);
  if (iVar3 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e63c),0x3ff);
    xRam006696c0 = (char *)0x2;
    AffinityDescriptor__dtor(this_00);
    a1 = xRam006696c0;
    CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  pcVar1 = pcRam005a7068;
  if ((char)this[1] == '\0') {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar3));
    pcVar2 = a1;
    piVar6 = &iStack_10;
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7120)))((int4)((int4)a1));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(xRam006626b8),(int4)((int4)pcVar2),(int4)(iVar5),(int4)((int4)piVar6));
    iVar5 = xRam006626b8;
  }
  else {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar3));
    pcVar2 = a1;
    piVar6 = &iStack_10;
    iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7120)))((int4)((int4)a1));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7080)))((int4)(xRam006626b0),(int4)((int4)pcVar2),(int4)(iVar5),(int4)((int4)piVar6));
    iVar5 = xRam006626b0;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar5),(int4)(iVar4));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar3));
  *ret = 0;
  ret[1] = 0;
  ret[2] = iStack_10;
  ret[3] = iStack_c;
  return (int4)ret;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b8
#undef xRam006696c0
#undef iStack_10
#undef iStack_c
#undef xStack_8
#undef xStack_4

/* 440700 */
#define iRam0066560c (*(int4 *)A(0x66560c))
int4 __thiscall XDrawPort__GetSysColorIndex(int4 *this, int4 a1);
int4 __thiscall XDrawPort__GetSysColorIndex(int4 *this, int4 a1)

{
  uint4 uVar1;
  
  uVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(*(int4 *)(a1 * 4 + A(0x5a8b20))));
  return (uint4)*(uint1 *)((uVar1 >> 8 & 0xf0 | (uVar1 & 0xff) >> 4 | (uVar1 >> 0x10 & 0xf0) << 4) +
                          iRam0066560c);
}
#undef iRam0066560c

/* 440c80 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __thiscall XDrawPort__XLineTo(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall XDrawPort__XLineTo(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  xunknown1 xVar1;
  xunknown1 xVar2;
  xunknown1 xVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *this_00;
  uint4 uVar8;
  
  pcVar4 = pcRam005a7068;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
  xVar1 = *(xunknown1 *)(a3 * 4 + A(0x662cda));
  xVar2 = *(xunknown1 *)(a3 * 4 + A(0x662cd9));
  xVar3 = *(xunknown1 *)(a3 * 4 + A(0x662cd8));
  a3 = CONCAT11(xVar3,xVar2) & 0xff;
  iVar6 = Get_ShlGlobals();
  if (*(int4 *)(iVar6 + 0x298) < 9) {
    uVar8 = (uint4)CONCAT11(2,xVar3) << 8 | a3 & 0xffU;
  }
  else {
    uVar8 = (uint4)CONCAT11(xVar3,(xunknown1)a3);
  }
  iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(1),(int4)(uVar8 << 8 | CONCAT12(xVar3,CONCAT11(xVar2,xVar1)) & 0xff));
  if (iVar6 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e600),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_00);
    a3 = xRam006696c0;
    CxxThrowException((int4)&a3,A(0x5d7a48));
  }
  iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar6));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a709c)))((int4)(xRam006626b8),(int4)(*a2 + this[3]),(int4)(a2[1] + this[4]),(int4)(0));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70a0)))((int4)(xRam006626b8),(int4)(*a1 + this[3]),(int4)(a1[1] + this[4]));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar7));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar5));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar6));
  return;
}
#undef pcRam005a7068
#undef xRam006626b8
#undef xRam006696c0

/* 440e10 */
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
void __thiscall XDrawPort__XFillRectBRUSH(int4 *this, int4 *a1, int4 *a2);
void __thiscall XDrawPort__XFillRectBRUSH(int4 *this, int4 *a1, int4 *a2)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  pcVar1 = pcRam005a7068;
  if ((char)this[1] == '\0') {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)((int4)a2));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar4));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b8),(int4)(*a1 + this[3]),(int4)(a1[1] + this[4]),(int4)(a1[2] + 1 + this[3]),(int4)(a1[3] + 1 + this[4]));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar4));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar3));
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(iVar2));
    return;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)((int4)a2));
  iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b0),(int4)(*a1 + this[3]),(int4)(a1[1] + this[4]),(int4)(a1[2] + 1 + this[3]),(int4)(a1[3] + 1 + this[4]));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar3));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar2));
  return;
}
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006626b8

/* 440f30 */
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a70c0 (*(code **)A(0x5a70c0))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define fRam005a8b78 (*(float8 *)A(0x5a8b78))
#define xRam006626b8 (*(int4 *)A(0x6626b8))
#define xRam006626b0 (*(int4 *)A(0x6626b0))
#define pcRam005a7068 (*(code **)A(0x5a7068))
#define xRam006696c0 (*(int4 *)A(0x6696c0))
void __thiscall XDrawPort__XPolygon(int4 *this, int4 *a1, int4 a2, uint4 a3, int4 *a4, int4 a5, int4 a6, int4 a7, int4 a8);
void __thiscall XDrawPort__XPolygon(int4 *this, int4 *a1, int4 a2, uint4 a3, int4 *a4, int4 a5, int4 a6, int4 a7, int4 a8)

{
  code *pcVar1;
  void *a1_00;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 *this_00;
  int4 *this_01;
  
  a1_00 = (void *)sub_463ff0(a5 * 8);
  iVar2 = a1[2] - *a1;
  iVar3 = a1[3] - a1[1];
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(5));
  pcVar1 = pcRam005a70c0;
  iVar5 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(iVar4));
  iVar6 = ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(a3));
  iVar4 = iVar6;
  if (iVar5 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e60c),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_00);
    a8 = xRam006696c0;
    iVar4 = CxxThrowException((int4)&a8,A(0x5d7a48));
  }
  if (iVar4 == 0) {
    SafeStringCopy((char *)A(0x6444a8),(char *)A(0x63e60c),0x3ff);
    xRam006696c0 = 2;
    AffinityDescriptor__dtor(this_01);
    a8 = xRam006696c0;
    iVar4 = CxxThrowException((int4)&a8,A(0x5d7a48));
  }
  pcVar1 = pcRam005a7068;
  if ((char)this[1] == '\0') {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b8),(int4)(this[0x27]));
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar6));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar8));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b8),(int4)(this[3] + *a1),(int4)(this[4] + a1[1]),(int4)(this[3] + 1 + a1[2]),(int4)(a1[3] + 1 + this[4]));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar8));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar7));
    if (a7 != 0) {
      iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(6));
      iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(iVar7));
      iVar8 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(6));
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(0),(int4)(iVar8));
      iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar7));
      iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar8));
      a7 = 0;
      if (0 < a5) {
        do {
          *(int4 *)((int4)a1_00 + a7 * 8) =
               (this[3] -
               (int4)((float8)*(int4 *)(a4[a6] + a7 * 8) * (float8)(iVar2 - a8) * fRam005a8b78)
               ) + *a1 + a8;
          *(int4 *)((int4)a1_00 + a7 * 8 + 4) =
               (a8 - (int4)((float8)*(int4 *)(a4[a6] + 4 + a7 * 8) * (float8)(iVar3 - a8) *
                           fRam005a8b78)) + a1[1] + this[4];
          a7 = a7 + 1;
        } while (a7 < a5);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7038)))((int4)(xRam006626b8),(int4)((int4)a1_00),(int4)(a5));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar10));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar9));
      if (iVar7 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar7));
      }
      if (iVar8 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar8));
      }
    }
    iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(6));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(0),(int4)(iVar7));
    iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar5));
    iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar8));
    iVar7 = a8;
    a7 = 0;
    if (0 < a5) {
      iVar2 = iVar2 - a8;
      a8 = iVar2;
      a8 = iVar3 - iVar7;
      do {
        *(int4 *)((int4)a1_00 + a7 * 8) =
             (this[3] -
             (int4)((float8)*(int4 *)(a4[a6] + a7 * 8) * (float8)iVar2 * fRam005a8b78)) + *a1;
        *(int4 *)((int4)a1_00 + a7 * 8 + 4) =
             (a1[1] - (int4)((float8)*(int4 *)(a4[a6] + 4 + a7 * 8) * (float8)a8 * fRam005a8b78
                            )) + this[4];
        a7 = a7 + 1;
      } while (a7 < a5);
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7038)))((int4)(xRam006626b8),(int4)((int4)a1_00),(int4)(a5));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar10));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar9));
    if (iVar8 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar8));
    }
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b8),(int4)(iVar4));
  }
  else {
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(xRam006626b0),(int4)(iVar4));
    iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c4)))((int4)(8));
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar7));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7040)))((int4)(xRam006626b0),(int4)(this[3] + *a1),(int4)(this[4] + a1[1]),(int4)(this[3] + 1 + a1[2]),(int4)(a1[3] + 1 + this[4]));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar7));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar4));
    if (a7 != 0) {
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(6));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70c0)))((int4)(iVar4));
      iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(6));
      iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(0),(int4)(iVar7));
      iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar4));
      iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar7));
      a7 = 0;
      if (0 < a5) {
        do {
          *(int4 *)((int4)a1_00 + a7 * 8) =
               (this[3] -
               (int4)((float8)*(int4 *)(a4[a6] + a7 * 8) * (float8)(iVar2 - a8) * fRam005a8b78)
               ) + *a1 + a8;
          *(int4 *)((int4)a1_00 + a7 * 8 + 4) =
               (a8 - (int4)((float8)*(int4 *)(a4[a6] + 4 + a7 * 8) * (float8)(iVar3 - a8) *
                           fRam005a8b78)) + a1[1] + this[4];
          a7 = a7 + 1;
        } while (a7 < a5);
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7038)))((int4)(xRam006626b0),(int4)((int4)a1_00),(int4)(a5));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar9));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar8));
      if (iVar4 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar4));
      }
      if (iVar7 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar7));
      }
    }
    iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar5));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a74a0)))((int4)(6));
    iVar8 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7098)))((int4)(0),(int4)(0),(int4)(iVar4));
    iVar9 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar8));
    iVar4 = a8;
    a7 = 0;
    if (0 < a5) {
      iVar2 = iVar2 - a8;
      a8 = iVar2;
      a8 = iVar3 - iVar4;
      do {
        *(int4 *)((int4)a1_00 + a7 * 8) =
             (this[3] -
             (int4)((float8)*(int4 *)(a4[a6] + a7 * 8) * (float8)iVar2 * fRam005a8b78)) + *a1;
        *(int4 *)((int4)a1_00 + a7 * 8 + 4) =
             (a1[1] - (int4)((float8)*(int4 *)(a4[a6] + 4 + a7 * 8) * (float8)a8 * fRam005a8b78
                            )) + this[4];
        a7 = a7 + 1;
      } while (a7 < a5);
    }
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7038)))((int4)(xRam006626b0),(int4)((int4)a1_00),(int4)(a5));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar9));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(xRam006626b0),(int4)(iVar7));
    if (iVar8 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar8));
    }
  }
  pcVar1 = pcRam005a70bc;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar5));
  ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(iVar6));
  PetzDelete(a1_00);
  return;
}
#undef pcRam005a70c0
#undef pcRam005a70bc
#undef fRam005a8b78
#undef xRam006626b8
#undef xRam006626b0
#undef pcRam005a7068
#undef xRam006696c0

/* 4641b0 */
#define xRam006626b4 (*(xunknown4 *)A(0x6626b4))
#define xRam006626a8 (*(xunknown4 *)A(0x6626a8))
#define xRam006626ac (*(xunknown4 *)A(0x6626ac))
#define xRam006626b8 (*(xunknown4 *)A(0x6626b8))
#define xRam006626b0 (*(xunknown4 *)A(0x6626b0))
void __cdecl XDrawPort__NilDrawPortGlobals(void);
void __cdecl XDrawPort__NilDrawPortGlobals(void)

{
  xRam006626ac = 0;
  xRam006626a8 = 0;
  xRam006626b0 = 0;
  xRam006626b8 = 0;
  xRam006626b4 = 0;
  return;
}
#undef xRam006626b4
#undef xRam006626a8
#undef xRam006626ac
#undef xRam006626b8
#undef xRam006626b0

/* 4641c0 */
extern char fn_464270[] __asm__("_sub_464270");
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern void __thiscall XDrawPort__NewPlatformPort(int4 *this);
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall XDrawPort__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XDrawPort__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a8a84);
  *(xunknown1 *)(this + 1) = 0;
  this[5] = 0;
  this[6] = 0;
  xStack_4 = 0;
  this[7] = 0;
  this[8] = 0;
  this[10] = 0;
  sub_594312((int4)(this + 0xb),0xc,8,FN(fn_464270),FN(fn_482160));
  this[0x23] = 0;
  this[0x24] = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  this[0x2a] = 0;
  *this = A(0x5aa34c);
  this[3] = 0;
  this[4] = 0;
  XDrawPort__NewPlatformPort(this);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 464290 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDrawPort__DeletePlatformPort(int4 *this);
#define piRam00665618 (*(int4 **)A(0x665618))
#define xRam0066560c (*(xunknown4 *)A(0x66560c))
void __thiscall XDrawPort__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall XDrawPort__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5aa34c);
  iVar1 = this[1];
  uStack_4 = 1;
  if (((char)iVar1 != '\0') && (piRam00665618 != (int4 *)0x0)) {
    XMemory__XUnlock(piRam00665618);
    if (piRam00665618 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piRam00665618)))((int4)(piRam00665618),(int4)(1));
      piRam00665618 = (int4 *)0x0;
    }
    xRam0066560c = 0;
  }
  XDrawPort__DeletePlatformPort(this);
  uVar2 = uStack_4;
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  sub_594394((int4)(this + 0xb),0xc,8,FN(fn_482160));
  *this = A(0x5a8a84);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam00665618
#undef xRam0066560c
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 464330 */
extern void __thiscall XDrawPort__InitPlatformPort(int4 *this, bool a1, bool a2, bool a3);
extern void __thiscall XDrawPort___initCircleLookup(int4 *this);
void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5);
void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5)

{
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  
  this[2] = a2;
  iVar1 = a1[1];
  iVar2 = a1[3];
  this[5] = a1[2] - *a1;
  this[6] = iVar2 - iVar1;
  uVar3 = ((int4)(a2 + (a2 >> 0x1f & 7U)) >> 3) * this[5] + 3U & 0xfffffffc;
  this[7] = uVar3;
  this[8] = (iVar2 - iVar1) * uVar3;
  XDrawPort__InitPlatformPort(this,a3,a4,a5);
  if (a3) {
    XDrawPort___initCircleLookup(this);
  }
  return;
}

/* 4643a0 */
extern void __thiscall XDrawPort__InitPlatformScreenPort(int4 *this);
void __thiscall XDrawPort__XInitScreenPort(int4 *this);
void __thiscall XDrawPort__XInitScreenPort(int4 *this)

{
  int4 *piVar1;
  
  *(xunknown1 *)(this + 1) = 1;
  piVar1 = (int4 *)this[10];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[10] = 0;
  }
  XDrawPort__InitPlatformScreenPort(this);
  return;
}

/* 4643d0 */
int4 __thiscall XDrawPort___initTextureDrawing(int4 *this, int4 *a1, int4 a2, int4 *a3);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
int4 __thiscall XDrawPort___initTextureDrawing(int4 *this, int4 *a1, int4 a2, int4 *a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;

  
  piVar1 = (int4 *)a1[4];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1));
  *a3 = iVar4 - iVar3 / 3;
  iVar11 = a1[3] + a2;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)aiStack_10));
  iVar9 = ((piVar5[2] - *piVar5) - iVar11) / 2;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)aiStack_10));
  piVar5 = (int4 *)a1[0xc];
  iVar10 = ((*(int4 *)(iVar3 + 0xc) - *(int4 *)(iVar3 + 4)) - iVar11) / 2;
  iVar3 = iVar9;
  iVar4 = iVar10;
  if ((piVar5 != (int4 *)0x0) && ((*piVar5 != 0 || (piVar5[1] != 0)))) {
    iVar6 = (int4)(*piVar5 * iVar11 + (*piVar5 * iVar11 >> 0x1f & 0x7fU)) >> 7;
    iVar7 = (int4)(piVar5[1] * iVar11 + (piVar5[1] * iVar11 >> 0x1f & 0x7fU)) >> 7;
    iVar3 = iVar9 + iVar6;
    iVar4 = iVar10 + iVar7;
    if (iVar3 < 0) {
      do {
        iVar3 = iVar3 + *(int4 *)(piVar1[0x4d] + 0x17c);
      } while (iVar3 < 0);
    }
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)aiStack_10));
    if (piVar5[2] - *piVar5 < iVar3 + iVar11) {
      do {
        iVar3 = iVar3 - *(int4 *)(piVar1[0x4d] + 0x17c);
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)aiStack_10));
      } while (piVar5[2] - *piVar5 < iVar3 + iVar11);
    }
    if (iVar4 < 0) {
      do {
        iVar4 = iVar4 + *(int4 *)(piVar1[0x4d] + 0x180);
      } while (iVar4 < 0);
    }
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)aiStack_10));
    if (*(int4 *)(iVar8 + 0xc) - *(int4 *)(iVar8 + 4) < iVar11 + iVar4) {
      do {
        iVar4 = iVar4 - *(int4 *)(piVar1[0x4d] + 0x180);
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)aiStack_10));
      } while (*(int4 *)(iVar8 + 0xc) - *(int4 *)(iVar8 + 4) < iVar11 + iVar4);
    }
    aiStack_10[0] = iVar6 + iVar9;
    if ((iVar3 != aiStack_10[0]) || (iVar4 != iVar7 + iVar10)) {
      aiStack_10[0] = ((iVar3 - iVar9) * 0x80) / iVar11;
      piVar5 = (int4 *)a1[0xc];
      *piVar5 = aiStack_10[0];
      piVar5[1] = ((iVar4 - iVar10) * 0x80) / iVar11;
    }
  }
  iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1));
  return iVar9 * iVar4 + iVar3 + iVar2;
}
#undef aiStack_10

/* 465190 */
void __thiscall XDrawPort__XFillPixel(int4 *this, int4 *a1, int4 a2, int4 a3);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall XDrawPort__XFillPixel(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;




  
  iVar1 = a1[1];
  iVar2 = a2 / 2;
  iStack_8 = *a1 + iVar2;
  iStack_10 = *a1 - iVar2;
  iStack_c = iVar1 - iVar2;
  iStack_4 = iVar1 + iVar2;
  iVar1 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x18))))((int4)(this),(int4)((int4)&iStack_10),(int4)(a3));
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4651e0 */
extern int4 __thiscall XDrawPort___calcInitOffset(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006655f8 (*(float8 *)A(0x6655f8))
bool __thiscall XDrawPort__XFillRotatedCircle(int4 *this, int4 *a1);
#define piStack_24 (*(int2 **)(_stk+0))
#define uStack_20 (*(uint4 *)(_stk+4))
#define pxStack_1c (*(xunknown1 **)(_stk+8))
#define uStack_18 (*(uint4 *)(_stk+12))
#define uStack_14 (*(uint4 *)(_stk+16))
#define uStack_10 (*(uint4 *)(_stk+20))
#define uStack_c (*(uint4 *)(_stk+24))
#define fStack_8 (*(float8 *)(_stk+28))
bool __thiscall XDrawPort__XFillRotatedCircle(int4 *this, int4 *a1)

{
  char _stk[36] __attribute__((aligned(4)));

  float8 fVar1;
  xunknown1 xVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown1 *pxVar7;
  uint4 *puVar8;
  uint4 uVar9;
  uint1 *puVar10;
  uint4 uVar11;
  xunknown1 *pxVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;








  
  iVar6 = a1[10];
  iVar4 = a1[1];
  iVar3 = a1[8];
  uVar11 = (iVar6 - iVar3) - 1;
  uStack_14 = uVar11;
  if (iVar4 == 0xff) {
    iVar4 = 0xf4;
  }
  else if (iVar4 == 0) {
    iVar4 = 0xf5;
  }
  else if (iVar4 == 8) {
    iVar4 = 7;
  }
  else if (iVar4 == 9) {
    iVar4 = 0xf8;
  }
  xVar2 = *(xunknown1 *)(iVar4 + A(0x663388));
  (*(uint1*)((char*)&uStack_18+0)) = xVar2;
  uStack_18 = CONCAT31((((uint4)uStack_18>>8)&0xffffff),xVar2);
  iVar4 = XDrawPort___calcInitOffset(this,a1,uVar11);
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  pxVar12 = (xunknown1 *)(iVar4 * 3 + iVar5);
  pxStack_1c = pxVar12;
  iVar6 = (int4)(((iVar6 - iVar3) + -2) * uVar11) / 2;
  puVar10 = (uint1 *)(iVar6 + A(0x663530));
  piStack_24 = (int2 *)(this[a1[3] * 3 + 0xb] + iVar6 * 2);
  uStack_c = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  iVar6 = a1[0xe];
  uStack_20 = iVar6 - 1;
  if ((int4)uStack_20 < 1) {
    return false;
  }
  uVar9 = a1[0xd];
  iVar6 = (uVar9 ^ (int4)uVar9 >> 0x1f) - ((int4)uVar9 >> 0x1f);
  if ((iVar6 < 3) || ((int4)uVar11 <= (int4)uStack_20)) {
    if (0 < (int4)uStack_20) {
      uStack_c = uStack_20;
      a1 = (int4 *)puVar10;
      do {
        pxVar12 = pxVar12 + *piStack_24 * 3;
        uVar11 = (uint4)(uint1)*a1;
        if (uVar11 != 0) {
          iVar6 = (uStack_18 & 0xff) * 4;
          pxVar7 = pxVar12;
          do {
            *pxVar7 = *(xunknown1 *)(iVar6 + A(0x662cd8));
            pxVar7[1] = *(xunknown1 *)(iVar6 + A(0x662cd9));
            pxVar7[2] = *(xunknown1 *)(iVar6 + A(0x662cda));
            pxVar7 = pxVar7 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        piStack_24 = piStack_24 + 1;
        a1 = (int4 *)((int4)a1 + 1);
        uStack_c = uStack_c - 1;
      } while (uStack_c != 0);
      return true;
    }
  }
  else if (iVar6 < 0x7e) {
    iVar4 = NormalizeAngleFunc(uVar9 + 0x40);
    uStack_10 = iVar4;
    iVar6 = a1[0xd];
    fVar13 = (float10)iVar4 * (float10)fRam006655f8 * (float10)fRam005a7680;
    fVar14 = F8(fptan(fVar13));
    fVar1 = (float8)-fVar14;
    fStack_8 = fVar1;
    fVar15 = (float10)(int4)uStack_14 * (float10)fRam005a9570;
    fVar14 = F8(fsin(fVar13));
    fVar13 = F8(fcos(fVar13));
    fVar15 = -(fVar13 * -((float10)(int4)uStack_20 - fVar15)) +
             (fVar14 * -((float10)(int4)uStack_20 - fVar15) - fVar15) * (float10)fVar1 + fVar15;
    if ((iVar6 < 1) || (0x80 < iVar6)) {
      if (0 < (int4)uVar11) {
        uStack_10 = uVar11;
        a1 = (int4 *)puVar10;
        do {
          pxVar12 = pxVar12 + *piStack_24 * 3;
          if (fVar15 <= (float10)fRam005a9578) {
            if (fVar15 < (float10)fRam005a9578) {
              uVar9 = (uint4)fVar15;
              uStack_20 = uVar9;
              if ((float10)fRam005a9570 <= (float10)(int4)uVar9 - fVar15) {
                uVar9 = uVar9 - 1;
              }
              goto code_r0x004655c6;
            }
            uVar9 = 0;
code_r0x004655ce:
            if ((int4)uVar11 < (int4)uVar9) {
              uVar9 = (uint4)(uint1)*a1;
              if (uVar9 != 0) {
                iVar6 = (uStack_18 & 0xff) * 4;
                pxVar7 = pxVar12;
                do {
                  *pxVar7 = *(xunknown1 *)(iVar6 + A(0x662cd8));
                  pxVar7[1] = *(xunknown1 *)(iVar6 + A(0x662cd9));
                  pxVar7[2] = *(xunknown1 *)(iVar6 + A(0x662cda));
                  pxVar7 = pxVar7 + 3;
                  uVar9 = uVar9 - 1;
                } while (uVar9 != 0);
              }
            }
            else {
              uVar9 = uVar9 - ((int4)pxVar12 - (int4)pxStack_1c) / 3;
              uStack_20 = uVar9;
              if (0 < (int4)uVar9) {
                iVar6 = *a1;
                uStack_14 = (uint4)(uint1)iVar6;
                puVar8 = &uStack_14;
                if ((int4)uVar9 <= (int4)(uint4)(uint1)iVar6) {
                  puVar8 = &uStack_20;
                }
                uVar9 = *puVar8;
                if (0 < (int4)uVar9) {
                  iVar6 = (uStack_18 & 0xff) * 4;
                  pxVar7 = pxVar12;
                  do {
                    *pxVar7 = *(xunknown1 *)(iVar6 + A(0x662cd8));
                    pxVar7[1] = *(xunknown1 *)(iVar6 + A(0x662cd9));
                    pxVar7[2] = *(xunknown1 *)(iVar6 + A(0x662cda));
                    pxVar7 = pxVar7 + 3;
                    uVar9 = uVar9 - 1;
                  } while (uVar9 != 0);
                }
              }
            }
          }
          else {
            uVar9 = (uint4)fVar15;
            uStack_20 = uVar9;
            if ((float10)fRam005a9570 <= fVar15 - (float10)(int4)uVar9) {
              uVar9 = uVar9 + 1;
            }
code_r0x004655c6:
            if (-1 < (int4)uVar9) goto code_r0x004655ce;
          }
          fVar15 = fVar15 + (float10)fVar1;
          piStack_24 = piStack_24 + 1;
          a1 = (int4 *)((int4)a1 + 1);
          uStack_10 = uStack_10 - 1;
          pxStack_1c = pxStack_1c + uStack_c;
          if (uStack_10 == 0) {
            return true;
          }
        } while( true );
      }
    }
    else if (0 < (int4)uVar11) {
      uStack_10 = uVar11;
      do {
        pxVar12 = pxVar12 + *piStack_24 * 3;
        if (fVar15 <= (float10)fRam005a9578) {
          if ((float10)fRam005a9578 <= fVar15) {
            uVar11 = 0;
          }
          else {
            uVar11 = (uint4)fVar15;
            uStack_20 = uVar11;
            if ((float10)fRam005a9570 <= (float10)(int4)uVar11 - fVar15) {
              uVar11 = uVar11 - 1;
            }
          }
        }
        else {
          uVar11 = (uint4)fVar15;
          uStack_20 = uVar11;
          if ((float10)fRam005a9570 <= fVar15 - (float10)(int4)uVar11) {
            uVar11 = uVar11 + 1;
          }
        }
        if ((int4)uVar11 <= (int4)uStack_14) {
          if ((int4)uVar11 < 0) {
            uVar11 = (uint4)*puVar10;
            if (uVar11 != 0) {
              iVar6 = (uStack_18 & 0xff) * 4;
              pxVar7 = pxVar12;
              do {
                *pxVar7 = *(xunknown1 *)(iVar6 + A(0x662cd8));
                pxVar7[1] = *(xunknown1 *)(iVar6 + A(0x662cd9));
                pxVar7[2] = *(xunknown1 *)(iVar6 + A(0x662cda));
                pxVar7 = pxVar7 + 3;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
          else {
            pxVar7 = pxStack_1c + uVar11 * 3;
            if (pxVar12 < pxVar7) {
              iVar6 = (uint4)*puVar10 - ((int4)pxVar7 - (int4)pxVar12) / 3;
              if (0 < iVar6) {
                iVar4 = (uStack_18 & 0xff) * 4;
                do {
                  *pxVar7 = *(xunknown1 *)(iVar4 + A(0x662cd8));
                  pxVar7[1] = *(xunknown1 *)(iVar4 + A(0x662cd9));
                  pxVar7[2] = *(xunknown1 *)(iVar4 + A(0x662cda));
                  pxVar7 = pxVar7 + 3;
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
            }
            else {
              uVar11 = (uint4)*puVar10;
              if (uVar11 != 0) {
                iVar6 = (uStack_18 & 0xff) * 4;
                pxVar7 = pxVar12;
                do {
                  *pxVar7 = *(xunknown1 *)(iVar6 + A(0x662cd8));
                  pxVar7[1] = *(xunknown1 *)(iVar6 + A(0x662cd9));
                  pxVar7[2] = *(xunknown1 *)(iVar6 + A(0x662cda));
                  pxVar7 = pxVar7 + 3;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
          }
        }
        pxStack_1c = pxStack_1c + uStack_c;
        piStack_24 = piStack_24 + 1;
        fVar15 = fVar15 + (float10)fVar1;
        puVar10 = puVar10 + 1;
        uStack_10 = uStack_10 - 1;
      } while (uStack_10 != 0);
    }
  }
  else {
    iVar6 = 1;
    iVar4 = uVar11 - uStack_20;
    a1 = (int4 *)puVar10;
    if (0 < iVar4) {
      a1 = (int4 *)(puVar10 + iVar4);
      iVar6 = iVar4 + 1;
      do {
        pxVar12 = pxVar12 + *piStack_24 * 3;
        piStack_24 = piStack_24 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar6 <= (int4)uVar11) {
      pxStack_1c = (xunknown1 *)((uVar11 - iVar6) + 1);
      do {
        pxVar12 = pxVar12 + *piStack_24 * 3;
        uVar11 = (uint4)(uint1)*a1;
        if (uVar11 != 0) {
          iVar6 = (uStack_18 & 0xff) * 4;
          pxVar7 = pxVar12;
          do {
            *pxVar7 = *(xunknown1 *)(iVar6 + A(0x662cd8));
            pxVar7[1] = *(xunknown1 *)(iVar6 + A(0x662cd9));
            pxVar7[2] = *(xunknown1 *)(iVar6 + A(0x662cda));
            pxVar7 = pxVar7 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        piStack_24 = piStack_24 + 1;
        a1 = (int4 *)((int4)a1 + 1);
        pxStack_1c = (xunknown1 *)((int4)pxStack_1c + -1);
      } while (pxStack_1c != (xunknown1 *)0x0);
      return true;
    }
  }
  return true;
}
#undef fRam005a9570
#undef fRam005a9578
#undef fRam005a7680
#undef fRam006655f8
#undef piStack_24
#undef uStack_20
#undef pxStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef fStack_8

/* 465770 */
int4 __thiscall XDrawPort___calcInitOffset(int4 *this, int4 *a1, int4 a2);
int4 __thiscall XDrawPort___calcInitOffset(int4 *this, int4 *a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  return this[3] + (((this[6] - a1[9]) - this[4]) - a2) * (iVar1 / 3) + a1[8];
}

/* 4657c0 */
extern int4 dlx_port; extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*);
extern int4 __thiscall XDrawPort___initTextureDrawing(int4 *this, int4 *a1, int4 a2, int4 *a3);
void __thiscall XDrawPort__XFillNormalCircle(int4 *this, int4 *a1);
#define puStack_24 (*(uint1 **)(_stk+0))
#define puStack_20 (*(uint1 **)(_stk+4))
#define piStack_1c (*(int2 **)(_stk+8))
#define piStack_18 (*(int4 **)(_stk+12))
#define uStack_4 (*(uint4 *)(_stk+32))
void __thiscall XDrawPort__XFillNormalCircle(int4 *this, int4 *a1)

{
  char _stk[36] __attribute__((aligned(4)));

  xunknown1 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  uint4 uVar7;
  char cVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  xunknown1 *pxVar13;
  uint1 uVar14;
  xunknown1 *pxVar15;
  uint4 uVar16;
  uint1 *puVar17;





  
  iVar12 = a1[10];
  iVar2 = a1[8];
  iVar9 = a1[1];
  piStack_18 = (int4 *)((iVar12 - iVar2) + -1);
  if (iVar9 == 0xff) {
    iVar9 = 0xf4;
  }
  else if (iVar9 == 0) {
    iVar9 = 0xf5;
  }
  else if (iVar9 == 8) {
    iVar9 = 7;
  }
  else if (iVar9 == 9) {
    iVar9 = 0xf8;
  }
  xVar1 = *(xunknown1 *)(iVar9 + A(0x663388));
  iVar9 = *this;
  (*(uint1*)((char*)&uStack_4+0)) = xVar1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),xVar1);
  iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar9 + 0x10))))((int4)(this));
  iVar9 = this[6];
  iVar3 = a1[9];
  iVar4 = this[4];
  iVar5 = this[3];
  iVar6 = a1[8];
  iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  pxVar15 = (xunknown1 *)
            (iVar11 + ((((iVar9 - iVar3) - iVar4) - (int4)piStack_18) * (iVar10 / 3) + iVar5 + iVar6
                      ) * 3);
  iVar12 = (((iVar12 - iVar2) + -2) * (int4)piStack_18) / 2;
  puStack_24 = (uint1 *)(iVar12 + A(0x663530));
  piStack_1c = (int2 *)(this[a1[3] * 3 + 0xb] + iVar12 * 2);
  if (dlx_port && a1[4] == 0) { int4 q[11]={(int4)piStack_18,(int4)pxVar15,(int4)puStack_24,(int4)piStack_1c,0,0,0,uStack_4&0xff,0,0,A(0x662cd8)}; if (dlx_native(17,q,0,0,0)) return; }      /* DELUXE: the phone's own processor does it, with the same dots */
  if (a1[4] == 0) {
    if (0 < (int4)piStack_18) {
      a1 = piStack_18;
      do {
        pxVar15 = pxVar15 + *piStack_1c * 3;
        uVar16 = (uint4)*puStack_24;
        if (uVar16 != 0) {
          iVar12 = (uStack_4 & 0xff) * 4;
          pxVar13 = pxVar15;
          do {
            *pxVar13 = *(xunknown1 *)(iVar12 + A(0x662cd8));
            pxVar13[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
            pxVar13[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
            pxVar13 = pxVar13 + 3;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        piStack_1c = piStack_1c + 1;
        puStack_24 = puStack_24 + 1;
        a1 = (int4 *)((int4)a1 + -1);
      } while (a1 != (int4 *)0x0);
    }
    return;
  }
  iVar12 = XDrawPort___initTextureDrawing(this,a1,(int4)piStack_18,(int4 *)&uStack_4);
  if (dlx_port) { int4 q[11]={(int4)piStack_18,(int4)pxVar15,(int4)puStack_24,(int4)piStack_1c,iVar12,uStack_4,(char)a1[6]?2:1,a1[5]&0xff,0,0,A(0x662cd8)}; if (dlx_native(17,q,0,0,0)) goto dlx_done; }
  puStack_20 = (uint1 *)(iVar12 + *piStack_1c);
  pxVar15 = pxVar15 + *piStack_1c * 3;
  if (0 < (int4)piStack_18) {
    do {
      piStack_1c = piStack_1c + 1;
      uVar16 = (uint4)*puStack_24;
      cVar8 = (char)a1[5];
      if ((char)a1[6] == '\0') {
        if (a1[5] == 0) {
          if (uVar16 != 0) {
            pxVar13 = pxVar15;
            puVar17 = puStack_20;
            do {
              uVar14 = *puVar17;
              puVar17 = puVar17 + 1;
              iVar12 = (uint4)uVar14 * 4;
              uVar16 = uVar16 - 1;
              *pxVar13 = *(xunknown1 *)(iVar12 + A(0x662cd8));
              pxVar13[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
              pxVar13[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
              pxVar13 = pxVar13 + 3;
            } while (uVar16 != 0);
          }
        }
        else if (uVar16 != 0) {
          pxVar13 = pxVar15;
          puVar17 = puStack_20;
          do {
            uVar14 = *puVar17;
            puVar17 = puVar17 + 1;
            uVar7 = (uint4)(uint1)(uVar14 + cVar8);
            iVar12 = uVar7 * 4;
            *pxVar13 = *(xunknown1 *)(uVar7 * 4 + A(0x662cd8));
            uVar16 = uVar16 - 1;
            pxVar13[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
            pxVar13[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
            pxVar13 = pxVar13 + 3;
          } while (uVar16 != 0);
        }
      }
      else if (uVar16 != 0) {
        pxVar13 = pxVar15;
        puVar17 = puStack_20;
        do {
          uVar14 = *puVar17;
          if (uVar14 < 10) {
            uVar14 = uVar14 + cVar8;
          }
          puVar17 = puVar17 + 1;
          iVar12 = (uint4)uVar14 * 4;
          *pxVar13 = *(xunknown1 *)((uint4)uVar14 * 4 + A(0x662cd8));
          uVar16 = uVar16 - 1;
          pxVar13[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
          pxVar13[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
          pxVar13 = pxVar13 + 3;
        } while (uVar16 != 0);
      }
      pxVar15 = pxVar15 + *piStack_1c * 3;
      puStack_20 = puStack_20 + (int4)*piStack_1c + uStack_4;
      puStack_24 = puStack_24 + 1;
      piStack_18 = (int4 *)((int4)piStack_18 + -1);
    } while (piStack_18 != (int4 *)0x0);
  }
dlx_done:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
  return;
}
#undef puStack_24
#undef puStack_20
#undef piStack_1c
#undef piStack_18
#undef uStack_4

/* 465a70 */
extern int4 __thiscall XDrawPort___initTextureDrawing(int4 *this, int4 *a1, int4 a2, int4 *a3);
void __thiscall XDrawPort__XFillEmbossCircle(int4 *this, int4 *a1);
#define puStack_2c (*(uint1 **)(_stk+0))
#define piStack_28 (*(int2 **)(_stk+4))
#define puStack_24 (*(uint1 **)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define uStack_14 (*(uint4 *)(_stk+24))
#define uStack_10 (*(uint4 *)(_stk+28))
#define uStack_c (*(uint4 *)(_stk+32))
#define uStack_8 (*(uint4 *)(_stk+36))
#define uStack_4 (*(uint4 *)(_stk+40))
void __thiscall XDrawPort__XFillEmbossCircle(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  xunknown1 xVar1;
  int2 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  char cVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  xunknown1 *pxVar13;
  xunknown1 *pxVar14;
  char cVar15;
  uint1 uVar16;
  uint1 uVar17;
  uint4 uVar18;
  int2 *piVar19;
  uint1 *puVar20;
  xunknown1 *pxVar21;










  
  iVar11 = a1[10];
  iVar12 = a1[8];
  iVar8 = a1[1];
  piStack_18 = (int4 *)((iVar11 - iVar12) + -1);
  if (iVar8 == 0xff) {
    iVar8 = 0xf4;
  }
  else if (iVar8 == 0) {
    iVar8 = 0xf5;
  }
  else if (iVar8 == 8) {
    iVar8 = 7;
  }
  else if (iVar8 == 9) {
    iVar8 = 0xf8;
  }
  xVar1 = *(xunknown1 *)(iVar8 + A(0x663388));
  iVar8 = *this;
  (*(uint1*)((char*)&uStack_14+0)) = xVar1;
  uStack_14 = CONCAT31((((uint4)uStack_14>>8)&0xffffff),xVar1);
  iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x10))))((int4)(this));
  iVar8 = this[6];
  iVar3 = a1[9];
  iVar4 = this[4];
  iVar5 = this[3];
  iVar6 = a1[8];
  iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  pxVar21 = (xunknown1 *)
            (iVar10 + ((((iVar8 - iVar3) - iVar4) - (int4)piStack_18) * (iVar9 / 3) + iVar5 + iVar6)
                      * 3);
  iVar11 = (((iVar11 - iVar12) + -2) * (int4)piStack_18) / 2;
  puStack_24 = (uint1 *)(iVar11 + A(0x663530));
  piVar19 = (int2 *)(this[a1[3] * 3 + 0xb] + iVar11 * 2);
  iVar11 = a1[2];
  if (iVar11 == 0xff) {
    iVar11 = 0xf4;
  }
  else if (iVar11 == 0) {
    iVar11 = 0xf5;
  }
  else if (iVar11 == 8) {
    iVar11 = 7;
  }
  else if (iVar11 == 9) {
    iVar11 = 0xf8;
  }
  uVar16 = *(uint1 *)(iVar11 + A(0x663388));
  iVar11 = a1[7];
  if (dlx_port && a1[4] == 0) { int4 q[11]={(int4)piStack_18,(int4)pxVar21,(int4)puStack_24,(int4)piVar19,0,0,0,uStack_14&0xff,iVar11?1:2,uVar16,A(0x662cd8)}; if (dlx_native(17,q,0,0,0)) return; }
  if (a1[4] == 0) {
    if (iVar11 != 0) {
      if (0 < (int4)piStack_18) {
        a1 = piStack_18;
        do {
          pxVar21 = pxVar21 + *piVar19 * 3;
          iVar11 = *puStack_24 - 1;
          if (0 < iVar11) {
            iVar12 = (uStack_14 & 0xff) * 4;
            pxVar13 = pxVar21;
            do {
              *pxVar13 = *(xunknown1 *)(iVar12 + A(0x662cd8));
              pxVar13[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
              pxVar13[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
              pxVar13 = pxVar13 + 3;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          piVar19 = piVar19 + 1;
          iVar11 = (uint4)uVar16 * 4;
          pxVar21[(uint4)*puStack_24 * 3 + -3] = *(xunknown1 *)((uint4)uVar16 * 4 + A(0x662cd8));
          pxVar21[(uint4)*puStack_24 * 3 + -2] = *(xunknown1 *)(iVar11 + A(0x662cd9));
          uVar17 = *puStack_24;
          puStack_24 = puStack_24 + 1;
          pxVar21[(uint4)uVar17 * 3 + -1] = *(xunknown1 *)(iVar11 + A(0x662cda));
          a1 = (int4 *)((int4)a1 + -1);
        } while (a1 != (int4 *)0x0);
      }
    }
    else if (0 < (int4)piStack_18) {
      iVar11 = (uint4)uVar16 * 4;
      a1 = piStack_18;
      do {
        pxVar21 = pxVar21 + *piVar19 * 3;
        *pxVar21 = *(xunknown1 *)(iVar11 + A(0x662cd8));
        pxVar21[1] = *(xunknown1 *)(iVar11 + A(0x662cd9));
        pxVar21[2] = *(xunknown1 *)(iVar11 + A(0x662cda));
        iVar12 = *puStack_24 - 1;
        if (0 < iVar12) {
          iVar8 = (uStack_14 & 0xff) * 4;
          pxVar13 = pxVar21;
          do {
            pxVar13[3] = *(xunknown1 *)(iVar8 + A(0x662cd8));
            pxVar13[4] = *(xunknown1 *)(iVar8 + A(0x662cd9));
            pxVar13[5] = *(xunknown1 *)(iVar8 + A(0x662cda));
            iVar12 = iVar12 + -1;
            pxVar13 = pxVar13 + 3;
          } while (iVar12 != 0);
        }
        piVar19 = piVar19 + 1;
        puStack_24 = puStack_24 + 1;
        a1 = (int4 *)((int4)a1 + -1);
      } while (a1 != (int4 *)0x0);
      return;
    }
    return;
  }
  iVar12 = XDrawPort___initTextureDrawing(this,a1,(int4)piStack_18,(int4 *)&uStack_14);
  if (dlx_port) { int4 q[11]={(int4)piStack_18,(int4)pxVar21,(int4)puStack_24,(int4)piVar19,iVar12,uStack_14,(char)a1[6]?2:1,a1[5]&0xff,iVar11?1:2,uVar16,A(0x662cd8)}; if (dlx_native(17,q,0,0,0)) goto dlx_done; }
  pxVar21 = pxVar21 + *piVar19 * 3;
  puStack_2c = (uint1 *)(iVar12 + *piVar19);
  piStack_28 = piVar19 + 1;
  if (iVar11 != 0) {
    if (0 < (int4)piStack_18) {
      do {
        iVar11 = *puStack_24 - 1;
        cVar7 = (char)a1[5];
        if ((char)a1[6] == '\0') {
          if (a1[5] == 0) {
            pxVar13 = pxVar21;
            if (0 < iVar11) {
              pxVar14 = pxVar21;
              puVar20 = puStack_2c;
              do {
                uVar17 = *puVar20;
                puVar20 = puVar20 + 1;
                (*(uint1*)((char*)&uStack_10+0)) = uVar17;
                uStack_10 = CONCAT31((((uint4)uStack_10>>8)&0xffffff),uVar17);
                iVar12 = (uint4)uVar17 * 4;
                pxVar13 = pxVar14 + 3;
                iVar11 = iVar11 + -1;
                *pxVar14 = *(xunknown1 *)(iVar12 + A(0x662cd8));
                pxVar14[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
                pxVar14[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
                pxVar14 = pxVar13;
              } while (iVar11 != 0);
            }
          }
          else {
            pxVar13 = pxVar21;
            if (0 < iVar11) {
              pxVar14 = pxVar21;
              puVar20 = puStack_2c;
              do {
                uVar17 = *puVar20 + cVar7;
                puVar20 = puVar20 + 1;
                (*(uint1*)((char*)&uStack_c+0)) = uVar17;
                uStack_c = CONCAT31((((uint4)uStack_c>>8)&0xffffff),uVar17);
                iVar12 = (uint4)uVar17 * 4;
                *pxVar14 = *(xunknown1 *)((uint4)uVar17 * 4 + A(0x662cd8));
                pxVar13 = pxVar14 + 3;
                iVar11 = iVar11 + -1;
                pxVar14[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
                pxVar14[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
                pxVar14 = pxVar13;
              } while (iVar11 != 0);
            }
          }
        }
        else {
          pxVar13 = pxVar21;
          if (0 < iVar11) {
            pxVar14 = pxVar21;
            puVar20 = puStack_2c;
            do {
              uVar17 = *puVar20;
              if (uVar17 < 10) {
                cVar15 = uVar17 + cVar7;
                (*(uint1*)((char*)&uStack_4+0)) = cVar15;
                uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),cVar15);
                uVar18 = uStack_4;
              }
              else {
                (*(uint1*)((char*)&uStack_8+0)) = uVar17;
                uStack_8 = CONCAT31((((uint4)uStack_8>>8)&0xffffff),uVar17);
                uVar18 = uStack_8;
              }
              puVar20 = puVar20 + 1;
              iVar12 = (uVar18 & 0xff) * 4;
              *pxVar14 = *(xunknown1 *)((uVar18 & 0xff) * 4 + A(0x662cd8));
              pxVar13 = pxVar14 + 3;
              iVar11 = iVar11 + -1;
              pxVar14[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
              pxVar14[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
              pxVar14 = pxVar13;
            } while (iVar11 != 0);
          }
        }
        iVar11 = (uint4)uVar16 * 4;
        *pxVar13 = *(xunknown1 *)((uint4)uVar16 * 4 + A(0x662cd8));
        pxVar13[1] = *(xunknown1 *)(iVar11 + A(0x662cd9));
        pxVar13[2] = *(xunknown1 *)(iVar11 + A(0x662cda));
        iVar2 = *piStack_28;
        piStack_28 = piStack_28 + 1;
        pxVar21 = pxVar21 + iVar2 * 3;
        puStack_2c = puStack_2c + (int4)iVar2 + uStack_14;
        puStack_24 = puStack_24 + 1;
        piStack_18 = (int4 *)((int4)piStack_18 + -1);
      } while (piStack_18 != (int4 *)0x0);
    }
  }
  else if (0 < (int4)piStack_18) {
    iVar11 = (uint4)uVar16 * 4;
    do {
      *pxVar21 = *(xunknown1 *)(iVar11 + A(0x662cd8));
      pxVar21[1] = *(xunknown1 *)(iVar11 + A(0x662cd9));
      pxVar21[2] = *(xunknown1 *)(iVar11 + A(0x662cda));
      pxVar21 = pxVar21 + 3;
      iStack_1c = *puStack_24 - 1;
      cVar7 = (char)a1[5];
      if ((char)a1[6] == '\0') {
        if (a1[5] == 0) {
          if (0 < iStack_1c) {
            pxVar13 = pxVar21;
            puVar20 = puStack_2c;
            do {
              uVar16 = *puVar20;
              puVar20 = puVar20 + 1;
              (*(uint1*)((char*)&uStack_4+0)) = uVar16;
              uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),uVar16);
              iVar12 = (uint4)uVar16 * 4;
              iStack_1c = iStack_1c + -1;
              *pxVar13 = *(xunknown1 *)(iVar12 + A(0x662cd8));
              pxVar13[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
              pxVar13[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
              pxVar13 = pxVar13 + 3;
            } while (iStack_1c != 0);
          }
        }
        else if (0 < iStack_1c) {
          pxVar13 = pxVar21;
          puVar20 = puStack_2c;
          do {
            uVar16 = *puVar20 + cVar7;
            puVar20 = puVar20 + 1;
            (*(uint1*)((char*)&uStack_8+0)) = uVar16;
            uStack_8 = CONCAT31((((uint4)uStack_8>>8)&0xffffff),uVar16);
            iVar12 = (uint4)uVar16 * 4;
            *pxVar13 = *(xunknown1 *)((uint4)uVar16 * 4 + A(0x662cd8));
            iStack_1c = iStack_1c + -1;
            pxVar13[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
            pxVar13[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
            pxVar13 = pxVar13 + 3;
          } while (iStack_1c != 0);
        }
      }
      else if (0 < iStack_1c) {
        pxVar13 = pxVar21;
        puVar20 = puStack_2c;
        do {
          uVar16 = *puVar20;
          if (uVar16 < 10) {
            cVar15 = uVar16 + cVar7;
            (*(uint1*)((char*)&uStack_10+0)) = cVar15;
            uStack_10 = CONCAT31((((uint4)uStack_10>>8)&0xffffff),cVar15);
            uVar18 = uStack_10;
          }
          else {
            (*(uint1*)((char*)&uStack_c+0)) = uVar16;
            uStack_c = CONCAT31((((uint4)uStack_c>>8)&0xffffff),uVar16);
            uVar18 = uStack_c;
          }
          puVar20 = puVar20 + 1;
          iVar12 = (uVar18 & 0xff) * 4;
          *pxVar13 = *(xunknown1 *)((uVar18 & 0xff) * 4 + A(0x662cd8));
          pxVar13[1] = *(xunknown1 *)(iVar12 + A(0x662cd9));
          pxVar13[2] = *(xunknown1 *)(iVar12 + A(0x662cda));
          iStack_1c = iStack_1c + -1;
          pxVar13 = pxVar13 + 3;
        } while (iStack_1c != 0);
      }
      iVar2 = *piStack_28;
      piStack_28 = piStack_28 + 1;
      pxVar21 = pxVar21 + iVar2 * 3 + -3;
      puStack_2c = puStack_2c + (int4)iVar2 + uStack_14;
      puStack_24 = puStack_24 + 1;
      piStack_18 = (int4 *)((int4)piStack_18 + -1);
    } while (piStack_18 != (int4 *)0x0);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
    return;
  }
dlx_done:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
  return;
}
#undef puStack_2c
#undef piStack_28
#undef puStack_24
#undef iStack_1c
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

/* 466000 */
extern int4 __thiscall XDrawPort___calcInitOffset(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall XDrawPort__getOffsetTable(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall XDrawPort___initTextureDrawing(int4 *this, int4 *a1, int4 a2, int4 *a3);
#define pxRam00663328 (*(xunknown1 **)A(0x663328))
void __thiscall XDrawPort__XFillOutlineCircle(int4 *this, int4 *a1);
#define piStack_4c (*(int2 **)(_stk+0))
#define puStack_48 (*(uint1 **)(_stk+4))
#define pxStack_40 (*(xunknown1 **)(_stk+12))
#define iStack_3c (*(int4 *)(_stk+16))
#define piStack_38 (*(int4 **)(_stk+20))
#define puStack_30 (*(uint1 **)(_stk+28))
#define pcStack_2c (*(char **)(_stk+32))
#define piStack_28 (*(int4 **)(_stk+36))
#define uStack_24 (*(uint4 *)(_stk+40))
#define auStack_20 (*(uint4 (*) [3])(_stk+44))
#define uStack_14 (*(uint4 *)(_stk+56))
#define uStack_10 (*(uint4 *)(_stk+60))
#define uStack_c (*(uint4 *)(_stk+64))
#define uStack_8 (*(uint4 *)(_stk+68))
#define piStack_4 (*(int4 **)(_stk+72))
void __thiscall XDrawPort__XFillOutlineCircle(int4 *this, int4 *a1)

{
  char _stk[76] __attribute__((aligned(4)));

  xunknown1 xVar1;
  int2 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown1 *pxVar6;
  uint4 *puVar7;
  int4 **ppiVar8;
  char cVar9;
  uint1 uVar10;
  uint4 uVar11;
  uint4 uVar12;
  uint1 uVar13;
  char cVar14;
  int4 iVar15;
  xunknown1 *pxVar16;
  uint1 *puVar17;
  char *pcVar18;
  int4 *piVar19;
  uint4 uVar20;
  char *pcVar21;
  uint4 uVar22;















  
  iVar5 = a1[10];
  iVar15 = a1[8];
  iVar3 = a1[1];
  piStack_28 = (int4 *)((iVar5 - iVar15) - 1);
  piStack_4 = piStack_28;
  if (iVar3 == 0xff) {
    iVar3 = 0xf4;
  }
  else if (iVar3 == 0) {
    iVar3 = 0xf5;
  }
  else if (iVar3 == 8) {
    iVar3 = 7;
  }
  else if (iVar3 == 9) {
    iVar3 = 0xf8;
  }
  xVar1 = *(xunknown1 *)(iVar3 + A(0x663388));
  (*(uint1*)((char*)&uStack_24+0)) = xVar1;
  uStack_24 = CONCAT31((((uint4)uStack_24>>8)&0xffffff),xVar1);
  iVar3 = XDrawPort___calcInitOffset(this,a1,(int4)piStack_28);
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  pxVar16 = (xunknown1 *)(iVar3 * 3 + iVar4);
  iVar15 = (((iVar5 - iVar15) + -2) * (int4)piStack_28) / 2;
  puStack_48 = (uint1 *)(iVar15 + A(0x663530));
  piStack_4c = (int2 *)XDrawPort__getOffsetTable(this,a1[3],(int4)piStack_28);
  iVar5 = a1[2];
  if (iVar5 == 0xff) {
    iVar5 = 0xf4;
  }
  else if (iVar5 == 0) {
    iVar5 = 0xf5;
  }
  else if (iVar5 == 8) {
    iVar5 = 7;
  }
  else if (iVar5 == 9) {
    iVar5 = 0xf8;
  }
  uVar13 = *(uint1 *)(iVar5 + A(0x663388));
  iVar5 = a1[7] + -1;
  if (iVar5 * 2 < (int4)piStack_28) {
    if (a1[4] != 0) {
      iVar3 = XDrawPort___initTextureDrawing(this,a1,(int4)piStack_28,(int4 *)&uStack_24);
      pxStack_40 = pxVar16 + *piStack_4c * 3;
      iStack_3c = iVar3 + *piStack_4c;
      piStack_4c = piStack_4c + 1;
      if (iVar5 < 1) {
        if (0 < (int4)piStack_28) {
          iVar5 = (uint4)uVar13 * 4;
          do {
            *pxStack_40 = *(xunknown1 *)(iVar5 + A(0x662cd8));
            pxStack_40[1] = *(xunknown1 *)(iVar5 + A(0x662cd9));
            pxStack_40[2] = *(xunknown1 *)(iVar5 + A(0x662cda));
            iVar15 = *puStack_48 - 2;
            pxVar16 = pxStack_40 + 3;
            puVar17 = (uint1 *)(iStack_3c + 1);
            cVar9 = (char)a1[5];
            if ((char)a1[6] == '\0') {
              if (a1[5] == 0) {
                if (0 < iVar15) {
                  pxVar6 = pxVar16;
                  do {
                    uVar13 = *puVar17;
                    puVar17 = puVar17 + 1;
                    iVar3 = (uint4)uVar13 * 4;
                    *pxVar6 = *(xunknown1 *)((uint4)uVar13 * 4 + A(0x662cd8));
                    pxVar16 = pxVar6 + 3;
                    iVar15 = iVar15 + -1;
                    pxVar6[1] = *(xunknown1 *)(iVar3 + A(0x662cd9));
                    pxVar6[2] = *(xunknown1 *)(iVar3 + A(0x662cda));
                    pxVar6 = pxVar16;
                  } while (iVar15 != 0);
                }
              }
              else if (0 < iVar15) {
                pxVar6 = pxVar16;
                do {
                  uVar13 = *puVar17;
                  puVar17 = puVar17 + 1;
                  uVar20 = (uint4)(uint1)(uVar13 + cVar9);
                  iVar3 = uVar20 * 4;
                  *pxVar6 = *(xunknown1 *)(uVar20 * 4 + A(0x662cd8));
                  pxVar16 = pxVar6 + 3;
                  iVar15 = iVar15 + -1;
                  pxVar6[1] = *(xunknown1 *)(iVar3 + A(0x662cd9));
                  pxVar6[2] = *(xunknown1 *)(iVar3 + A(0x662cda));
                  pxVar6 = pxVar16;
                } while (iVar15 != 0);
              }
            }
            else if (0 < iVar15) {
              pxVar6 = pxVar16;
              do {
                uVar13 = *puVar17;
                if (uVar13 < 10) {
                  uVar13 = cVar9 + uVar13;
                }
                puVar17 = puVar17 + 1;
                iVar3 = (uint4)uVar13 * 4;
                *pxVar6 = *(xunknown1 *)((uint4)uVar13 * 4 + A(0x662cd8));
                pxVar16 = pxVar6 + 3;
                iVar15 = iVar15 + -1;
                pxVar6[1] = *(xunknown1 *)(iVar3 + A(0x662cd9));
                pxVar6[2] = *(xunknown1 *)(iVar3 + A(0x662cda));
                pxVar6 = pxVar16;
              } while (iVar15 != 0);
            }
            *pxVar16 = *(xunknown1 *)(iVar5 + A(0x662cd8));
            pxVar16[1] = *(xunknown1 *)(iVar5 + A(0x662cd9));
            pxVar16[2] = *(xunknown1 *)(iVar5 + A(0x662cda));
            iVar2 = *piStack_4c;
            piStack_4c = piStack_4c + 1;
            pxStack_40 = pxStack_40 + iVar2 * 3;
            iStack_3c = iStack_3c + (int4)iVar2 + uStack_24;
            puStack_48 = puStack_48 + 1;
            piStack_28 = (int4 *)((int4)piStack_28 - 1);
          } while (piStack_28 != (int4 *)0x0);
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
          return;
        }
      }
      else {
        iVar3 = (int4)piStack_28 + iVar5 * -2;
        puStack_30 = (uint1 *)(((iVar3 + -1) * iVar3) / 2 + A(0x663530));
        pxVar16 = *(xunknown1 **)((int4)&pxRam00663328 + a1[3] * 0xc);
        pcVar21 = pxVar16 + ((iVar3 + -1) * iVar3) / 2;
        pcVar18 = pxVar16 + iVar15;
        pcStack_2c = pcVar21;
        for (piVar19 = piStack_28; 0 < (int4)piVar19; piVar19 = (int4 *)((int4)piVar19 - 1)) {
          piStack_38 = (int4 *)(uint4)*puStack_48;
          piStack_4 = piStack_38;
          if ((iVar5 < (int4)piVar19) && ((int4)piVar19 <= (int4)piStack_28 - iVar5)) {
            auStack_20[0] = 1;
            iVar3 = (int4)piStack_38 - (uint4)*puStack_30;
            auStack_20[1] = iVar3;
            iVar15 = ((int4)*pcVar21 - (int4)*pcVar18) + iVar5;
            auStack_20[2] = iVar15;
            if (iVar15 < 1) {
              puVar7 = auStack_20;
            }
            else {
              puVar7 = auStack_20 + 1;
              if (iVar15 <= iVar3) {
                puVar7 = auStack_20 + 2;
              }
            }
            uVar20 = *puVar7;
            auStack_20[2] = iVar3 - uVar20;
            if (0 < (int4)uVar20) {
              iVar15 = (uint4)uVar13 * 4;
              pxVar16 = pxStack_40;
              uVar22 = uVar20;
              do {
                *pxVar16 = *(xunknown1 *)(iVar15 + A(0x662cd8));
                pxVar16[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
                pxVar16[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
                pxVar16 = pxVar16 + 3;
                uVar22 = uVar22 - 1;
              } while (uVar22 != 0);
            }
            uVar22 = (uint4)*puStack_30;
            puVar17 = (uint1 *)(uVar20 + iStack_3c);
            pxVar16 = pxStack_40 + uVar20 * 3;
            cVar9 = (char)a1[5];
            if ((char)a1[6] == '\0') {
              if (a1[5] == 0) {
                if (uVar22 != 0) {
                  do {
                    uVar10 = *puVar17;
                    puVar17 = puVar17 + 1;
                    (*(uint1*)((char*)&uStack_8+0)) = uVar10;
                    uStack_8 = CONCAT31((((uint4)uStack_8>>8)&0xffffff),uVar10);
                    iVar15 = (uint4)uVar10 * 4;
                    uVar22 = uVar22 - 1;
                    *pxVar16 = *(xunknown1 *)(iVar15 + A(0x662cd8));
                    pxVar16[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
                    pxVar16[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
                    pxVar16 = pxVar16 + 3;
                  } while (uVar22 != 0);
                }
              }
              else if (uVar22 != 0) {
                do {
                  uVar10 = *puVar17 + cVar9;
                  puVar17 = puVar17 + 1;
                  (*(uint1*)((char*)&uStack_c+0)) = uVar10;
                  uStack_c = CONCAT31((((uint4)uStack_c>>8)&0xffffff),uVar10);
                  iVar15 = (uint4)uVar10 * 4;
                  *pxVar16 = *(xunknown1 *)((uint4)uVar10 * 4 + A(0x662cd8));
                  uVar22 = uVar22 - 1;
                  pxVar16[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
                  pxVar16[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
                  pxVar16 = pxVar16 + 3;
                } while (uVar22 != 0);
              }
            }
            else if (uVar22 != 0) {
              do {
                uVar10 = *puVar17;
                if (uVar10 < 10) {
                  cVar14 = cVar9 + uVar10;
                  (*(uint1*)((char*)&uStack_14+0)) = cVar14;
                  uStack_14 = CONCAT31((((uint4)uStack_14>>8)&0xffffff),cVar14);
                  uVar20 = uStack_14;
                }
                else {
                  (*(uint1*)((char*)&uStack_10+0)) = uVar10;
                  uStack_10 = CONCAT31((((uint4)uStack_10>>8)&0xffffff),uVar10);
                  uVar20 = uStack_10;
                }
                puVar17 = puVar17 + 1;
                iVar15 = (uVar20 & 0xff) * 4;
                *pxVar16 = *(xunknown1 *)((uVar20 & 0xff) * 4 + A(0x662cd8));
                uVar22 = uVar22 - 1;
                pxVar16[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
                pxVar16[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
                pxVar16 = pxVar16 + 3;
              } while (uVar22 != 0);
            }
            pxVar16 = pxStack_40 + ((int4)piStack_38 - auStack_20[2]) * 3;
            if (0 < (int4)auStack_20[2]) {
              iVar15 = (uint4)uVar13 * 4;
              iVar3 = auStack_20[2];
              do {
                *pxVar16 = *(xunknown1 *)(iVar15 + A(0x662cd8));
                pxVar16[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
                pxVar16[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
                pxVar16 = pxVar16 + 3;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            pcVar21 = pcStack_2c + 1;
            puStack_30 = puStack_30 + 1;
            pcStack_2c = pcVar21;
          }
          else if (piStack_38 != (int4 *)0x0) {
            iVar15 = (uint4)uVar13 * 4;
            pxVar16 = pxStack_40;
            do {
              *pxVar16 = *(xunknown1 *)(iVar15 + A(0x662cd8));
              pxVar16[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
              pxVar16[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
              pxVar16 = pxVar16 + 3;
              piStack_38 = (int4 *)((int4)piStack_38 - 1);
            } while (piStack_38 != (int4 *)0x0);
          }
          iVar2 = *piStack_4c;
          piStack_4c = piStack_4c + 1;
          pxStack_40 = pxStack_40 + iVar2 * 3;
          iStack_3c = iStack_3c + (int4)iVar2 + uStack_24;
          puStack_48 = puStack_48 + 1;
          pcVar18 = pcVar18 + 1;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
      return;
    }
    if (iVar5 < 1) {
      if (0 < (int4)piStack_28) {
        a1 = (int4 *)0x0;
        iVar5 = (uint4)uVar13 * 4;
        do {
          pxVar16 = pxVar16 + *piStack_4c * 3;
          *pxVar16 = *(xunknown1 *)(iVar5 + A(0x662cd8));
          pxVar16[1] = *(xunknown1 *)(iVar5 + A(0x662cd9));
          pxVar16[2] = *(xunknown1 *)(iVar5 + A(0x662cda));
          uVar13 = *puStack_48;
          ppiVar8 = &a1;
          piStack_4 = (int4 *)(uVar13 - 2);
          if (-1 < (int4)(uVar13 - 2)) {
            ppiVar8 = &piStack_4;
          }
          piVar19 = *ppiVar8;
          if (0 < (int4)piVar19) {
            iVar15 = (uStack_24 & 0xff) * 4;
            pxVar6 = pxVar16;
            do {
              pxVar6[3] = *(xunknown1 *)(iVar15 + A(0x662cd8));
              pxVar6[4] = *(xunknown1 *)(iVar15 + A(0x662cd9));
              pxVar6[5] = *(xunknown1 *)(iVar15 + A(0x662cda));
              piVar19 = (int4 *)((int4)piVar19 + -1);
              pxVar6 = pxVar6 + 3;
            } while (piVar19 != (int4 *)0x0);
          }
          pxVar16[(uint4)*puStack_48 * 3 + -3] = *(xunknown1 *)(iVar5 + A(0x662cd8));
          pxVar16[(uint4)*puStack_48 * 3 + -2] = *(xunknown1 *)(iVar5 + A(0x662cd9));
          pxVar16[(uint4)*puStack_48 * 3 + -1] = *(xunknown1 *)(iVar5 + A(0x662cda));
          piStack_4c = piStack_4c + 1;
          puStack_48 = puStack_48 + 1;
          piStack_28 = (int4 *)((int4)piStack_28 - 1);
        } while (piStack_28 != (int4 *)0x0);
        return;
      }
    }
    else {
      iVar3 = (int4)piStack_28 + iVar5 * -2;
      puStack_30 = (uint1 *)(((iVar3 + -1) * iVar3) / 2 + A(0x663530));
      pxVar6 = *(xunknown1 **)((int4)&pxRam00663328 + a1[3] * 0xc);
      piVar19 = (int4 *)(pxVar6 + ((iVar3 + -1) * iVar3) / 2);
      pcVar21 = pxVar6 + iVar15;
      a1 = piVar19;
      for (; 0 < (int4)piStack_28; piStack_28 = (int4 *)((int4)piStack_28 - 1)) {
        pxVar16 = pxVar16 + *piStack_4c * 3;
        uVar20 = (uint4)*puStack_48;
        if ((iVar5 < (int4)piStack_28) && ((int4)piStack_28 <= (int4)piStack_4 - iVar5)) {
          uStack_8 = 1;
          uVar11 = uVar20 - *puStack_30;
          uStack_c = uVar11;
          uVar22 = ((int4)(char)*piVar19 - (int4)*pcVar21) + iVar5;
          uStack_10 = uVar22;
          if ((int4)uVar22 < 1) {
            puVar7 = &uStack_8;
          }
          else {
            puVar7 = &uStack_c;
            if ((int4)uVar22 <= (int4)uVar11) {
              puVar7 = &uStack_10;
            }
          }
          uVar22 = *puVar7;
          uVar11 = uVar11 - uVar22;
          uStack_8 = uVar11;
          if (0 < (int4)uVar22) {
            iVar15 = (uint4)uVar13 * 4;
            uVar12 = uVar22;
            pxVar6 = pxVar16;
            do {
              *pxVar6 = *(xunknown1 *)(iVar15 + A(0x662cd8));
              pxVar6[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
              pxVar6[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
              pxVar6 = pxVar6 + 3;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            piVar19 = a1;
          }
          uVar12 = (uint4)*puStack_30;
          pxVar6 = pxVar16 + uVar22 * 3;
          if (uVar12 != 0) {
            iVar15 = (uStack_24 & 0xff) * 4;
            do {
              *pxVar6 = *(xunknown1 *)(iVar15 + A(0x662cd8));
              pxVar6[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
              pxVar6[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
              pxVar6 = pxVar6 + 3;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            piVar19 = a1;
          }
          pxVar6 = pxVar16 + (uVar20 - uVar11) * 3;
          if (0 < (int4)uVar11) {
            iVar15 = (uint4)uVar13 * 4;
            do {
              *pxVar6 = *(xunknown1 *)(iVar15 + A(0x662cd8));
              pxVar6[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
              pxVar6[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
              pxVar6 = pxVar6 + 3;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          piVar19 = (int4 *)((int4)piVar19 + 1);
          puStack_30 = puStack_30 + 1;
          a1 = piVar19;
        }
        else if (uVar20 != 0) {
          iVar15 = (uint4)uVar13 * 4;
          pxVar6 = pxVar16;
          do {
            *pxVar6 = *(xunknown1 *)(iVar15 + A(0x662cd8));
            pxVar6[1] = *(xunknown1 *)(iVar15 + A(0x662cd9));
            pxVar6[2] = *(xunknown1 *)(iVar15 + A(0x662cda));
            pxVar6 = pxVar6 + 3;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
        piStack_4c = piStack_4c + 1;
        puStack_48 = puStack_48 + 1;
        pcVar21 = pcVar21 + 1;
      }
    }
  }
  else if (0 < (int4)piStack_28) {
    do {
      pxVar16 = pxVar16 + *piStack_4c * 3;
      uVar20 = (uint4)*puStack_48;
      if (uVar20 != 0) {
        iVar5 = (uint4)uVar13 * 4;
        pxVar6 = pxVar16;
        do {
          *pxVar6 = *(xunknown1 *)(iVar5 + A(0x662cd8));
          pxVar6[1] = *(xunknown1 *)(iVar5 + A(0x662cd9));
          pxVar6[2] = *(xunknown1 *)(iVar5 + A(0x662cda));
          pxVar6 = pxVar6 + 3;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      piStack_4c = piStack_4c + 1;
      puStack_48 = puStack_48 + 1;
      piStack_28 = (int4 *)((int4)piStack_28 - 1);
    } while (piStack_28 != (int4 *)0x0);
    return;
  }
  return;
}
#undef pxRam00663328
#undef piStack_4c
#undef puStack_48
#undef pxStack_40
#undef iStack_3c
#undef piStack_38
#undef puStack_30
#undef pcStack_2c
#undef piStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef piStack_4

/* 4668f0 */
int4 __thiscall XDrawPort__getOffsetTable(int4 *this, int4 a1, int4 a2);
int4 __thiscall XDrawPort__getOffsetTable(int4 *this, int4 a1, int4 a2)

{
  return this[a1 * 3 + 0xb] + (((a2 + -1) * a2) / 2) * 2;
}

/* 4645d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_469a10(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_45ada0(int4 a1, int4 a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
void __thiscall XDrawPort___initCircleTable(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __thiscall XDrawPort___initCircleTable(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  xunknown4 *pxVar5;

  
  this = this + 0xc;
  iVar4 = 8;
  do {
    if (this[1] < 0x20c1) {
      iVar2 = this[1] * 2;
      aiStack_10[3] = 0x20c1;
      aiStack_10[2] = iVar2;
      aiStack_10[1] = 1;
      piVar1 = aiStack_10 + 1;
      if (0 < iVar2) {
        piVar1 = aiStack_10 + 2;
      }
      if (*piVar1 < 0x20c1) {
        piVar1 = aiStack_10 + 3;
      }
      iVar2 = *piVar1;
      aiStack_10[0] = this[-1];
      this[1] = iVar2;
      iVar2 = sub_463ff0(iVar2 * 2);
      this[-1] = iVar2;
      sub_45ada0(iVar2,*this);
      sub_469a10(this[-1],aiStack_10[0],*this);
      sub_48ad00((int4)aiStack_10,*this);
    }
    iVar2 = *this;
    if (iVar2 < 0x20c1) {
      pxVar5 = (xunknown4 *)(this[-1] + iVar2 * 2);
      for (uVar3 = (0x20c1U - iVar2 & 0x7fffffff) >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pxVar5 = 0;
        pxVar5 = pxVar5 + 1;
      }
      for (uVar3 = (0x20c1U - iVar2) * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(xunknown1 *)pxVar5 = 0;
        pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
      }
    }
    else if (0x20c1 < iVar2) {
      aiStack_10[3] = iVar2 + -0x20c1;
    }
    *this = 0x20c1;
    this = this + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
#undef aiStack_10

/* 4646b0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_46c640(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_469940(int4 a1, int4 a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
void __cdecl XDrawPort___initStaticCircleTables(void);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
void __cdecl XDrawPort___initStaticCircleTables(void)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;

  
  piVar5 = (int4 *)A(0x66332c);
  iVar4 = 8;
  do {
    if (piVar5[1] < 0x20c1) {
      iVar2 = piVar5[1] * 2;
      aiStack_10[3] = 0x20c1;
      aiStack_10[2] = iVar2;
      aiStack_10[1] = 1;
      piVar1 = aiStack_10 + 1;
      if (0 < iVar2) {
        piVar1 = aiStack_10 + 2;
      }
      if (*piVar1 < 0x20c1) {
        piVar1 = aiStack_10 + 3;
      }
      iVar2 = *piVar1;
      aiStack_10[0] = piVar5[-1];
      piVar5[1] = iVar2;
      iVar2 = sub_463ff0(iVar2);
      piVar5[-1] = iVar2;
      sub_469940(iVar2,*piVar5);
      sub_46c640(piVar5[-1],aiStack_10[0],*piVar5);
      sub_48ad00((int4)aiStack_10,*piVar5);
    }
    iVar2 = *piVar5;
    if (iVar2 < 0x20c1) {
      pxVar6 = (xunknown4 *)(piVar5[-1] + iVar2);
      for (uVar3 = 0x20c1U - iVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pxVar6 = 0;
        pxVar6 = pxVar6 + 1;
      }
      for (uVar3 = 0x20c1U - iVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(xunknown1 *)pxVar6 = 0;
        pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
      }
    }
    else if (0x20c1 < iVar2) {
      aiStack_10[3] = iVar2 + -0x20c1;
    }
    *piVar5 = 0x20c1;
    piVar5 = piVar5 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
#undef aiStack_10

/* 464790 */
extern void __cdecl XDrawPort___initStaticCircleLookup(void);
extern int4 __thiscall sub_469880(int4 *this, int4 a1);
#define cRam0066561c (*(char *)A(0x66561c))
void __thiscall XDrawPort___initCircleLookup(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
void __thiscall XDrawPort___initCircleLookup(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;


  
  if (cRam0066561c == '\0') {
    XDrawPort___initStaticCircleLookup();
    cRam0066561c = ((char)0x01);
  }
  iVar3 = 8;
  piVar2 = this + 0xb;
  do {
    sub_469880(piVar2,0x20c1);
    piVar2 = piVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  iVar4 = 0;
  iStack_c = 1;
  do {
    iStack_10 = 1;
    if (0 < iStack_c) {
      iVar5 = iVar4 * 2;
      do {
        iVar1 = 0;
        piVar2 = this + 0xb;
        do {
          *(int2 *)(iVar5 + *piVar2) = (int2)*(char *)(*(int4 *)(iVar1 + A(0x663328)) + iVar4);
          if (1 < iStack_10) {
            *(int2 *)(*piVar2 + iVar5) =
                 *(int2 *)(*piVar2 + iVar5) +
                 ((int2)(iVar3 / 3) - (int2)*(char *)(*(int4 *)(iVar1 + A(0x663328)) + -1 + iVar4));
          }
          iVar1 = iVar1 + 0xc;
          piVar2 = piVar2 + 3;
        } while (iVar1 < 0x60);
        iStack_10 = iStack_10 + 1;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 2;
      } while (iStack_10 <= iStack_c);
    }
    iStack_c = iStack_c + 1;
  } while (iStack_c < 0x82);
  return;
}
#undef cRam0066561c
#undef iStack_10
#undef iStack_c

/* 464eb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
void __thiscall XDrawPort__XRemapColor(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XDrawPort__XRemapColor(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  char *pcVar7;
  uint4 uVar8;
  uint4 uVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  uVar9 = this[8];
  if (a1 == 0xff) {
    a1 = 0xf4;
  }
  else if (a1 == 0) {
    a1 = 0xf5;
  }
  else if (a1 == 8) {
    a1 = 7;
  }
  else if (a1 == 9) {
    a1 = 0xf8;
  }
  cVar1 = *(char *)(a1 + A(0x663388));
  if (a2 == 0xff) {
    a2 = 0xf4;
  }
  else if (a2 == 0) {
    a2 = 0xf5;
  }
  else if (a2 == 8) {
    a2 = 7;
  }
  else if (a2 == 9) {
    a2 = 0xf8;
  }
  cVar2 = *(char *)(a2 + A(0x663388));
  if (this[10] == 0) {
    piVar4 = (int4 *)sub_463ff0(0x20);
    xStack_4 = 0;
    if (piVar4 == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      piVar4 = (int4 *)XMemory__ctor(piVar4,(int4 *)0x0);
    }
    this[10] = (int4)piVar4;
    iVar3 = *piVar4;
    xStack_4 = 0xffffffff;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 4))))((int4)(piVar4),(int4)(uVar9),(int4)(0));
    pxVar5 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
    pxVar6 = (xunknown4 *)XMemory__XLock((int4 *)this[10],false,false);
    for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pxVar6 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      pxVar6 = pxVar6 + 1;
    }
    for (uVar8 = uVar9 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(xunknown1 *)pxVar6 = *(xunknown1 *)pxVar5;
      pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
      pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
    }
    XMemory__XUnlock((int4 *)this[10]);
  }
  pcVar7 = (char *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  for (; uVar9 != 0; uVar9 = uVar9 - 1) {
    if (*pcVar7 == cVar1) {
      *pcVar7 = cVar2;
    }
    pcVar7 = pcVar7 + 1;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 466920 */
extern int4 __thiscall XDrawPort___calcInitOffset(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall XDrawPort__getOffsetTable(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall XDrawPort___initTextureDrawing(int4 *this, int4 *a1, int4 a2, int4 *a3);
#define pxRam00663328 (*(xunknown1 **)A(0x663328))
bool __thiscall XDrawPort__XDrawClipCircle(int4 *this, int4 *a1);
#define puStack_60 (*(uint1 **)(_stk+0))
#define iStack_5c (*(int4 *)(_stk+4))
#define piStack_58 (*(int2 **)(_stk+8))
#define piStack_54 (*(int2 **)(_stk+12))
#define iStack_50 (*(int4 *)(_stk+16))
#define puStack_4c (*(uint1 **)(_stk+20))
#define iStack_48 (*(int4 *)(_stk+24))
#define iStack_40 (*(int4 *)(_stk+32))
#define iStack_34 (*(int4 *)(_stk+44))
#define uStack_30 (*(uint4 *)(_stk+48))
#define piStack_2c (*(int4 **)(_stk+52))
#define piStack_28 (*(int4 **)(_stk+56))
#define puStack_24 (*(uint1 **)(_stk+60))
#define piStack_20 (*(int4 **)(_stk+64))
#define piStack_1c (*(int4 **)(_stk+68))
#define piStack_18 (*(int4 **)(_stk+72))
#define piStack_14 (*(int4 **)(_stk+76))
#define iStack_10 (*(int4 *)(_stk+80))
#define iStack_8 (*(int4 *)(_stk+88))
bool __thiscall XDrawPort__XDrawClipCircle(int4 *this, int4 *a1)

{
  char _stk[96] __attribute__((aligned(4)));

  char cVar1;
  xunknown1 xVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown1 *pxVar8;
  int4 **ppiVar9;
  xunknown1 *pxVar10;
  uint1 uVar11;
  int4 *piVar12;
  uint1 *puVar13;
  int4 *piVar14;
  int4 *piVar15;
  int4 *piVar16;
  int4 *piVar17;
  int2 *piVar18;
  char cVar19;
  int4 iVar20;
  int4 iVar21;
  int4 iVar22;
  int4 iVar23;
  uint1 *puVar24;
  int4 *piVar25;



















  
  piVar15 = a1;
  iVar6 = a1[10];
  iVar7 = a1[8];
  iVar3 = a1[1];
  iVar21 = (iVar6 - iVar7) + -1;
  if (iVar3 == 0xff) {
    iVar3 = 0xf4;
  }
  else if (iVar3 == 0) {
    iVar3 = 0xf5;
  }
  else if (iVar3 == 8) {
    iVar3 = 7;
  }
  else if (iVar3 == 9) {
    iVar3 = 0xf8;
  }
  xVar2 = *(xunknown1 *)(iVar3 + A(0x663388));
  (*(uint1*)((char*)&piStack_18+0)) = xVar2;
  piStack_18 = (int4 *)CONCAT31((((uint4)piStack_18>>8)&0xffffff),xVar2);
  iVar4 = XDrawPort___calcInitOffset(this,a1,iVar21);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  iVar3 = iVar4 * 3 + iVar3;
  iVar4 = piVar15[3];
  piStack_28 = (int4 *)((((iVar6 - iVar7) + -2) * iVar21) / 2);
  puStack_4c = (uint1 *)((char *)piStack_28 + A(0x663530));
  piStack_54 = (int2 *)XDrawPort__getOffsetTable(this,iVar4,iVar21);
  iVar6 = piVar15[2];
  if (iVar6 < 0) {
    xVar2 = (uint1)piStack_18;
  }
  else {
    if (iVar6 == 0xff) {
      iVar6 = 0xf4;
    }
    else if (iVar6 == 0) {
      iVar6 = 0xf5;
    }
    else if (iVar6 == 8) {
      iVar6 = 7;
    }
    else if (iVar6 == 9) {
      iVar6 = 0xf8;
    }
    xVar2 = *(xunknown1 *)(iVar6 + A(0x663388));
  }
  (*(uint1*)((char*)&uStack_30+0)) = xVar2;
  uStack_30 = CONCAT31((((uint4)uStack_30>>8)&0xffffff),xVar2);
  piVar15 = (int4 *)a1[0xf];
  iStack_34 = a1[7] + -1;
  iVar7 = piVar15[10];
  iVar4 = piVar15[8];
  piStack_14 = (int4 *)piVar15[1];
  iVar22 = (iVar7 - iVar4) + -1;
  iVar5 = XDrawPort___calcInitOffset(this,piVar15,iVar22);
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  iVar6 = iVar5 * 3 + iVar6;
  puStack_60 = (uint1 *)((((iVar7 - iVar4) + -2) * iVar22) / 2 + A(0x663530));
  piStack_58 = (int2 *)XDrawPort__getOffsetTable(this,piVar15[3],iVar22);
  iVar7 = a1[0xf];
  iStack_48 = 0;
  piStack_1c = (int4 *)0x0;
  piVar15 = (int4 *)(*(int4 *)(iVar7 + 0x1c) - 1);
  ppiVar9 = &piStack_1c;
  piStack_20 = piVar15;
  if (-1 < (int4)piVar15) {
    ppiVar9 = &piStack_20;
  }
  piVar15 = *ppiVar9;
  iVar23 = (int4)piVar15 + *(int4 *)(iVar7 + 0x20);
  iVar4 = *(int4 *)(iVar7 + 0x24);
  iStack_10 = iVar23;
  iVar4 = (int4)piVar15 + iVar4;
  iVar20 = *(int4 *)(iVar7 + 0x28) + -(int4)piVar15;
  iVar5 = *(int4 *)(iVar7 + 0x2c);
  iStack_8 = iVar20;
  iVar5 = iVar5 + -(int4)piVar15;
  iVar22 = iVar4 - a1[9];
  if (0 < iVar22) {
    iStack_48 = iVar22;
  }
  iVar22 = a1[0xb] - iVar5;
  if (iVar22 < 1) {
    iStack_40 = iVar21;
  }
  else {
    iStack_40 = iVar21 - iVar22;
  }
  if ((((iStack_40 <= iStack_48) || (iVar20 <= a1[8])) || (iVar5 <= a1[9])) ||
     ((a1[10] <= iVar23 || (a1[0xb] <= iVar4)))) {
    return false;
  }
  iVar7 = ((*(int4 *)(iVar7 + 0x2c) - a1[0xb]) - iStack_40) + iVar21;
  if (0 < iVar7) {
    puStack_60 = puStack_60 + iVar7;
    do {
      iVar6 = iVar6 + *piStack_58 * 3;
      piStack_58 = piStack_58 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (a1[4] != 0) {
    iVar7 = XDrawPort___initTextureDrawing(this,a1,iVar21,&iStack_34);
    iStack_5c = iVar3 + *piStack_54 * 3;
    uStack_30 = iVar7 + *piStack_54;
    if (iStack_48 < iVar21) {
      iStack_50 = iVar21;
      do {
        piStack_54 = piStack_54 + 1;
        if (iStack_50 <= iStack_40) {
          iVar6 = *piStack_58 * 3 + iVar6;
          piVar25 = (int4 *)(uint4)*puStack_4c;
          piStack_18 = piVar25;
          iVar7 = (int4)piVar15 + (iVar6 - iStack_5c) / 3;
          if (iVar7 < 1) {
            piVar12 = (int4 *)(iVar7 + (uint4)*puStack_60 + (int4)piVar15 * -2);
            ppiVar9 = &piStack_18;
            piStack_1c = piVar12;
            if ((int4)piVar12 <= (int4)piVar25) {
              ppiVar9 = &piStack_1c;
            }
            piVar25 = *ppiVar9;
            iVar7 = 0;
          }
          else {
            uVar11 = *puStack_60;
            piStack_18 = (int4 *)((int4)piVar25 - iVar7);
            piVar12 = (int4 *)((uint4)uVar11 + (int4)piVar15 * -2);
            piStack_1c = piVar12;
            ppiVar9 = &piStack_18;
            if ((int4)piVar12 <= (int4)piVar25 - iVar7) {
              ppiVar9 = &piStack_1c;
            }
            piVar25 = *ppiVar9;
          }
          if (0 < (int4)piVar25) {
            pxVar10 = (xunknown1 *)(iStack_5c + iVar7 * 3);
            puVar24 = (uint1 *)(iVar7 + uStack_30);
            cVar1 = (char)a1[5];
            if ((char)a1[6] == '\0') {
              if (a1[5] == 0) {
                do {
                  uVar11 = *puVar24;
                  puVar24 = puVar24 + 1;
                  (*(uint1*)((char*)&piStack_2c+0)) = uVar11;
                  piStack_2c = (int4 *)CONCAT31((((uint4)piStack_2c>>8)&0xffffff),uVar11);
                  iVar7 = (uint4)uVar11 * 4;
                  *pxVar10 = *(xunknown1 *)((uint4)uVar11 * 4 + A(0x662cd8));
                  piVar25 = (int4 *)((int4)piVar25 + -1);
                  pxVar10[1] = *(xunknown1 *)(iVar7 + A(0x662cd9));
                  pxVar10[2] = *(xunknown1 *)(iVar7 + A(0x662cda));
                  pxVar10 = pxVar10 + 3;
                } while (piVar25 != (int4 *)0x0);
              }
              else {
                do {
                  uVar11 = cVar1 + *puVar24;
                  puVar24 = puVar24 + 1;
                  (*(uint1*)((char*)&piStack_28+0)) = uVar11;
                  piStack_28 = (int4 *)CONCAT31((((uint4)piStack_28>>8)&0xffffff),uVar11);
                  iVar7 = (uint4)uVar11 * 4;
                  *pxVar10 = *(xunknown1 *)((uint4)uVar11 * 4 + A(0x662cd8));
                  piVar25 = (int4 *)((int4)piVar25 + -1);
                  pxVar10[1] = *(xunknown1 *)(iVar7 + A(0x662cd9));
                  pxVar10[2] = *(xunknown1 *)(iVar7 + A(0x662cda));
                  pxVar10 = pxVar10 + 3;
                } while (piVar25 != (int4 *)0x0);
              }
            }
            else {
              do {
                uVar11 = *puVar24;
                if (uVar11 < 10) {
                  cVar19 = cVar1 + uVar11;
                  (*(uint1*)((char*)&piStack_20+0)) = cVar19;
                  piStack_20 = (int4 *)CONCAT31((((uint4)piStack_20>>8)&0xffffff),cVar19);
                  puVar13 = (uint1 *)piStack_20;
                }
                else {
                  (*(uint1*)((char*)&puStack_24+0)) = uVar11;
                  puStack_24 = (uint1 *)CONCAT31((((uint4)puStack_24>>8)&0xffffff),uVar11);
                  puVar13 = puStack_24;
                }
                puVar24 = puVar24 + 1;
                iVar7 = ((uint4)puVar13 & 0xff) * 4;
                *pxVar10 = *(xunknown1 *)(((uint4)puVar13 & 0xff) * 4 + A(0x662cd8));
                piVar25 = (int4 *)((int4)piVar25 + -1);
                pxVar10[1] = *(xunknown1 *)(iVar7 + A(0x662cd9));
                pxVar10[2] = *(xunknown1 *)(iVar7 + A(0x662cda));
                pxVar10 = pxVar10 + 3;
              } while (piVar25 != (int4 *)0x0);
            }
          }
          puStack_60 = puStack_60 + 1;
          piStack_58 = piStack_58 + 1;
        }
        iStack_5c = *piStack_54 * 3 + iStack_5c;
        uStack_30 = uStack_30 + *piStack_54 + iStack_34;
        iStack_50 = iStack_50 + -1;
        puStack_4c = puStack_4c + 1;
      } while (iStack_48 < iStack_50);
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
    return true;
  }
  if ((iStack_34 * 2 < iVar21) && (a1[7] != -1)) {
    iVar4 = iVar21 + iStack_34 * -2;
    iVar7 = a1[3];
    puVar24 = (uint1 *)(((iVar4 + -1) * iVar4) / 2 + A(0x663530));
    puStack_24 = puVar24;
    pxVar10 = *(xunknown1 **)((int4)&pxRam00663328 + iVar7 * 0xc);
    piStack_1c = (int4 *)((int4)piStack_28 + (int4)pxVar10);
    piVar25 = (int4 *)(pxVar10 + ((iVar4 + -1) * iVar4) / 2);
    piStack_20 = piVar25;
    if (iStack_48 < iVar21) {
      iStack_50 = iVar21;
      do {
        iVar3 = iVar3 + *piStack_54 * 3;
        if (iStack_50 <= iStack_40) {
          iVar6 = *piStack_58 * 3 + iVar6;
          piVar25 = (int4 *)(uint4)*puStack_4c;
          a1 = piVar25;
          iVar7 = (int4)piVar15 + (iVar6 - iVar3) / 3;
          if (iVar7 < 1) {
            piVar12 = (int4 *)(iVar7 + (uint4)*puStack_60 + (int4)piVar15 * -2);
            ppiVar9 = &a1;
            piStack_28 = piVar12;
            if ((int4)piVar12 <= (int4)piVar25) {
              ppiVar9 = &piStack_28;
            }
            a1 = *ppiVar9;
            iVar7 = 0;
          }
          else {
            piVar12 = (int4 *)((uint4)*puStack_60 + (int4)piVar15 * -2);
            piStack_28 = piVar12;
            a1 = (int4 *)((int4)piVar25 - iVar7);
            ppiVar9 = &a1;
            if ((int4)piVar12 <= (int4)piVar25 - iVar7) {
              ppiVar9 = &piStack_28;
            }
            a1 = *ppiVar9;
          }
          if (0 < (int4)a1) {
            if ((iStack_34 < iStack_50) && (iStack_50 <= iVar21 - iStack_34)) {
              piStack_28 = (int4 *)0x1;
              piVar12 = (int4 *)((int4)piVar25 - (uint4)*puStack_24);
              piStack_2c = piVar12;
              piVar16 = (int4 *)(((int4)(char)*piStack_20 - (int4)(char)*piStack_1c) + iStack_34);
              piStack_14 = piVar16;
              if ((int4)piVar16 < 1) {
                ppiVar9 = &piStack_28;
              }
              else {
                ppiVar9 = &piStack_2c;
                if ((int4)piVar16 <= (int4)piVar12) {
                  ppiVar9 = &piStack_14;
                }
              }
              piVar16 = *ppiVar9;
              piVar12 = (int4 *)((int4)piVar12 - (int4)piVar16);
              piStack_28 = piVar12;
              pxVar10 = (xunknown1 *)(iVar3 + iVar7 * 3);
              piVar17 = (int4 *)((int4)piVar16 - iVar7);
              piStack_2c = piVar17;
              if ((int4)piVar17 < 1) {
                iVar7 = iVar7 - (int4)piVar16;
              }
              else {
                ppiVar9 = &a1;
                if ((int4)piVar17 <= (int4)a1) {
                  ppiVar9 = &piStack_2c;
                }
                piVar17 = *ppiVar9;
                if (0 < (int4)piVar17) {
                  iVar7 = (uStack_30 & 0xff) * 4;
                  piStack_2c = piVar17;
                  pxVar8 = pxVar10;
                  do {
                    *pxVar8 = *(xunknown1 *)(iVar7 + A(0x662cd8));
                    pxVar8[1] = *(xunknown1 *)(iVar7 + A(0x662cd9));
                    pxVar8[2] = *(xunknown1 *)(iVar7 + A(0x662cda));
                    pxVar8 = pxVar8 + 3;
                    piVar14 = (int4 *)((int4)piStack_2c + -1);
                    piStack_2c = piVar14;
                  } while (piVar14 != (int4 *)0x0);
                }
                pxVar10 = pxVar10 + (int4)piVar17 * 3;
                a1 = (int4 *)((int4)a1 - (int4)piVar17);
                iVar7 = 0;
              }
              if (0 < (int4)a1) {
                piVar25 = (int4 *)((int4)piVar25 + ((-(int4)piVar16 - (int4)piVar12) - iVar7));
                piStack_2c = piVar25;
                if (0 < (int4)piVar25) {
                  ppiVar9 = &a1;
                  if ((int4)piVar25 <= (int4)a1) {
                    ppiVar9 = &piStack_2c;
                  }
                  piVar25 = *ppiVar9;
                  if (0 < (int4)piVar25) {
                    iVar7 = ((uint4)piStack_18 & 0xff) * 4;
                    pxVar8 = pxVar10;
                    piVar16 = piVar25;
                    do {
                      *pxVar8 = *(xunknown1 *)(iVar7 + A(0x662cd8));
                      pxVar8[1] = *(xunknown1 *)(iVar7 + A(0x662cd9));
                      pxVar8[2] = *(xunknown1 *)(iVar7 + A(0x662cda));
                      pxVar8 = pxVar8 + 3;
                      piVar16 = (int4 *)((int4)piVar16 + -1);
                    } while (piVar16 != (int4 *)0x0);
                  }
                  pxVar10 = pxVar10 + (int4)piVar25 * 3;
                  a1 = (int4 *)((int4)a1 - (int4)piVar25);
                }
                if (0 < (int4)a1) {
                  ppiVar9 = &a1;
                  if ((int4)piVar12 <= (int4)a1) {
                    ppiVar9 = &piStack_28;
                  }
                  piVar25 = *ppiVar9;
                  if (0 < (int4)piVar25) {
                    iVar7 = (uStack_30 & 0xff) * 4;
                    do {
                      *pxVar10 = *(xunknown1 *)(iVar7 + A(0x662cd8));
                      pxVar10[1] = *(xunknown1 *)(iVar7 + A(0x662cd9));
                      pxVar10[2] = *(xunknown1 *)(iVar7 + A(0x662cda));
                      pxVar10 = pxVar10 + 3;
                      piVar25 = (int4 *)((int4)piVar25 + -1);
                    } while (piVar25 != (int4 *)0x0);
                  }
                }
              }
            }
            else {
              pxVar10 = (xunknown1 *)(iVar3 + iVar7 * 3);
              iVar7 = (uStack_30 & 0xff) * 4;
              do {
                *pxVar10 = *(xunknown1 *)(iVar7 + A(0x662cd8));
                pxVar10[1] = *(xunknown1 *)(iVar7 + A(0x662cd9));
                pxVar10[2] = *(xunknown1 *)(iVar7 + A(0x662cda));
                pxVar10 = pxVar10 + 3;
                a1 = (int4 *)((int4)a1 + -1);
              } while (a1 != (int4 *)0x0);
            }
          }
          puStack_60 = puStack_60 + 1;
          piStack_58 = piStack_58 + 1;
          piVar25 = piStack_20;
          puVar24 = puStack_24;
        }
        if ((iStack_34 < iStack_50) && (iStack_50 <= iVar21 - iStack_34)) {
          puVar24 = puVar24 + 1;
          piVar25 = (int4 *)((int4)piVar25 + 1);
          puStack_24 = puVar24;
          piStack_20 = piVar25;
        }
        iStack_50 = iStack_50 + -1;
        puStack_4c = puStack_4c + 1;
        piStack_54 = piStack_54 + 1;
        piStack_1c = (int4 *)((int4)piStack_1c + 1);
      } while (iStack_48 < iStack_50);
      return true;
    }
  }
  else if (iStack_48 < iVar21) {
    piVar18 = piStack_58;
    iStack_50 = iVar21;
    do {
      iVar3 = *piStack_54 * 3 + iVar3;
      if (iStack_50 <= iStack_40) {
        iVar6 = *piVar18 * 3 + iVar6;
        piVar25 = (int4 *)(uint4)*puStack_4c;
        piStack_14 = piVar25;
        iVar7 = (int4)piVar15 + (iVar6 - iVar3) / 3;
        if (iVar7 < 1) {
          piVar12 = (int4 *)(iVar7 + (uint4)*puStack_60 + (int4)piVar15 * -2);
          piStack_20 = piVar12;
          ppiVar9 = &piStack_14;
          if ((int4)piVar12 <= (int4)piVar25) {
            ppiVar9 = &piStack_20;
          }
          piVar25 = *ppiVar9;
          iVar7 = 0;
        }
        else {
          uVar11 = *puStack_60;
          piStack_14 = (int4 *)((int4)piVar25 - iVar7);
          piVar12 = (int4 *)((uint4)uVar11 + (int4)piVar15 * -2);
          piStack_20 = piVar12;
          ppiVar9 = &piStack_14;
          if ((int4)piVar12 <= (int4)piVar25 - iVar7) {
            ppiVar9 = &piStack_20;
          }
          piVar25 = *ppiVar9;
        }
        if (0 < (int4)piVar25) {
          iVar21 = a1[7];
          uVar11 = (uint1)piStack_18;
          if (iVar21 != -1) {
            uVar11 = (uint1)uStack_30;
          }
          ((struct{uint4 l:8,h:24;}*)&piStack_1c)->h = 0;
          (*(uint1*)((char*)&piStack_1c+0)) = uVar11;
          piStack_1c = (int4 *)(uint4)uVar11;
          pxVar10 = (xunknown1 *)(iVar3 + iVar7 * 3);
          iVar7 = (int4)piStack_1c * 4;
          do {
            *pxVar10 = *(xunknown1 *)(iVar7 + A(0x662cd8));
            pxVar10[1] = *(xunknown1 *)(iVar7 + A(0x662cd9));
            pxVar10[2] = *(xunknown1 *)(iVar7 + A(0x662cda));
            pxVar10 = pxVar10 + 3;
            piVar25 = (int4 *)((int4)piVar25 + -1);
          } while (piVar25 != (int4 *)0x0);
        }
        puStack_60 = puStack_60 + 1;
        piVar18 = piStack_58 + 1;
        piStack_58 = piVar18;
      }
      piStack_54 = piStack_54 + 1;
      iStack_50 = iStack_50 + -1;
      puStack_4c = puStack_4c + 1;
    } while (iStack_48 < iStack_50);
  }
  return true;
}
#undef pxRam00663328
#undef puStack_60
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef puStack_4c
#undef iStack_48
#undef iStack_40
#undef iStack_34
#undef uStack_30
#undef piStack_2c
#undef piStack_28
#undef puStack_24
#undef piStack_20
#undef piStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef iStack_8

/* 467360 */
extern int4 __thiscall sub_439310(int4 *this);
extern bool __thiscall XDrawPort__XFillCircleEx(int4 *this, int4 *a1);
void __thiscall XDrawPort__XDrawHackSpecular(int4 *this, int4 *a1);
#define aiStack_5c (*(int4 (*) [13])(_stk+0))
#define xStack_28 (*(xunknown1 *)(_stk+52))
#define xStack_24 (*(xunknown4 *)(_stk+56))
#define iStack_20 (*(int4 *)(_stk+60))
#define iStack_1c (*(int4 *)(_stk+64))
#define iStack_18 (*(int4 *)(_stk+68))
#define iStack_14 (*(int4 *)(_stk+72))
#define xStack_10 (*(xunknown4 *)(_stk+76))
#define xStack_c (*(xunknown4 *)(_stk+80))
#define xStack_8 (*(xunknown4 *)(_stk+84))
#define xStack_4 (*(xunknown4 *)(_stk+88))
void __thiscall XDrawPort__XDrawHackSpecular(int4 *this, int4 *a1)

{
  char _stk[92] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;











  
  aiStack_5c[7] = 0;
  aiStack_5c[8] = 0xf4;
  aiStack_5c[9] = 0xf4;
  aiStack_5c[10] = 0;
  aiStack_5c[0xb] = 0;
  aiStack_5c[0xc] = 0;
  xStack_28 = 0;
  xStack_24 = 0xffffffff;
  sub_439310(&iStack_20);
  xStack_10 = 0;
  xStack_c = 0;
  xStack_8 = 0;
  iStack_20 = a1[8];
  iStack_18 = a1[10];
  iStack_1c = a1[9];
  iStack_14 = a1[0xb];
  xStack_4 = 0;
  aiStack_5c[0] = 0x1b;
  aiStack_5c[1] = 0x14;
  aiStack_5c[2] = 0x13;
  aiStack_5c[3] = 0x11;
  aiStack_5c[4] = 0xe;
  aiStack_5c[5] = 0xc;
  aiStack_5c[6] = 10;
  XDrawPort__XFillCircleEx(this,aiStack_5c + 7);
  iVar1 = (int4)((uint8)((int8)(iStack_18 - iStack_20) * -0x66666667) >> 0x20);
  piVar4 = aiStack_5c;
  a1 = (int4 *)0x7;
  iVar1 = (iVar1 >> 2) - (iVar1 >> 0x1f);
  iVar2 = (int4)((uint8)((int8)((iStack_18 + iVar1) - (iStack_20 + iVar1)) * -0x66666667) >> 0x20);
  iVar2 = (iVar2 >> 1) - (iVar2 >> 0x1f);
  iStack_20 = (iStack_20 + iVar1) - iVar2;
  iStack_1c = (iStack_1c + iVar1) - iVar2;
  iStack_18 = iStack_18 + iVar1 + iVar2;
  iStack_14 = iStack_14 + iVar1 + iVar2;
  do {
    iVar1 = (int4)((uint8)((int8)(iStack_18 - iStack_20) * -0x2aaaaaab) >> 0x20);
    iVar2 = (iVar1 >> 1) - (iVar1 >> 0x1f);
    iVar3 = (int4)((uint8)((int8)((iStack_18 + iVar2) - (iStack_20 + iVar2)) * -0x2aaaaaab) >> 0x20)
    ;
    iVar3 = iVar3 - (iVar3 >> 0x1f);
    iVar1 = *piVar4;
    iStack_14 = iStack_14 + iVar2 + iVar3;
    iStack_20 = (iStack_20 + iVar2) - iVar3;
    iStack_1c = (iStack_1c + iVar2) - iVar3;
    iStack_18 = iStack_18 + iVar2 + iVar3;
    aiStack_5c[8] = iVar1;
    aiStack_5c[9] = iVar1;
    if (1 < iStack_14 - iStack_1c) {
      XDrawPort__XFillCircleEx(this,aiStack_5c + 7);
    }
    piVar4 = piVar4 + 1;
    a1 = (int4 *)((int4)a1 + -1);
  } while (a1 != (int4 *)0x0);
  return;
}
#undef aiStack_5c
#undef xStack_28
#undef xStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 467500 */
extern void __thiscall XDrawPort__XFillSystemCircle(int4 *this, int4 *a1, int4 a2, int4 a3);
extern bool __thiscall XDrawPort__XDrawClipCircle(int4 *this, int4 *a1);
extern void __thiscall XDrawPort__XDrawHackSpecular(int4 *this, int4 *a1);
extern bool __thiscall XDrawPort__XFillRotatedCircle(int4 *this, int4 *a1);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall XDrawPort__XFillNormalCircle(int4 *this, int4 *a1);
extern void __thiscall XDrawPort__XFillOutlineCircle(int4 *this, int4 *a1);
extern void __thiscall XDrawPort__XFillEmbossCircle(int4 *this, int4 *a1);
bool __thiscall XDrawPort__XFillCircleEx(int4 *this, int4 *a1);
#define aiStack_1c (*(int4 (*) [2])(_stk+0))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_c (*(int4 *)(_stk+16))
#define iStack_8 (*(int4 *)(_stk+20))
#define iStack_4 (*(int4 *)(_stk+24))
bool __thiscall XDrawPort__XFillCircleEx(int4 *this, int4 *a1)

{
  { extern int4 dlx_outline,dlx_outline_circle(int4*,int4*); if(dlx_outline)return dlx_outline_circle(this,a1)!=0; }
  { extern int4 dlx_rec,dlx_rec_circle(int4*,int4*); if(dlx_rec)return dlx_rec_circle(this,a1)!=0; }   /* DELUXE: written down for the graphics card */
  char _stk[28] __attribute__((aligned(4)));

  int4 *a1_00;
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;





  
  iVar2 = a1[10];
  iVar3 = a1[8];
  a1_00 = a1 + 8;
  piStack_14 = this;
  if (iVar2 - iVar3 < 2) {
    return false;
  }
  iVar2 = a1[3];
  aiStack_1c[1] = 7;
  aiStack_1c[0] = 0;
  if (iVar2 < 0) {
    piVar4 = aiStack_1c;
  }
  else {
    piVar4 = aiStack_1c + 1;
    if (iVar2 < 8) {
      piVar4 = a1 + 3;
    }
  }
  iVar2 = *piVar4;
  a1[3] = iVar2;
  if (0x7f < (a1[10] - *a1_00) + -1 + iVar2) {
    iVar3 = *a1_00;
    iStack_c = a1[9];
    iStack_8 = a1[10];
    iStack_4 = a1[0xb];
    *a1_00 = 0;
    iVar2 = 0x80 - iVar2;
    a1[9] = 0;
    a1[10] = iVar2;
    a1[0xb] = iVar2;
    iVar5 = (iStack_8 + iVar3) / 2 - iVar2 / 2;
    *a1_00 = *a1_00 + iVar5;
    iVar3 = (iStack_4 + iStack_c) / 2 - iVar2 / 2;
    a1[10] = iVar2 + iVar5;
    a1[9] = a1[9] + iVar3;
    a1[0xb] = a1[0xb] + iVar3;
  }
  if ((a1[0xf] == 0) &&
     ((((*a1_00 < -this[3] || (this[5] - this[3] < a1[10])) || (a1[9] < -this[4])) ||
      (this[6] - this[4] < a1[0xb])))) {
    return false;
  }
  iVar2 = *a1;
  if (iVar2 == 0) {
    if (a1[0xf] != 0) {
      bVar1 = XDrawPort__XDrawClipCircle(this,a1);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return bVar1;
    }
    switch(a1[7]) {
    case -4:
      iVar2 = NormalizeAngleFunc(0x80 - a1[0xd]);
      a1[0xd] = iVar2;
      bVar1 = XDrawPort__XFillRotatedCircle(this,a1);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return bVar1;
    case -3:
      XDrawPort__XDrawHackSpecular(this,a1);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return true;
    case -2:
    case 0:
      XDrawPort__XFillEmbossCircle(this,a1);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return true;
    case -1:
      XDrawPort__XFillNormalCircle(this,a1);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return true;
    default:
      XDrawPort__XFillOutlineCircle(this,a1);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      return true;
    }
  }
  if (iVar2 == 1) {
    XDrawPort__XFillSystemCircle(this,a1_00,a1[1],a1[2]);
    return true;
  }
  if (iVar2 == 2) {
    XDrawPort__XFillSystemCircle(this,a1_00,-1,0xf4);
    return true;
  }
  return false;
}
#undef aiStack_1c
#undef piStack_14
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 467780 */
void __thiscall XDrawPort__XDrawLine_467780(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4);
#define iStack_2c (*(int4 *)(_stk+0))
#define aiStack_10 (*(int4 (*) [4])(_stk+28))
void __thiscall XDrawPort__XDrawLine_467780(int4 *this, int4 *a1, int4 *a2, int4 a3, int4 a4)

{
  char _stk[44] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown1 *pxVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown1 *pxVar8;
  xunknown1 *pxVar9;
  uint4 uVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  bool bVar15;


  
  iVar14 = a3;
  bVar1 = false;
  iVar3 = this[6] - (a2[1] + this[4]);
  iVar11 = this[6] - (a1[1] + this[4]);
  iVar13 = *a1 + this[3] + 1;
  iVar12 = *a2 + this[3] + 1;
  if ((iVar13 != iVar12) || (iVar11 != iVar3)) {
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(aiStack_10));
    if ((((iVar13 < *piVar4) ||
         ((((piVar4[2] <= iVar13 || (iVar11 < piVar4[1])) || (piVar4[3] <= iVar11)) ||
          ((piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(aiStack_10)), iVar12 < *piVar4 ||
           (piVar4[2] <= iVar12)))))) || (iVar3 < piVar4[1])) || (piVar4[3] <= iVar3)) {
      bVar1 = true;
    }
    iVar7 = iVar3 - iVar11;
    piVar4 = (int4 *)(iVar12 - iVar13);
    a1 = (int4 *)0x0;
    a2 = piVar4;
    if ((int4)piVar4 < 0) {
      a2 = (int4 *)-(int4)piVar4;
    }
    piVar2 = a2;
    iStack_2c = iVar7;
    if (iVar7 < 0) {
      iStack_2c = -iVar7;
    }
    pxVar5 = (xunknown1 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(aiStack_10));
    pxVar8 = pxVar5 + (*(int4 *)(iVar6 + 0xc) - *(int4 *)(iVar6 + 4)) * this[7];
    if (iStack_2c < (int4)a2) {
      if (iVar13 < iVar12) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
        pxVar9 = (xunknown1 *)(iVar3 + iVar11 * this[7] + iVar13 * 3);
      }
      else {
        iVar13 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
        pxVar9 = (xunknown1 *)(iVar13 + iVar3 * this[7] + iVar12 * 3);
        iVar7 = iVar11 - iVar3;
      }
      iVar3 = (iVar7 * 0x8000) / (int4)a2;
      if (iVar3 < 1) {
        iVar11 = 0;
        if (0 < (int4)a2) {
          do {
            if ((!bVar1) || ((pxVar5 <= pxVar9 && (pxVar9 < pxVar8)))) {
              uVar10 = iVar11 / 10 & 0x80000001;
              bVar15 = uVar10 == 0;
              if ((int4)uVar10 < 0) {
                bVar15 = (uVar10 - 1 | 0xfffffffe) == 0xffffffff;
              }
              a3 = iVar14 & 0xff;
              if (bVar15) {
                a3 = 0xf5;
              }
              *pxVar9 = *(xunknown1 *)(a3 * 4 + A(0x662cd8));
              pxVar9[1] = *(xunknown1 *)(a3 * 4 + A(0x662cd9));
              pxVar9[2] = *(xunknown1 *)(a3 * 4 + A(0x662cda));
            }
            pxVar9 = pxVar9 + 3;
            a1 = (int4 *)((int4)a1 + iVar3);
            if ((int4)a1 < 0x8001) {
              a1 = a1 + 0x2000;
              pxVar9 = pxVar9 + -this[7];
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int4)a2);
          return;
        }
      }
      else {
        iVar14 = 0;
        if (0 < (int4)a2) {
          do {
            if ((!bVar1) || ((pxVar5 <= pxVar9 && (pxVar9 < pxVar8)))) {
              uVar10 = iVar14 / 10 & 0x80000001;
              bVar15 = uVar10 == 0;
              if ((int4)uVar10 < 0) {
                bVar15 = (uVar10 - 1 | 0xfffffffe) == 0xffffffff;
              }
              if (bVar15) {
                a2 = (int4 *)0xf5;
              }
              else {
                a2 = (int4 *)(a3 & 0xff);
              }
              *pxVar9 = *(xunknown1 *)((int4)a2 * 4 + A(0x662cd8));
              pxVar9[1] = *(xunknown1 *)((int4)a2 * 4 + A(0x662cd9));
              pxVar9[2] = *(xunknown1 *)((int4)a2 * 4 + A(0x662cda));
            }
            pxVar9 = pxVar9 + 3;
            a1 = (int4 *)((int4)a1 + iVar3);
            if (0x7fff < (int4)a1) {
              a1 = a1 + -0x2000;
              pxVar9 = pxVar9 + this[7];
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int4)piVar2);
          return;
        }
      }
    }
    else {
      if (iVar11 < iVar3) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
        pxVar9 = (xunknown1 *)(iVar3 + iVar11 * this[7] + iVar13 * 3);
      }
      else {
        iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
        pxVar9 = (xunknown1 *)(iVar11 + iVar3 * this[7] + iVar12 * 3);
        piVar4 = (int4 *)(iVar13 - iVar12);
      }
      iVar3 = ((int4)piVar4 * 0x8000) / iStack_2c;
      if (iVar3 < 1) {
        iVar11 = 0;
        if (0 < iStack_2c) {
          do {
            if ((!bVar1) || ((pxVar5 <= pxVar9 && (pxVar9 < pxVar8)))) {
              uVar10 = iVar11 / 10 & 0x80000001;
              bVar15 = uVar10 == 0;
              if ((int4)uVar10 < 0) {
                bVar15 = (uVar10 - 1 | 0xfffffffe) == 0xffffffff;
              }
              a3 = iVar14 & 0xff;
              if (bVar15) {
                a3 = 0xf5;
              }
              *pxVar9 = *(xunknown1 *)(a3 * 4 + A(0x662cd8));
              pxVar9[1] = *(xunknown1 *)(a3 * 4 + A(0x662cd9));
              pxVar9[2] = *(xunknown1 *)(a3 * 4 + A(0x662cda));
            }
            pxVar9 = pxVar9 + this[7];
            a1 = (int4 *)((int4)a1 + iVar3);
            if ((int4)a1 < 0x8001) {
              a1 = a1 + 0x2000;
              pxVar9 = pxVar9 + -3;
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iStack_2c);
        }
      }
      else {
        iVar14 = 0;
        if (0 < iStack_2c) {
          do {
            if ((!bVar1) || ((pxVar5 <= pxVar9 && (pxVar9 < pxVar8)))) {
              uVar10 = iVar14 / 10 & 0x80000001;
              bVar15 = uVar10 == 0;
              if ((int4)uVar10 < 0) {
                bVar15 = (uVar10 - 1 | 0xfffffffe) == 0xffffffff;
              }
              if (bVar15) {
                a2 = (int4 *)0xf5;
              }
              else {
                a2 = (int4 *)(a3 & 0xff);
              }
              *pxVar9 = *(xunknown1 *)((int4)a2 * 4 + A(0x662cd8));
              pxVar9[1] = *(xunknown1 *)((int4)a2 * 4 + A(0x662cd9));
              pxVar9[2] = *(xunknown1 *)((int4)a2 * 4 + A(0x662cda));
            }
            pxVar9 = pxVar9 + this[7];
            a1 = (int4 *)((int4)a1 + iVar3);
            if (0x7fff < (int4)a1) {
              a1 = a1 + -0x2000;
              pxVar9 = pxVar9 + 3;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < iStack_2c);
          return;
        }
      }
    }
  }
  return;
}
#undef iStack_2c
#undef aiStack_10

/* 467bf0 */
void __thiscall XDrawPort__XDrawLine(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall XDrawPort__XDrawLine(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown1 *pxVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  
  iVar9 = a1[1];
  iVar13 = *a1;
  iVar10 = *a2;
  iVar7 = a2[1];
  iVar3 = -this[3];
  if ((iVar3 <= iVar13) && (iVar4 = this[5] - this[3], iVar13 < iVar4)) {
    iVar5 = -this[4];
    if (iVar5 <= iVar9) {
      iVar1 = this[6];
      iVar11 = iVar1 - this[4];
      if ((((iVar9 < iVar11) && (iVar3 <= iVar10)) && (iVar10 < iVar4)) &&
         ((iVar5 <= iVar7 && (iVar7 < iVar11)))) {
        iVar13 = iVar13 + this[3];
        iVar3 = this[3];
        a1 = (int4 *)((iVar1 - (iVar9 + this[4])) + -1);
        piVar6 = (int4 *)((iVar1 - (iVar7 + this[4])) + -1);
        iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
        iVar5 = (iVar10 + iVar3) - iVar13;
        iVar9 = iVar5;
        if (iVar5 < 0) {
          iVar9 = -iVar5;
        }
        iVar1 = iVar9 * 2;
        iVar11 = ((-1 < iVar5) - 1 & 0xfffffffe) + 1;
        iVar12 = (int4)piVar6 - (int4)a1;
        iVar5 = iVar12;
        if (iVar12 < 0) {
          iVar5 = -iVar12;
        }
        iVar2 = iVar5 * 2;
        iVar12 = ((-1 < iVar12) - 1 & 0xfffffffe) + 1;
        if (iVar2 < iVar1) {
          iVar5 = (a3 & 0xffU) * 4;
          iVar14 = iVar4 * (int4)a1;
          a3 = iVar13 * 3;
          a1 = (int4 *)-(iVar1 >> 1);
          while( true ) {
            a1 = (int4 *)(iVar2 + (int4)a1);
            pxVar8 = (xunknown1 *)(a3 + iVar14 + iVar7);
            *pxVar8 = *(xunknown1 *)(iVar5 + A(0x662cd8));
            pxVar8[1] = *(xunknown1 *)(iVar5 + A(0x662cd9));
            pxVar8[2] = *(xunknown1 *)(iVar5 + A(0x662cda));
            if (iVar13 == iVar10 + iVar3) break;
            if (-1 < (int4)a1) {
              iVar14 = iVar14 + iVar12 * iVar4;
              a1 = (int4 *)((int4)a1 + iVar9 * -2);
            }
            iVar13 = iVar13 + iVar11;
            a3 = a3 + iVar11 * 3;
          }
        }
        else {
          iVar9 = -(iVar2 >> 1);
          iVar3 = iVar4 * (int4)a1;
          iVar10 = (a3 & 0xffU) * 4;
          a3 = iVar13 * 3;
          while( true ) {
            iVar9 = iVar1 + iVar9;
            pxVar8 = (xunknown1 *)(a3 + iVar3 + iVar7);
            *pxVar8 = *(xunknown1 *)(iVar10 + A(0x662cd8));
            pxVar8[1] = *(xunknown1 *)(iVar10 + A(0x662cd9));
            pxVar8[2] = *(xunknown1 *)(iVar10 + A(0x662cda));
            if (a1 == piVar6) break;
            if (-1 < iVar9) {
              a3 = a3 + iVar11 * 3;
              iVar9 = iVar9 + iVar5 * -2;
            }
            iVar3 = iVar3 + iVar12 * iVar4;
            a1 = (int4 *)((int4)a1 + iVar12);
          }
        }
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
      }
    }
  }
  return;
}

/* 467e50 */
extern void __thiscall XDrawPort__XDrawLine(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
void __thiscall XDrawPort__XDrawWhiskerLine(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall XDrawPort__XDrawWhiskerLine(int4 *this, int4 *a1)

{
  { extern int4 dlx_outline; if(dlx_outline)return; }
  { extern int4 dlx_rec; extern void dlx_rec_whisker(int4*); if(dlx_rec){dlx_rec_whisker(a1);return;} }
  char _stk[16] __attribute__((aligned(4)));

  float8 fVar1;
  float8 fVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;




  
  iStack_10 = a1[3];
  iStack_8 = a1[1];
  iStack_c = a1[4];
  iStack_4 = a1[2];
  if ((iStack_8 != iStack_10) || (iStack_4 != iStack_c)) {
    if (*a1 % 6 == 0) {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar4 = iStack_8 - iStack_10;
      iVar5 = iStack_c - iStack_4;
      iVar3 = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 6) + -3;
      fVar2 = SQRT((float8)(iVar4 * iVar4 + iVar5 * iVar5));
      fVar2 = fVar2 + fVar2;
      fVar1 = (float8)(iVar4 * iVar3) / fVar2;
      if (fVar1 <= fRam005a9578) {
        if (fRam005a9578 <= fVar1) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int4)fVar1;
          if (fRam005a9570 <= (float8)iVar4 - fVar1) {
            iVar4 = iVar4 + -1;
          }
        }
      }
      else {
        iVar4 = (int4)fVar1;
        if (fRam005a9570 <= fVar1 - (float8)iVar4) {
          iVar4 = iVar4 + 1;
        }
      }
      fVar2 = (float8)(iVar5 * iVar3) / fVar2;
      if (fVar2 <= fRam005a9578) {
        if (fRam005a9578 <= fVar2) {
          iVar3 = 0;
        }
        else {
          iVar3 = (int4)fVar2;
          if (fRam005a9570 <= (float8)iVar3 - fVar2) {
            iVar3 = iVar3 + -1;
          }
        }
      }
      else {
        iVar3 = (int4)fVar2;
        if (fRam005a9570 <= fVar2 - (float8)iVar3) {
          iVar3 = iVar3 + 1;
        }
      }
      iStack_10 = iStack_10 + iVar3;
      iStack_c = iStack_c + iVar4;
    }
    XDrawPort__XDrawLine(this,&iStack_8,&iStack_10,a1[5]);
  }
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4696d0 */
int4 __thiscall XDrawPort__GetSize(int4 *this, int4 *ret);
int4 __thiscall XDrawPort__GetSize(int4 *this, int4 *ret)

{
  *ret = this[5];
  ret[1] = this[6];
  return (int4)ret;
}

/* 4696f0 */
void __thiscall XDrawPort__EnableHiColorBitmap(int4 *this, bool a1);
void __thiscall XDrawPort__EnableHiColorBitmap(int4 *this, bool a1)

{
  this[0x2a] = (uint4)a1;
  return;
}

/* 469710 */
int4 __thiscall XDrawPort__GetOrigin(int4 *this, int4 *ret);
int4 __thiscall XDrawPort__GetOrigin(int4 *this, int4 *ret)

{
  *ret = this[3];
  ret[1] = this[4];
  return (int4)ret;
}

/* 469800 */
int4 __thiscall XDrawPort__GetBounds(int4 *this, int4 *ret);
int4 __thiscall XDrawPort__GetBounds(int4 *this, int4 *ret)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = this[5];
  iVar2 = this[6];
  *ret = 0;
  ret[1] = 0;
  ret[2] = iVar1;
  ret[3] = iVar2;
  return (int4)ret;
}

/* 469840 */
void __thiscall XDrawPort__SetOrigin(int4 *this, int4 a1, int4 a2);
void __thiscall XDrawPort__SetOrigin(int4 *this, int4 a1, int4 a2)

{
  this[3] = a1;
  this[4] = a2;
  return;
}

/* 469860 */
int4 __thiscall XDrawPort__GetBits(int4 *this);
int4 __thiscall XDrawPort__GetBits(int4 *this)

{
  return this[0x25];
}

/* 469870 */
int4 __thiscall XDrawPort__GetHiColorBits(int4 *this);
int4 __thiscall XDrawPort__GetHiColorBits(int4 *this)

{
  return this[0x26];
}

/* 4684a0 */
extern int4 __cdecl sub_45b320(float8 a1);
extern bool __thiscall Vertex4List__CalcBounds(int4 *this);
extern void __thiscall XDrawPort__XFill4SystemPoly(int4 *this, int4 *a1, int4 a2, int4 a3);
extern void __thiscall Vertex4List__CalcOffsetTable(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam00663488 (*(int4 *)A(0x663488))
#define xRam0066347c (*(xunknown1 *)A(0x66347c))
#define xRam0066338f (*(xunknown1 *)A(0x66338f))
#define xRam0066347d (*(xunknown1 *)A(0x66347d))
void __thiscall XDrawPort__XDrawLine_4684a0(int4 *this, int4 *a1);
#define pxStack_94 (*(xunknown1 **)(_stk+0))
#define pxStack_90 (*(xunknown1 **)(_stk+4))
#define pxStack_8c (*(xunknown1 **)(_stk+8))
#define pxStack_88 (*(xunknown1 **)(_stk+12))
#define pxStack_84 (*(xunknown1 **)(_stk+16))
#define pxStack_80 (*(xunknown1 **)(_stk+20))
#define pxStack_7c (*(xunknown1 **)(_stk+24))
#define xStack_78 (*(xunknown8 *)(_stk+28))
#define xStack_70 (*(xunknown8 *)(_stk+36))
#define uStack_68 (*(uint4 *)(_stk+44))
#define piStack_64 (*(int4 **)(_stk+48))
#define apxStack_60 (*(xunknown1 *(*) [3])(_stk+52))
#define iStack_54 (*(int4 *)(_stk+64))
#define pxStack_50 (*(xunknown1 **)(_stk+68))
#define iStack_4c (*(int4 *)(_stk+72))
#define pxStack_48 (*(xunknown1 **)(_stk+76))
#define iStack_44 (*(int4 *)(_stk+80))
#define iStack_40 (*(int4 *)(_stk+84))
#define iStack_3c (*(int4 *)(_stk+88))
#define pxStack_38 (*(xunknown1 **)(_stk+92))
#define pxStack_34 (*(xunknown1 **)(_stk+96))
#define pxStack_30 (*(xunknown1 **)(_stk+100))
#define uStack_2c (*(uint4 *)(_stk+104))
#define uStack_28 (*(uint4 *)(_stk+108))
#define iStack_24 (*(int4 *)(_stk+112))
#define aiStack_20 (*(int4 (*) [4])(_stk+116))
#define aiStack_10 (*(int4 (*) [4])(_stk+132))
void __thiscall XDrawPort__XDrawLine_4684a0(int4 *this, int4 *a1)

{
  { extern int4 dlx_outline; extern void dlx_outline_line(int4*,int4*); if(dlx_outline){dlx_outline_line(this,a1);return;} }
  { extern int4 dlx_rec; extern void dlx_rec_line(int4*); if(dlx_rec){dlx_rec_line(a1);return;} }
  char _stk[148] __attribute__((aligned(4)));

  xunknown1 *pxVar1;
  xunknown1 *pxVar2;
  int4 *piVar3;
  float8 fVar4;
  xunknown4 xVar5;
  float8 fVar6;
  bool bVar7;
  xunknown1 xVar8;
  uint1 uVar9;
  xunknown1 *pxVar10;
  int4 iVar11;
  int4 iVar12;
  xunknown1 *pxVar13;
  xunknown1 **ppxVar14;
  int4 *piVar15;
  int4 *piVar16;
  uint4 uVar17;
  xunknown1 **ppxVar18;
  xunknown1 xVar19;
  xunknown1 *pxVar20;
  uint1 *puVar21;
  int4 iVar22;
  int4 iVar23;
  int4 iVar24;
  int4 iVar25;
  xunknown1 *pxVar26;
  int4 iVar27;



























  
  if (dlx_port) { int4 q[3]={(int4)a1,(int4)this,(int4)apxStack_60}; piStack_64 = this; if (dlx_native(20,q,0,0,0)) { pxStack_30 = (xunknown1 *)a1[3]; goto dlx_corners; } }
  iVar23 = a1[3];
  piStack_64 = this;
  pxStack_8c = (xunknown1 *)0x7;
  pxStack_94 = (xunknown1 *)0x0;
  if (iVar23 < 0) {
    ppxVar18 = &pxStack_94;
  }
  else {
    ppxVar18 = &pxStack_8c;
    if (iVar23 < 8) {
      ppxVar18 = (xunknown1 **)(a1 + 3);
    }
  }
  pxStack_30 = *ppxVar18;
  a1[3] = (int4)pxStack_30;
  apxStack_60[0] = (xunknown1 *)a1[7];
  apxStack_60[1] = (xunknown1 *)a1[8];
  iVar23 = a1[7];
  apxStack_60[2] = apxStack_60[0];
  pxStack_50 = (xunknown1 *)a1[9];
  iStack_54 = (int4)apxStack_60[1];
  iStack_4c = a1[10];
  pxStack_48 = pxStack_50;
  iVar25 = a1[8];
  iStack_40 = 0;
  iStack_3c = 0;
  pxStack_38 = (xunknown1 *)0x0;
  pxStack_34 = (xunknown1 *)0x0;
  iVar23 = iVar23 - a1[9];
  iVar25 = iStack_4c - iVar25;
  pxVar10 = (xunknown1 *)(iVar23 * iVar23 + iVar25 * iVar25);
  pxStack_94 = pxVar10;
  iStack_44 = iStack_4c;
  fVar4 = SQRT((float8)(int4)pxVar10);
  pxStack_94 = (xunknown1 *)((a1[0xb] + -1) * iVar23);
  xStack_78 = B8(fVar4 + fVar4);
  fVar4 = (float8)(int4)pxStack_94 / f8_(xStack_78);
  xStack_70 = B8(fVar4);
  (*(uint4*)((char*)&xStack_70+4)) = (xunknown4)(B8(fVar4) >> 0x20);
  (*(uint4*)((char*)&xStack_70+0)) = SUB84(fVar4,0);
  iStack_24 = sub_45b320(fVar4);
  iVar11 = a1[0xb];
  pxStack_94 = (xunknown1 *)((iVar11 + -1) * iVar25);
  fVar4 = (float8)(int4)pxStack_94 / f8_(xStack_78);
  xStack_70 = B8(fVar4);
  (*(uint4*)((char*)&xStack_70+4)) = (xunknown4)(B8(fVar4) >> 0x20);
  (*(uint4*)((char*)&xStack_70+0)) = SUB84(fVar4,0);
  iVar11 = sub_45b320(fVar4);
  apxStack_60[0] = apxStack_60[0] + -iVar11;
  apxStack_60[1] = (xunknown1 *)((int4)apxStack_60[1] - iStack_24);
  apxStack_60[2] = apxStack_60[2] + iVar11;
  iStack_54 = iStack_54 + iStack_24;
  pxStack_94 = (xunknown1 *)((a1[0xc] + -1) * iVar23);
  fVar4 = (float8)(int4)pxStack_94 / f8_(xStack_78);
  xStack_70 = B8(fVar4);
  (*(uint4*)((char*)&xStack_70+4)) = (xunknown4)(B8(fVar4) >> 0x20);
  (*(uint4*)((char*)&xStack_70+0)) = SUB84(fVar4,0);
  iVar11 = sub_45b320(fVar4);
  pxStack_94 = (xunknown1 *)((a1[0xc] + -1) * iVar25);
  fVar4 = (float8)(int4)pxStack_94 / f8_(xStack_78);
  xStack_78 = B8(fVar4);
  (*(uint4*)((char*)&xStack_78+4)) = (int4)(B8(fVar4) >> 0x20);
  (*(uint4*)((char*)&xStack_78+0)) = SUB84(fVar4,0);
  iVar12 = sub_45b320(fVar4);
  pxStack_50 = (xunknown1 *)((int4)pxStack_50 + iVar12);
  iVar23 = this[5];
  iStack_44 = iStack_44 - iVar11;
  iVar25 = this[3];
  pxVar10 = (xunknown1 *)(iVar23 - iVar25);
  iStack_4c = iStack_4c + iVar11;
  pxStack_94 = pxVar10;
  iVar23 = a1[3];
  pxStack_48 = (xunknown1 *)((int4)pxStack_48 - iVar12);
  iVar11 = this[4];
  pxVar20 = (xunknown1 *)(iVar23 / 2 - iVar25);
  pxVar26 = (xunknown1 *)((this[6] - iVar11) + -1);
  pxStack_8c = pxVar20;
  pxVar13 = (xunknown1 *)-iVar11;
  pxStack_7c = pxVar26;
  pxStack_90 = pxVar13;
  ppxVar18 = apxStack_60;
  uStack_68 = 4;
  do {
    pxVar1 = pxVar10 + (a1[3] / 2 - a1[3]) + -1;
    pxVar2 = *ppxVar18;
    pxStack_88 = pxVar1;
    if ((int4)pxVar2 < (int4)pxVar20) {
      ppxVar14 = &pxStack_8c;
    }
    else {
      ppxVar14 = &pxStack_88;
      if ((int4)pxVar2 <= (int4)pxVar1) {
        ppxVar14 = ppxVar18;
      }
    }
    *ppxVar18 = *ppxVar14;
    if ((int4)ppxVar18[1] < (int4)pxVar13) {
      ppxVar14 = &pxStack_90;
    }
    else {
      ppxVar14 = &pxStack_7c;
      if ((int4)ppxVar18[1] <= (int4)pxVar26) {
        ppxVar14 = ppxVar18 + 1;
      }
    }
    ppxVar18[1] = *ppxVar14;
    ppxVar18 = ppxVar18 + 2;
    iVar23 = uStack_68 + -1;
    uStack_68 = iVar23;
  } while (iVar23 != 0);
dlx_corners:
  bVar7 = Vertex4List__CalcBounds((int4 *)apxStack_60);
  if (!bVar7) {
    return;
  }
  iVar23 = *a1;
  if (iVar23 != 0) {
    if (iVar23 == 1) {
      XDrawPort__XFill4SystemPoly(this,(int4 *)apxStack_60,a1[1],a1[2]);
      return;
    }
    if (iVar23 == 2) {
      XDrawPort__XFill4SystemPoly(this,(int4 *)apxStack_60,-1,0xf4);
      return;
    }
    return;
  }
  ppxVar18 = apxStack_60;
  iVar23 = 4;
  do {
    iVar25 = iStack_3c;
    *ppxVar18 = *ppxVar18 + -iStack_40;
    ppxVar18[1] = ppxVar18[1] + -iVar25;
    pxVar10 = pxStack_38;
    ppxVar18 = ppxVar18 + 2;
    iVar23 = iVar23 + -1;
  } while (iVar23 != 0);
  piVar15 = (int4 *)a1[4];
  if (piVar15 != (int4 *)0x0) {
    piVar15 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar15 + 0xc))))((int4)(piVar15),(int4)((int4)aiStack_20));
    pxVar13 = pxStack_34;
    piVar15 = (int4 *)(piVar15[2] - *piVar15);
    if ((int4)piVar15 < (int4)pxVar10) {
code_r0x004687c0:
      AffinityDescriptor__dtor(piVar15);
      return;
    }
    iVar23 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[4] + 0xc))))((int4)((int4 *)a1[4]),(int4)((int4)aiStack_20));
    piVar15 = (int4 *)(*(int4 *)(iVar23 + 0xc) - *(int4 *)(iVar23 + 4));
    if ((int4)piVar15 < (int4)pxVar13) goto code_r0x004687c0;
  }
  Vertex4List__CalcOffsetTable((int4 *)apxStack_60);
  iVar25 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  iVar24 = ((this[6] - this[4]) - (int4)pxStack_34) - iStack_3c;
  iVar11 = iStack_40 + this[3];
  iVar12 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  iVar23 = a1[1];
  iVar12 = iVar12 + iVar24 * iVar25 + iVar11 * 3;
  if (iVar23 == 0xff) {
    iVar23 = 0xf4;
  }
  else if (iVar23 == 0) {
    iVar23 = 0xf5;
  }
  else if (iVar23 == 8) {
    iVar23 = 7;
  }
  else if (iVar23 == 9) {
    iVar23 = 0xf8;
  }
  iVar25 = a1[2];
  xVar8 = *(xunknown1 *)(iVar23 + A(0x663388));
  (*(uint1*)((char*)&pxStack_88+0)) = xVar8;
  pxStack_88 = (xunknown1 *)CONCAT31((((uint4)pxStack_88>>8)&0xffffff),xVar8);
  if (iVar25 < 0) {
    xVar19 = xVar8;
  }
  else if (iVar25 == 0xff) {
    xVar19 = xRam0066347c;
  }
  else if (iVar25 == 0) {
    xVar19 = xRam0066347d;
  }
  else if (iVar25 == 8) {
    xVar19 = xRam0066338f;
  }
  else {
    if (iVar25 == 9) {
      iVar25 = 0xf8;
    }
    xVar19 = *(xunknown1 *)(iVar25 + A(0x663388));
  }
  (*(uint1*)((char*)&pxStack_84+0)) = xVar19;
  pxStack_84 = (xunknown1 *)CONCAT31((((uint4)pxStack_84>>8)&0xffffff),xVar19);
  iVar23 = a1[0xd];
  if (-1 < iVar23) {
    if (iVar23 == 0xff) {
      iVar23 = 0xf4;
    }
    else if (iVar23 == 0) {
      iVar23 = 0xf5;
    }
    else if (iVar23 == 8) {
      iVar23 = 7;
    }
    else if (iVar23 == 9) {
      iVar23 = 0xf8;
    }
    xVar8 = *(xunknown1 *)(iVar23 + A(0x663388));
  }
  (*(uint1*)((char*)&uStack_68+0)) = xVar8;
  uStack_68 = CONCAT31((((uint4)uStack_68>>8)&0xffffff),xVar8);
  pxVar10 = (xunknown1 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_64 + 0x10))))((int4)(piStack_64));
  piVar3 = (int4 *)a1[4];
  pxStack_7c = pxVar10;
  piVar15 = (int4 *)(iRam00663488 + -8 + (int4)pxStack_34 * 8);
  if (dlx_port && piVar3 == (int4 *)0x0 && a1[0xe] >= -1 && a1[0xe] <= 1) { int4 q[12]={(int4)pxStack_34,iVar12,(int4)pxVar10,(int4)piVar15,0,0,0,(uint4)pxStack_88&0xff,a1[0xe]==0,(uint4)pxStack_84&0xff,uStack_68&0xff,A(0x662cd8)}; if (dlx_native(18,q,0,0,0)) goto code_r0x00468efd; }
  if (piVar3 == (int4 *)0x0) {
    iVar23 = a1[0xe];
    if (iVar23 != -1) {
      if (iVar23 == 0) {
        if (0 < (int4)pxStack_34) {
          pxStack_8c = pxStack_34;
          do {
            iVar23 = *piVar15;
            iVar25 = piVar15[1];
            pxVar13 = (xunknown1 *)((iVar25 - iVar23) + 1);
            if ((int4)pxVar13 < 3) {
              pxVar20 = (xunknown1 *)(iVar12 + iVar23 * 3);
              if (0 < (int4)pxVar13) {
                pxStack_94 = pxVar13;
                iVar23 = ((uint4)pxStack_84 & 0xff) * 4;
                do {
                  *pxVar20 = *(xunknown1 *)(iVar23 + A(0x662cd8));
                  pxVar20[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
                  pxVar20[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
                  pxVar20 = pxVar20 + 3;
                  pxVar13 = pxStack_94 + -1;
                  pxStack_94 = pxVar13;
                } while (pxVar13 != (xunknown1 *)0x0);
              }
            }
            else {
              iVar11 = ((uint4)pxStack_84 & 0xff) * 4;
              pxStack_94 = (xunknown1 *)(iVar11 + A(0x662cd8));
              *(xunknown1 *)(iVar12 + iVar23 * 3) = *(xunknown1 *)(iVar11 + A(0x662cd8));
              *(xunknown1 *)(iVar12 + *piVar15 * 3 + 1) = *(xunknown1 *)(iVar11 + A(0x662cd9));
              *(xunknown1 *)(iVar12 + *piVar15 * 3 + 2) = *(xunknown1 *)(iVar11 + A(0x662cda));
              pxStack_94 = (xunknown1 *)((iVar25 - iVar23) + -1);
              pxVar20 = (xunknown1 *)(iVar12 + (*piVar15 + 1) * 3);
              if (0 < (int4)pxStack_94) {
                iVar23 = ((uint4)pxStack_88 & 0xff) * 4;
                do {
                  *pxVar20 = *(xunknown1 *)(iVar23 + A(0x662cd8));
                  pxVar20[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
                  pxVar20[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
                  pxVar20 = pxVar20 + 3;
                  pxStack_94 = pxStack_94 + -1;
                } while (pxStack_94 != (xunknown1 *)0x0);
              }
              iVar23 = (uStack_68 & 0xff) * 4;
              iVar25 = *piVar15;
              pxStack_94 = (xunknown1 *)(iVar23 + A(0x662cd8));
              *(xunknown1 *)(iVar12 + (int4)(pxVar13 + iVar25) * 3 + -3) =
                   *(xunknown1 *)(iVar23 + A(0x662cd8));
              *(xunknown1 *)(iVar12 + (int4)(pxVar13 + *piVar15) * 3 + -2) =
                   *(xunknown1 *)(iVar23 + A(0x662cd9));
              *(xunknown1 *)(iVar12 + (int4)(pxVar13 + *piVar15) * 3 + -1) =
                   *(xunknown1 *)(iVar23 + A(0x662cda));
            }
            piVar15 = piVar15 + -2;
            iVar12 = iVar12 + (int4)pxVar10;
            pxVar13 = pxStack_8c + -1;
            pxStack_8c = pxVar13;
          } while (pxVar13 != (xunknown1 *)0x0);
        }
        goto code_r0x00468efd;
      }
      if (iVar23 != 1) goto code_r0x00468efd;
    }
    if (0 < (int4)pxStack_34) {
      pxStack_94 = pxStack_34;
      do {
        pxVar13 = (xunknown1 *)(iVar12 + *piVar15 * 3);
        iVar23 = (piVar15[1] - *piVar15) + 1;
        if (0 < iVar23) {
          iVar25 = ((uint4)pxStack_88 & 0xff) * 4;
          do {
            *pxVar13 = *(xunknown1 *)(iVar25 + A(0x662cd8));
            pxVar13[1] = *(xunknown1 *)(iVar25 + A(0x662cd9));
            pxVar13[2] = *(xunknown1 *)(iVar25 + A(0x662cda));
            pxVar13 = pxVar13 + 3;
            iVar23 = iVar23 + -1;
          } while (iVar23 != 0);
        }
        piVar15 = piVar15 + -2;
        iVar12 = iVar12 + (int4)pxVar10;
        pxVar13 = pxStack_94 + -1;
        pxStack_94 = pxVar13;
      } while (pxVar13 != (xunknown1 *)0x0);
    }
    goto code_r0x00468efd;
  }
  pxStack_88 = pxStack_34;
  iVar23 = *piVar3;
  pxStack_8c = pxStack_38;
  pxStack_90 = (xunknown1 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar23 + 4))))((int4)(piVar3));
  iVar23 = *piVar3;
  pxStack_94 = (xunknown1 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar23 + 0x10))))((int4)(piVar3));
  piVar16 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0xc))))((int4)(piVar3),(int4)(aiStack_20));
  iVar23 = *piVar3;
  iVar25 = ((piVar16[2] - *piVar16) - (int4)pxStack_8c) / 2;
  (*(uint4*)((char*)&xStack_78+0)) = (xunknown1 *)iVar25;
  xStack_78 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_78+4)),iVar25)));
  iVar25 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar23 + 0xc))))((int4)(piVar3),(int4)(aiStack_10));
  iVar23 = *piVar3;
  iVar25 = ((*(int4 *)(iVar25 + 0xc) - *(int4 *)(iVar25 + 4)) - (int4)pxStack_88) / 2;
  (*(uint4*)((char*)&xStack_78+4)) = iVar25;
  xStack_78 = B8(F8(CONCAT44(iVar25,(xunknown1 *)xStack_78)));
  iVar25 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar23 + 0x10))))((int4)(piVar3));
  iVar23 = a1[0xe];
  pxStack_80 = pxStack_90 + iVar25 * (*(uint4*)((char*)&xStack_78+4)) + (int4)(xunknown1 *)xStack_78;
  if (dlx_port && iVar23 >= -1 && iVar23 <= 1) { int4 q[12]={(int4)pxStack_34,iVar12,(int4)pxStack_7c,(int4)piVar15,(int4)pxStack_80,(int4)pxStack_94,(char)a1[6]?2:1,a1[5]&0xff,iVar23==0,(uint4)pxStack_84&0xff,uStack_68&0xff,A(0x662cd8)};
    if (dlx_native(18,q,0,0,0)) { ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4])); goto code_r0x00468efd; } }
  if (iVar23 == -1) {
code_r0x00468be0:
    if (0 < (int4)pxStack_34) {
      pxStack_90 = pxStack_34;
      do {
        iVar23 = *piVar15;
        puVar21 = pxStack_80 + iVar23;
        pxVar10 = (xunknown1 *)(iVar12 + iVar23 * 3);
        pxStack_88 = (xunknown1 *)a1[5];
        pxVar13 = (xunknown1 *)((piVar15[1] - iVar23) + 1);
        iVar23 = a1[6];
        if ((char)iVar23 == '\0') {
          if (pxStack_88 == (xunknown1 *)0x0) {
            if (0 < (int4)pxVar13) {
              pxStack_8c = pxVar13;
              do {
                uVar9 = *puVar21;
                puVar21 = puVar21 + 1;
                (*(uint1*)((char*)&uStack_2c+0)) = uVar9;
                uStack_2c = CONCAT31((((uint4)uStack_2c>>8)&0xffffff),uVar9);
                iVar23 = (uint4)uVar9 * 4;
                *pxVar10 = *(xunknown1 *)((uint4)uVar9 * 4 + A(0x662cd8));
                pxVar10[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
                pxVar10[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
                pxStack_8c = pxStack_8c + -1;
                pxVar10 = pxVar10 + 3;
              } while (pxStack_8c != (xunknown1 *)0x0);
            }
          }
          else if (0 < (int4)pxVar13) {
            pxStack_8c = pxVar13;
            do {
              uVar9 = *puVar21 + (char)pxStack_88;
              puVar21 = puVar21 + 1;
              (*(uint1*)((char*)&uStack_28+0)) = uVar9;
              uStack_28 = CONCAT31((((uint4)uStack_28>>8)&0xffffff),uVar9);
              iVar23 = (uint4)uVar9 * 4;
              *pxVar10 = *(xunknown1 *)((uint4)uVar9 * 4 + A(0x662cd8));
              pxVar10[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
              pxVar10[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
              pxStack_8c = pxStack_8c + -1;
              pxVar10 = pxVar10 + 3;
            } while (pxStack_8c != (xunknown1 *)0x0);
            pxStack_8c = (xunknown1 *)0x0;
          }
        }
        else if (0 < (int4)pxVar13) {
          pxStack_8c = pxVar13;
          do {
            uVar9 = *puVar21;
            if (uVar9 < 10) {
              (*(uint1*)((char*)&xStack_78+0)) = uVar9 + (char)pxStack_88;
              *(uint1 *)&xStack_78 = (uint1)(uVar9 + (char)pxStack_88);
              uVar17 = (uint4)(xunknown1 *)xStack_78;
            }
            else {
              (*(uint1*)((char*)&xStack_70+0)) = uVar9;
              *(uint1 *)&xStack_70 = (uint1)(uVar9);
              uVar17 = (uint4)xStack_70;
            }
            puVar21 = puVar21 + 1;
            iVar23 = (uVar17 & 0xff) * 4;
            *pxVar10 = *(xunknown1 *)((uVar17 & 0xff) * 4 + A(0x662cd8));
            pxVar10[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
            pxVar10[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
            pxStack_8c = pxStack_8c + -1;
            pxVar10 = pxVar10 + 3;
          } while (pxStack_8c != (xunknown1 *)0x0);
          pxStack_8c = (xunknown1 *)0x0;
        }
        pxStack_80 = pxStack_80 + (int4)pxStack_94;
        piVar15 = piVar15 + -2;
        iVar12 = iVar12 + (int4)pxStack_7c;
        pxStack_90 = pxStack_90 + -1;
      } while (pxStack_90 != (xunknown1 *)0x0);
    }
  }
  else {
    if (iVar23 != 0) {
      if (iVar23 != 1) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
        goto code_r0x00468efd;
      }
      goto code_r0x00468be0;
    }
    if (0 < (int4)pxStack_34) {
      pxStack_8c = pxStack_34;
      do {
        iVar23 = *piVar15;
        iVar25 = piVar15[1];
        pxStack_88 = (xunknown1 *)((iVar25 - iVar23) + 1);
        if ((int4)pxStack_88 < 3) {
          pxVar10 = (xunknown1 *)(iVar12 + iVar23 * 3);
          if (0 < (int4)pxStack_88) {
            iVar23 = ((uint4)pxStack_84 & 0xff) * 4;
            do {
              *pxVar10 = *(xunknown1 *)(iVar23 + A(0x662cd8));
              pxVar10[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
              pxVar10[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
              pxVar10 = pxVar10 + 3;
              pxStack_88 = pxStack_88 + -1;
            } while (pxStack_88 != (xunknown1 *)0x0);
          }
        }
        else {
          iVar11 = ((uint4)pxStack_84 & 0xff) * 4;
          *(xunknown1 *)(iVar12 + iVar23 * 3) =
               *(xunknown1 *)(((uint4)pxStack_84 & 0xff) * 4 + A(0x662cd8));
          *(xunknown1 *)(iVar12 + *piVar15 * 3 + 1) = *(xunknown1 *)(iVar11 + A(0x662cd9));
          *(xunknown1 *)(iVar12 + *piVar15 * 3 + 2) = *(xunknown1 *)(iVar11 + A(0x662cda));
          pxVar10 = (xunknown1 *)((iVar25 - iVar23) + -1);
          puVar21 = pxStack_80 + *piVar15 + 1;
          pxVar13 = (xunknown1 *)(iVar12 + (*piVar15 + 1) * 3);
          pxStack_88 = (xunknown1 *)a1[5];
          iVar23 = a1[6];
          if ((char)iVar23 == '\0') {
            if (pxStack_88 == (xunknown1 *)0x0) {
              if (0 < (int4)pxVar10) {
                pxStack_88 = pxVar10;
                pxVar20 = pxVar13;
                do {
                  uVar9 = *puVar21;
                  puVar21 = puVar21 + 1;
                  (*(uint1*)((char*)&xStack_78+0)) = uVar9;
                  *(uint1 *)&xStack_78 = (uint1)(uVar9);
                  iVar23 = ((uint4)(xunknown1 *)xStack_78 & 0xff) * 4;
                  *pxVar20 = *(xunknown1 *)(((uint4)(xunknown1 *)xStack_78 & 0xff) * 4 + A(0x662cd8));
                  pxVar13 = pxVar20 + 3;
                  pxVar20[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
                  pxVar20[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
                  pxStack_88 = pxStack_88 + -1;
                  pxVar20 = pxVar13;
                } while (pxStack_88 != (xunknown1 *)0x0);
              }
            }
            else if (0 < (int4)pxVar10) {
              pxStack_90 = pxVar10;
              pxVar20 = pxVar13;
              do {
                uVar9 = *puVar21;
                puVar21 = puVar21 + 1;
                (*(uint1*)((char*)&xStack_70+0)) = (char)pxStack_88 + uVar9;
                *(uint1 *)&xStack_70 = (uint1)((char)pxStack_88 + uVar9);
                iVar23 = ((uint4)xStack_70 & 0xff) * 4;
                *pxVar20 = *(xunknown1 *)(((uint4)xStack_70 & 0xff) * 4 + A(0x662cd8));
                pxVar13 = pxVar20 + 3;
                pxVar20[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
                pxVar20[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
                pxStack_90 = pxStack_90 + -1;
                pxVar20 = pxVar13;
              } while (pxStack_90 != (xunknown1 *)0x0);
              pxStack_90 = (xunknown1 *)0x0;
            }
          }
          else if (0 < (int4)pxVar10) {
            pxStack_90 = pxVar10;
            pxVar20 = pxVar13;
            do {
              uVar9 = *puVar21;
              if (uVar9 < 10) {
                (*(uint1*)((char*)&uStack_2c+0)) = uVar9 + (char)pxStack_88;
                uStack_2c = CONCAT31((((uint4)uStack_2c>>8)&0xffffff),uVar9 + (char)pxStack_88);
                uVar17 = uStack_2c;
              }
              else {
                (*(uint1*)((char*)&uStack_28+0)) = uVar9;
                uStack_28 = CONCAT31((((uint4)uStack_28>>8)&0xffffff),uVar9);
                uVar17 = uStack_28;
              }
              puVar21 = puVar21 + 1;
              iVar23 = (uVar17 & 0xff) * 4;
              *pxVar20 = *(xunknown1 *)((uVar17 & 0xff) * 4 + A(0x662cd8));
              pxVar13 = pxVar20 + 3;
              pxVar20[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
              pxVar20[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
              pxStack_90 = pxStack_90 + -1;
              pxVar20 = pxVar13;
            } while (pxStack_90 != (xunknown1 *)0x0);
            pxStack_90 = (xunknown1 *)0x0;
          }
          iVar23 = (uStack_68 & 0xff) * 4;
          *pxVar13 = *(xunknown1 *)((uStack_68 & 0xff) * 4 + A(0x662cd8));
          pxVar13[1] = *(xunknown1 *)(iVar23 + A(0x662cd9));
          pxVar13[2] = *(xunknown1 *)(iVar23 + A(0x662cda));
        }
        pxStack_80 = pxStack_80 + (int4)pxStack_94;
        piVar15 = piVar15 + -2;
        iVar12 = iVar12 + (int4)pxStack_7c;
        pxStack_8c = pxStack_8c + -1;
      } while (pxStack_8c != (xunknown1 *)0x0);
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
      goto code_r0x00468efd;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[4] + 8))))((int4)((int4 *)a1[4]));
code_r0x00468efd:
  piVar15 = piStack_64;
  pxVar10 = pxStack_84;
  if (a1[0xe] == 1) {
    iVar11 = 4;
    iVar23 = piStack_64[3];
    iVar25 = piStack_64[4];
    ppxVar18 = apxStack_60 + 1;
    do {
      ppxVar18[-1] = ppxVar18[-1] + iVar23;
      *ppxVar18 = *ppxVar18 + iVar25;
      ppxVar18[-1] = ppxVar18[-1] + iStack_40;
      *ppxVar18 = *ppxVar18 + iStack_3c;
      iVar11 = iVar11 + -1;
      *ppxVar18 = (xunknown1 *)((piStack_64[6] - (int4)*ppxVar18) + -1);
      ppxVar18 = ppxVar18 + 2;
    } while (iVar11 != 0);
    aiStack_20[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_64 + 4))))((int4)(piStack_64));
    iVar23 = *piVar15;
    iVar25 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar23 + 0x10))))((int4)(piVar15));
    piVar15 = piStack_64;
    iVar11 = (int4)pxStack_48 - (int4)apxStack_60[0];
    iVar23 = iVar11;
    if (iVar11 < 0) {
      iVar23 = -iVar11;
    }
    pxStack_80 = (xunknown1 *)(iVar23 * 2);
    iVar11 = ((-1 < iVar11) - 1 & 0xfffffffe) + 1;
    iVar24 = iStack_44 - (int4)apxStack_60[1];
    iVar12 = iVar24;
    if (iVar24 < 0) {
      iVar12 = -iVar24;
    }
    pxStack_7c = (xunknown1 *)(iVar12 * 2);
    pxStack_84 = apxStack_60[0];
    (*(uint4*)((char*)&xStack_78+0)) = apxStack_60[1];
    pxStack_90 = (xunknown1 *)(((-1 < iVar24) - 1 & 0xfffffffe) + 1);
    if ((int4)pxStack_7c < (int4)pxStack_80) {
      pxVar13 = (xunknown1 *)-((int4)pxStack_80 >> 1);
      iVar12 = (int4)apxStack_60[0] * 3;
      iVar24 = ((uint4)pxVar10 & 0xff) * 4;
      iVar27 = iVar25 * (int4)apxStack_60[1];
      iVar25 = iVar25 * (int4)pxStack_90;
      (*(uint4*)((char*)&xStack_78+0)) = (xunknown1 *)iVar25;
      while( true ) {
        pxVar13 = pxStack_7c + (int4)pxVar13;
        pxVar10 = (xunknown1 *)(iVar27 + iVar12 + aiStack_20[0]);
        *pxVar10 = *(xunknown1 *)(iVar24 + A(0x662cd8));
        pxVar10[1] = *(xunknown1 *)(iVar24 + A(0x662cd9));
        pxVar10[2] = *(xunknown1 *)(iVar24 + A(0x662cda));
        if (pxStack_84 == pxStack_48) break;
        if (-1 < (int4)pxVar13) {
          iVar27 = iVar27 + iVar25;
          pxVar13 = pxVar13 + iVar23 * -2;
        }
        pxStack_84 = pxStack_84 + iVar11;
        iVar12 = iVar12 + iVar11 * 3;
      }
    }
    else {
      iVar23 = -((int4)pxStack_7c >> 1);
      iVar24 = (int4)apxStack_60[0] * 3;
      iVar22 = ((uint4)pxVar10 & 0xff) * 4;
      iVar27 = iVar25 * (int4)apxStack_60[1];
      uStack_28 = iVar25 * (int4)pxStack_90;
      iVar11 = iVar11 * 3;
      (*(uint4*)((char*)&xStack_70+0)) = iVar11;
      xStack_70 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_70+4)),iVar11)));
      fVar4 = f8_(xStack_70);
      pxVar10 = apxStack_60[1];
      while( true ) {
        iVar23 = (int4)pxStack_80 + iVar23;
        pxVar13 = (xunknown1 *)(aiStack_20[0] + iVar27 + iVar24);
        *pxVar13 = *(xunknown1 *)(iVar22 + A(0x662cd8));
        pxVar13[1] = *(xunknown1 *)(iVar22 + A(0x662cd9));
        pxVar13[2] = *(xunknown1 *)(iVar22 + A(0x662cda));
        xStack_70 = B8(fVar4);
        if (pxVar10 == (xunknown1 *)iStack_44) break;
        if (-1 < iVar23) {
          iVar24 = iVar24 + iVar11;
          iVar23 = iVar23 + iVar12 * -2;
        }
        pxVar10 = (xunknown1 *)((int4)pxVar10 + (int4)pxStack_90);
        iVar27 = iVar27 + uStack_28;
      }
    }
    aiStack_20[0] = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_64 + 4))))((int4)(piStack_64));
    iVar25 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar15 + 0x10))))((int4)(piVar15));
    xVar5 = (*(uint4*)((char*)&xStack_78+4));
    iVar11 = (int4)pxStack_50 - (int4)apxStack_60[2];
    iVar23 = iVar11;
    if (iVar11 < 0) {
      iVar23 = -iVar11;
    }
    pxStack_84 = (xunknown1 *)(iVar23 * 2);
    iVar11 = ((-1 < iVar11) - 1 & 0xfffffffe) + 1;
    iVar24 = iStack_4c - iStack_54;
    iVar12 = iVar24;
    if (iVar24 < 0) {
      iVar12 = -iVar24;
    }
    pxStack_80 = (xunknown1 *)(iVar12 * 2);
    (*(uint4*)((char*)&xStack_78+0)) = apxStack_60[2];
    xStack_78 = B8(F8(CONCAT44(xVar5,apxStack_60[2])));
    fVar4 = f8_(xStack_78);
    pxStack_7c = (xunknown1 *)(((-1 < iVar24) - 1 & 0xfffffffe) + 1);
    if ((int4)pxStack_80 < (int4)pxStack_84) {
      pxVar10 = (xunknown1 *)-((int4)pxStack_84 >> 1);
      iVar24 = (uStack_68 & 0xff) * 4;
      iVar12 = iVar25 * iStack_54;
      iVar25 = iVar25 * (int4)pxStack_7c;
      pxStack_90 = (xunknown1 *)((int4)apxStack_60[2] * 3);
      (*(uint4*)((char*)&xStack_70+0)) = iVar25;
      xStack_70 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_70+4)),iVar25)));
      fVar6 = f8_(xStack_70);
      pxVar13 = apxStack_60[2];
      while( true ) {
        pxVar10 = pxStack_80 + (int4)pxVar10;
        pxVar20 = pxStack_90 + aiStack_20[0] + iVar12;
        *pxVar20 = *(xunknown1 *)(iVar24 + A(0x662cd8));
        pxVar20[1] = *(xunknown1 *)(iVar24 + A(0x662cd9));
        pxVar20[2] = *(xunknown1 *)(iVar24 + A(0x662cda));
        xStack_78 = B8(fVar4);
        xStack_70 = B8(fVar6);
        if (pxVar13 == pxStack_50) break;
        if (-1 < (int4)pxVar10) {
          iVar12 = iVar12 + iVar25;
          pxVar10 = pxVar10 + iVar23 * -2;
        }
        pxStack_90 = pxStack_90 + iVar11 * 3;
        pxVar13 = pxVar13 + iVar11;
      }
    }
    else {
      iVar23 = -((int4)pxStack_80 >> 1);
      pxStack_90 = (xunknown1 *)((int4)apxStack_60[2] * 3);
      iVar27 = (uStack_68 & 0xff) * 4;
      iVar22 = iVar25 * iStack_54;
      iVar11 = iVar11 * 3;
      (*(uint4*)((char*)&xStack_78+4)) = xVar5;
      (*(uint4*)((char*)&xStack_78+0)) = (xunknown1 *)iVar11;
      xStack_78 = B8(F8(CONCAT44(xVar5,iVar11)));
      fVar4 = f8_(xStack_78);
      iVar24 = iStack_54;
      while( true ) {
        iVar23 = (int4)pxStack_84 + iVar23;
        pxVar10 = pxStack_90 + aiStack_20[0] + iVar22;
        *pxVar10 = *(xunknown1 *)(iVar27 + A(0x662cd8));
        pxVar10[1] = *(xunknown1 *)(iVar27 + A(0x662cd9));
        pxVar10[2] = *(xunknown1 *)(iVar27 + A(0x662cda));
        xStack_78 = B8(fVar4);
        if (iVar24 == iStack_4c) break;
        if (-1 < iVar23) {
          pxStack_90 = pxStack_90 + iVar11;
          iVar23 = iVar23 + iVar12 * -2;
        }
        iVar22 = iVar22 + iVar25 * (int4)pxStack_7c;
        iVar24 = iVar24 + (int4)pxStack_7c;
      }
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_64 + 8))))((int4)(piStack_64));
  return;
}
#undef iRam00663488
#undef xRam0066347c
#undef xRam0066338f
#undef xRam0066347d
#undef pxStack_94
#undef pxStack_90
#undef pxStack_8c
#undef pxStack_88
#undef pxStack_84
#undef pxStack_80
#undef pxStack_7c
#undef xStack_78
#undef xStack_70
#undef uStack_68
#undef piStack_64
#undef apxStack_60
#undef iStack_54
#undef pxStack_50
#undef iStack_4c
#undef pxStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef pxStack_38
#undef pxStack_34
#undef pxStack_30
#undef uStack_2c
#undef uStack_28
#undef iStack_24
#undef aiStack_20
#undef aiStack_10

/* 469270 */
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
void __thiscall XDrawPort__XDrawCurveHack(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define iStack_44 (*(int4 *)(_stk+0))
#define iStack_40 (*(int4 *)(_stk+4))
#define uStack_3c (*(uint4 *)(_stk+8))
#define iStack_34 (*(int4 *)(_stk+16))
#define iStack_30 (*(int4 *)(_stk+20))
#define iStack_2c (*(int4 *)(_stk+24))
#define iStack_28 (*(int4 *)(_stk+28))
#define aiStack_10 (*(int4 (*) [4])(_stk+52))
void __thiscall XDrawPort__XDrawCurveHack(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[68] __attribute__((aligned(4)));

  uint1 uVar1;
  xunknown1 xVar2;
  xunknown1 xVar3;
  xunknown1 xVar4;
  int4 iVar5;
  bool bVar6;
  float8 fVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  uint4 uVar15;
  int4 iVar16;
  int4 iVar17;
  bool bVar18;








  
  uStack_3c = 0;
  if (a3 == 0xff) {
    a3 = 0xf4;
  }
  else if (a3 == 0) {
    a3 = 0xf5;
  }
  else if (a3 == 8) {
    a3 = 7;
  }
  else if (a3 == 9) {
    a3 = 0xf8;
  }
  uVar1 = *(uint1 *)(a3 + A(0x663388));
  iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(aiStack_10));
  iVar16 = *(int4 *)(iVar9 + 0xc) - *(int4 *)(iVar9 + 4);
  iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  iVar11 = (iVar16 + -1) * iVar10 + -1;
  uVar15 = (uint4)uVar1;
  xVar2 = *(xunknown1 *)(uVar15 * 4 + A(0x662cda));
  xVar3 = *(xunknown1 *)(uVar15 * 4 + A(0x662cd9));
  iVar9 = *a2;
  xVar4 = *(xunknown1 *)(uVar15 * 4 + A(0x662cd8));
  iVar5 = a1[1];
  iVar14 = *a1;
  bVar6 = iVar9 <= iVar14;
  if (bVar6) {
    iVar14 = iVar14 - iVar9;
  }
  else {
    iVar14 = iVar9 - iVar14;
  }
  iVar14 = iVar14 * iVar14;
  a1 = (int4 *)(iVar5 - a2[1]);
  iVar17 = (int4)a1 * (int4)a1;
  iStack_44 = 0;
  fVar7 = (float8)((((int4)(iVar14 + (iVar14 >> 0x1f & 3U)) >> 2) - iVar14 * (int4)a1) + iVar17);
  if ((float8)iVar17 < ((float8)(int4)a1 - fRam005a9570) * (float8)iVar14) {
    iStack_40 = iVar17 * 3;
    iVar12 = ((int4)a1 * -2 + 2) * iVar14;
    iStack_34 = iVar9;
    iStack_30 = iVar12;
    iStack_2c = iVar17;
    do {
      if (fRam005a9578 <= fVar7) {
        iVar13 = iVar12 + iStack_40;
        a1 = (int4 *)((int4)a1 + -1);
        iVar12 = iVar12 + iVar14 * 2;
        iStack_30 = iVar12;
      }
      else {
        iVar13 = iStack_40;
      }
      fVar7 = (float8)iVar13 + fVar7;
      iStack_44 = iStack_44 + 1;
      iStack_2c = iStack_2c + iVar17;
      iStack_40 = iStack_40 + iVar17 * 2;
      iStack_34 = iStack_34 + -1;
      uStack_3c = uStack_3c + 1;
      uVar15 = uStack_3c & 0x80000003;
      bVar18 = uVar15 == 0;
      if ((int4)uVar15 < 0) {
        bVar18 = (uVar15 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if (bVar18) {
        if (bVar6) {
          iVar12 = iVar9 + uStack_3c;
        }
        else {
          iVar12 = iStack_34;
        }
        iVar12 = ((int4)a1 + iVar16 + (-iVar5 - this[4])) * iVar10 + (this[3] + iVar12) * 3;
        if ((-1 < iVar12) && (iVar12 < iVar11)) {
          *(xunknown1 *)(iVar12 + iVar8) = xVar4;
          *(xunknown1 *)(iVar12 + 1 + iVar8) = xVar3;
          *(xunknown1 *)(iVar12 + 2 + iVar8) = xVar2;
          *(xunknown1 *)(iVar12 + 3 + iVar8) = xVar4;
          *(xunknown1 *)(iVar12 + 4 + iVar8) = xVar3;
          iVar13 = iVar10 + iVar8;
          *(xunknown1 *)(iVar12 + 5 + iVar8) = xVar2;
          *(xunknown1 *)(iVar13 + iVar12) = xVar4;
          *(xunknown1 *)(iVar13 + 1 + iVar12) = xVar3;
          *(xunknown1 *)(iVar13 + 2 + iVar12) = xVar2;
          *(xunknown1 *)(iVar13 + 3 + iVar12) = xVar4;
          *(xunknown1 *)(iVar13 + 4 + iVar12) = xVar3;
          *(xunknown1 *)(iVar13 + 5 + iVar12) = xVar2;
        }
        iVar12 = iStack_30;
      }
    } while ((float8)iStack_2c < ((float8)(int4)a1 - fRam005a9570) * (float8)iVar14);
  }
  fVar7 = ((float8)(((int4)a1 + -1) * ((int4)a1 + -1) * iVar14) +
          (float8)iVar17 * ((float8)iStack_44 + fRam005a9570) *
          ((float8)iStack_44 + fRam005a9570)) - (float8)(iVar17 * iVar14);
  if (0 < (int4)a1) {
    iStack_2c = iStack_44 + iVar9;
    iStack_28 = iVar9 - iStack_44;
    iVar9 = (iStack_44 + 1) * iVar17 * 2;
    iStack_40 = ((int4)a1 * -2 + 3) * iVar14;
    do {
      if (fRam005a9578 <= fVar7) {
        iVar12 = iStack_40;
      }
      else {
        iVar12 = iVar9 + iStack_40;
        iVar9 = iVar9 + iVar17 * 2;
        iStack_28 = iStack_28 + -1;
        iStack_2c = iStack_2c + 1;
      }
      fVar7 = (float8)iVar12 + fVar7;
      a1 = (int4 *)((int4)a1 + -1);
      iStack_40 = iStack_40 + iVar14 * 2;
      uStack_3c = uStack_3c + 1;
      uVar15 = uStack_3c & 0x80000003;
      bVar18 = uVar15 == 0;
      if ((int4)uVar15 < 0) {
        bVar18 = (uVar15 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if (bVar18) {
        iVar12 = iStack_28;
        if (bVar6) {
          iVar12 = iStack_2c;
        }
        iVar12 = ((int4)a1 + iVar16 + (-iVar5 - this[4])) * iVar10 + (this[3] + iVar12) * 3;
        if ((-1 < iVar12) && (iVar12 < iVar11)) {
          *(xunknown1 *)(iVar12 + iVar8) = xVar4;
          *(xunknown1 *)(iVar12 + 1 + iVar8) = xVar3;
          *(xunknown1 *)(iVar12 + 2 + iVar8) = xVar2;
          *(xunknown1 *)(iVar12 + 3 + iVar8) = xVar4;
          *(xunknown1 *)(iVar12 + 4 + iVar8) = xVar3;
          *(xunknown1 *)(iVar12 + 5 + iVar8) = xVar2;
          iVar13 = iVar10 + iVar8;
          *(xunknown1 *)(iVar13 + iVar12) = xVar4;
          *(xunknown1 *)(iVar13 + 1 + iVar12) = xVar3;
          *(xunknown1 *)(iVar13 + 2 + iVar12) = xVar2;
          *(xunknown1 *)(iVar13 + 3 + iVar12) = xVar4;
          *(xunknown1 *)(iVar13 + 4 + iVar12) = xVar3;
          *(xunknown1 *)(iVar13 + 5 + iVar12) = xVar2;
        }
      }
    } while (0 < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 8))))((int4)(this));
  return;
}
#undef fRam005a9570
#undef fRam005a9578
#undef iStack_44
#undef iStack_40
#undef uStack_3c
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef aiStack_10

/* 4775f0 */
int4 __cdecl XDrawPort__ColorDistance(int4 a1, int4 a2);
int4 __cdecl XDrawPort__ColorDistance(int4 a1, int4 a2)

{
  xunknown1 xVar1;
  uint1 uVar2;
  xunknown1 xVar3;
  uint1 uVar4;
  int4 iVar5;
  int4 iVar6;
  
  xVar1 = *(xunknown1 *)(a2 * 4 + A(0x662cd9));
  uVar2 = *(uint1 *)(a2 * 4 + A(0x662cd8));
  xVar3 = *(xunknown1 *)(a1 * 4 + A(0x662cd9));
  uVar4 = *(uint1 *)(a1 * 4 + A(0x662cd8));
  iVar5 = (CONCAT12(uVar4,CONCAT11(xVar3,*(xunknown1 *)(a1 * 4 + A(0x662cda)))) & 0xff) -
          (CONCAT12(uVar2,CONCAT11(xVar1,*(xunknown1 *)(a2 * 4 + A(0x662cda)))) & 0xff);
  iVar6 = (CONCAT11(uVar4,xVar3) & 0xff) - (CONCAT11(uVar2,xVar1) & 0xff);
  return ((uint4)uVar4 - (uint4)uVar2) * ((uint4)uVar4 - (uint4)uVar2) + iVar6 * iVar6 +
         iVar5 * iVar5;
}

/* 464870 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall sub_469730(int4 *this, int4 a1);
extern float8 __cdecl sub_464ba0(float8 a1, float8 a2);
extern float8 __cdecl sub_464bc0(int4 a1, int4 a2, float8 a3);
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define pxRam00663328 (*(xunknown1 **)A(0x663328))
void __cdecl XDrawPort___initStaticCircleLookup(void);
#define piStack_48 (*(int4 **)(_stk+0))
#define iStack_44 (*(int4 *)(_stk+4))
#define iStack_40 (*(int4 *)(_stk+8))
#define piStack_3c (*(int4 **)(_stk+12))
#define xStack_38 (*(xunknown8 *)(_stk+16))
#define iStack_30 (*(int4 *)(_stk+24))
#define iStack_2c (*(int4 *)(_stk+28))
#define xStack_28 (*(xunknown8 *)(_stk+32))
#define xStack_20 (*(xunknown8 *)(_stk+40))
#define fStack_18 (*(float8 *)(_stk+48))
#define fStack_10 (*(float8 *)(_stk+56))
void __cdecl XDrawPort___initStaticCircleLookup(void)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  char _stk[72] __attribute__((aligned(4)));

  xunknown1 *pxVar1;
  char cVar2;
  float8 a2;
  int4 *in_ECX=(void*)_rECX;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown1 **this;
  int4 iVar7;
  int4 iVar8;
  float10 fVar9;
  float8 fVar10;











  
  AffinityDescriptor__dtor(in_ECX);
  this = &pxRam00663328;
  iVar8 = 8;
  do {
    sub_469730((int4 *)this,0x20c1);
    this = this + 3;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = 1;
  piStack_48 = (int4 *)0x2;
  *pxRam00663328 = 0;
  iStack_40 = 1;
  do {
    iStack_2c = (int4)piStack_48 + 1;
    iStack_44 = 1;
    a2 = (float8)(int4)piStack_48 * fRam005a9570;
    xStack_28 = B8(a2);
    iStack_30 = iStack_2c / 2;
    if (0 < iStack_30) {
      fStack_10 = a2 * a2;
      (*(uint4*)((char*)&xStack_28+4)) = (xunknown4)(B8(a2) >> 0x20);
      (*(uint4*)((char*)&xStack_28+0)) = SUB84(a2,0);
      do {
        fStack_18 = f8_(xStack_28) - (float8)iStack_44;
        xStack_38 = B8(-SQRT(fStack_10 - fStack_18 * fStack_18));
        fVar10 = ((float8(__attribute__((cdecl))*)(float8))(*(int4*)A(0x5a7400)))((float8)(f8_(xStack_38) + f8_(xStack_28)));
        iVar4 = (int4)fVar10;
        if (fRam005a9578 <= fStack_18) {
          piStack_3c = (int4 *)(iVar4 + 1);
          fVar10 = (float8)(int4)piStack_3c - f8_(xStack_28);
          xStack_20 = B8(fVar10);
          (*(uint4*)((char*)&xStack_20+4)) = (xunknown4)(B8(fVar10) >> 0x20);
          (*(uint4*)((char*)&xStack_20+0)) = SUB84(fVar10,0);
          fVar10 = sub_464ba0(fVar10,a2);
          fVar9 = F8(f2xm1((float10)f8_(xStack_20) / (float10)f8_(xStack_28)));
          xStack_20 = B8((float8)(fVar9 * (float10)f8_(xStack_28) * (float10)f8_(xStack_28) *
                               (float10)fRam005a9570 +
                              (float10)f8_(xStack_20) * (float10)fRam005a9570 * (float10)fVar10));
          fVar10 = sub_464bc0((int4)xStack_38,(*(uint4*)((char*)&xStack_38+4)),a2);
          if ((f8_(xStack_20) - fVar10) - fStack_18 < fRam005a9570) {
            piVar5 = piStack_3c;
            do {
              iVar4 = iVar4 + 1;
              piVar5 = (int4 *)((int4)piVar5 + 1);
              piStack_3c = piVar5;
              (*(uint4*)((char*)&xStack_38+0)) = iVar4;
              xStack_38 = B8(F8(CONCAT44((*(uint4*)((char*)&xStack_38+4)),iVar4)));
              fVar10 = (float8)(int4)piVar5 - f8_(xStack_28);
              xStack_20 = B8(fVar10);
              (*(uint4*)((char*)&xStack_20+4)) = (xunknown4)(B8(fVar10) >> 0x20);
              (*(uint4*)((char*)&xStack_20+0)) = SUB84(fVar10,0);
              fVar10 = sub_464ba0(fVar10,a2);
              fVar9 = F8(f2xm1((float10)f8_(xStack_20) / (float10)f8_(xStack_28)));
              xStack_20 = B8((float8)(fVar9 * (float10)f8_(xStack_28) * (float10)f8_(xStack_28) *
                                   (float10)fRam005a9570 +
                                  (float10)f8_(xStack_20) * (float10)fRam005a9570 * (float10)fVar10)
              );
              fVar10 = (float8)(int4)xStack_38 - f8_(xStack_28);fVar10 = sub_464bc0(SUB84(fVar10,0),(int4)(B8(fVar10) >> 0x20),a2);
            } while ((f8_(xStack_20) - fVar10) - fStack_18 < fRam005a9570);
            iVar8 = iStack_40;
          }
        }
        iStack_44 = iStack_44 + 1;
        pxRam00663328[iVar8] = (char)iVar4;
        iVar8 = iVar8 + 1;
        iStack_40 = iVar8;
      } while (iStack_44 <= iStack_30);
    }
    iVar4 = iVar8 + iStack_44 * -2 + 1 + (int4)piStack_48;
    if (iStack_44 <= (int4)piStack_48) {
      iVar3 = ((int4)piStack_48 - iStack_44) + 1;
      iVar6 = iVar8;
      do {
        iVar8 = iVar6 + 1;
        pxVar1 = pxRam00663328 + iVar4;
        iVar4 = iVar4 + -1;
        pxRam00663328[iVar6] = *pxVar1;
        iVar3 = iVar3 + -1;
        iVar6 = iVar8;
      } while (iVar3 != 0);
      iStack_40 = iVar8;
    }
    piStack_48 = (int4 *)iStack_2c;
  } while (iStack_2c < 0x82);
  iVar8 = 0;
  piStack_48 = (int4 *)0x1;
  do {
    if (0 < (int4)piStack_48) {
      piStack_3c = piStack_48;
      iStack_40 = ((int4)piStack_48 + 1) / 2 + -1;
      do {
        iStack_44 = 1;
        cVar2 = pxRam00663328[iVar8];
        *(char *)(iVar8 + A(0x663530)) = (char)piStack_48 + cVar2 * -2;
        do {
          iVar4 = iStack_44;
          piVar5 = &iStack_40;
          if (iStack_44 <= iStack_40) {
            piVar5 = &iStack_44;
          }
          iVar6 = *piVar5;
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar7 = iVar4 + 1;
          pxVar1 = *(xunknown1 **)((int4)&pxRam00663328 + iVar4 * 0xc);
          iStack_44 = iVar7;
          pxVar1[iVar8] =
               cVar2 + ((char)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)(iVar6 + 1)) -
                       (char)(iVar6 / 2));
        } while (iVar7 < 8);
        iVar8 = iVar8 + 1;
        piStack_3c = (int4 *)((int4)piStack_3c + -1);
      } while (piStack_3c != (int4 *)0x0);
    }
    piStack_48 = (int4 *)((int4)piStack_48 + 1);
  } while ((int4)piStack_48 < 0x82);
  AffinityDescriptor__dtor(piStack_48);
  return;
}
#undef fRam005a9570
#undef fRam005a9578
#undef pxRam00663328
#undef piStack_48
#undef iStack_44
#undef iStack_40
#undef piStack_3c
#undef xStack_38
#undef iStack_30
#undef iStack_2c
#undef xStack_28
#undef xStack_20
#undef fStack_18
#undef fStack_10

/* 464c00 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
#define piRam00665618 (*(int4 **)A(0x665618))
#define iRam0066560c (*(int4 *)A(0x66560c))
void __cdecl XDrawPort__CreateITable(void);
#define axStack_3c (*(xunknown1 (*) [2])(_stk+0))
#define uStack_3a (*(uint1 *)(_stk+2))
#define iStack_38 (*(int4 *)(_stk+4))
#define uStack_30 (*(uint4 *)(_stk+12))
#define auStack_20 (*(uint1 (*) [20])(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
void __cdecl XDrawPort__CreateITable(void)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  char _stk[60] __attribute__((aligned(4)));

  uint1 *puVar1;
  uint1 uVar2;
  uint1 uVar3;
  char cVar4;
  int4 *this;
  int4 iVar5;
  uint4 uVar6;
  int4 *in_ECX=(void*)_rECX;
  int4 iVar7;
  uint1 *puVar8;
  char cVar9;
  int4 iVar10;
  xunknown1 *pxVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iVar5 = iRam0066560c;
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (iVar5 == 0) {
    AffinityDescriptor__dtor(in_ECX);
    this = (int4 *)sub_463ff0(0x20);
    xStack_4 = 0;
    if (this == (int4 *)0x0) {
      piRam00665618 = (int4 *)0x0;
    }
    else {
      piRam00665618 = (int4 *)XMemory__ctor(this,(int4 *)0x0);
    }
    iVar5 = *piRam00665618;
    xStack_4 = 0xffffffff;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 4))))((int4)(piRam00665618),(int4)(0x1000),(int4)(0));
    iRam0066560c = XMemory__XLock(piRam00665618,false,true);
    uStack_30 = 0;
    do {
      cVar4 = -1;
      iStack_38 = 0x30000;
      cVar9 = ((char)0x01);
      pxVar11 = (xunknown1 *)A(0x662cdd);
      do {
        uVar2 = pxVar11[-1];
        iVar10 = (CONCAT11(uVar2,*pxVar11) & 0xff) -
                 (((int4)uStack_30 >> 4 & 0xfU) + (uStack_30 & 0xf0));
        iVar7 = (uint4)uVar2 - (((int4)uStack_30 >> 8 & 0xfU) + ((int4)uStack_30 >> 4 & 0xf0U));
        iVar5 = (CONCAT12(uVar2,CONCAT11(*pxVar11,pxVar11[1])) & 0xff) + (uStack_30 & 0xf) * -0x11;
        iVar5 = iVar5 * iVar5 + iVar10 * iVar10 + iVar7 * iVar7;
        if (iVar5 < iStack_38) {
          iStack_38 = iVar5;
          cVar4 = cVar9;
        }
        pxVar11 = pxVar11 + 4;
        cVar9 = cVar9 + ((char)0x01);
      } while ((int4)pxVar11 < A(0x6630d5));
      *(char *)(iRam0066560c + uStack_30) = cVar4;
      uStack_30 = uStack_30 + 1;
    } while ((int4)uStack_30 < 0x1000);
    auStack_20[0] = 0;
    auStack_20[1] = 1;
    auStack_20[2] = 2;
    auStack_20[3] = 3;
    auStack_20[4] = 4;
    auStack_20[5] = 5;
    auStack_20[6] = 6;
    auStack_20[7] = 7;
    auStack_20[8] = 8;
    auStack_20[9] = 9;
    auStack_20[10] = 0xee;
    auStack_20[0xb] = 0xef;
    auStack_20[0xc] = 0xf0;
    auStack_20[0xd] = 0xf1;
    auStack_20[0xe] = 0xf2;
    auStack_20[0xf] = 0xf3;
    auStack_20[0x10] = 0xf4;
    auStack_20[0x11] = 0xf5;
    auStack_20[0x12] = 0xf6;
    auStack_20[0x13] = 0xf7;
    iVar5 = 0;
    do {
      puVar8 = auStack_20 + iVar5;
      uVar6 = (uint4)*puVar8;
      uVar2 = *(uint1 *)(uVar6 * 4 + A(0x662cd9));
      uVar3 = *(uint1 *)(uVar6 * 4 + A(0x662cd8));
      iVar5 = iVar5 + 1;
      *(uint1 *)((uVar2 & 0xf0 | (uint4)*(uint1 *)(uVar6 * 4 + A(0x662cda)) >> 4 | (uVar3 & 0xf0) << 4) +
                iRam0066560c) = *puVar8;
      iVar7 = iRam0066560c;
    } while (iVar5 < 0x14);
    puVar8 = (uint1 *)A(0x662cd9);
    iVar5 = 0;
    do {
      uVar2 = *puVar8;
      puVar1 = puVar8 + -1;
      uVar3 = puVar8[1];
      puVar8 = puVar8 + 4;
      *(xunknown1 *)(iVar5 + A(0x663388)) =
           *(xunknown1 *)
            ((uVar2 & 0xf0 | (uint4)uVar3 >> 4 | (*puVar1 & 0xf0) << 4) + iVar7);
      iVar5 = iVar5 + 1;
    } while ((int4)puVar8 < A(0x6630d9));
    iVar5 = 10;
    do {
      *(char *)(iVar5 + A(0x663388)) = (char)iVar5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x96);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam00665618
#undef iRam0066560c
#undef axStack_3c
#undef uStack_3a
#undef iStack_38
#undef uStack_30
#undef auStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4
