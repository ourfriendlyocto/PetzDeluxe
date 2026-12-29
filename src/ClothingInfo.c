#include "petz.h"

/* 426560 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall ClothingInfo__dtor(int4 *this);
void __thiscall ClothingInfo__dtor(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  *this = A(0x5a89cc);
  iVar2 = this[0x35];
  pxVar3 = (xunknown4 *)this[0x34];
  if (iVar2 != 0) {
    do {
      piVar1 = (int4 *)*pxVar3;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[0x34] != (void *)0x0) {
    PetzDelete((void *)this[0x34]);
    this[0x34] = 0;
  }
  return;
}

/* 425950 */
int4 __cdecl ClothingInfo__GetType(char *a1);
int4 __cdecl ClothingInfo__GetType(char *a1)

{
  uint1 uVar1;
  uint1 *puVar2;
  int4 iVar3;
  int4 iVar4;
  uint1 *puVar5;
  xunknown4 *pxVar6;
  bool bVar7;
  
  iVar4 = 1;
  pxVar6 = (xunknown4 *)A(0x63bff4);
  do {
    puVar5 = (uint1 *)*pxVar6;
    puVar2 = (uint1 *)a1;
    do {
      uVar1 = *puVar2;
      bVar7 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
code_r0x0042598a:
        iVar3 = (1 - (uint4)bVar7) - (uint4)(bVar7 != 0);
        goto code_r0x0042598f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar7 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto code_r0x0042598a;
      puVar2 = puVar2 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
code_r0x0042598f:
    if (iVar3 == 0) {
      return iVar4;
    }
    pxVar6 = pxVar6 + 1;
    iVar4 = iVar4 + 1;
    if ((xunknown4 *)A(0x63c037) < pxVar6) {
      return iVar4;
    }
  } while( true );
}

/* 4259b0 */
int4 __cdecl ClothingInfo__GetTypeName(int4 a1);
int4 __cdecl ClothingInfo__GetTypeName(int4 a1)

{
  return *(int4 *)(a1 * 4 + A(0x63bff0));
}

/* 4259c0 */
extern int4 __thiscall PetSprite__FindTugPartner(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __cdecl ClothingInfo__OpenToyDLL(char *a1);
int4 __cdecl ClothingInfo__OpenToyDLL(char *a1)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 *this;
  xunknown4 *pxVar3;
  int4 *in_ECX=(void*)_rECX;
  bool a2;
  int4 a3;
  int4 a4;
  
  a4 = -1;
  a3 = -1;
  iVar2 = PetSprite__FindTugPartner(in_ECX);
  a2 = iVar2 != 0;
  this = (int4 *)Get_ShlGlobals();
  iVar2 = CShlGlobals__LoadAndCheckLibrary(this,a1,a2,a3,a4);
  if (iVar2 != 0) {
    pxVar3 = (xunknown4 *)sub_463ff0(0x1c);
    if (pxVar3 != (xunknown4 *)0x0) {
      pxVar1 = pxVar3 + 1;
      *pxVar1 = A(0x5a76ac);
      pxVar3[3] = pxVar1;
      pxVar3[2] = pxVar1;
      *pxVar3 = A(0x5a896c);
      *pxVar1 = A(0x5a895c);
      pxVar3[4] = iVar2;
      pxVar3[5] = 0;
      pxVar3[6] = 0;
      return (int4)pxVar3;
    }
  }
  return 0;
}

/* 4268b0 */
extern int4 __thiscall ClothingSpec__ctor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall ClothingInfo__ctor_4268b0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall ClothingInfo__ctor_4268b0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ClothingSpec__ctor(this + 1);
  this[0x34] = 0;
  this[0x35] = 0;
  this[0x36] = 0;
  iVar1 = sub_463ff0(0);
  this[0x34] = iVar1;
  *this = A(0x5a89cc);
  this[1] = 0;
  xStack_4 = 0;
  piVar2 = this + 2;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 0x12;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  this[0x32] = 0;
  this[0x33] = -1;
  iVar1 = this[0x35];
  pxVar3 = (xunknown4 *)this[0x34];
  if (iVar1 != 0) {
    do {
      piVar2 = (int4 *)*pxVar3;
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  this[0x35] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 426980 */
void __thiscall ClothingInfo__ClearBeingWorn(int4 *this);
void __thiscall ClothingInfo__ClearBeingWorn(int4 *this)

{
  this[0x32] = 0;
  this[0x33] = -1;
  return;
}

/* 4269d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XTexture__ctor(int4 *this, int4 *a1);
int4 __thiscall ClothingInfo__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall ClothingInfo__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 == (int4 *)0x0) {
    piVar6 = (int4 *)0x0;
  }
  else {
    piVar6 = a1 + 1;
  }
  piVar5 = this;
  for (iVar3 = 0x31; piVar5 = piVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar6;
    piVar6 = piVar6 + 1;
  }
  this[0x32] = a1[0x32];
  this[0x33] = a1[0x33];
  this[0x34] = 0;
  this[0x35] = a1[0x35];
  iVar3 = a1[0x35];
  this[0x36] = iVar3;
  pxVar1 = (xunknown4 *)sub_463ff0(iVar3 << 2);
  iVar3 = this[0x35];
  this[0x34] = (int4)pxVar1;
  pxVar7 = pxVar1;
  for (iVar4 = iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  if (iVar3 != 0) {
    do {
      if (pxVar1 != (xunknown4 *)0x0) {
        *pxVar1 = 0;
      }
      pxVar1 = pxVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (0 < this[0x35]) {
    piVar6 = (int4 *)this[0x34];
    piVar5 = (int4 *)a1[0x34];
    a1 = (int4 *)this[0x35];
    while( true ) {
      piVar2 = (int4 *)*piVar6;
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
        *piVar6 = 0;
      }
      if (*piVar5 == 0) {
        iVar3 = 0;
      }
      else {
        piVar2 = (int4 *)sub_463ff0(0x144);
        xStack_4 = 0;
        if (piVar2 == (int4 *)0x0) {
          iVar3 = 0;
          xStack_4 = 0xffffffff;
        }
        else {
          iVar3 = XTexture__ctor(piVar2,(int4 *)*piVar5);
          xStack_4 = 0xffffffff;
        }
      }
      *piVar6 = iVar3;
      a1 = (int4 *)((int4)a1 + -1);
      if (a1 == (int4 *)0x0) break;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  *this = A(0x5a89cc);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 426b30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __cdecl ClothingInfo__InitFromFile_426070(int4 *a1, char *a2, char *a3, int4 a4, int4 a5, int4 *a6);
extern void __cdecl PetzDelete(void *a1);
int4 __cdecl ClothingInfo__InitFromFile(char *a1, char *a2, int4 a3, int4 a4, int4 *a5);
#define piStack_18 (*(int4 **)(_stk+0))
#define xStack_14 (*(xunknown4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __cdecl ClothingInfo__InitFromFile(char *a1, char *a2, int4 a3, int4 a4, int4 *a5)

{
  char _stk[24] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = 0;
  piStack_18 = (int4 *)0x0;
  xStack_14 = 0;
  xStack_10 = 0;
  piStack_18 = (int4 *)sub_463ff0(0);
  xStack_4 = 0;
  bVar1 = ClothingInfo__InitFromFile_426070((int4 *)&piStack_18,a1,a2,a3,a4,a5);
  if (bVar1) {
    iVar2 = *piStack_18;
  }
  xStack_4 = 0xffffffff;
  if (piStack_18 != (int4 *)0x0) {
    PetzDelete(piStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef piStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 426bc0 */
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
extern void __cdecl Linez__ParseTexture(int4 *a1, int4 *a2, int4 *a3);
bool __thiscall ClothingInfo__Parse(int4 *this, int4 *a1, int4 *a2);
bool __thiscall ClothingInfo__Parse(int4 *this, int4 *a1, int4 *a2)

{
  uint1 uVar1;
  int4 *piVar2;
  uint1 *puVar3;
  uint1 *puVar4;
  int4 iVar5;
  uint1 *puVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  bool bVar9;
  
  puVar3 = (uint1 *)LinezDict__GetNextLine(a1 + 0x5f);
  this[1] = 0;
  iVar7 = this[0x35];
  pxVar8 = (xunknown4 *)this[0x34];
  if (iVar7 != 0) {
    do {
      piVar2 = (int4 *)*pxVar8;
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
        *pxVar8 = 0;
      }
      pxVar8 = pxVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  this[0x35] = 0;
  if ((puVar3 == (uint1 *)0x0) ||
     (iVar7 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)puVar3),(int4)(A(0x63c258))), iVar7 == 0)) {
    return false;
  }
  iVar7 = 1;
  pxVar8 = (xunknown4 *)A(0x63bff4);
  do {
    puVar6 = (uint1 *)*pxVar8;
    puVar4 = puVar3;
    do {
      uVar1 = *puVar4;
      bVar9 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
code_r0x00426c69:
        iVar5 = (1 - (uint4)bVar9) - (uint4)(bVar9 != 0);
        goto code_r0x00426c6e;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar9 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto code_r0x00426c69;
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar5 = 0;
code_r0x00426c6e:
    if (iVar5 == 0) break;
    pxVar8 = pxVar8 + 1;
    iVar7 = iVar7 + 1;
  } while (pxVar8 < (xunknown4 *)A(0x63c038));
  this[1] = iVar7;
  Linez__ParseTexture(a1,this + 0x34,a2);
  return true;
}

/* 426cb0 */
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall TextureLookup__dtor(int4 *this);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
void __thiscall ClothingInfo__PutOn(int4 *this, int4 *a1);
#define iStack_18 (*(int4 *)(_stk+0))
#define aiStack_14 (*(int4 (*) [3])(_stk+4))
#define piStack_8 (*(int4 **)(_stk+16))
#define piStack_4 (*(int4 **)(_stk+20))
void __thiscall ClothingInfo__PutOn(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;




  
  this[0x33] = *(int4 *)(*(int4 *)(a1[3] + 0x184) + 0x8d0);
  iStack_18 = 0;
  if (0 < this[0x35]) {
    do {
      piStack_4 = (int4 *)(this[0x34] + iStack_18 * 4);
      iVar1 = *(int4 *)(a1[3] + 0x184);
      piVar6 = (int4 *)(iVar1 + 0x8cc);
      iVar2 = *(int4 *)(iVar1 + 0x8d0) + 1;
      if (*(int4 *)(iVar1 + 0x8d4) < iVar2) {
        iVar4 = *(int4 *)(iVar1 + 0x8d4) * 2;
        aiStack_14[1] = iVar4;
        aiStack_14[2] = iVar2;
        aiStack_14[0] = 1;
        piVar5 = aiStack_14;
        if (0 < iVar4) {
          piVar5 = aiStack_14 + 1;
        }
        piVar3 = aiStack_14 + 2;
        if (iVar2 <= *piVar5) {
          piVar3 = piVar5;
        }
        iVar2 = *piVar3;
        piVar5 = (int4 *)*piVar6;
        piStack_8 = piVar5;
        *(int4 *)(iVar1 + 0x8d4) = iVar2;
        iVar2 = sub_463ff0(iVar2 * 4);
        *piVar6 = iVar2;
        sub_42c620(iVar2,*(int4 *)(iVar1 + 0x8d0));
        iVar2 = *(int4 *)(iVar1 + 0x8d0);
        if (0 < iVar2) {
          piVar3 = (int4 *)*piVar6;
          do {
            TextureLookup__op(piVar3,piVar5);
            iVar2 = iVar2 + -1;
            piVar3 = piVar3 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar2 != 0);
          piVar5 = piStack_8;
        }
        iVar2 = *(int4 *)(iVar1 + 0x8d0);
        if (iVar2 != 0) {
          piVar3 = piVar5;
          do {
            TextureLookup__dtor(piVar3);
            piVar3 = piVar3 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (piVar5 != (int4 *)0x0) {
          PetzDelete(piVar5);
        }
      }
      iVar2 = *(int4 *)(iVar1 + 0x8d0) + 1;
      *(int4 *)(iVar1 + 0x8d0) = iVar2;
      piVar6 = (int4 *)(*piVar6 + -4 + iVar2 * 4);
      sub_42c620((int4)piVar6,1);
      TextureLookup__op(piVar6,piStack_4);
      iStack_18 = iStack_18 + 1;
    } while (iStack_18 < this[0x35]);
  }
  this[0x32] = (int4)a1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  return;
}
#undef iStack_18
#undef aiStack_14
#undef piStack_8
#undef piStack_4

/* 426e20 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e010(int4 *this, int4 a1);
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __thiscall sub_42def0(int4 *this, int4 a1);
void __thiscall ClothingInfo__TakeOff(int4 *this);
#define iStack_4 (*(int4 *)(_stk+0))
void __thiscall ClothingInfo__TakeOff(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;

  
  iVar5 = this[0x33];
  iVar1 = *(int4 *)(*(int4 *)(this[0x32] + 0xc) + 0x184);
  if (iVar5 + this[0x35] < *(int4 *)(iVar1 + 0x8d0)) {
    iVar5 = 0;
    if (0 < this[0x35]) {
      do {
        iVar3 = this[0x33];
        iVar2 = *(int4 *)(iVar1 + 0x8cc);
        piVar4 = *(int4 **)(iVar2 + (iVar5 + iVar3) * 4);
        if (piVar4 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
          *(xunknown4 *)(iVar2 + (iVar5 + iVar3) * 4) = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < this[0x35]);
    }
  }
  else {
    piVar4 = (int4 *)(iVar1 + 0x8cc);
    if (*(int4 *)(iVar1 + 0x8d4) < iVar5) {
      iVar3 = sub_42e0b0(piVar4,iVar5);
      sub_42e010(piVar4,iVar3);
    }
    iVar3 = *(int4 *)(iVar1 + 0x8d0);
    if (iVar3 < iVar5) {
      sub_42c620(*piVar4 + iVar3 * 4,iVar5 - iVar3);
      *(int4 *)(iVar1 + 0x8d0) = iVar5;
    }
    else {
      if (iVar5 < iVar3) {
        iStack_4 = iVar3 - iVar5;
        piVar4 = (int4 *)(*piVar4 + iVar5 * 4);
        if (iStack_4 != 0) {
          do {
            sub_42def0(piVar4,0);
            piVar4 = piVar4 + 1;
            iStack_4 = iStack_4 + -1;
          } while (iStack_4 != 0);
        }
      }
      *(int4 *)(iVar1 + 0x8d0) = iVar5;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  return;
}
#undef iStack_4

/* 426f10 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall ClothingInfo__CalcColorArea(int4 *this, int4 a1, int4 *a2);
int4 __thiscall ClothingInfo__CalcColorArea(int4 *this, int4 a1, int4 *a2)

{
  int4 iVar1;
  
  if (a1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = a2[a1 + 0x3ff6];
    if (iVar1 < 0) {
      if (a2[0x3ff5] < 1) {
        AffinityDescriptor__dtor(a2);
        return 0;
      }
      iVar1 = a2[a1 % a2[0x3ff5] + 0x3ff6];
      AffinityDescriptor__dtor(a2);
      return iVar1;
    }
  }
  return iVar1;
}

/* 426f70 */
int4 __thiscall ClothingInfo__CalcTextureIndex(int4 *this, int4 a1);
int4 __thiscall ClothingInfo__CalcTextureIndex(int4 *this, int4 a1)

{
  if ((a1 < 0) || (*(int4 *)(this[0x34] + a1 * 4) == 0)) {
    return -1;
  }
  return this[0x33] + a1;
}

/* 429c00 */
void __thiscall ClothingInfo__Clear(int4 *this);
void __thiscall ClothingInfo__Clear(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  
  this[1] = 0;
  piVar2 = this + 2;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  piVar2 = this + 0x12;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  this[0x32] = 0;
  this[0x33] = -1;
  iVar1 = this[0x35];
  pxVar3 = (xunknown4 *)this[0x34];
  if (iVar1 == 0) {
    this[0x35] = 0;
    return;
  }
  do {
    piVar2 = (int4 *)*pxVar3;
    if (piVar2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
      *pxVar3 = 0;
    }
    pxVar3 = pxVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[0x35] = 0;
  return;
}
