#include "petz.h"

/* 4b5050 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall CharacterSprite__GetDistanceToSprite1(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall CharacterSprite__GetDistanceToSprite1(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;




  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_10),(int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_8),(int4)(this));
  fVar1 = SQRT((float8)((iStack_c - iStack_4) * (iStack_c - iStack_4) +
                       (iStack_10 - iStack_8) * (iStack_10 - iStack_8)));
  if (fRam005a9578 < fVar1) {
    iVar2 = (int4)fVar1;
    if (fVar1 - (float8)iVar2 < fRam005a9570) {
      return iVar2;
    }
    return iVar2 + 1;
  }
  if (fRam005a9578 <= fVar1) {
    return 0;
  }
  iVar2 = (int4)fVar1;
  if ((float8)iVar2 - fVar1 < fRam005a9570) {
    return iVar2;
  }
  return iVar2 + -1;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4b5130 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define piRam0066aacc (*(int4 **)A(0x66aacc))
int4 __thiscall CharacterSprite__GetSpriteLocation1(int4 *this, int4 *ret, int4 *a1);
#define axStack_2c (*(xunknown1 (*) [8])(_stk+0))
#define axStack_24 (*(xunknown1 (*) [8])(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall CharacterSprite__GetSpriteLocation1(int4 *this, int4 *ret, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  xunknown1 *pxVar3;
  int4 *piVar4;
  bool bVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  bVar5 = false;
  if (a1 == (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)ret));
    *unaff_FS_OFFSET = xStack_c;
    return (int4)ret;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x348))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (!bVar1) {
code_r0x004b523b:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)ret));
    *unaff_FS_OFFSET = xStack_c;
    return (int4)ret;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x34c))))((int4)(this))&0xff)!=0);
  if (!bVar1) goto code_r0x004b523b;
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x274) != 0) {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x30) != 0) {
      bVar5 = true;
      iVar2 = Get_g_Case(&iStack_1c);
      piVar4 = *(int4 **)(iVar2 + 0xc);
      xStack_4 = 0;
      pxVar3 = axStack_2c;
      iVar2 = *piVar4;
      goto code_r0x004b51f0;
    }
  }
  pxVar3 = axStack_24;
  iVar2 = *piRam0066aacc;
  piVar4 = piRam0066aacc;
code_r0x004b51f0:
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x34))))((int4)(piVar4),(int4)((int4)pxVar3));
  *ret = *piVar4;
  ret[1] = piVar4[1];
  if ((bVar5) && (piStack_18 != &iStack_1c)) {
    piStack_18[2] = iStack_14;
    *(int4 **)(iStack_14 + 4) = piStack_18;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)ret;
}
#undef piRam0066aacc
#undef axStack_2c
#undef axStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b5260 */
int4 __thiscall CharacterSprite__GetAngleBetweenSprites2(int4 *this, int4 *a1, int4 *a2);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
int4 __thiscall CharacterSprite__GetAngleBetweenSprites2(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;


  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_10),(int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_8),(int4)(a2));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x37c))))((int4)(this),(int4)(aiStack_8),(int4)(aiStack_10));
  if (iVar1 == 0x7fff) {
    iVar1 = 0;
  }
  return iVar1;
}
#undef aiStack_10
#undef aiStack_8

/* 4b58b0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
bool __thiscall CharacterSprite__IsShelfMinimized0(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define pxStack_c (*(xunknown1 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
bool __thiscall CharacterSprite__IsShelfMinimized0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;



  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if (bVar1) {
    iVar2 = Get_g_Case(&iStack_10);
    iVar2 = *(int4 *)(*(int4 *)(iVar2 + 0xc) + 0x3c60);
    if ((int4 *)pxStack_c != &iStack_10) {
      *(int4 *)(pxStack_c + 8) = iStack_8;
      *(xunknown1 **)(iStack_8 + 4) = pxStack_c;
    }
    if (iVar2 == 0) {
      return true;
    }
  }
  return false;
}
#undef iStack_10
#undef pxStack_c
#undef iStack_8

/* 4b5910 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall CharacterSprite__IsShelfHere0(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define pxStack_28 (*(xunknown1 **)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
bool __thiscall CharacterSprite__IsShelfHere0(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *a1;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar2;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = Get_g_Case(&iStack_1c);
  iVar1 = *(int4 *)(iVar1 + 0xc);
  xStack_4 = 0;
  if (iVar1 != 0) {
    iVar1 = Get_g_Case(&iStack_2c);
    a1 = *(int4 **)(*(int4 *)(iVar1 + 0xc) + 0x3b64);
    if (a1 == (int4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = RTDynamicCast(a1,0,A(0x63bf30),A(0x643c98),0);
    }
    bVar2 = iVar1 == iRam0066a820;
    if ((int4 *)pxStack_28 != &iStack_2c) {
      *(int4 *)(pxStack_28 + 8) = iStack_24;
      *(xunknown1 **)(iStack_24 + 4) = pxStack_28;
    }
    if (bVar2) {
      bVar2 = true;
      goto code_r0x004b59ac;
    }
  }
  bVar2 = false;
code_r0x004b59ac:
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = iStack_14;
    *(int4 **)(iStack_14 + 4) = piStack_18;
  }
  *unaff_FS_OFFSET = xStack_c;
  return bVar2;
}
#undef iRam0066a820
#undef iStack_2c
#undef pxStack_28
#undef iStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b59e0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
bool __thiscall CharacterSprite__IsSpriteJuxtaposedWithShelf1(int4 *this, int4 *a1, bool a2);
#define iStack_3c (*(int4 *)(_stk+0))
#define piStack_38 (*(int4 **)(_stk+4))
#define iStack_34 (*(int4 *)(_stk+8))
#define axStack_2c (*(xunknown1 (*) [4])(_stk+16))
#define iStack_28 (*(int4 *)(_stk+20))
#define iStack_24 (*(int4 *)(_stk+24))
#define iStack_20 (*(int4 *)(_stk+28))
#define iStack_14 (*(int4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
bool __thiscall CharacterSprite__IsSpriteJuxtaposedWithShelf1(int4 *this, int4 *a1, bool a2)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != (int4 *)0x0) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
    if (bVar3) {
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
      iVar6 = *piVar4;
      iVar7 = piVar4[1];
      iStack_14 = piVar4[2];
      iVar1 = piVar4[3];
      iVar5 = Get_g_Case(&iStack_3c);
      piVar4 = *(int4 **)(iVar5 + 0xc);
      xStack_4 = 0;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
      xStack_4 = 0xffffffff;
      iVar5 = *piVar4;
      iStack_28 = piVar4[1];
      iStack_24 = piVar4[2];
      iStack_20 = piVar4[3];
      if (piStack_38 != &iStack_3c) {
        piStack_38[2] = iStack_34;
        *(int4 **)(iStack_34 + 4) = piStack_38;
      }
      if (((iVar6 < iVar5) || (iStack_24 < iVar6)) &&
         ((iStack_14 < iVar5 || (iStack_24 < iStack_14)))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)&iStack_3c));
      if ((iStack_28 - (iVar1 - iVar7) / 2 < iVar1) && (iVar1 < iStack_20)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((bVar3) && (bVar2)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!a2) {
        if (bVar3 == false) {
          iVar6 = iStack_20 + iStack_28;
          iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)axStack_2c));
          if (*(int4 *)(iVar7 + 4) <= iVar6 / 2) {
            *unaff_FS_OFFSET = xStack_c;
            return false;
          }
        }
        bVar3 = true;
      }
      *unaff_FS_OFFSET = xStack_c;
      return bVar3;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return false;
}
#undef iStack_3c
#undef piStack_38
#undef iStack_34
#undef axStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b5b60 */
extern int4 __cdecl GetSpriteHoldingThis(int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
bool __thiscall CharacterSprite__IsSpriteInContainer1(int4 *this, int4 *a1);
bool __thiscall CharacterSprite__IsSpriteInContainer1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  piVar1 = (int4 *)GetSpriteHoldingThis(a1);
  if ((piVar1 != (int4 *)0x0) &&
     (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1)), (char)iVar2 != '\0')) {
    return false;
  }
  if (((int4 *)a1[0xed9] != (int4 *)0x0) &&
     (iVar2 = RTDynamicCast((int4 *)a1[0xed9],0,A(0x63bf30),A(0x63bfb0),0), iVar2 != 0)) {
    if ((int4 *)a1[0xed9] == (int4 *)0x0) {
      piVar1 = (int4 *)0x0;
    }
    else {
      piVar1 = (int4 *)RTDynamicCast((int4 *)a1[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1));
    if ((char)iVar2 == '\0') {
      return true;
    }
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x260))))((int4)(a1));
  if ((char)iVar2 == '\0') {
    return false;
  }
  return true;
}

/* 4b5c00 */
extern int4 __cdecl GetSpriteHoldingThis(int4 *a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
bool __thiscall CharacterSprite__IsSpriteInStrongContainer1(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
bool __thiscall CharacterSprite__IsSpriteInStrongContainer1(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return false;
  }
  piVar3 = (int4 *)GetSpriteHoldingThis(a1);
  if (piVar3 != (int4 *)0x0) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3));
    if ((char)iVar4 != '\0') {
      *unaff_FS_OFFSET = xStack_c;
      return false;
    }
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1c))))((int4)(a1));
  if ((char)iVar4 != '\0') {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(a1[0xf40] + 8))))((int4)(a1 + 0xf40));
    *unaff_FS_OFFSET = xStack_c;
    return (bool)(((char)0x01) - (iVar4 != 1));
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
  if ((iVar4 == 10) && ((char)a1[0xf1b] == '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x214))))((int4)(a1))&0xff)!=0);
  if (!bVar2) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x264))))((int4)(a1));
    if ((char)iVar4 == '\0') goto code_r0x004b5e1c;
  }
  if ((int4 *)a1[0xed9] == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = RTDynamicCast((int4 *)a1[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
  }
  iVar5 = Get_g_Case(&iStack_1c);
  iVar5 = *(int4 *)(iVar5 + 0xc);
  xStack_4 = 0;
  if (iVar4 == iVar5) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
    if (!bVar2) goto code_r0x004b5d42;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x34c))))((int4)(this))&0xff)!=0);
    if (!bVar2) goto code_r0x004b5d42;
    bVar2 = true;
  }
  else {
code_r0x004b5d42:
    bVar2 = false;
  }
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
  }
  if (!bVar2) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x260))))((int4)(a1));
    if (((char)iVar4 == '\0') && (!bVar1)) {
      if ((int4 *)a1[0xed9] != (int4 *)0x0) {
        iVar4 = RTDynamicCast((int4 *)a1[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
        if (iVar4 != 0) {
          if ((int4 *)a1[0xed9] == (int4 *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = RTDynamicCast((int4 *)a1[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
          }
          if (*(int4 *)(iVar4 + 0x353c) != 0) {
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(2));
            if (iVar4 != 0x10) goto code_r0x004b5e06;
          }
          goto code_r0x004b5e1c;
        }
      }
code_r0x004b5e06:
      *unaff_FS_OFFSET = xStack_c;
      return false;
    }
  }
code_r0x004b5e1c:
  *unaff_FS_OFFSET = xStack_c;
  return true;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b5e40 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall CharacterSprite__IsSpriteInThisContainer2(int4 *this, int4 *a1, int4 *a2);
bool __thiscall CharacterSprite__IsSpriteInThisContainer2(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  
  AffinityDescriptor__dtor(this);
  if ((a1 != (int4 *)0x0) && (a2 != (int4 *)0x0)) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x1bc))))((int4)(a1),(int4)(a2))&0xff)!=0);
    if (bVar1) {
      return true;
    }
  }
  return false;
}

/* 4b5e80 */
bool __thiscall CharacterSprite__IsSpriteAboveHorizon1(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall CharacterSprite__IsSpriteAboveHorizon1(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;


  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_8),(int4)(a1));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x368))))((int4)(this),(int4)(iStack_8),(int4)(iStack_4))&0xff)!=0);
  return bVar1;
}
#undef iStack_8
#undef iStack_4

/* 4b5ed0 */
#define iRam0066a820 (*(int4 **)A(0x66a820))
bool __thiscall CharacterSprite__IsPointAboveHorizon1(int4 *this, int4 a1_0, int4 a1_1);
bool __thiscall CharacterSprite__IsPointAboveHorizon1(int4 *this, volatile int4 a1_0, volatile int4 a1_1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*iRam0066a820 + 0xbc))))((int4)(iRam0066a820),(int4)((int4)&a1_0));
  return a1_1 < iVar1;
}
#undef iRam0066a820

/* 4b5f00 */
bool __thiscall CharacterSprite__AmIAttachedToSprite1(int4 *this, int4 *a1);
bool __thiscall CharacterSprite__AmIAttachedToSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x100))))((int4)(this));
  return piVar1 == a1;
}

/* 4b5f20 */
extern int4 __cdecl GetSpriteHoldingThis(int4 *a1);
int4 __thiscall CharacterSprite__GetSpriteHoldingSprite1(int4 *this, int4 *a1);
int4 __thiscall CharacterSprite__GetSpriteHoldingSprite1(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if (a1 == (int4 *)0x0) {
    return 0;
  }
  iVar1 = GetSpriteHoldingThis(a1);
  return iVar1;
}

/* 4b5f40 */
extern int4 __cdecl Get_g_CursorSprite(void);
#define iRam0066a094 (*(int4 *)A(0x66a094))
int4 __thiscall CharacterSprite__GetWhatThisSpriteIsHolding1(int4 *this, int4 *a1);
int4 __thiscall CharacterSprite__GetWhatThisSpriteIsHolding1(int4 *this, int4 *a1)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  
  piVar2 = (int4 *)Get_g_CursorSprite();
  if (a1 == piVar2) {
    return iRam0066a094;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (bVar1) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x100))))((int4)(a1));
    return iVar3;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (bVar1) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x100))))((int4)(a1));
    return iVar3;
  }
  return 0;
}
#undef iRam0066a094

/* 4b5fa0 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall CharacterSprite__GetSecondsSinceFrame(int4 *this, int4 a1);
int4 __thiscall CharacterSprite__GetSecondsSinceFrame(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  return (*(int4 *)(iVar1 + 0x368) - a1) / 0x14;
}

/* 4b5fd0 */
bool __thiscall CharacterSprite__AmIOverlappingWithSprite1(int4 *this, int4 *a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
bool __thiscall CharacterSprite__AmIOverlappingWithSprite1(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;

  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_10),(int4)(a1));
  if ((((*piVar2 < piVar1[2]) && (piVar2[1] < piVar1[3])) && (*piVar1 < piVar2[2])) &&
     (piVar1[1] < piVar2[3])) {
    return true;
  }
  return false;
}
#undef aiStack_10

/* 4b6050 */
int4 __thiscall CharacterSprite__GetSpriteRotation1(int4 *this, int4 *a1);
int4 __thiscall CharacterSprite__GetSpriteRotation1(int4 *this, int4 *a1)

{
  bool bVar1;
  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (bVar1) {
    return a1[0xcb7];
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (bVar1) {
    return a1[0xc7e];
  }
  return 0;
}

/* 4b60a0 */
void __thiscall CharacterSprite__GetGoalInfo5(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4, int4 *a5);
void __thiscall CharacterSprite__GetGoalInfo5(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4, int4 *a5)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[0xf54] + 0xc))))((int4)((int4 *)a1[0xf54]));
  *a2 = *(int4 *)(iVar1 + 4);
  *a3 = *(int4 *)(iVar1 + 0x44);
  *a4 = *(int4 *)(iVar1 + 0x54);
  *a5 = *(int4 *)(iVar1 + 100);
  return;
}

/* 4b60e0 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam0066a2a0 (*(float8 *)A(0x66a2a0))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall CharacterSprite__PtToPtAngle(int4 *this, int4 *a1, int4 *a2);
int4 __thiscall CharacterSprite__PtToPtAngle(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  float10 fVar2;
  
  if ((*a1 - *a2 == 0) && (a1[1] - a2[1] == 0)) {
    return 0x7fff;
  }
  fVar2 = F8(fpatan((float10)(a1[1] - a2[1]),(float10)(*a1 - *a2)));
  fVar2 = (fVar2 * (float10)fRam005a7678) / (float10)fRam0066a2a0;
  if ((float10)fRam005a9578 < fVar2) {
    iVar1 = (int4)fVar2;
    if (fVar2 - (float10)iVar1 < (float10)fRam005a9570) {
      iVar1 = NormalizeAngleFunc(iVar1 + 0x40);
      return iVar1;
    }
    iVar1 = NormalizeAngleFunc(iVar1 + 0x41);
    return iVar1;
  }
  if ((float10)fRam005a9578 <= fVar2) {
    iVar1 = NormalizeAngleFunc(0x40);
    return iVar1;
  }
  iVar1 = (int4)fVar2;
  if ((float10)iVar1 - fVar2 < (float10)fRam005a9570) {
    iVar1 = NormalizeAngleFunc(iVar1 + 0x40);
    return iVar1;
  }
  iVar1 = NormalizeAngleFunc(iVar1 + 0x3f);
  return iVar1;
}
#undef fRam005a7678
#undef fRam005a9578
#undef fRam0066a2a0
#undef fRam005a9570

/* 4b52c0 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall CharacterSprite__GetDistanceFromPointToSprite2(int4 *this, int4 a1_0, int4 a1_1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall CharacterSprite__GetDistanceFromPointToSprite2(int4 *this, volatile int4 a1_0, volatile int4 a1_1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;


  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)((int4)&iStack_8),(int4)((int4)a2));
  fVar1 = SQRT((float8)((iStack_4 - a1_1) * (iStack_4 - a1_1) +
                       (iStack_8 - a1_0) * (iStack_8 - a1_0)));
  if (fRam005a9578 < fVar1) {
    iVar2 = (int4)fVar1;
    if (fVar1 - (float8)iVar2 < fRam005a9570) {
      return iVar2;
    }
    return iVar2 + 1;
  }
  if (fRam005a9578 <= fVar1) {
    return 0;
  }
  iVar2 = (int4)fVar1;
  if ((float8)iVar2 - fVar1 < fRam005a9570) {
    return iVar2;
  }
  return iVar2 + -1;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_8
#undef iStack_4

/* 4b5390 */
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall CharacterSprite__GetSpriteSpeed1(int4 *this, int4 *a1);
int4 __thiscall CharacterSprite__GetSpriteSpeed1(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  float8 fVar4;
  
  if (a1 == (int4 *)0x0) {
    return 0;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x330))))((int4)(this),(int4)((int4)a1));
  if ((char)iVar1 == '\0') {
    fVar4 = ((float8(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x27c))))((int4)(a1));
    return (int4)fVar4;
  }
  iVar2 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar2 + 0x2f8);
  iVar2 = *(int4 *)(iVar2 + 0x2fc);
  iVar3 = Get_ShlGlobals();
  iVar1 = iVar1 - *(int4 *)(iVar3 + 0x300);
  iVar2 = iVar2 - *(int4 *)(iVar3 + 0x304);
  fVar4 = SQRT((float8)(iVar2 * iVar2 + iVar1 * iVar1));
  if (fRam005a9578 < fVar4) {
    iVar1 = (int4)fVar4;
    if (fVar4 - (float8)iVar1 < fRam005a9570) {
      return iVar1;
    }
    return iVar1 + 1;
  }
  if (fRam005a9578 <= fVar4) {
    return 0;
  }
  iVar1 = (int4)fVar4;
  if ((float8)iVar1 - fVar4 < fRam005a9570) {
    return iVar1;
  }
  return iVar1 + -1;
}
#undef fRam005a9578
#undef fRam005a9570

/* 4b5490 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define piRam0066aacc (*(int4 **)A(0x66aacc))
int4 __thiscall CharacterSprite__GetSpriteDrawRect1(int4 *this, int4 *ret, int4 *a1);
#define axStack_2c (*(xunknown1 (*) [8])(_stk+0))
#define axStack_24 (*(xunknown1 (*) [8])(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall CharacterSprite__GetSpriteDrawRect1(int4 *this, int4 *ret, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown1 *pxVar5;
  bool bVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  bVar6 = false;
  if (a1 == (int4 *)0x0) {
    piVar3 = (int4 *)Get_g_CursorSprite();
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x28))))((int4)(piVar3));
  }
  else {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x348))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar2) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x34c))))((int4)(this))&0xff)!=0);
      if (bVar2) {
        iVar4 = Get_ShlGlobals();
        if (*(int4 *)(iVar4 + 0x274) != 0) {
          iVar4 = Get_ShlGlobals();
          if (*(int4 *)(iVar4 + 0x30) != 0) {
            bVar6 = true;
            iVar4 = Get_g_Case(&iStack_1c);
            piVar3 = *(int4 **)(iVar4 + 0xc);
            xStack_4 = 0;
            pxVar5 = axStack_2c;
            iVar4 = *piVar3;
            goto code_r0x004b5541;
          }
        }
        pxVar5 = axStack_24;
        iVar4 = *piRam0066aacc;
        piVar3 = piRam0066aacc;
code_r0x004b5541:
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x34))))((int4)(piVar3),(int4)((int4)pxVar5));
        iVar4 = *piVar3;
        iVar1 = piVar3[1];
        if ((bVar6) && (piStack_18 != &iStack_1c)) {
          piStack_18[2] = iStack_14;
          *(int4 **)(iStack_14 + 4) = piStack_18;
        }
        *ret = iVar4 + -10;
        ret[1] = iVar1 + -10;
        ret[2] = iVar4 + 10;
        ret[3] = iVar1 + 10;
        *unaff_FS_OFFSET = xStack_c;
        return (int4)ret;
      }
    }
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  }
  *ret = *piVar3;
  ret[1] = piVar3[1];
  ret[2] = piVar3[2];
  ret[3] = piVar3[3];
  *unaff_FS_OFFSET = xStack_c;
  return (int4)ret;
}
#undef piRam0066aacc
#undef axStack_2c
#undef axStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b55e0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall CharacterSprite__IsSpriteBeingHeldByAPetOrMouse1(int4 *this, int4 *a1);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
bool __thiscall CharacterSprite__IsSpriteBeingHeldByAPetOrMouse1(int4 *this, int4 *a1)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5b1538);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XDLink__dtor(&iStack_1c);
  iVar3 = 0;
  if (0 < iStack_24) {
    do {
      piVar2 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
      if ((piVar2 != this) &&
         (piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x100))))((int4)(piVar2)), piVar2 == a1)) {
        iStack_4 = 0xffffffff;
        if (pvStack_28 != (void *)0x0) {
          PetzDelete(pvStack_28);
        }
        bVar1 = true;
        goto code_r0x004b56d0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  bVar1 = false;
code_r0x004b56d0:
  *unaff_FS_OFFSET = xStack_c;
  return bVar1;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b5710 */
extern int4 __cdecl Get_g_CursorSprite(void);
bool __thiscall CharacterSprite__IsSpriteBeingHeldByCursor1(int4 *this, int4 *a1);
bool __thiscall CharacterSprite__IsSpriteBeingHeldByCursor1(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x21c))))((int4)(a1));
  iVar2 = Get_g_CursorSprite();
  if ((iVar1 == iVar2) || (piVar3 = (int4 *)Get_g_CursorSprite(), a1 == piVar3)) {
    return true;
  }
  return false;
}

/* 4b5750 */
extern int4 __cdecl Get_g_CursorSprite(void);
bool __thiscall CharacterSprite__IsSpriteBeingHeldBySprite2(int4 *this, int4 *a1, int4 *a2);
bool __thiscall CharacterSprite__IsSpriteBeingHeldBySprite2(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  
  piVar2 = (int4 *)Get_g_CursorSprite();
  if (a2 == piVar2) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x330))))((int4)(this),(int4)(a1))&0xff)!=0);
    return bVar1;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x338))))((int4)(this),(int4)(a1),(int4)(a2))&0xff)!=0);
  return bVar1;
}

/* 4b5790 */
bool __thiscall CharacterSprite__IsSpriteBeingHeldByThisPetOrMouse2(int4 *this, int4 *a1, int4 *a2);
bool __thiscall CharacterSprite__IsSpriteBeingHeldByThisPetOrMouse2(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a2))&0xff)!=0);
  if ((!bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)(a2))&0xff)!=0), !bVar1)) {
    return false;
  }
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 0x100))))((int4)(a2));
  if (piVar2 == a1) {
    return true;
  }
  return false;
}

/* 4b57e0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
bool __thiscall CharacterSprite__IsSpriteInShelf1(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
bool __thiscall CharacterSprite__IsSpriteInShelf1(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;



  
  if (a1 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1c))))((int4)(a1));
    if ((char)iVar2 != '\0') {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(a1[0xf40] + 8))))((int4)(a1 + 0xf40));
      return (bool)(((char)0x01) - (iVar2 != 1));
    }
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if (!bVar1) {
    return false;
  }
  if (a1 != (int4 *)0x0) {
    if ((int4 *)a1[0xed9] == (int4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = RTDynamicCast((int4 *)a1[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
    }
    iVar3 = Get_g_Case(&iStack_10);
    iVar3 = *(int4 *)(iVar3 + 0xc);
    if (piStack_c != &iStack_10) {
      piStack_c[2] = iStack_8;
      *(int4 **)(iStack_8 + 4) = piStack_c;
    }
    if (iVar2 == iVar3) {
      return true;
    }
  }
  return false;
}
#undef iStack_10
#undef piStack_c
#undef iStack_8

/* 4b6ee0 */
extern int4 __thiscall ScriptSprite__EndControlSprite(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
void __thiscall CharacterSprite__DetachSprites(int4 *this, int4 a1, int4 a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall CharacterSprite__DetachSprites(int4 *this, int4 a1, int4 a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *this_00;
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x100))))((int4)(this));
  if (iVar2 == 0) goto code_r0x004b7172;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x100))))((int4)(this));
  ScriptSprite__EndControlSprite(this);
  if (piVar3 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x1c))))((int4)(piVar3));
    if (((char)iVar2 != '\0') && (piVar3[0xf67] != 0)) {
      if ((int4 *)piVar3[0xf65] != piVar3 + 0xf64) {
        XDLink__Detach(piVar3 + 0xf64);
      }
      piVar3[0xf67] = 0;
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x20))))((int4)(piVar3));
    if ((char)iVar2 != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x220))))((int4)(piVar3),(int4)((int4 *)0x0),(int4)(this));
      ((float8(__attribute__((thiscall))*)(int4,float8))((int4)(*(code **)(*piVar3 + 0x280))))((int4)(piVar3),(float8)(0.0));
    }
    if (a1 != -1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(piVar3))&0xff)!=0);
      if (!bVar1) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)(piVar3))&0xff)!=0);
        if (!bVar1) {
          ((float8(__attribute__((thiscall))*)(int4,float8))((int4)(*(code **)(*piVar3 + 0x280))))((int4)(piVar3),(float8)((float8)a1));
          if (a2 == 0x29a) {
            iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            uVar4 = iVar2 >> 2 & 0x800000ff;
            if ((int4)uVar4 < 0) {
              uVar4 = (uVar4 - 1 | 0xffffff00) + 1;
            }
            a2 = uVar4 - 0x80;
          }
          ((float8(__attribute__((thiscall))*)(int4,float8))((int4)(*(code **)(*piVar3 + 0x288))))((int4)(piVar3),(float8)((float8)a2));
        }
      }
    }
    Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar3,-1);
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  if ((char)iVar2 == '\0') goto code_r0x004b7172;
  if (this[0xfbd] != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x738))))((int4)(this),(int4)(0));
  }
  if (piVar3 == (int4 *)0x0) goto code_r0x004b7172;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  this_00 = piVar3 + 0xedf;
  if (iVar2 < 0x40) {
    if (this != (int4 *)piVar3[0xee2]) {
      if ((int4 *)piVar3[0xee0] != this_00) {
        XDLink__Detach(this_00);
      }
      piVar3[0xee2] = (int4)this;
      if (this == (int4 *)0x0) goto code_r0x004b70c4;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this));
    }
    if (this == (int4 *)0x0) {
code_r0x004b70c4:
      iVar2 = -1;
    }
    else {
      iVar2 = 3;
    }
  }
  else {
    if (this != (int4 *)piVar3[0xee2]) {
      if ((int4 *)piVar3[0xee0] != this_00) {
        XDLink__Detach(this_00);
      }
      piVar3[0xee2] = (int4)this;
      if (this == (int4 *)0x0) goto code_r0x004b70c4;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this));
    }
    if (this == (int4 *)0x0) goto code_r0x004b70c4;
    iVar2 = 0;
  }
  piVar3[0xee3] = iVar2;
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  iStack_10 = 0;
  iStack_1c = A(0x5b57ec);
  sub_481e80(&iStack_1c,(int4)piVar3);
  iVar2 = this[0x124f];
  piVar3 = this + 0x124c;
  xStack_4 = 1;
  if (iStack_10 != iVar2) {
    if ((int4 *)this[0x124d] != piVar3) {
      ((int4 *)this[0x124d])[2] = this[0x124e];
      *(int4 *)(this[0x124e] + 4) = this[0x124d];
      this[0x124e] = (int4)piVar3;
      this[0x124d] = (int4)piVar3;
    }
    this[0x124f] = iStack_10;
    if (iStack_10 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iStack_10 + 0x130) + 4) + 0x130 + iStack_10));
    }
  }
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
  }
code_r0x004b7172:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b7190 */
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall CharacterSprite__EnterBackyard(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define xStack_10 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall CharacterSprite__EnterBackyard(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  xunknown4 xVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = Get_ShlGlobals();
  if (*(int4 **)(iVar3 + 0x2c8) == this) {
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    xStack_10 = 0;
    iStack_1c = A(0x5b63b4);
    iVar3 = *this;
    xStack_4 = 0;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x424))))((int4)(this),(int4)(&iStack_1c),(int4)(-1))&0xff)!=0);
    xVar1 = xStack_10;
    if (bVar2) {
      iVar3 = Get_ShlGlobals();
      *(xunknown4 *)(iVar3 + 0x2c8) = xVar1;
    }
    else {
      iVar3 = Get_ShlGlobals();
      *(xunknown4 *)(iVar3 + 0x2c8) = 0;
    }
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = (int4)piStack_14;
      piStack_14[1] = (int4)piStack_18;
      piStack_18 = &iStack_1c;
      piStack_14 = &iStack_1c;
    }
  }
  if ((int2)this[0x1240] != -1) {
    iVar3 = 0;
    if (0 < iRam0066a860) {
      piVar4 = piRam0066a85c;
      do {
        if (*(int2 *)(*piVar4 + 0x3694) == (int2)this[0x1240]) {
          piVar4 = (int4 *)piRam0066a85c[iVar3];
          goto code_r0x004b728a;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iRam0066a860);
    }
    piVar4 = (int4 *)0x0;
code_r0x004b728a:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x3a4))))((int4)(piVar4));
  }
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x6c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b72c0 */
extern void __thiscall Fudger__Reset(int4 *this);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__ResetEyelids(int4 *this);
void __thiscall CharacterSprite__ResetEyelids(int4 *this)

{
  Fudger__Reset(this + 0x18c);
  Fudger__Reset(this + 0x1ba);
  Fudger__Reset(this + 0x1e8);
  Fudger__Reset(this + 0x216);
  Fudger__SetAimTarget(this + 0x1ba,0x14);
  Fudger__SetAimTarget(this + 0x18c,0x14);
  Fudger__SetAimTarget(this + 0x216,0);
  Fudger__SetAimTarget(this + 0x1e8,0);
  return;
}

/* 4b7330 */
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall CharacterSprite__LookAtRandomPoint(int4 *this);
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define aiStack_20 (*(int4 (*) [4])(_stk+8))
#define aiStack_10 (*(int4 (*) [4])(_stk+24))
void __thiscall CharacterSprite__LookAtRandomPoint(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;




  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(0),(int4)(0),(int4)(0),(int4)(0x9c4),(int4)(0));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_20),(int4)(this));
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_10),(int4)(this));
  pcVar1 = pcRam005a73a8;
  iVar2 = *(int4 *)(iVar2 + 8) - *piVar3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_10),(int4)(this));
  iStack_28 = *piVar3 + (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)iVar2);
  iVar2 = *this;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x328))))((int4)(this),(int4)(aiStack_10),(int4)(this));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_20),(int4)(this));
  iVar2 = *(int4 *)(iVar2 + 0xc) - *(int4 *)(iVar4 + 4);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_10),(int4)(this));
  iStack_24 = *(int4 *)(iVar5 + 4) + (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)iVar2);
  iVar2 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0xc4))))((int4)(this),(int4)(&iStack_28),(int4)(0));
  return;
}
#undef pcRam005a73a8
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef aiStack_10

/* 4b7420 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__LookAtUser(int4 *this);
void __thiscall CharacterSprite__LookAtUser(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(0),(int4)(0),(int4)(0),(int4)(0x9c4),(int4)(0));
  Fudger__SetAimTarget(this + 0x102,-this[0xc7e]);
  Fudger__SetAimTarget(this + 0x130,0);
  Fudger__SetAimTarget(this + 0x15e,0);
  this[0xc90] = 2;
  this[0xc8c] = 0;
  return;
}

/* 4b7480 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__LookForward(int4 *this);
void __thiscall CharacterSprite__LookForward(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(0),(int4)(0),(int4)(0),(int4)(0x9c4),(int4)(0));
  Fudger__SetAimTarget(this + 0x102,0);
  Fudger__SetAimTarget(this + 0x130,0);
  Fudger__SetAimTarget(this + 0x15e,0);
  return;
}

/* 4b74d0 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__EyesNormal(int4 *this);
void __thiscall CharacterSprite__EyesNormal(int4 *this)

{
  Fudger__SetAimTarget(this + 0x1ba,0x14);
  Fudger__SetAimTarget(this + 0x18c,0x14);
  Fudger__SetAimTarget(this + 0x216,10);
  Fudger__SetAimTarget(this + 0x1e8,10);
  return;
}

/* 4b7510 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__EyesClosed(int4 *this);
void __thiscall CharacterSprite__EyesClosed(int4 *this)

{
  Fudger__SetAimTarget(this + 0x1ba,100);
  Fudger__SetAimTarget(this + 0x18c,100);
  return;
}

/* 4b61e0 */
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __cdecl sub_4b9780(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __thiscall sub_4b9310(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __cdecl CharacterSprite__MyGet1AlpoByAdj(bool a1, int4 *a2, ...);
#define vArg_0000000c (*(xunknown4 *)(_cfa+8))
#define iStack_84 (*(int4 *)(_stk+0))
#define xStack_80 (*(xunknown4 *)(_stk+4))
#define xStack_7c (*(xunknown4 *)(_stk+8))
#define iStack_78 (*(int4 *)(_stk+12))
#define iStack_74 (*(int4 *)(_stk+16))
#define xStack_70 (*(xunknown4 *)(_stk+20))
#define pvStack_6c (*(void **)(_stk+24))
#define iStack_68 (*(int4 *)(_stk+28))
#define xStack_64 (*(xunknown4 *)(_stk+32))
#define aiStack_60 (*(int4 (*) [3])(_stk+36))
#define xStack_54 (*(xunknown4 *)(_stk+48))
#define aiStack_50 (*(int4 (*) [4])(_stk+52))
#define iStack_40 (*(int4 *)(_stk+68))
#define piStack_3c (*(int4 **)(_stk+72))
#define xStack_34 (*(xunknown4 *)(_stk+80))
#define iStack_30 (*(int4 *)(_stk+84))
#define piStack_2c (*(int4 **)(_stk+88))
#define iStack_24 (*(int4 *)(_stk+96))
#define piStack_20 (*(int4 **)(_stk+100))
#define iStack_18 (*(int4 *)(_stk+108))
#define iStack_14 (*(int4 *)(_stk+112))
#define xStack_c (*(xunknown4 *)(_stk+120))
#define xStack_8 (*(xunknown4 *)(_stk+124))
#define xStack_4 (*(xunknown4 *)(_stk+128))
int4 __cdecl CharacterSprite__MyGet1AlpoByAdj(bool a1, int4 *a2, ...)

{
  char _stk[132] __attribute__((aligned(4)));

  char *_cfa;
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
























  _cfa = (char *)__builtin_dwarf_cfa();
  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_6c = (void *)0x0;
  iStack_68 = 0;
  xStack_64 = 0;
  pvStack_6c = (void *)sub_463ff0(0);
  xStack_4 = 0;
  ManyMatch__ctor(&iStack_40,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_30,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_4cf360(&iStack_18,0);
  iStack_40 = A(0x5b1554);
  xStack_34 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  pxVar1 = &vArg_0000000c;
  while (iVar2 = pxVar1[1], iVar2 != -1) {
    xStack_80 = pxVar1[2];
    pxVar1 = pxVar1 + 3;
    iStack_84 = iVar2;
    xStack_7c = *pxVar1;
    sub_4b9240(&iStack_30,(int4)&iStack_84);
    sub_4b9240(&iStack_24,(int4)&xStack_80);
    sub_4b9240(&iStack_18,(int4)&xStack_7c);
  }
  if (vArg_0000000c == 0) {
    sub_41b990(iRam0066a820,(int4)&pvStack_6c,(int4)&iStack_40,-(uint4)((char)a2 != '\0') & 2);
    iStack_78 = 0;
    iStack_74 = 0;
    xStack_70 = 0;
    iStack_78 = sub_463ff0(0);
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    Match__ctor(aiStack_60,0);
    aiStack_60[0] = A(0x5a76e0);
    xStack_54 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    sub_4b9310(aiStack_50);
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    sub_4b9780(iRam0066a820,(int4)&iStack_78,(int4)aiStack_60,0);
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    XDLink__dtor(aiStack_50);
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
    XSmartObject__dtor(aiStack_60);
    iVar2 = 0;
    if (0 < iStack_74) {
      iVar3 = 0;
      do {
        Host__GetHostList((int4 *)(*(int4 *)(iVar3 + 0xc + iStack_78) + 0x3430),(int4 *)&pvStack_6c,
                          &iStack_40,0);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar2 < iStack_74);
    }
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    sub_4eaa20(iStack_78,iStack_74);
    sub_406510((int4)&iStack_78);
  }
  else {
    sub_41b990(vArg_0000000c + 0x3430,(int4)&pvStack_6c,(int4)&iStack_40,
               -(uint4)((char)a2 != '\0') & 2);
  }
  iVar2 = iStack_68;
  if (iStack_68 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar2 = *(int4 *)((int4)pvStack_6c +
                     (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar2) * 4);
  }
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  CharacterSprite__DispatchGoals(&iStack_24,iStack_24,piStack_20);
  sub_406510((int4)&iStack_24);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
  sub_406510((int4)&iStack_30);
  iStack_40 = A(0x5a76d0);
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xb);
  if (piStack_3c != &iStack_40) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_3c)))((int4)(piStack_3c));
    } while (piStack_3c != &iStack_40);
  }
  XDLink__dtor(&iStack_40);
  xStack_4 = 0xffffffff;
  if (pvStack_6c != (void *)0x0) {
    PetzDelete(pvStack_6c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a820
#undef vArg_0000000c
#undef iStack_84
#undef xStack_80
#undef xStack_7c
#undef iStack_78
#undef iStack_74
#undef xStack_70
#undef pvStack_6c
#undef iStack_68
#undef xStack_64
#undef aiStack_60
#undef xStack_54
#undef aiStack_50
#undef iStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef iStack_24
#undef piStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b6530 */
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __cdecl sub_4b9780(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __thiscall sub_4acbd0(int4 *this);
extern int4 __cdecl sub_4b9970(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __thiscall sub_4b9310(int4 *this);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall Host__GetHostList_4c11d0(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall sub_4b9330(int4 *this);
extern void __thiscall AdjMatch__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall CharacterSprite__GetAllToys(int4 *this, bool a1, int4 *a2, int4 *a3, bool a4, bool a5);
#define aiStack_84 (*(int4 (*) [12])(_stk+0))
#define xStack_54 (*(xunknown4 *)(_stk+48))
#define aiStack_50 (*(int4 (*) [4])(_stk+52))
#define aiStack_40 (*(int4 (*) [3])(_stk+68))
#define xStack_34 (*(xunknown4 *)(_stk+80))
#define aiStack_30 (*(int4 (*) [3])(_stk+84))
#define aiStack_24 (*(int4 (*) [3])(_stk+96))
#define aiStack_18 (*(int4 (*) [3])(_stk+108))
#define xStack_c (*(xunknown4 *)(_stk+120))
#define xStack_8 (*(xunknown4 *)(_stk+124))
#define uStack_4 (*(uint4 *)(_stk+128))
int4 __thiscall CharacterSprite__GetAllToys(int4 *this, bool a1, int4 *a2, int4 *a3, bool a4, bool a5)

{
  char _stk[132] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  aiStack_84[3] = 0;
  aiStack_84[4] = 0;
  aiStack_84[5] = 0;
  aiStack_84[3] = sub_463ff0(0);
  uStack_4 = 0;
  ManyMatch__ctor(aiStack_40,0);
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  sub_4cf360(aiStack_30,0);
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  sub_4cf360(aiStack_24,0);
  (*(uint1*)((char*)&uStack_4+0)) = 3;
  (*(uint1*)((char*)&uStack_4+0)) = 3;
  sub_4cf360(aiStack_18,0);
  aiStack_40[0] = A(0x5b1554);
  xStack_34 = 0;
  (*(uint1*)((char*)&uStack_4+0)) = 4;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),4);
  aiStack_84[2] = 6;
  aiStack_84[1] = 0;
  aiStack_84[0] = 0;
  sub_4b9240(aiStack_30,(int4)aiStack_84);
  sub_4b9240(aiStack_24,(int4)(aiStack_84 + 1));
  sub_4b9240(aiStack_18,(int4)(aiStack_84 + 2));
  aiStack_84[0] = 0x10;
  aiStack_84[1] = 3;
  aiStack_84[2] = 2;
  sub_4b9240(aiStack_30,(int4)(aiStack_84 + 2));
  sub_4b9240(aiStack_24,(int4)(aiStack_84 + 1));
  sub_4b9240(aiStack_18,(int4)aiStack_84);
  aiStack_84[0] = 0x1c;
  aiStack_84[1] = 3;
  aiStack_84[2] = 2;
  sub_4b9240(aiStack_30,(int4)(aiStack_84 + 2));
  sub_4b9240(aiStack_24,(int4)(aiStack_84 + 1));
  sub_4b9240(aiStack_18,(int4)aiStack_84);
  if (a4) {
    aiStack_84[0] = 0x21;
    aiStack_84[1] = 3;
    aiStack_84[2] = 2;
    sub_4b9240(aiStack_30,(int4)(aiStack_84 + 2));
    sub_4b9240(aiStack_24,(int4)(aiStack_84 + 1));
    sub_4b9240(aiStack_18,(int4)aiStack_84);
    aiStack_84[0] = 99;
    aiStack_84[1] = 2;
    aiStack_84[2] = 8;
    sub_4b9240(aiStack_30,(int4)(aiStack_84 + 2));
    sub_4b9240(aiStack_24,(int4)(aiStack_84 + 1));
    sub_4b9240(aiStack_18,(int4)aiStack_84);
  }
  if (a2 == (int4 *)0x0) {
    sub_4acbd0(aiStack_84 + 9);
    (*(uint1*)((char*)&uStack_4+0)) = 5;
    (*(uint1*)((char*)&uStack_4+0)) = 5;
    sub_4b9970(iRam0066a820,(int4)(aiStack_84 + 3),(int4)aiStack_40,-(uint4)a1 & 2);
    (*(uint1*)((char*)&uStack_4+0)) = 4;
    (*(uint1*)((char*)&uStack_4+0)) = 4;
    XDLink__dtor(aiStack_84 + 9);
    aiStack_84[6] = 0;
    aiStack_84[7] = 0;
    aiStack_84[8] = 0;
    aiStack_84[6] = sub_463ff0(0);
    Match__ctor(aiStack_84 + 9,0);
    aiStack_84[9] = A(0x5a76e0);
    xStack_54 = 0;
    (*(uint1*)((char*)&uStack_4+0)) = 7;
    (*(uint1*)((char*)&uStack_4+0)) = 7;
    sub_4b9310(aiStack_50);
    (*(uint1*)((char*)&uStack_4+0)) = 8;
    (*(uint1*)((char*)&uStack_4+0)) = 8;
    sub_4b9780(iRam0066a820,(int4)(aiStack_84 + 6),(int4)(aiStack_84 + 9),0);
    (*(uint1*)((char*)&uStack_4+0)) = 7;
    (*(uint1*)((char*)&uStack_4+0)) = 7;
    XDLink__dtor(aiStack_50);
    (*(uint1*)((char*)&uStack_4+0)) = 6;
    uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),6);
    XSmartObject__dtor(aiStack_84 + 9);
    iVar2 = 0;
    if (0 < aiStack_84[7]) {
      iVar3 = 0;
      do {
        Host__GetHostList_4c11d0
                  ((int4 *)(*(int4 *)(iVar3 + 0xc + aiStack_84[6]) + 0x3430),aiStack_84 + 3,
                   aiStack_40,0);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar2 < aiStack_84[7]);
    }
    (*(uint1*)((char*)&uStack_4+0)) = 4;
    uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),4);
    sub_4b9b60((int4)(aiStack_84 + 6),aiStack_84[7]);
  }
  else {
    sub_4acbd0(aiStack_50);
    (*(uint1*)((char*)&uStack_4+0)) = 9;
    (*(uint1*)((char*)&uStack_4+0)) = 9;
    sub_4b9970((int4)(a2 + 0xd0c),(int4)(aiStack_84 + 3),(int4)aiStack_40,-(uint4)a1 & 2);
    (*(uint1*)((char*)&uStack_4+0)) = 4;
    uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),4);
    XDLink__dtor(aiStack_50);
  }
  if (!a5) {
    sub_4eaa20(*a3,a3[1]);
    a3[1] = 0;
  }
  aiStack_84[0] = 0;
  if (0 < aiStack_84[4]) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 + aiStack_84[3];
      if (*(int4 *)(iVar2 + 0xc + aiStack_84[3]) != 0) {
        this_00 = (int4 *)sub_4b9330(a3);
        sub_481e80(this_00,*(int4 *)(iVar3 + 0xc));
      }
      aiStack_84[0] = aiStack_84[0] + 1;
      iVar2 = iVar2 + 0x10;
    } while (aiStack_84[0] < aiStack_84[4]);
  }
  uVar1 = uStack_4;
  iVar2 = a3[1];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar1 & 0xffffff00;
  AdjMatch__dtor(aiStack_40);
  uStack_4 = 0xffffffff;
  sub_4eaa20(aiStack_84[3],aiStack_84[4]);
  sub_406510((int4)(aiStack_84 + 3));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a820
#undef aiStack_84
#undef xStack_54
#undef aiStack_50
#undef aiStack_40
#undef xStack_34
#undef aiStack_30
#undef aiStack_24
#undef aiStack_18
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4b6940 */
int4 __thiscall CharacterSprite__GetScriptDialogState(int4 *this);
int4 __thiscall CharacterSprite__GetScriptDialogState(int4 *this)

{
  return this[0x76];
}

/* 4b6950 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__Detach(int4 *this);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
int4 __thiscall CharacterSprite__GetSpritePtrFromGenericType(int4 *this, int4 a1);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define pxStack_24 (*(xunknown1 **)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall CharacterSprite__GetSpritePtrFromGenericType(int4 *this, int4 a1)

{
  char _stk[44] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxStack_24 = (xunknown1 *)&iStack_2c;
  piStack_28 = &iStack_2c;
  iStack_20 = 0;
  iStack_2c = A(0x5b63b4);
  xStack_4 = 0;
  if (99 < a1) {
    iVar2 = 0;
    if (0 < iRam0066a860) {
      piVar3 = piRam0066a85c;
      do {
        if (*(int2 *)(*piVar3 + 0x3694) == (int2)a1) {
          iVar2 = piRam0066a85c[iVar2];
          *unaff_FS_OFFSET = xStack_c;
          return iVar2;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < iRam0066a860);
    }
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  if (a1 < 0) {
code_r0x004b6ae4:
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  switch((int4)(a1)) {
  default:
    goto code_r0x004b6ae4;
  case 1:
    piStack_28 = &iStack_2c;
    pxStack_24 = (xunknown1 *)&iStack_2c;
    iVar2 = Get_g_CursorSprite();
    iStack_2c = A(0x5a76ac);
    break;
  case 2:
    piStack_28 = &iStack_2c;
    pxStack_24 = (xunknown1 *)&iStack_2c;
    iVar2 = Get_g_Case(&iStack_1c);
    iVar2 = *(int4 *)(iVar2 + 0xc);
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
    iStack_2c = A(0x5a76ac);
    break;
  case 3:
    piStack_28 = &iStack_2c;
    pxStack_24 = (xunknown1 *)&iStack_2c;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x424))))((int4)(this),(int4)(&iStack_2c),(int4)(-1))&0xff)!=0);
    iVar2 = iStack_20;
    if (!bVar1) {
      iStack_2c = A(0x5a76ac);
      if (piStack_28 != &iStack_2c) {
        XDLink__Detach(&iStack_2c);
      }
      goto code_r0x004b6ae4;
    }
    iStack_2c = A(0x5a76ac);
    if (piStack_28 != &iStack_2c) {
      XDLink__Detach(&iStack_2c);
    }
    goto code_r0x004b6ab2;
  }
  iStack_2c = A(0x5a76ac);
  if (piStack_28 != &iStack_2c) {
    XDLink__Detach(&iStack_2c);
    *unaff_FS_OFFSET = xStack_c;
    return iVar2;
  }
code_r0x004b6ab2:
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef iStack_2c
#undef piStack_28
#undef pxStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b6b10 */
extern int4 __cdecl Get_g_CursorSprite(void);
bool __thiscall CharacterSprite__IsSafeToAttachSprite(int4 *this, int4 *a1, int4 a2, int4 a3);
bool __thiscall CharacterSprite__IsSafeToAttachSprite(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x32c))))((int4)(this),(int4)((int4)a1));
  if ((char)iVar3 == '\0') {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(8));
    if (iVar3 != 100) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)(a1))&0xff)!=0);
      if (bVar1) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(a1[0xf40] + 8))))((int4)(a1 + 0xf40));
        if ((iVar3 != 1) && (iVar3 != 2)) {
code_r0x004b6ba6:
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x390))))((int4)(this),(int4)(a1),(int4)(a2),(int4)(a3))&0xff)!=0);
          return bVar1;
        }
      }
      else {
        bVar1 = false;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
        if (((char)iVar3 != '\0') && (this[0xf41] != 0x21)) {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x21c))))((int4)(a1));
          iVar4 = Get_g_CursorSprite();
          bVar1 = iVar3 == iVar4;
        }
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x358))))((int4)(this),(int4)(a1))&0xff)!=0);
        if ((!bVar2) && (!bVar1)) goto code_r0x004b6ba6;
      }
    }
  }
  return false;
}

/* 4b6bd0 */
bool __thiscall CharacterSprite__IsPositionSafeToAttachSprite(int4 *this, int4 *a1, int4 a2, int4 a3);
#define aiStack_20 (*(int4 (*) [3])(_stk+0))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
bool __thiscall CharacterSprite__IsPositionSafeToAttachSprite(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;






  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  if ((char)iVar1 == '\0') {
    iVar1 = 0;
    iVar3 = 0;
  }
  else {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xf8))))((int4)(this),(int4)(aiStack_20),(int4)(a2));
    iVar1 = *piVar2;
    iVar3 = piVar2[1];
  }
  iStack_14 = iVar3 + a3;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)(a1));
  if ((iStack_10 == iStack_8) && (iStack_c == iStack_4)) {
    iStack_10 = iStack_10 + -1;
    iStack_c = iStack_c + -1;
    iStack_8 = iStack_8 + 1;
    iStack_4 = iStack_4 + 1;
  }
  if ((((iVar1 - a3 < iStack_8) && (iVar3 - a3 < iStack_4)) && (iStack_10 < iVar1 + a3)) &&
     (iStack_c < iStack_14)) {
    return true;
  }
  return false;
}
#undef aiStack_20
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4b6c90 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall CharacterSprite__AttachSprite(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4, int4 *a5, bool a6, int4 a7);
void __thiscall CharacterSprite__AttachSprite(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4, int4 *a5, bool a6, int4 a7)

{
  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  
  if (((((a1 != (int4 *)0x0) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x358))))((int4)(this),(int4)(a1))&0xff)!=0), !bVar1)) &&
       (piVar3 = (int4 *)Get_g_CursorSprite(), a1 != piVar3)) &&
      ((iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(8)), iVar4 != 100 &&
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2)), iVar4 != 0x10)))) &&
     (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x214))))((int4)(a1))&0xff)!=0), bVar1)) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
    if (bVar1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x354))))((int4)(this),(int4)(a1),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x354))))((int4)(this),(int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
      if (bVar2 != bVar1) {
        return;
      }
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar1) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(a1[0xf40] + 8))))((int4)(a1 + 0xf40));
      if (iVar4 == 1) {
        return;
      }
      if (iVar4 == 2) {
        return;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(5));
    if ((iVar4 == 100) && (a4 == -1)) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a5))&0xff)!=0);
      if (bVar1) {
        iVar4 = a5[0xf2d];
      }
      else {
        iVar4 = -1;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x2b0))))((int4)(a1),(int4)(a3),(int4)(iVar4),(int4)((int4)(this + 0xf2d)),(int4)((int4)(this + 0xf2e)));
      a4 = this[0xf2d];
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0));
      if (iVar4 == 6) {
        bVar1 = false;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
        if ((char)iVar4 != '\0') {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0x14));
          bVar1 = a2 == iVar4;
        }
        a1[0xf29] = (uint4)bVar1;
      }
    }
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x10))))((int4)(a1));
    if ((char)iVar4 == '\0') {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1c))))((int4)(a1));
      if ((char)iVar4 == '\0') {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x104))))((int4)(a1));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x220))))((int4)(a1),(int4)(this),(int4)((int4 *)0x0));
        ((float8(__attribute__((thiscall))*)(int4,float8))((int4)(*(code **)(*a1 + 0x280))))((int4)(a1),(float8)(0.0));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(a1[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(a1[0xf53] + 0x2c)),(int4)(100));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x3a0))))((int4)(a1),(int4)(-1),(int4)(0x29a));
      }
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x3a0))))((int4)(a1),(int4)(-1),(int4)(0x29a));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xfc))))((int4)(this),(int4)(a1),(int4)(a6 - 1),(int4)(a7),(int4)(a2),(int4)(a4));
    if (this != (int4 *)0x0) {
      Oberon__MoveAlpoToHost((int4 *)A(0x66a810),a1,this + 0xd0c,0);
      return;
    }
    Oberon__MoveAlpoToHost((int4 *)A(0x66a810),a1,(int4 *)0x0,0);
  }
  return;
}

/* 4b7530 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__EyesWideOpen(int4 *this);
void __thiscall CharacterSprite__EyesWideOpen(int4 *this)

{
  Fudger__SetAimTarget(this + 0x1ba,0);
  Fudger__SetAimTarget(this + 0x18c,0);
  return;
}

/* 4b7550 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__EyesSad(int4 *this);
void __thiscall CharacterSprite__EyesSad(int4 *this)

{
  Fudger__SetAimTarget(this + 0x1ba,0x1e);
  Fudger__SetAimTarget(this + 0x18c,0x1e);
  Fudger__SetAimTarget(this + 0x216,0x28);
  Fudger__SetAimTarget(this + 0x1e8,0x28);
  return;
}

/* 4b7590 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__EyesMean(int4 *this);
void __thiscall CharacterSprite__EyesMean(int4 *this)

{
  Fudger__SetAimTarget(this + 0x1ba,0x1e);
  Fudger__SetAimTarget(this + 0x18c,0x1e);
  Fudger__SetAimTarget(this + 0x216,-0x28);
  Fudger__SetAimTarget(this + 0x1e8,-0x28);
  return;
}

/* 4b75d0 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__EyesPleased(int4 *this);
void __thiscall CharacterSprite__EyesPleased(int4 *this)

{
  Fudger__SetAimTarget(this + 0x1ba,0x41);
  Fudger__SetAimTarget(this + 0x18c,0x41);
  Fudger__SetAimTarget(this + 0x216,0x14);
  Fudger__SetAimTarget(this + 0x1e8,0x14);
  return;
}

/* 4b7610 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall CharacterSprite__EyesTired(int4 *this);
void __thiscall CharacterSprite__EyesTired(int4 *this)

{
  Fudger__SetAimTarget(this + 0x1ba,0x46);
  Fudger__SetAimTarget(this + 0x18c,0x46);
  Fudger__SetAimTarget(this + 0x216,10);
  Fudger__SetAimTarget(this + 0x1e8,10);
  return;
}

/* 4b7650 */
void __thiscall CharacterSprite__GetOrientationInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4, int4 *a5, int4 *a6);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
void __thiscall CharacterSprite__GetOrientationInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4, int4 *a5, int4 *a6)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;



  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x348))))((int4)(this),(int4)(a3))&0xff)!=0);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  if (bVar1) {
    if (iVar2 < 0x40) {
      if ((iVar2 < 0x60) && (-0x60 < iVar2)) {
        *a5 = ((-0x40 < iVar2) - 1 & 0xfffffffd) + 3;
        goto code_r0x004b76a5;
      }
    }
    else if (iVar2 < 0x61) {
      *a5 = 2;
      goto code_r0x004b76a5;
    }
code_r0x004b769b:
    *a5 = 1;
  }
  else {
    if (iVar2 < -0x60) {
      if (-0x21 < iVar2) goto code_r0x004b7696;
      if (0x1f < iVar2) goto code_r0x004b770c;
    }
    else {
      if (iVar2 < -0x1f) {
        *a5 = 2;
        goto code_r0x004b76a5;
      }
code_r0x004b7696:
      if (iVar2 < 0x21) goto code_r0x004b769b;
code_r0x004b770c:
      if (iVar2 < 0x61) {
        *a5 = 0;
        goto code_r0x004b76a5;
      }
    }
    *a5 = 3;
  }
code_r0x004b76a5:
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xf8))))((int4)(this),(int4)(aiStack_8),(int4)(a1));
  *a2 = *piVar3;
  a2[1] = piVar3[1];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_10),(int4)(a3));
  *a4 = iStack_10;
  a4[1] = iStack_c;
  *a6 = iStack_10 - *a2;
  a6[1] = a4[1] - a2[1];
  return;
}
#undef iStack_10
#undef iStack_c
#undef aiStack_8

/* 4b7780 */
bool __thiscall CharacterSprite__ArePointsTooFarApart(int4 *this, int4 a1_0, int4 a1_1, int4 a2_0, int4 a2_1, int4 a3);
bool __thiscall CharacterSprite__ArePointsTooFarApart(int4 *this, volatile int4 a1_0, volatile int4 a1_1, volatile int4 a2_0, volatile int4 a2_1, int4 a3)

{
  int4 iVar1;
  
  iVar1 = a1_0 - a2_0;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar1 <= a3) {
    iVar1 = a1_1 - a2_1;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 <= a3) {
      return false;
    }
  }
  return true;
}

/* 4b77c0 */
int4 __thiscall CharacterSprite__GetAndrewFuturePoint(int4 *this, int4 *ret, int4 a1, int4 a2_0, int4 a2_1, int4 a3_0, int4 a3_1);
int4 __thiscall CharacterSprite__GetAndrewFuturePoint(int4 *this, int4 *ret, int4 a1, volatile int4 a2_0, volatile int4 a2_1, volatile int4 a3_0, volatile int4 a3_1)

{
  *ret = (a2_0 - a3_0) * a1 + a2_0;
  ret[1] = (a2_1 - a3_1) * a1 + a2_1;
  return (int4)ret;
}

/* 4b7e60 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall CharacterSprite__SetTerritoryMarking(int4 *this, int4 a1_0, int4 a1_1, int4 a2);
void __thiscall CharacterSprite__SetTerritoryMarking(int4 *this, volatile int4 a1_0, volatile int4 a1_1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar3 = -1;
  iVar4 = -1;
  iVar5 = 0;
  iVar2 = 0;
  iVar1 = 0;
  do {
    if (iVar3 != -1) goto code_r0x004b7ea6;
    if (*(int2 *)(iVar1 + A(0x66a250)) == 0) {
      iVar3 = iVar2;
    }
    if ((iVar5 == 0) || (*(int2 *)(iVar1 + A(0x66a250)) < iVar5)) {
      iVar5 = *(int4 *)(iVar1 + A(0x66a264));
      iVar4 = iVar2;
    }
    iVar1 = iVar1 + 0x18;
    iVar2 = iVar2 + 1;
  } while (iVar1 < 0x30);
  if (iVar3 == -1) {
    iVar3 = iVar4;
  }
code_r0x004b7ea6:
  *(int4 *)(iVar3 * 0x18 + A(0x66a254)) = a1_0;
  *(int4 *)(iVar3 * 0x18 + A(0x66a258)) = a1_1;
  *(int4 *)(iVar3 * 0x18 + A(0x66a25c)) = a2;
  *(xunknown1 *)(iVar3 * 0x18 + A(0x66a260)) = 1;
  *(int2 *)(iVar3 * 0x18 + A(0x66a250)) = (int2)this[0xda5];
  iVar5 = Get_ShlGlobals();
  *(xunknown4 *)(iVar3 * 0x18 + A(0x66a264)) = *(xunknown4 *)(iVar5 + 0x368);
  return;
}

/* 4b7f00 */
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall CharacterSprite__GetHoleToBuryInto(int4 *this);
#define xStack_54 (*(xunknown4 *)(_stk+0))
#define xStack_50 (*(xunknown4 *)(_stk+4))
#define pvStack_4c (*(void **)(_stk+8))
#define xStack_48 (*(xunknown4 *)(_stk+12))
#define xStack_44 (*(xunknown4 *)(_stk+16))
#define iStack_40 (*(int4 *)(_stk+20))
#define piStack_3c (*(int4 **)(_stk+24))
#define xStack_34 (*(xunknown4 *)(_stk+32))
#define iStack_30 (*(int4 *)(_stk+36))
#define piStack_2c (*(int4 **)(_stk+40))
#define iStack_24 (*(int4 *)(_stk+48))
#define piStack_20 (*(int4 **)(_stk+52))
#define iStack_18 (*(int4 *)(_stk+60))
#define piStack_14 (*(int4 **)(_stk+64))
#define xStack_c (*(xunknown4 *)(_stk+72))
#define xStack_8 (*(xunknown4 *)(_stk+76))
#define xStack_4 (*(xunknown4 *)(_stk+80))
int4 __thiscall CharacterSprite__GetHoleToBuryInto(int4 *this)

{
  char _stk[84] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;

















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar5 = 0;
  pvStack_4c = (void *)0x0;
  xStack_48 = 0;
  xStack_44 = 0;
  pvStack_4c = (void *)sub_463ff0(0);
  xStack_4 = 0;
  Match__ctor(&iStack_40,0);
  iStack_40 = A(0x5b1574);
  xStack_34 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_30,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_4cf360(&iStack_18,0);
  iStack_40 = A(0x5b1554);
  xStack_34 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  xStack_50 = 0x10;
  xStack_54 = 0;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar2 = 2;
  sub_4b9240(&iStack_24,(int4)&xStack_54);
  sub_4b9240(&iStack_18,(int4)&xStack_50);
  iVar3 = sub_41b990(iRam0066a820,(int4)&pvStack_4c,(int4)&iStack_40,0);
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = *(int4 **)((int4)pvStack_4c + iVar6 * 4);
      if ((piVar1 != (int4 *)0x0) && (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(8)), 0 < iVar4))
      {
        iVar5 = *(int4 *)((int4)pvStack_4c + iVar6 * 4);
        if (iVar5 != 0) goto code_r0x004b8034;
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  if ((1 < iVar3) && (0 < iVar3)) {
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar5 = *(int4 *)((int4)pvStack_4c +
                     (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar3) * 4);
  }
code_r0x004b8034:
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  CharacterSprite__DispatchGoals(&iStack_18,iStack_18,piStack_14);
  sub_406510((int4)&iStack_18);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  CharacterSprite__DispatchGoals(&iStack_24,iStack_24,piStack_20);
  sub_406510((int4)&iStack_24);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
  sub_406510((int4)&iStack_30);
  iStack_40 = A(0x5a76d0);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
  if (piStack_3c != &iStack_40) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_3c)))((int4)(piStack_3c));
    } while (piStack_3c != &iStack_40);
  }
  XDLink__dtor(&iStack_40);
  xStack_4 = 0xffffffff;
  if (pvStack_4c != (void *)0x0) {
    PetzDelete(pvStack_4c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef iRam0066a820
#undef xStack_54
#undef xStack_50
#undef pvStack_4c
#undef xStack_48
#undef xStack_44
#undef iStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef iStack_24
#undef piStack_20
#undef iStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b8110 */
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall CharacterSprite__GetHoleToDigUp(int4 *this);
#define iStack_68 (*(int4 *)(_stk+0))
#define xStack_64 (*(xunknown4 *)(_stk+4))
#define xStack_60 (*(xunknown4 *)(_stk+8))
#define pvStack_5c (*(void **)(_stk+12))
#define xStack_58 (*(xunknown4 *)(_stk+16))
#define xStack_54 (*(xunknown4 *)(_stk+20))
#define aiStack_50 (*(int4 (*) [3])(_stk+24))
#define xStack_44 (*(xunknown4 *)(_stk+36))
#define aiStack_40 (*(int4 (*) [3])(_stk+40))
#define xStack_34 (*(xunknown4 *)(_stk+52))
#define iStack_30 (*(int4 *)(_stk+56))
#define piStack_2c (*(int4 **)(_stk+60))
#define iStack_24 (*(int4 *)(_stk+68))
#define piStack_20 (*(int4 **)(_stk+72))
#define iStack_18 (*(int4 *)(_stk+80))
#define piStack_14 (*(int4 **)(_stk+84))
#define xStack_c (*(xunknown4 *)(_stk+92))
#define xStack_8 (*(xunknown4 *)(_stk+96))
#define iStack_4 (*(int4 *)(_stk+100))
int4 __thiscall CharacterSprite__GetHoleToDigUp(int4 *this)

{
  char _stk[104] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_68 = 0;
  pvStack_5c = (void *)0x0;
  xStack_58 = 0;
  xStack_54 = 0;
  pvStack_5c = (void *)sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor(aiStack_40,0);
  aiStack_40[0] = A(0x5b1574);
  xStack_34 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_4cf360(&iStack_30,0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  sub_4cf360(&iStack_18,0);
  aiStack_40[0] = A(0x5b1554);
  xStack_34 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  xStack_60 = 0x10;
  xStack_64 = 0;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar1 = 2;
  sub_4b9240(&iStack_24,(int4)&xStack_64);
  sub_4b9240(&iStack_18,(int4)&xStack_60);
  iVar2 = sub_41b990(iRam0066a820,(int4)&pvStack_5c,(int4)aiStack_40,0);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = *(int4 *)((int4)pvStack_5c + iVar4 * 4);
      if (iVar3 != 0) {
        XSmartObject__ctor(aiStack_50);
        aiStack_50[0] = A(0x5a79b8);
        xStack_44 = 0;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        iVar3 = Host__GetHostSize((int4 *)(iVar3 + 0x3430),aiStack_50,0);
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
        XSmartObject__dtor(aiStack_50);
        if (iVar3 != 0) {
          iStack_68 = *(int4 *)((int4)pvStack_5c + iVar4 * 4);
          break;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  CharacterSprite__DispatchGoals(&iStack_18,iStack_18,piStack_14);
  sub_406510((int4)&iStack_18);
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  CharacterSprite__DispatchGoals(&iStack_24,iStack_24,piStack_20);
  sub_406510((int4)&iStack_24);
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
  sub_406510((int4)&iStack_30);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_40);
  iStack_4 = 0xffffffff;
  if (pvStack_5c != (void *)0x0) {
    PetzDelete(pvStack_5c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iStack_68;
}
#undef iRam0066a820
#undef iStack_68
#undef xStack_64
#undef xStack_60
#undef pvStack_5c
#undef xStack_58
#undef xStack_54
#undef aiStack_50
#undef xStack_44
#undef aiStack_40
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef iStack_24
#undef piStack_20
#undef iStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b8310 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall CharacterSprite__GetBasketNearby(int4 *this);
#define iStack_38 (*(int4 *)(_stk+0))
#define piStack_34 (*(int4 **)(_stk+4))
#define xStack_2c (*(xunknown4 *)(_stk+12))
#define pvStack_28 (*(void **)(_stk+16))
#define xStack_24 (*(xunknown4 *)(_stk+20))
#define xStack_20 (*(xunknown4 *)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+28))
#define iStack_18 (*(int4 *)(_stk+32))
#define iStack_14 (*(int4 *)(_stk+36))
#define iStack_10 (*(int4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
int4 __thiscall CharacterSprite__GetBasketNearby(int4 *this)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  xStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_38);
  iStack_38 = A(0x5b63e4);
  xStack_2c = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iVar1 = sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_38,0);
  iStack_38 = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piStack_34 != &iStack_38) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_34)))((int4)(piStack_34));
    } while (piStack_34 != &iStack_38);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XDLink__dtor(&iStack_38);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_38),(int4)(this));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_1c),(int4)(*(int4 **)((int4)pvStack_28 + iVar2 * 4)));
      iStack_18 = iStack_18 + -0x32;
      iStack_10 = iStack_10 + -0x32;
      if ((((iStack_1c <= iStack_38) && (iStack_38 < iStack_14)) && (iStack_18 <= (int4)piStack_34))
         && ((int4)piStack_34 < iStack_10)) {
        iStack_4 = 0xffffffff;
        iVar1 = *(int4 *)((int4)pvStack_28 + iVar2 * 4);
        if (pvStack_28 != (void *)0x0) {
          PetzDelete(pvStack_28);
        }
        *unaff_FS_OFFSET = xStack_c;
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef iRam0066a820
#undef iStack_38
#undef piStack_34
#undef xStack_2c
#undef pvStack_28
#undef xStack_24
#undef xStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b7800 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
int4 __thiscall CharacterSprite__ProjectPointGivenRotation(int4 *this, int4 *ret, int4 a1_0, int4 a1_1, int4 a2, int4 a3_0, int4 a3_1, bool a4);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall CharacterSprite__ProjectPointGivenRotation(int4 *this, int4 *ret, volatile int4 a1_0, volatile int4 a1_1, int4 a2, volatile int4 a3_0, volatile int4 a3_1, bool a4)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 a2_00;
  int4 iVar1;
  int4 iVar2;


  
  iVar1 = a2;
  iStack_8 = a1_0;
  iStack_4 = a1_1;
  if (a3_0 != 0) {
    iVar2 = a3_0;
    a2_00 = NormalizeAngleFunc(a2 + 0x40);
    ProjectPoint(&a1_0,a2_00,iVar2);
  }
  if (a3_1 != 0) {
    ProjectPoint(&a1_0,iVar1,a3_1);
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x37c))))((int4)(this),(int4)(&a1_0),(int4)(&iStack_8));
  if (a4 != false) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
    if ((char)iVar2 != '\0') {
      iVar2 = NormalizeAngleFunc(iVar1 + -0x20);
      this[0xf58] = iVar2;
      iVar1 = NormalizeAngleFunc(iVar1 + 0x20);
      this[0xf59] = iVar1;
    }
  }
  *ret = a1_0;
  ret[1] = a1_1;
  return (int4)ret;
}
#undef iStack_8
#undef iStack_4

/* 4b78c0 */
extern int4 __cdecl sub_4b79f0(void);
extern int4 __cdecl dlx_red_door(void); extern int4 __cdecl dlx_pet_leaving(int4 id);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
bool __thiscall CharacterSprite__AreWeNearPetDoor(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall CharacterSprite__AreWeNearPetDoor(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;
  int4 iVar3;


  
  iVar2 = dlx_pet_leaving(*(int2 *)((int4)this + 0x3694)) ? dlx_red_door() : sub_4b79f0();   /* DELUXE: on the way home only the red door counts */
  if (iVar2 == 0) {
    return false;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_8),(int4)(this));
  iVar3 = iStack_4 - (*(int4 *)(iVar2 + 0x3c74) + *(int4 *)(iVar2 + 0x3c6c)) / 2;
  iVar2 = iStack_8 - (*(int4 *)(iVar2 + 0x3c70) + *(int4 *)(iVar2 + 0x3c68)) / 2;
  iVar2 = iVar3 * iVar3 + iVar2 * iVar2;
  iStack_8 = iVar2;
  fVar1 = SQRT((float8)iVar2);
  if (fRam005a9578 < fVar1) {
    iVar2 = (int4)fVar1;
    iStack_8 = iVar2;
    if (fVar1 - (float8)iVar2 < fRam005a9570) {
      return iVar2 < 0x4b;
    }
    return iVar2 + 1 < 0x4b;
  }
  if (fRam005a9578 <= fVar1) {
    return true;
  }
  iVar2 = (int4)fVar1;
  iStack_8 = iVar2;
  if ((float8)iVar2 - fVar1 < fRam005a9570) {
    return iVar2 < 0x4b;
  }
  return iVar2 + -1 < 0x4b;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_8
#undef iStack_4

/* 4b7ce0 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
bool __thiscall CharacterSprite__GetStrongestTerritoryMarking(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define aiStack_10 (*(int4 (*) [3])(_stk+12))
#define iStack_4 (*(int4 *)(_stk+24))
bool __thiscall CharacterSprite__GetStrongestTerritoryMarking(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  float8 fVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;





  
  iVar4 = *this;
  iVar5 = 0;
  iVar7 = -1;
  iStack_18 = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x318))))((int4)(this),(int4)(aiStack_10 + 2),(int4)(this));
  piVar6 = (int4 *)A(0x66a25c);
  iStack_14 = 2;
  do {
    if (((int2)piVar6[-3] != 0) && ((int2)piVar6[-3] != (int2)this[0xda5])) {
      iVar4 = piVar6[-2];
      iVar1 = piVar6[-1];
      aiStack_10[0] = 1;
      iVar4 = (iStack_4 - iVar1) * (iStack_4 - iVar1) +
              (aiStack_10[2] - iVar4) * (aiStack_10[2] - iVar4);
      iStack_1c = iVar4;
      fVar2 = SQRT((float8)iVar4);
      if (fVar2 <= fRam005a9578) {
        if (fRam005a9578 <= fVar2) {
          iVar4 = 0;
        }
        else {
          iVar4 = (int4)fVar2;
          iStack_1c = iVar4;
          if (fRam005a9570 <= (float8)iVar4 - fVar2) {
            iVar4 = iVar4 + -1;
          }
        }
      }
      else {
        iVar4 = (int4)fVar2;
        iStack_1c = iVar4;
        if (fRam005a9570 <= fVar2 - (float8)iVar4) {
          iVar4 = iVar4 + 1;
        }
      }
      piVar3 = &iStack_1c;
      iStack_1c = iVar4 / 10;
      if (iVar4 / 10 < 2) {
        piVar3 = aiStack_10;
      }
      iVar4 = *piVar6;
      aiStack_10[1] = 1;
      iVar1 = *piVar3;
      aiStack_10[0] = iVar4 / iVar1;
      piVar3 = aiStack_10;
      if (iVar4 / iVar1 < 2) {
        piVar3 = aiStack_10 + 1;
      }
      if ((iVar7 == -1) || (iStack_18 < *piVar3)) {
        iStack_18 = *piVar3;
        iVar7 = iVar5;
      }
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 6;
    iVar4 = iStack_14 + -1;
    iStack_14 = iVar4;
  } while (iVar4 != 0);
  if (iVar7 == -1) {
    return false;
  }
  *a1 = *(int4 *)(iVar7 * 0x18 + A(0x66a254));
  a1[1] = *(int4 *)(iVar7 * 0x18 + A(0x66a258));
  return true;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef aiStack_10
#undef iStack_4

/* 4b8560 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
#define iRam0066a34c (*(int4 *)A(0x66a34c))
#define pcRam005a7418 (*(code **)A(0x5a7418))
#define iRam0066a348 (*(int4 *)A(0x66a348))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall CharacterSprite__GetNewSSProp(int4 *this);
int4 __thiscall CharacterSprite__GetNewSSProp(int4 *this)

{
  char *a2;
  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *this_00;
  int4 *this_01;
  int4 iVar5;
  int4 *piVar6;
  bool bVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  
  iVar5 = iRam0066a34c;
  pcVar2 = pcRam005a7418;
  pcVar1 = pcRam005a73a8;
  if (iRam0066a34c < 1) {
    return 0;
  }
  do {
    do {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      a2 = (char *)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar5) * 0x430 + 0x202 +
                   iRam0066a348);
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7418)))((int4)((int4)a2),(int4)(A(0x6484a8)));
    } while (iVar3 != 0);
    iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7418)))((int4)((int4)a2),(int4)(A(0x640b08)));
  } while (iVar3 != 0);
  AffinityDescriptor__dtor(this_00);
  iVar9 = 0;
  iVar8 = A(0x6450a8);
  iVar3 = A(0x63bf48);
  iVar5 = 0;
  piVar4 = (int4 *)XDownload__DLLNew(2,a2,0);
  piVar4 = (int4 *)RTDynamicCast(piVar4,iVar5,iVar3,iVar8,iVar9);
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x2d8))))((int4)(piVar4),(int4)(1),(int4)(0));
    piVar4[0xe6a] = piVar4[0xe6a] | 0x200;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(0));
    if ((((iVar5 != 6) || (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(2)), iVar5 == 9)) ||
        (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(8)), iVar5 == 100)) ||
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x2dc))))((int4)(piVar4)), (char)iVar5 != '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
      return 0;
    }
    AffinityDescriptor__dtor(this_01);
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(2));
    if (iVar5 == 0x14) {
      iVar5 = *piVar4;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2f0))))((int4)(piVar4),(int4)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0xe)));
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(2));
    if (iVar5 == 0x13) {
      iVar5 = *piVar4;
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4),(int4)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 0xe)));
    }
    Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar4,-1);
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
    if ((char)iVar5 != '\0') {
      iVar5 = *this;
      iVar10 = 0;
      bVar7 = true;
      piVar6 = (int4 *)0x0;
      iVar9 = -1;
      iVar8 = 0;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this),(int4)(3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x394))))((int4)(this),(int4)(piVar4),(int4)(iVar3),(int4)(iVar8),(int4)(iVar9),(int4)(piVar6),(int4)(((int4)(bVar7)&0xff)!=0),(int4)(iVar10));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x274))))((int4)(piVar4),(int4)(this));
  }
  return (int4)piVar4;
}
#undef iRam0066a34c
#undef pcRam005a7418
#undef iRam0066a348
#undef pcRam005a73a8

/* 4b8740 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall CharacterSprite__ReturnSSProp(int4 *this);
void __thiscall CharacterSprite__ReturnSSProp(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *this_00;
  
  piVar1 = (int4 *)this[0xcc3];
  if (piVar1 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(4));
    if (iVar2 != 100) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
      AffinityDescriptor__dtor(this_00);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(1));
    }
  }
  return;
}

/* 4b87a0 */
extern int4 __cdecl Get_g_CursorSprite(void);
bool __thiscall CharacterSprite__IsUserHoldingBrush(int4 *this);
bool __thiscall CharacterSprite__IsUserHoldingBrush(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = *this;
  piVar1 = (int4 *)Get_g_CursorSprite();
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x340))))((int4)(this),(int4)(piVar1));
  if ((piVar1 == (int4 *)0x0) || (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(2)), iVar2 != 6)) {
    return false;
  }
  return true;
}

/* 4b87e0 */
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall CharacterSprite__GetPillowWeWereDroppedOn(int4 *this);
#define xStack_6c (*(xunknown4 *)(_stk+0))
#define xStack_68 (*(xunknown4 *)(_stk+4))
#define iStack_64 (*(int4 *)(_stk+8))
#define iStack_60 (*(int4 *)(_stk+12))
#define iStack_5c (*(int4 *)(_stk+16))
#define piStack_58 (*(int4 **)(_stk+20))
#define xStack_54 (*(xunknown4 *)(_stk+24))
#define iStack_50 (*(int4 *)(_stk+28))
#define iStack_4c (*(int4 *)(_stk+32))
#define iStack_48 (*(int4 *)(_stk+36))
#define iStack_44 (*(int4 *)(_stk+40))
#define iStack_40 (*(int4 *)(_stk+44))
#define piStack_3c (*(int4 **)(_stk+48))
#define xStack_34 (*(xunknown4 *)(_stk+56))
#define iStack_30 (*(int4 *)(_stk+60))
#define iStack_2c (*(int4 *)(_stk+64))
#define iStack_24 (*(int4 *)(_stk+72))
#define iStack_20 (*(int4 *)(_stk+76))
#define iStack_18 (*(int4 *)(_stk+84))
#define iStack_14 (*(int4 *)(_stk+88))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
#define iStack_4 (*(int4 *)(_stk+104))
int4 __thiscall CharacterSprite__GetPillowWeWereDroppedOn(int4 *this)

{
  char _stk[108] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;























  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_64));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_60 = *(int4 *)(iVar1 + 0xc) + 0xf;
  iStack_5c = 0;
  piStack_58 = (int4 *)0x0;
  xStack_54 = 0;
  iStack_5c = sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor(&iStack_40,0);
  iStack_40 = A(0x5b1574);
  xStack_34 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_4cf360(&iStack_30,0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  sub_4cf360(&iStack_18,0);
  iStack_40 = A(0x5b1554);
  xStack_34 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  xStack_68 = 0x4b;
  xStack_6c = 1;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar2 = 8;
  sub_4b9240(&iStack_24,(int4)&xStack_6c);
  sub_4b9240(&iStack_18,(int4)&xStack_68);
  xStack_6c = 0x4b;
  xStack_68 = 1;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar2 = 0x17;
  sub_4b9240(&iStack_24,(int4)&xStack_68);
  sub_4b9240(&iStack_18,(int4)&xStack_6c);
  iVar1 = sub_41b990(iRam0066a820,(int4)&iStack_5c,(int4)&iStack_40,0);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_50),(int4)(*(int4 **)(iStack_5c + iVar3 * 4)));
      iStack_44 = iStack_44 + 0x28;
      if ((((iStack_50 <= iStack_64) && (iStack_64 < iStack_48)) && (iStack_4c <= iStack_60)) &&
         (iStack_60 < iStack_44)) {
        iVar1 = *(int4 *)(iStack_5c + iVar3 * 4);
        (*(uint1*)((char*)&iStack_4+0)) = 7;
        (*(uint1*)((char*)&iStack_4+0)) = 7;
        sub_48ad00((int4)&iStack_18,iStack_14);
        (*(uint1*)((char*)&iStack_4+0)) = 6;
        (*(uint1*)((char*)&iStack_4+0)) = 6;
        sub_48ad00((int4)&iStack_24,iStack_20);
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        sub_48ad00((int4)&iStack_30,iStack_2c);
        iStack_40 = A(0x5a76d0);
        (*(uint1*)((char*)&iStack_4+0)) = 8;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),8);
        if (piStack_3c != &iStack_40) {
          do {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_3c)))((int4)(piStack_3c));
          } while (piStack_3c != &iStack_40);
        }
        XDLink__dtor(&iStack_40);
        iStack_4 = 0xffffffff;
        CharacterSprite__DispatchGoals(&iStack_5c,iStack_5c,piStack_58);
        sub_406510((int4)&iStack_5c);
        *unaff_FS_OFFSET = xStack_c;
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&iStack_4+0)) = 9;
  (*(uint1*)((char*)&iStack_4+0)) = 9;
  sub_48ad00((int4)&iStack_30,iStack_2c);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(&iStack_40);
  iStack_4 = 0xffffffff;
  sub_406510((int4)&iStack_5c);
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef iRam0066a820
#undef xStack_6c
#undef xStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef piStack_58
#undef xStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b8ad0 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
int4 __thiscall CharacterSprite__MapBiorhythmToRange(int4 *this, int4 a1, int4 a2, int4 a3);
int4 __thiscall CharacterSprite__MapBiorhythmToRange(int4 *this, int4 a1, int4 a2, int4 a3)

{
  float8 fVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x10))))((int4)(this));
  if ((char)iVar2 == '\0') {
    return 0;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)((int4)this),(int4)(a1));
  iVar2 = a2;
  iVar4 = a3;
  if (a3 <= a2) {
    iVar2 = a3;
    iVar4 = a2;
  }
  fVar1 = (float8)iVar3 * fRam005a89e8;
  if (a3 <= a2) {
    fVar1 = fRam005a9540 - fVar1;
  }
  return (int4)(fVar1 * (float8)(iVar4 - iVar2)) + iVar2;
}
#undef fRam005a9540
#undef fRam005a89e8

/* 4b8b40 */
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern void __thiscall DataValue__Update(int4 *this);
extern void __thiscall Personality__GetBehavioralAttitude(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
int4 __thiscall CharacterSprite__MapTraitToRange(int4 *this, int4 a1, int4 a2, int4 a3);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall CharacterSprite__MapTraitToRange(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[44] __attribute__((aligned(4)));

  float8 fVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *a2_00;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  DataValue__ctor_4be090(&iStack_2c);
  iVar2 = *this;
  a2_00 = &iStack_2c;
  xStack_4 = 0;
  this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x2ec))))((int4)(this));
  Personality__GetBehavioralAttitude(this_00,a1,a2_00);
  DataValue__Update(&iStack_2c);
  iVar2 = a3;
  iVar3 = a2;
  if (a3 <= a2) {
    iVar2 = a2;
    iVar3 = a3;
  }
  fVar1 = (float8)(iStack_18 + iStack_28) * fRam005a89e8;
  if (a3 <= a2) {
    fVar1 = fRam005a9540 - fVar1;
  }
  xStack_4 = 0xffffffff;
  Allele__dtor(&iStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)(fVar1 * (float8)(iVar2 - iVar3)) + iVar3;
}
#undef fRam005a9540
#undef fRam005a89e8
#undef iStack_2c
#undef iStack_28
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b8c10 */
#define fRam005a9540 (*(float8 *)A(0x5a9540))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
int4 __cdecl CharacterSprite__Map0To100ToRange(int4 a1, int4 a2, int4 a3);
int4 __cdecl CharacterSprite__Map0To100ToRange(int4 a1, int4 a2, int4 a3)

{
  float8 fVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = a3;
  iVar3 = a2;
  if (a3 <= a2) {
    iVar2 = a2;
    iVar3 = a3;
  }
  fVar1 = (float8)a1 * fRam005a89e8;
  if (a3 <= a2) {
    fVar1 = fRam005a9540 - fVar1;
  }
  return (int4)(fVar1 * (float8)(iVar2 - iVar3)) + iVar3;
}
#undef fRam005a9540
#undef fRam005a89e8

/* 4b8ca0 */
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern void __thiscall DataValue__Update(int4 *this);
extern void __thiscall Personality__GetBehavioralAttitude(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
int4 __thiscall CharacterSprite__GetTraitValue2(int4 *this, int4 *a1, int4 a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define iStack_28 (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall CharacterSprite__GetTraitValue2(int4 *this, int4 *a1, int4 a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *a2_00;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  DataValue__ctor_4be090(&iStack_2c);
  a2_00 = &iStack_2c;
  xStack_4 = 0;
  this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x2ec))))((int4)(a1));
  Personality__GetBehavioralAttitude(this_00,a2,a2_00);
  DataValue__Update(&iStack_2c);
  xStack_4 = 0xffffffff;
  Allele__dtor(&iStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return iStack_18 + iStack_28;
}
#undef iStack_2c
#undef iStack_28
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b8d30 */
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4b95c0(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_4b94b0(int4 *this, int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall CharacterSprite__GetOtherPetSprites(int4 *this, int4 *a1, int4 a2);
#define pvStack_5c (*(void **)(_stk+0))
#define iStack_58 (*(int4 *)(_stk+4))
#define xStack_54 (*(xunknown4 *)(_stk+8))
#define iStack_50 (*(int4 *)(_stk+12))
#define piStack_4c (*(int4 **)(_stk+16))
#define piStack_48 (*(int4 **)(_stk+20))
#define iStack_44 (*(int4 *)(_stk+24))
#define aiStack_40 (*(int4 (*) [3])(_stk+28))
#define xStack_34 (*(xunknown4 *)(_stk+40))
#define iStack_30 (*(int4 *)(_stk+44))
#define iStack_2c (*(int4 *)(_stk+48))
#define iStack_24 (*(int4 *)(_stk+56))
#define iStack_20 (*(int4 *)(_stk+60))
#define iStack_18 (*(int4 *)(_stk+68))
#define iStack_14 (*(int4 *)(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+80))
#define xStack_8 (*(xunknown4 *)(_stk+84))
#define iStack_4 (*(int4 *)(_stk+88))
bool __thiscall CharacterSprite__GetOtherPetSprites(int4 *this, int4 *a1, int4 a2)

{
  char _stk[92] __attribute__((aligned(4)));

  int4 iVar1;
  unkuint3 Var2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_5c = (void *)0x0;
  iStack_58 = 0;
  xStack_54 = 0;
  pvStack_5c = (void *)sub_463ff0(0);
  iStack_4 = 0;
  if (a2 == -1) {
    Match__ctor(&iStack_50,0);
    iStack_50 = A(0x5a76e0);
    iStack_44 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_41b990(iRam0066a820,(int4)&pvStack_5c,(int4)&iStack_50,2);
    Var2 = (((uint4)iStack_4>>8)&0xffffff);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    piVar3 = &iStack_50;
  }
  else {
    ManyMatch__ctor(aiStack_40,0);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    sub_4cf360(&iStack_30,0);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    sub_4cf360(&iStack_24,0);
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    sub_4cf360(&iStack_18,0);
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    aiStack_40[0] = A(0x5b1554);
    xStack_34 = 0;
    AdjMatch__Append(aiStack_40,1,0,a2);
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    sub_41b990(iRam0066a820,(int4)&pvStack_5c,(int4)aiStack_40,2);
    (*(uint1*)((char*)&iStack_4+0)) = 9;
    (*(uint1*)((char*)&iStack_4+0)) = 9;
    sub_48ad00((int4)&iStack_18,iStack_14);
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    sub_48ad00((int4)&iStack_24,iStack_20);
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    sub_48ad00((int4)&iStack_30,iStack_2c);
    Var2 = (((uint4)iStack_4>>8)&0xffffff);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    piVar3 = aiStack_40;
  }
  iStack_4 = (uint4)Var2 << 8;
  XSmartObject__dtor(piVar3);
  iVar4 = 0;
  if (0 < iStack_58) {
    do {
      piVar3 = *(int4 **)((int4)pvStack_5c + iVar4 * 4);
      if (piVar3 != this) {
        piStack_48 = &iStack_50;
        piStack_4c = &iStack_50;
        (*(uint1*)((char*)&iStack_4+0)) = 10;
        (*(uint1*)((char*)&iStack_4+0)) = 10;
        iStack_44 = 0;
        iStack_50 = A(0x5b63b4);
        sub_481e80(&iStack_50,(int4)piVar3);
        iVar1 = a1[1];
        (*(uint1*)((char*)&iStack_4+0)) = 0xb;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0xb);
        sub_4b94b0(a1,iVar1 + 1);
        iVar1 = a1[1];
        a1[1] = iVar1 + 1;
        piVar3 = (int4 *)((iVar1 + 1) * 0x10 + -0x10 + *a1);
        sub_4b95c0((int4)piVar3,1);
        sub_481e80(piVar3,iStack_44);
        iStack_50 = A(0x5a76ac);
        if (piStack_4c != &iStack_50) {
          XDLink__Detach(&iStack_50);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_58);
  }
  iVar4 = a1[1];
  iStack_4 = 0xffffffff;
  if (pvStack_5c != (void *)0x0) {
    PetzDelete(pvStack_5c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar4 != 0;
}
#undef iRam0066a820
#undef pvStack_5c
#undef iStack_58
#undef xStack_54
#undef iStack_50
#undef piStack_4c
#undef piStack_48
#undef iStack_44
#undef aiStack_40
#undef xStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b8f80 */
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
bool __thiscall CharacterSprite__GetOtherSuitablePet(int4 *this, int4 *a1, int4 a2);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define iStack_10 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
bool __thiscall CharacterSprite__GetOtherSuitablePet(int4 *this, int4 *a1, int4 a2)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iVar3 = *this;
  xStack_4 = 0;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x420))))((int4)(this),(int4)((int4 *)&piStack_28),(int4)(-1))&0xff)!=0);
  if (bVar2) {
    piVar5 = (int4 *)this[0xf37];
    if ((piVar5 != (int4 *)0x0) &&
       (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5)), (char)iVar3 != '\0')) {
      sub_481e80(a1,this[0xf37]);
      xStack_4 = 0xffffffff;
      sub_4eaa20((int4)piStack_28,iStack_24);
      sub_406510((int4)&piStack_28);
      *unaff_FS_OFFSET = xStack_c;
      return true;
    }
    iVar3 = 0;
    if (0 < iStack_24) {
      iVar1 = 0;
      do {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_28[iVar1 + 3] + 0x138))))((int4)((int4 *)piStack_28[iVar1 + 3]))
        ;
        if ((char)iVar4 == '\0') {
          iVar3 = piStack_28[iVar3 * 4 + 3];
          if (iVar3 != a1[3]) {
            if ((int4 *)a1[1] != a1) {
              XDLink__Detach(a1);
            }
            a1[3] = iVar3;
            if (iVar3 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
            }
          }
          xStack_4 = 0xffffffff;
          if (iStack_24 != 0) {
            piVar5 = piStack_28;
            iVar3 = iStack_24;
            do {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
              piVar5 = piVar5 + 4;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          if (piStack_28 != (int4 *)0x0) {
            PetzDelete(piStack_28);
          }
          *unaff_FS_OFFSET = xStack_c;
          return true;
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 4;
      } while (iVar3 < iStack_24);
    }
  }
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  iStack_10 = 0;
  iStack_1c = A(0x5b63b4);
  sub_481e80(&iStack_1c,0);
  iVar3 = iStack_10;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  if (iStack_10 != a1[3]) {
    if ((int4 *)a1[1] != a1) {
      XDLink__Detach(a1);
    }
    a1[3] = iVar3;
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
    }
  }
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
    piStack_18 = &iStack_1c;
    piStack_14 = &iStack_1c;
  }
  xStack_4 = 0xffffffff;
  if (iStack_24 != 0) {
    piVar5 = piStack_28;
    iVar3 = iStack_24;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
      piVar5 = piVar5 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return false;
}
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b91f0 */
#define piRam0066a2c4 (*(int4 **)A(0x66a2c4))
int4 __cdecl CharacterSprite__GetPetDistanceSort(void *a1, void *a2);
int4 __cdecl CharacterSprite__GetPetDistanceSort(void *a1, void *a2)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a2c4 + 0x314))))((int4)(piRam0066a2c4),(int4)((int4)a1));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a2c4 + 0x314))))((int4)(piRam0066a2c4),(int4)((int4)a2));
  if (iVar1 < iVar2) {
    return 1;
  }
  return (iVar1 <= iVar2) - 1;
}
#undef piRam0066a2c4

/* 4cadc0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
void __thiscall CharacterSprite__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
void __thiscall CharacterSprite__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


  
  *this = A(0x5b7648);
  this[0xd0c] = A(0x5b7614);
  this[0xd93] = A(0x5b7604);
  piVar1 = this + 0xf34;
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b75f4);
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf35] != piVar1) {
    ((int4 *)this[0xf35])[2] = this[0xf36];
    *(int4 *)(this[0xf36] + 4) = this[0xf35];
    this[0xf36] = (int4)piVar1;
    this[0xf35] = (int4)piVar1;
  }
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  sub_406510((int4)(this + 0xf06));
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8

/* 4cae20 */
bool __thiscall CharacterSprite__MaybeAddPauseGoal(int4 *this, int4 a1);
bool __thiscall CharacterSprite__MaybeAddPauseGoal(int4 *this, int4 a1)

{
  return false;
}

/* 4cae30 */
int4 __thiscall CharacterSprite__GetFreeToAutoLook(int4 *this);
int4 __thiscall CharacterSprite__GetFreeToAutoLook(int4 *this)

{
  return this[0xf3b];
}

/* 4cae40 */
bool __thiscall CharacterSprite__GetFreeToAutoMood(int4 *this);
bool __thiscall CharacterSprite__GetFreeToAutoMood(int4 *this)

{
  return (bool)(char)this[0xf3c];
}

/* 4cae50 */
bool __thiscall CharacterSprite__GetFreeToAutoTalk(int4 *this);
bool __thiscall CharacterSprite__GetFreeToAutoTalk(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x3cf1);
}

/* 501dd0 */
bool __thiscall CharacterSprite__AmICatlike(int4 *this);
bool __thiscall CharacterSprite__AmICatlike(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  return (bool)(((char)0x01) - (iVar1 != 0));
}
