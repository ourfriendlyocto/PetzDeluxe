#include "petz.h"
extern void __cdecl dlx_snd_kind(int4*,int4);   /* DELUXE */

/* 4207a0 */
bool __thiscall PetSprite__DoDownloadBreeding(int4 *this, int4 *a1, int4 *a2, int4 *a3);
bool __thiscall PetSprite__DoDownloadBreeding(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  return false;
}

/* 492cf0 */
int2 __thiscall PetSprite__GetClassID(int4 *this);
int2 __thiscall PetSprite__GetClassID(int4 *this)

{
  return *(int2 *)((int4)this + 0x3692);
}

/* 4bc160 */
extern int4 __thiscall sub_434100(int4 *this, int4 a1);
extern int4 __thiscall sub_406460(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4bc290(int4 *this);
void __thiscall PetSprite__InitDramaManager(int4 *this);
#define pvStack_24 (*(void **)(_stk+0))
#define xStack_20 (*(xunknown4 *)(_stk+4))
#define xStack_1c (*(xunknown4 *)(_stk+8))
#define xStack_18 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
void __thiscall PetSprite__InitDramaManager(int4 *this)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = 0;
  pvStack_24 = (void *)0x0;
  xStack_20 = 0;
  xStack_1c = 0;
  pvStack_24 = (void *)sub_463ff0(0);
  xStack_4 = 0;
  sub_406460((int4 *)&pvStack_24);
  xStack_18 = 0x3c;
  xStack_4 = 1;
  this = this + 0x12f0;
  do {
    sub_406460((int4 *)&pvStack_24);
    xStack_18 = 0x3c;
    iVar1 = sub_4bc290(this);
    *(int4 *)(iVar1 + 4) = iVar2;
    sub_434100((int4 *)(iVar1 + 8),(int4)&pvStack_24);
    iVar2 = iVar2 + 1;
    *(xunknown4 *)(iVar1 + 0x14) = xStack_18;
  } while (iVar2 < 3);
  iVar2 = *this;
  xStack_4 = 0xffffffff;
  *(xunknown4 *)(iVar2 + 0x14) = 0x1e;
  *(xunknown4 *)(*this + 0x18) = 1;
  *(xunknown4 *)(*this + 0x1c) = 4;
  *(xunknown4 *)(*this + 0x34) = 0xf0;
  *(xunknown4 *)(*this + 0x38) = 5;
  *(xunknown4 *)(*this + 0x3c) = 8;
  *(xunknown4 *)(*this + 0x54) = 0x3c;
  *(xunknown4 *)(*this + 0x58) = 0;
  *(xunknown4 *)(*this + 0x5c) = 1;
  if (pvStack_24 != (void *)0x0) {
    PetzDelete(pvStack_24);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pvStack_24
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4becc0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall PetSprite__CreateGenome(int4 *this, int4 *a1);
void __thiscall PetSprite__CreateGenome(int4 *this, int4 *a1)

{
  int4 iVar1;
  void *a1_00;
  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x450))))((int4)(this),(int4)(a1));
  iVar1 = this[0x12d9];
  a1_00 = *(void **)(iVar1 + 0x5bc84);
  if (a1_00 != (void *)0x0) {
    if (a1_00 != (void *)0x0) {
      PetzDelete(a1_00);
      *(xunknown4 *)(iVar1 + 0x5bc84) = 0;
    }
    *(xunknown4 *)(this[0x12d9] + 0x5bc84) = 0;
  }
  return;
}

/* 4cfda0 */
int4 __thiscall PetSprite__GetBiorhythms(int4 *this);
int4 __thiscall PetSprite__GetBiorhythms(int4 *this)

{
  return this[0x12d9] + 0x9b0;
}

/* 4cfdd0 */
bool __thiscall PetSprite__GetIsFullyInitialized(int4 *this);
bool __thiscall PetSprite__GetIsFullyInitialized(int4 *this)

{
  return (bool)(char)this[0xeda];
}

/* 4cfde0 */
int4 __thiscall PetSprite__GetPersonality(int4 *this);
int4 __thiscall PetSprite__GetPersonality(int4 *this)

{
  return this[0xf51];
}

/* 4cfdf0 */
bool __thiscall PetSprite__GetIsNewborn(int4 *this);
bool __thiscall PetSprite__GetIsNewborn(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xc))))((int4)(piVar2));
  if ((iVar1 < 0) || (5 < iVar1)) {
    return false;
  }
  return true;
}

/* 4cfe00 */
bool __thiscall PetSprite__GetIsInfant(int4 *this);
bool __thiscall PetSprite__GetIsInfant(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xc))))((int4)(piVar2));
  if ((iVar1 < 6) || (0xb < iVar1)) {
    return false;
  }
  return true;
}

/* 4cfe10 */
bool __thiscall PetSprite__GetIsDependent(int4 *this);
bool __thiscall PetSprite__GetIsDependent(int4 *this)

{
  return (bool)*(xunknown1 *)(this[0x12d9] + 0x5bbb2);
}

/* 4cfe20 */
#define fRam005b9df8 (*(float8 *)A(0x5b9df8))
bool __thiscall PetSprite__GetIsJuvenile(int4 *this);
bool __thiscall PetSprite__GetIsJuvenile(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  piVar3 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0xc))))((int4)(piVar3));
  if (iVar1 < 0xc) {
    return false;
  }
  if (iVar1 < 0x1e) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    return (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) <
           (int4)((float8)(iVar1 + -0xc) * fRam005b9df8);
  }
  return false;
}
#undef fRam005b9df8

/* 4cfe30 */
#define fRam005b9df8 (*(float8 *)A(0x5b9df8))
bool __thiscall PetSprite__GetIsAdult(int4 *this);
bool __thiscall PetSprite__GetIsAdult(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = this[0x12d9];
  iVar1 = *(int4 *)(iVar2 + 0x9b0);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar1 + 0x160) + 0xc))))((int4)((int4 *)(iVar1 + 0x160)));
  if (iVar1 < 0xc) {
    return false;
  }
  iVar2 = *(int4 *)(iVar2 + 0x9b0);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar2 + 0x160) + 0xc))))((int4)((int4 *)(iVar2 + 0x160)));
  if (((iVar2 < 0xc) || (0x1d < iVar2)) ||
     (iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
     (int4)((float8)(iVar2 + -0xc) * fRam005b9df8) <=
     (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100))) {
    return true;
  }
  return false;
}
#undef fRam005b9df8

/* 4cfe40 */
bool __thiscall PetSprite__GetIsAtBreedableAge(int4 *this);
bool __thiscall PetSprite__GetIsAtBreedableAge(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xc))))((int4)(piVar2));
  return 0x1d < iVar1;
}

/* 4cfe50 */
bool __thiscall PetSprite__GetIsBehindPetDoor(int4 *this);
bool __thiscall PetSprite__GetIsBehindPetDoor(int4 *this)

{
  return (bool)(char)this[0xf83];
}

/* 4cfe60 */
int4 __thiscall PetSprite__GetSwatCone(int4 *this, bool a1);
int4 __thiscall PetSprite__GetSwatCone(int4 *this, bool a1)

{
  return 0x1e;
}

/* 4cfe70 */
void __thiscall PetSprite__ResumeSocialDiversion(int4 *this);
void __thiscall PetSprite__ResumeSocialDiversion(int4 *this)

{
  *(xunknown1 *)(this + 0xfa8) = 1;
  return;
}

/* 4cfe80 */
int4 __thiscall PetSprite__GetPetIAmCarrying(int4 *this);
int4 __thiscall PetSprite__GetPetIAmCarrying(int4 *this)

{
  return this[0xfbd];
}

/* 4cfe90 */
bool __thiscall PetSprite__AmIHostChar(int4 *this);
bool __thiscall PetSprite__AmIHostChar(int4 *this)

{
  return (bool)(char)this[0xf85];
}

/* 4d0220 */
extern int4 __cdecl Get_SSvGlobals(void);
extern bool __thiscall CharacterSprite__GetOtherSuitablePet(int4 *this, int4 *a1, int4 a2);
extern void __thiscall LnzInfo__Init(int4 *this, int4 *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __thiscall PetSprite__CreateHeadShot(int4 *this, int4 a1);
extern int4 __thiscall sub_4d40a0(int4 *this, int4 a1);
extern int4 __stdcall sub_42de20(int4 a1, int4 a2);
extern void __thiscall PetzInternals__dtor(int4 *this);
extern void __thiscall PetSprite__SavePetzInfo(int4 *this, bool a1);
extern int4 __thiscall sub_4d40c0(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern int4 __thiscall sub_4d40e0(int4 *this, int4 a1);
extern int4 __stdcall sub_4d4060(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDLink__dtor(int4 *this);
extern bool __thiscall PetSprite__SavePetToDisk(int4 *this);
extern void __thiscall StateMachine__dtor(int4 *this);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066aacc (*(int4 **)A(0x66aacc))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall PetSprite__dtor(int4 *this);
#define aiStack_2c (*(int4 (*) [3])(_stk+0))
#define xStack_20 (*(xunknown4 *)(_stk+12))
#define aiStack_1c (*(int4 (*) [4])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
void __thiscall PetSprite__dtor(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 xVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b7e28);
  this[0xd0c] = A(0x5b7df4);
  this[0xd93] = A(0x5b7de4);
  this[0xf40] = A(0x5b7dc0);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b7db0);
  iVar3 = this[0xeda];
  iStack_4 = 0x11;
  if ((((char)iVar3 != '\0') && (*(int2 *)((int4)this + 0x4902) != -1)) &&
     (iVar3 = 0, 0 < iRam0066a860)) {
    piVar4 = piRam0066a85c;
    do {
      if (*(int2 *)(*piVar4 + 0x3694) == *(int2 *)((int4)this + 0x4902)) {
        piVar4 = (int4 *)piRam0066a85c[iVar3];
        if (piVar4 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iRam0066a860);
  }
  iVar3 = Get_ShlGlobals();
  if (((((iVar3 != 0) && (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2c) != '\0')) &&
       ((iVar3 = Get_ShlGlobals(), iVar3 == 0 ||
        (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)))) &&
      ((iVar3 = Get_SSvGlobals(), *(char *)(iVar3 + 0x10) == '\0' &&
       (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x178))))((int4)(this))&0xff)!=0), bVar2)))) &&
     (((this[0xe6a] & 0x200U) == 0 && ((char)this[0xeda] != '\0')))) {
    iVar3 = Get_ShlGlobals();
    if (*(int4 **)(iVar3 + 0x2c8) == this) {
      XDLink__ctor(aiStack_2c);
      xStack_20 = 0;
      aiStack_2c[0] = A(0x5b63b4);
      (*(uint1*)((char*)&iStack_4+0)) = 0x12;
      (*(uint1*)((char*)&iStack_4+0)) = 0x12;
      bVar2 = CharacterSprite__GetOtherSuitablePet(this,aiStack_2c,-1);
      xVar5 = 0;
      if (bVar2) {
        xVar5 = xStack_20;
      }
      iVar3 = Get_ShlGlobals();
      *(xunknown4 *)(iVar3 + 0x2c8) = xVar5;
      (*(uint1*)((char*)&iStack_4+0)) = 0x11;
      iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x11);
      aiStack_2c[0] = A(0x5b63b4);
      XDLink__dtor(aiStack_2c);
    }
    iVar3 = Get_ShlGlobals();
    if (((iVar3 == 0) || (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)) &&
       (bVar2 = PetzInfo__GetIsDependent((int4 *)this[0x12d9]), !bVar2)) {
      PetSprite__CreateHeadShot(this,0xf3);
    }
    PetSprite__SavePetzInfo(this,false);
    bVar2 = PetzInfo__GetIsDependent((int4 *)this[0x12d9]);
    if (!bVar2) {
      PetSprite__SavePetToDisk(this);
    }
  }
  if (piRam0066aacc != (int4 *)0x0) {
    if ((int4 *)piRam0066aacc[0xed9] == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = RTDynamicCast((int4 *)piRam0066aacc[0xed9],0,A(0x63bf30),A(0x643c98),0);
    }
    if (iVar3 == iRam0066a820) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066aacc + 0x4c))))((int4)(piRam0066aacc),(int4)(1));
    }
  }
  iVar3 = Get_g_Case(aiStack_1c);
  iVar3 = *(int4 *)(iVar3 + 0xc);
  (*(uint1*)((char*)&iStack_4+0)) = 0x13;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x13);
  if (iVar3 != 0) {
    iVar3 = Get_g_Case(aiStack_2c);
    piVar4 = *(int4 **)(*(int4 *)(iVar3 + 0xc) + 0x3b64);
    if (piVar4 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = RTDynamicCast(piVar4,0,A(0x63bf30),A(0x643c98),0);
    }
    aiStack_2c[0] = A(0x5b1524);
    bVar2 = iVar3 == iRam0066a820;
    XDLink__dtor(aiStack_2c);
    if (bVar2) {
      bVar2 = true;
      goto code_r0x004d04ab;
    }
  }
  bVar2 = false;
code_r0x004d04ab:
  (*(uint1*)((char*)&iStack_4+0)) = 0x11;
  (*(uint1*)((char*)&iStack_4+0)) = 0x11;
  aiStack_1c[0] = A(0x5b1524);
  XDLink__dtor(aiStack_1c);
  if (bVar2) {
    iVar3 = Get_g_Case(aiStack_1c);
    piVar4 = *(int4 **)(iVar3 + 0xc);
    (*(uint1*)((char*)&iStack_4+0)) = 0x14;
    (*(uint1*)((char*)&iStack_4+0)) = 0x14;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4c))))((int4)(piVar4),(int4)(1));
    (*(uint1*)((char*)&iStack_4+0)) = 0x11;
    (*(uint1*)((char*)&iStack_4+0)) = 0x11;
    aiStack_1c[0] = A(0x5b1524);
    XDLink__dtor(aiStack_1c);
  }
  iVar3 = Get_ShlGlobals();
  if (*(int4 **)(iVar3 + 0x2c8) == this) {
    iVar3 = Get_ShlGlobals();
    *(xunknown4 *)(iVar3 + 0x2c8) = 0;
  }
  piVar4 = (int4 *)this[0x12bf];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
  }
  piVar4 = (int4 *)this[0x12c3];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
  }
  piVar4 = (int4 *)this[0x12bb];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
  }
  piVar4 = (int4 *)this[0x12b7];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
  }
  if ((int4 *)this[0xf53] != (int4 *)0x0) {
    sub_4d40a0((int4 *)this[0xf53],1);
    this[0xf53] = 0;
  }
  if ((int4 *)this[0xf3a] != (int4 *)0x0) {
    sub_4d40c0((int4 *)this[0xf3a],1);
    this[0xf3a] = 0;
  }
  if ((int4 *)this[0xf39] != (int4 *)0x0) {
    sub_4d40c0((int4 *)this[0xf39],1);
    this[0xf39] = 0;
  }
  piVar4 = (int4 *)this[0xf52];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf52] = 0;
  }
  piVar4 = (int4 *)this[0xf54];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf54] = 0;
  }
  piVar4 = (int4 *)this[0xf55];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf55] = 0;
  }
  piVar4 = (int4 *)this[0xf0a];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf0a] = 0;
  }
  piVar4 = (int4 *)this[0xf56];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[0xf56] = 0;
  }
  if ((int4 *)this[0xf51] != (int4 *)0x0) {
    sub_4d40e0((int4 *)this[0xf51],1);
    this[0xf51] = 0;
  }
  piVar1 = (int4 *)this[0x12d9];
  piVar4 = this + 0x12d6;
  if (((piVar1 == (int4 *)0x0) || ((int4 *)piVar1[0x503] != piVar4)) ||
     ((int4 *)piVar1[0x504] != piVar4)) {
    if (this[0x12d9] != 0) {
      LnzInfo__Init((int4 *)(this[0x12d9] + 0x1414),this);
    }
  }
  else if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  iVar3 = this[0x12f1];
  (*(uint1*)((char*)&iStack_4+0)) = 0x10;
  (*(uint1*)((char*)&iStack_4+0)) = 0x10;
  sub_42de20((int4)(this + 0x12f0),iVar3);
  this[0x12ec] = A(0x5b5a3c);
  XDLink__dtor(this + 0x12ec);
  this[0x12e8] = A(0x5b57ec);
  XDLink__dtor(this + 0x12e8);
  *piVar4 = A(0x5a79ec);
  XDLink__dtor(piVar4);
  iVar3 = this[0x12d3];
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  sub_4d4060((int4)(this + 0x12d2),iVar3);
  this[0x12cd] = A(0x5b57ec);
  XDLink__dtor(this + 0x12cd);
  this[0x12c8] = A(0x5b57ec);
  XDLink__dtor(this + 0x12c8);
  this[0x12c4] = A(0x5b57ec);
  XDLink__dtor(this + 0x12c4);
  this[0x12c0] = A(0x5b75e0);
  XDLink__dtor(this + 0x12c0);
  this[0x12bc] = A(0x5b75e0);
  XDLink__dtor(this + 0x12bc);
  this[0x12b8] = A(0x5b75e0);
  XDLink__dtor(this + 0x12b8);
  this[0x12b4] = A(0x5b75e0);
  XDLink__dtor(this + 0x12b4);
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  XDLink__dtor(this + 0x12b0);
  XDLink__dtor(this + 0x12ac);
  XDLink__dtor(this + 0x12a8);
  XDLink__dtor(this + 0x12a4);
  XDLink__dtor(this + 0x12a0);
  XDLink__dtor(this + 0x1257);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  XDLink__dtor(this + 0x124c);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  PetzInternals__dtor(this + 0xf81);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  this[0xf76] = A(0x5b57ec);
  XDLink__dtor(this + 0xf76);
  XDLink__dtor(this + 0xf72);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  StateMachine__dtor((int4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xf40)));
  iStack_4 = 0xffffffff;
  CharacterSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef piRam0066aacc
#undef iRam0066a820
#undef piRam0066a85c
#undef aiStack_2c
#undef xStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4d0a10 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Sprite_Util__ctor(int4 *this, int4 x0);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern void __thiscall Sprite_Util__InitUtil(int4 *this, int2 a1, char *a2);
void __thiscall PetSprite__InitPetSprite_SetUtilitySprites(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall PetSprite__InitPetSprite_SetUtilitySprites(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int2 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  char *pcVar5;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)sub_463ff0(0x3c6c);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = Sprite_Util__ctor(piVar3,1);
  }
  iVar1 = this[0x12b7];
  piVar3 = this + 0x12b4;
  xStack_4 = 0xffffffff;
  if (iVar4 != iVar1) {
    if ((int4 *)this[0x12b5] != piVar3) {
      ((int4 *)this[0x12b5])[2] = this[0x12b6];
      *(int4 *)(this[0x12b6] + 4) = this[0x12b5];
      this[0x12b6] = (int4)piVar3;
      this[0x12b5] = (int4)piVar3;
    }
    this[0x12b7] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  piVar3 = (int4 *)this[0x12b7];
  pcVar5 = (char *)0x0;
  iVar2 = GetNewSessionID(4000);
  Sprite_Util__InitUtil(piVar3,iVar2,pcVar5);
  piVar3 = (int4 *)sub_463ff0(0x3c6c);
  xStack_4 = 1;
  if (piVar3 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = Sprite_Util__ctor(piVar3,1);
  }
  iVar1 = this[0x12bb];
  piVar3 = this + 0x12b8;
  xStack_4 = 0xffffffff;
  if (iVar4 != iVar1) {
    if ((int4 *)this[0x12b9] != piVar3) {
      ((int4 *)this[0x12b9])[2] = this[0x12ba];
      *(int4 *)(this[0x12ba] + 4) = this[0x12b9];
      this[0x12ba] = (int4)piVar3;
      this[0x12b9] = (int4)piVar3;
    }
    this[0x12bb] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  piVar3 = (int4 *)this[0x12bb];
  pcVar5 = (char *)0x0;
  iVar2 = GetNewSessionID(4000);
  Sprite_Util__InitUtil(piVar3,iVar2,pcVar5);
  piVar3 = (int4 *)sub_463ff0(0x3c6c);
  xStack_4 = 2;
  if (piVar3 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = Sprite_Util__ctor(piVar3,1);
  }
  iVar1 = this[0x12bf];
  piVar3 = this + 0x12bc;
  xStack_4 = 0xffffffff;
  if (iVar4 != iVar1) {
    if ((int4 *)this[0x12bd] != piVar3) {
      ((int4 *)this[0x12bd])[2] = this[0x12be];
      *(int4 *)(this[0x12be] + 4) = this[0x12bd];
      this[0x12be] = (int4)piVar3;
      this[0x12bd] = (int4)piVar3;
    }
    this[0x12bf] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
    }
  }
  piVar3 = (int4 *)this[0x12bf];
  pcVar5 = (char *)0x0;
  iVar2 = GetNewSessionID(4000);
  Sprite_Util__InitUtil(piVar3,iVar2,pcVar5);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d0c10 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall ScriptSprite__InitScriptSprite_47c9f0(int4 *this, char *a1, int4 *a2, char *a3, int4 a4, int4 a5);
extern int4 __thiscall StateMachine__ctor(int4 *this);
extern void __thiscall LnzInfo__Init(int4 *this, int4 *a1);
void __thiscall PetSprite__InitPetSprite_SetStateMachine(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall PetSprite__InitPetSprite_SetStateMachine(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  char *a1_00;
  char *a3;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x54);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    this_00 = (int4 *)0x0;
  }
  else {
    StateMachine__ctor(this_00);
    piVar1 = this_00 + 0x11;
    this_00[0x13] = (int4)piVar1;
    this_00[0x12] = (int4)piVar1;
    this_00[0x14] = 0;
    *piVar1 = A(0x5b6400);
    *this_00 = A(0x5b87d4);
  }
  this[0xf52] = (int4)this_00;
  iVar2 = *this_00;
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x24))))((int4)(this_00),(int4)((int4)this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0xf40] + 0x18))))((int4)(this + 0xf40),(int4)(1000),(int4)(0x56));
  LnzInfo__Init((int4 *)(this[0x12d9] + 0x1414),this);
  if (a1 == 0) {
    iVar2 = this[0x12d9];
    a3 = (char *)A(0x649af4);
    a1_00 = (char *)A(0x64927c);
  }
  else {
    if (a1 != 1) goto code_r0x004d0cfb;
    iVar2 = this[0x12d9];
    a3 = (char *)A(0x649af8);
    a1_00 = (char *)A(0x64928c);
  }
  ScriptSprite__InitScriptSprite_47c9f0(this,a1_00,(int4 *)(iVar2 + 0x1414),a3,0x4be4,0);
code_r0x004d0cfb:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d0d60 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __thiscall Fudger__SetDefaultAimRate(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall PetSprite__InitPetSprite_SetFudgerValues(int4 *this);
void __thiscall PetSprite__InitPetSprite_SetFudgerValues(int4 *this)

{
  Fudger__SetFudgerNow(this + 0x3b4,this[0xc73]);
  Fudger__SetFudgerNow(this + 0x386,this[0xc7d]);
  Fudger__SetDefaultAimRate(this + 0xa6,2000,2,0x5a,4);
  Fudger__SetDefaultAimRate(this + 0xd4,2000,2,0x5a,4);
  Fudger__SetDefaultAimRate(this + 0x102,2000,2,0x5a,0);
  Fudger__SetDefaultAimRate(this + 0x130,2000,2,0x5a,0);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xd4))))((int4)(this),(int4)(8));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(2));
  *(xunknown1 *)(this + 0xc12) = 0;
  return;
}

/* 4d0e20 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __thiscall Fudger__SetLowerLim(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XBrain__SetCenteringRate(int4 *this, int4 a1);
void __thiscall PetSprite__InitPetSprite_SetBaseVariables(int4 *this, char *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PetSprite__InitPetSprite_SetBaseVariables(int4 *this, char *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this[0x12f4] = 0;
  iVar1 = Get_ShlGlobals();
  iVar2 = Get_ShlGlobals();
  this[0xf31] = (*(int4 *)(iVar1 + 0x2b4) - *(int4 *)(iVar1 + 0x2ac)) / 2 + *(int4 *)(iVar2 + 0x2ac)
  ;
  iVar1 = Get_ShlGlobals();
  iVar2 = Get_ShlGlobals();
  this[0xf32] = (*(int4 *)(iVar1 + 0x2b8) - *(int4 *)(iVar1 + 0x2b0)) / 2 + *(int4 *)(iVar2 + 0x2b0)
  ;
  if (this[0x12c7] != 0) {
    if ((int4 *)this[0x12c5] != this + 0x12c4) {
      XDLink__Detach(this + 0x12c4);
    }
    this[0x12c7] = 0;
  }
  if (this[0x12cb] != 0) {
    if ((int4 *)this[0x12c9] != this + 0x12c8) {
      XDLink__Detach(this + 0x12c8);
    }
    this[0x12cb] = 0;
  }
  this[0xf33] = 0;
  if (this[0xf75] != 0) {
    if ((int4 *)this[0xf73] != this + 0xf72) {
      XDLink__Detach(this + 0xf72);
    }
    this[0xf75] = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x740))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x744))))((int4)(this));
  Fudger__SetFudgerNow(this + 0x832,100);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x748))))((int4)(this));
  this[0xf7a] = 0;
  this[0xf7b] = 0;
  this[0xf7c] = 0;
  this[0xf7d] = 0;
  this[0xf7e] = 0;
  this[0xf7f] = 0;
  this[0xf80] = 0;
  this[0x1256] = 0;
  *(xunknown1 *)(this + 0x1244) = 0;
  *(xunknown1 *)((int4)this + 0x4911) = 0;
  *(xunknown1 *)(this + 0x1245) = 0;
  *(xunknown1 *)(this + 0x1248) = 1;
  this[0x1249] = 0;
  *(xunknown1 *)(this + 0x125b) = 0;
  this[0xf2d] = -1;
  this[0xf2e] = 0;
  *(xunknown1 *)((int4)this + 0x4985) = 0;
  *(xunknown1 *)(this + 0x1263) = 0;
  *(xunknown1 *)(this + 0x1266) = 0;
  *(xunknown1 *)(this + 0x1268) = 0;
  *(xunknown1 *)((int4)this + 0x4912) = 0;
  *(xunknown1 *)((int4)this + 0x4913) = 0;
  *(xunknown1 *)(this + 0x1243) = 0;
  *(xunknown1 *)(this + 0x129d) = 0;
  *(xunknown1 *)((int4)this + 0x4a75) = 0;
  *(xunknown1 *)(this + 0x129f) = 0;
  if (this[0x12a3] != 0) {
    if ((int4 *)this[0x12a1] != this + 0x12a0) {
      XDLink__Detach(this + 0x12a0);
    }
    this[0x12a3] = 0;
  }
  if (this[0x12a7] != 0) {
    if ((int4 *)this[0x12a5] != this + 0x12a4) {
      XDLink__Detach(this + 0x12a4);
    }
    this[0x12a7] = 0;
  }
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  *(xunknown1 *)((int4)this + 0x4915) = 0;
  *(xunknown1 *)((int4)this + 0x4916) = 0;
  *(xunknown1 *)((int4)this + 0x4917) = 0;
  *(bool *)(this + 0x1246) = (char)this[0x1246] != '\0';
  this[0x124a] = 0;
  this[0x124b] = 0;
  xStack_4 = 0;
  iStack_10 = 0;
  iStack_1c = A(0x5b57ec);
  sub_481e80(&iStack_1c,0);
  xStack_4 = 1;
  sub_481e80(this + 0x124c,iStack_10);
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  this[0xf38] = -1;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x948))))((int4)(this),(int4)(&iStack_1c));
  this[0x1241] = *piVar3;
  iVar1 = piVar3[1];
  this[0x1247] = 0;
  this[0x1242] = iVar1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8ec))))((int4)(this),(int4)(a1));
  Fudger__SetLowerLim(this + 0x102,*(int4 *)(this[0x12d9] + 0x49c4));
  XBrain__SetCenteringRate(this + 0x102,*(int4 *)(this[0x12d9] + 0x49c8));
  Fudger__SetLowerLim(this + 0x130,*(int4 *)(this[0x12d9] + 0x49cc));
  XBrain__SetCenteringRate(this + 0x130,*(int4 *)(this[0x12d9] + 0x49d0));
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

/* 4d1150 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall StochasticsManager__ctor(int4 *this);
extern int4 __thiscall GoalManager__ctor(int4 *this);
extern int4 __thiscall EmotionManager__ctor(int4 *this);
void __thiscall PetSprite__InitPetSprite_SetPetManagers(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall PetSprite__InitPetSprite_SetPetManagers(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)sub_463ff0(0x174);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)GoalManager__ctor(piVar1);
  }
  this[0xf54] = (int4)piVar1;
  iVar2 = *piVar1;
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 4))))((int4)(piVar1),(int4)((int4)this));
  piVar1 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 1;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)EmotionManager__ctor(piVar1);
  }
  this[0xf55] = (int4)piVar1;
  iVar2 = *piVar1;
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 4))))((int4)(piVar1),(int4)((int4)this));
  piVar1 = (int4 *)sub_463ff0(0x10);
  xStack_4 = 2;
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = StochasticsManager__ctor(piVar1);
  }
  xStack_4 = 0xffffffff;
  this[0xf0a] = iVar2;
  piVar1 = (int4 *)sub_463ff0(8);
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    *piVar1 = A(0x5b8804);
  }
  this[0xf56] = (int4)piVar1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)((int4)this));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d2860 */
extern int4 __thiscall XBallz__HitTest(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern void __thiscall Host__RunClicks(int4 *this);
extern int4 __thiscall XBallz__HitTestForClothes(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern int4 __thiscall ClothingSpec__ctor(int4 *this);
extern bool __thiscall Clothing__RemoveItemFromPet(int4 *this, int4 *a1, int4 a2, int4 *a3);
extern int4 __thiscall ClothingSpec__GetToyDLLName(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall XBallz__GetBallPoint(int4 *this, int4 *ret, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam0066a0a4 (*(int4 *)A(0x66a0a4))
#define iRam0066a094 (*(int4 *)A(0x66a094))
void __thiscall PetSprite__RunClicks(int4 *this);
#define iStack_120 (*(int4 *)(_stk+0))
#define iStack_11c (*(int4 *)(_stk+4))
#define iStack_118 (*(int4 *)(_stk+8))
#define iStack_114 (*(int4 *)(_stk+12))
#define piStack_110 (*(int4 **)(_stk+16))
#define piStack_10c (*(int4 **)(_stk+20))
#define iStack_108 (*(int4 *)(_stk+24))
#define iStack_104 (*(int4 *)(_stk+28))
#define iStack_100 (*(int4 *)(_stk+32))
#define piStack_fc (*(int4 **)(_stk+36))
#define piStack_f8 (*(int4 **)(_stk+40))
#define iStack_f0 (*(int4 *)(_stk+48))
#define piStack_ec (*(int4 **)(_stk+52))
#define iStack_e8 (*(int4 *)(_stk+56))
#define axStack_e0 (*(xunknown1 (*) [8])(_stk+64))
#define aiStack_d8 (*(int4 (*) [2])(_stk+72))
#define aiStack_d0 (*(int4 (*) [49])(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+276))
#define xStack_8 (*(xunknown4 *)(_stk+280))
#define xStack_4 (*(xunknown4 *)(_stk+284))
void __thiscall PetSprite__RunClicks(int4 *this)

{
  char _stk[288] __attribute__((aligned(4)));

  int4 *a1;
  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  char *a2;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar7;
  int4 a5;
  int4 *piVar8;




















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_110 = this;
  iVar3 = Get_ShlGlobals();
  iStack_108 = *(int4 *)(iVar3 + 0x2f8);
  a1 = this + -0xd0c;
  iStack_104 = *(int4 *)(iVar3 + 0x2fc);
  iVar3 = *a1;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(a1));
  iStack_120 = *piVar4;
  iStack_11c = piVar4[1];
  iStack_118 = piVar4[2];
  iStack_114 = piVar4[3];
  Host__RunClicks(this);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x21c))))((int4)(a1));
  if (((iVar3 == 0) && (iRam0066a094 == 0)) && (iRam0066a0a4 == 0)) {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2da) == '\0') {
code_r0x004d291b:
      bVar2 = false;
    }
    else {
      iVar3 = Get_ShlGlobals();
      if (*(char *)(iVar3 + 0x2db) != '\0') goto code_r0x004d291b;
      bVar2 = true;
    }
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2d0) == '\0') {
code_r0x004d2940:
      bVar1 = false;
    }
    else {
      iVar3 = Get_ShlGlobals();
      bVar1 = true;
      if (*(char *)(iVar3 + 0x2d1) != '\0') goto code_r0x004d2940;
    }
    if ((!bVar2) || (bVar1)) {
code_r0x004d297b:
      bVar2 = false;
    }
    else {
      iVar3 = Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x6459f8));
      if ((iRam0066a820 != iVar3) || ((char)this[0x277] != '\0')) goto code_r0x004d297b;
      bVar2 = true;
    }
    iVar3 = Get_ShlGlobals();
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
    if (((*(int4 *)(iVar3 + 0x2f8) < *piVar4) || (piVar4[2] <= *(int4 *)(iVar3 + 0x2f8))) ||
       ((*(int4 *)(iVar3 + 0x2fc) < piVar4[1] || (piVar4[3] <= *(int4 *)(iVar3 + 0x2fc)))))
    goto code_r0x004d2d54;
    piVar4 = (int4 *)this[-0xec];
    piStack_10c = this + -0x9e;
    if (bVar2) {
      iVar3 = XBallz__HitTestForClothes(piVar4,&iStack_120,piStack_10c,&iStack_108,10);
    }
    else {
      iVar3 = XBallz__HitTest(piVar4,&iStack_120,piStack_10c,&iStack_108);
    }
    if (iVar3 < 0) goto code_r0x004d2d54;
    if ((int4 *)this[0x1cd] != (int4 *)0x0) {
      iVar5 = RTDynamicCast((int4 *)this[0x1cd],0,A(0x63bf30),A(0x643c98),0);
      if (iVar5 != 0) {
        sub_481e80((int4 *)A(0x66a098),(int4)a1);
      }
    }
    if (bVar2) {
      ClothingSpec__ctor(aiStack_d0);
      bVar2 = Clothing__RemoveItemFromPet(*(int4 **)(this[0x5cd] + 0x462c),a1,iVar3,aiStack_d0);
      if (bVar2) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x474))))((int4)(a1),(int4)(0xf3));
        a2 = (char *)ClothingSpec__GetToyDLLName(aiStack_d0);
        a5 = 0;
        iVar7 = A(0x6450a8);
        iVar5 = A(0x63bf48);
        iVar3 = 0;
        piVar4 = (int4 *)XDownload__DLLNew(2,a2,0);
        piVar4 = (int4 *)RTDynamicCast(piVar4,iVar3,iVar5,iVar7,a5);
        if (piVar4 != (int4 *)0x0) {
          iVar3 = *a1;
          piVar6 = (int4 *)Get_g_CursorSprite();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x790))))((int4)(a1),(int4)(0x10),(int4)(piVar4),(int4)(piVar6));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x2d8))))((int4)(piVar4),(int4)(1),(int4)(0));
          iVar3 = *piVar4;
          piVar8 = (int4 *)0x0;
          piVar6 = (int4 *)Get_g_CursorSprite();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x220))))((int4)(piVar4),(int4)(piVar6),(int4)(piVar8));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x2a8))))((int4)(piVar4),(int4)(0),(int4)(-1));
          Oberon__MoveAlpoToHere((int4 *)A(0x66a810),piVar4,-1);
        }
      }
    }
    if ((!bVar1) || ((char)this[0x277] != '\0')) goto code_r0x004d2d54;
    if (this[0x2ad] == 0) {
      iVar3 = Get_ShlGlobals();
      if ((*(int4 *)(iVar3 + 0x30) == 0) && (this[0x235] == 0xd)) goto code_r0x004d2d54;
      iVar3 = this[0x1cf];
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x350))))((int4)(a1))&0xff)!=0);
      if (bVar2) {
        iVar5 = Get_g_Case(&iStack_100);
        piVar4 = *(int4 **)(iVar5 + 0xc);
        xStack_4 = 0;
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x1c0))))((int4)(piVar4))&0xff)!=0);
        xStack_4 = 0xffffffff;
        iStack_100 = A(0x5a76ac);
        if (piStack_fc != &iStack_100) {
          piStack_fc[2] = (int4)piStack_f8;
          piStack_f8[1] = (int4)piStack_fc;
          piStack_f8 = &iStack_100;
          piStack_fc = &iStack_100;
        }
        if (!bVar2) goto code_r0x004d2c49;
        iVar5 = Get_g_Case(&iStack_f0);
        piVar4 = *(int4 **)(iVar5 + 0xc);
        iVar5 = *a1;
        xStack_4 = 1;
        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x34))))((int4)(a1),(int4)((int4)axStack_e0));
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
        if ((((*piVar6 < *piVar4) || (piVar4[2] <= *piVar6)) || (piVar6[1] < piVar4[1])) ||
           (piVar4[3] <= piVar6[1])) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        xStack_4 = 0xffffffff;
        if (piStack_ec != &iStack_f0) {
          piStack_ec[2] = iStack_e8;
          *(int4 **)(iStack_e8 + 4) = piStack_ec;
        }
        bVar1 = true;
        if (!bVar2) goto code_r0x004d2c49;
      }
      else {
code_r0x004d2c49:
        bVar1 = false;
      }
      piVar4 = (int4 *)this[-0xec];
      iStack_118 = (this[-0x99] * 0x96) / *(int4 *)(this[0x5cd] + 0x12d10);
      iVar5 = *a1;
      iStack_120 = 0;
      iStack_11c = 0;
      iStack_114 = iStack_118;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(a1),(int4)(2));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
      piVar4 = (int4 *)XBallz__GetBallPoint(piVar4,aiStack_d8,piStack_10c,piVar6,iVar5);
      iVar7 = piVar4[1] - (iStack_114 + iStack_11c) / 2;
      iStack_11c = iStack_11c + iVar7;
      iVar5 = *piVar4 - (iStack_118 + iStack_120) / 2;
      iStack_120 = iStack_120 + iVar5;
      iStack_118 = iStack_118 + iVar5;
      iStack_114 = iStack_114 + iVar7;
      if ((((iStack_120 <= iStack_108) && (iStack_108 < iStack_118)) &&
          ((iStack_11c <= iStack_104 && (iStack_104 < iStack_114)))) &&
         ((iVar3 != -30000 || (!bVar1)))) {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x96c))))((int4)(a1))&0xff)!=0);
        if (bVar2) {
          iVar3 = *a1;
          piVar6 = (int4 *)0x0;
          piVar4 = (int4 *)Get_g_CursorSprite();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x220))))((int4)(a1),(int4)(piVar4),(int4)(piVar6));
          PetSprite__NewState(a1,9);
        }
      }
      this = piStack_110;
      goto code_r0x004d2d54;
    }
  }
  else {
code_r0x004d2d54:
    if (this[0x2ad] == 0) goto code_r0x004d2d70;
  }
  if (this[0x235] != 9) {
    PetSprite__NewState(a1,9);
  }
code_r0x004d2d70:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef iRam0066a0a4
#undef iRam0066a094
#undef iStack_120
#undef iStack_11c
#undef iStack_118
#undef iStack_114
#undef piStack_110
#undef piStack_10c
#undef iStack_108
#undef iStack_104
#undef iStack_100
#undef piStack_fc
#undef piStack_f8
#undef iStack_f0
#undef piStack_ec
#undef iStack_e8
#undef axStack_e0
#undef aiStack_d8
#undef aiStack_d0
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d32a0 */
int2 __thiscall PetSprite__GetDependentID(int4 *this);
int2 __thiscall PetSprite__GetDependentID(int4 *this)

{
  return (int2)this[0x1240];
}

/* 4d32f0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall Fudger__AlignOverStepsGo(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall Fudger__SetupAlign(int4 *this, int4 a1);
void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__NewState(int4 *this, int4 a1)

{
  int4 *this_00;
  
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[0xf40] + 0x14))))((int4)(this + 0xf40),(int4)(a1));
  if ((((a1 != 9) && (a1 != 10)) && (a1 != 0x11)) &&
     ((a1 != 0x22 && ((this[0xc7f] != 0 || (this[0xc80] != 0)))))) {
    AffinityDescriptor__dtor(this_00);
    if (this[0xcd9] != 0) {
      if ((int4 *)this[0xcd7] != this + 0xcd6) {
        XDLink__Detach(this + 0xcd6);
      }
      this[0xcd9] = 0;
    }
    if (this[0xc7f] != 0) {
      Fudger__SetupAlign(this + 0xd4,0);
      Fudger__AlignOverStepsGo(this + 0xd4,5);
    }
    if (this[0xc80] != 0) {
      Fudger__SetupAlign(this + 0xa6,0);
      Fudger__AlignOverStepsGo(this + 0xa6,5);
    }
  }
  return;
}

/* 4d33c0 */
extern void __cdecl SBehaviorRegistry__DispatchState(int4 *a1, bool a2, bool a3, int4 a4);
void __thiscall PetSprite__Dispatch(int4 *this, bool a1, bool a2);
void __thiscall PetSprite__Dispatch(int4 *this, bool a1, bool a2)

{
  int4 a4;
  
  a4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xf40] + 0x45c))))((int4)(this + -0xf40),(int4)(this[1]));
  SBehaviorRegistry__DispatchState(this + -0xf40,a1,a2,a4);
  return;
}

/* 4d3400 */
extern void __thiscall ScriptSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall PetSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall PetSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  if (((char)this[0x1246] != '\0') || ((this[0xf41] != 0xe && (this[0xf41] != 0x48)))) {
    ScriptSprite__Draw(this,a1,a2,a3,a4);
  }
  return;
}

/* 4d35d0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
bool __thiscall PetSprite__PopScript(int4 *this, int4 *a1);
bool __thiscall PetSprite__PopScript(int4 *this, int4 *a1)

{
  int4 iVar1;
  uint4 uVar2;
  
  iVar1 = Get_ShlGlobals();
  if (this[0xf86] == *(int4 *)(iVar1 + 0x368)) {
    return true;
  }
  uVar2 = ScriptSprite__PopScript(this);
  *a1 = uVar2;
  if ((uVar2 & 1) == 0) {
    iVar1 = Get_ShlGlobals();
    this[0xf86] = *(int4 *)(iVar1 + 0x368);
  }
  return false;
}

/* 4d3620 */
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern void __thiscall XDib__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall XBallz__Snapshot(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5, int4 *a6);
extern void __thiscall XDib__Init(int4 *this, void *a1, int4 a2);
extern void __thiscall BallState__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall BallState__ctor(int4 *this, int4 *a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XDib__ctor_45f5b0(int4 *this);
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
#define pcRam005a71ac (*(code **)A(0x5a71ac))
#define cRam00662cea (*(char *)A(0x662cea))
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
#define cRam00662ce8 (*(char *)A(0x662ce8))
#define cRam00662ce9 (*(char *)A(0x662ce9))
void __thiscall PetSprite__CreateHeadShot(int4 *this, int4 a1);
#define iStack_19c (*(int4 *)(_stk+0))
#define piStack_198 (*(int4 **)(_stk+4))
#define iStack_194 (*(int4 *)(_stk+8))
#define iStack_190 (*(int4 *)(_stk+12))
#define iStack_18c (*(int4 *)(_stk+16))
#define iStack_188 (*(int4 *)(_stk+20))
#define fStack_184 (*(float4 *)(_stk+24))
#define fStack_180 (*(float4 *)(_stk+28))
#define iStack_17c (*(int4 *)(_stk+32))
#define iStack_178 (*(int4 *)(_stk+36))
#define iStack_174 (*(int4 *)(_stk+40))
#define iStack_170 (*(int4 *)(_stk+44))
#define iStack_16c (*(int4 *)(_stk+48))
#define iStack_168 (*(int4 *)(_stk+52))
#define pvStack_164 (*(void **)(_stk+56))
#define piStack_160 (*(int4 **)(_stk+60))
#define iStack_15c (*(int4 *)(_stk+64))
#define piStack_158 (*(int4 **)(_stk+68))
#define aiStack_154 (*(int4 (*) [2])(_stk+72))
#define iStack_14c (*(int4 *)(_stk+80))
#define iStack_148 (*(int4 *)(_stk+84))
#define piStack_144 (*(int4 **)(_stk+88))
#define aiStack_140 (*(int4 (*) [5])(_stk+92))
#define iStack_12c (*(int4 *)(_stk+112))
#define iStack_104 (*(int4 *)(_stk+152))
#define iStack_3c (*(int4 *)(_stk+352))
#define iStack_38 (*(int4 *)(_stk+356))
#define iStack_34 (*(int4 *)(_stk+360))
#define iStack_30 (*(int4 *)(_stk+364))
#define xStack_c (*(xunknown4 *)(_stk+400))
#define xStack_8 (*(xunknown4 *)(_stk+404))
#define iStack_4 (*(int4 *)(_stk+408))
void __thiscall PetSprite__CreateHeadShot(int4 *this, int4 a1)

{
  char _stk[412] __attribute__((aligned(4)));

  float4 fVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  float4 *pfVar11;
  int4 iVar12;
  int4 iVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 **a2;
































  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar7 = this[0x12d9];
  piStack_144 = this;
  BallState__ctor(aiStack_140,(int4 *)(iVar7 + 0x44f0));
  iVar7 = this[0x12d9];
  iStack_194 = 0;
  iStack_190 = 0;
  iStack_18c = 0x6c;
  iStack_188 = 0x50;
  iStack_12c = *(int4 *)(iVar7 + 0x12d10);
  iStack_4 = 0;
  iStack_104 = *(int4 *)(iVar7 + 0x12d14);
  piVar10 = (int4 *)this[0xc20];
  XBallz__GetCartesianCoordinates(piVar10,aiStack_140);
  iStack_16c = iStack_34 - iStack_3c;
  iStack_168 = iStack_30 - iStack_38;
  iStack_174 = 0;
  iStack_170 = 0;
  fStack_184 = (float4)iStack_18c / (float4)iStack_16c;
  fStack_180 = (float4)iStack_188 / (float4)iStack_168;
  pfVar11 = &fStack_184;
  if ((float4)iStack_188 / (float4)iStack_168 <= (float4)iStack_18c / (float4)iStack_16c) {
    pfVar11 = &fStack_180;
  }
  fVar1 = *pfVar11;
  iStack_12c = (int4)((float4)iStack_12c * fVar1);
  iStack_104 = (int4)((float4)iStack_104 * fVar1);
  piVar10 = (int4 *)this[0xc20];
  XBallz__GetCartesianCoordinates(piVar10,aiStack_140);
  iStack_16c = iStack_34;
  iStack_170 = iStack_38;
  iStack_174 = iStack_3c;
  iStack_168 = iStack_30;
  iStack_15c = (iStack_190 + iStack_188) / 2;
  piStack_160 = (int4 *)((iStack_194 + iStack_18c) / 2);
  a2 = &piStack_160;
  piVar10 = &iStack_14c;
  piVar6 = (int4 *)sub_439320(&iStack_174,(int4)aiStack_154);
  iVar7 = sub_42ae80(piVar6,(int4)piVar10,(int4)a2);
  sub_42c510(&iStack_194,iVar7);
  *(xunknown1 *)(this[0xc20] + 0x78e8) = 1;
  iVar7 = this[0x12d9];
  piVar10 = *(int4 **)(iVar7 + 0x1404);
  if (piVar10 != (int4 *)0x0) {
    XDib__dtor(piVar10);
    PetzDelete(piVar10);
    *(xunknown4 *)(iVar7 + 0x1404) = 0;
  }
  piStack_160 = (int4 *)sub_463ff0(8);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (piStack_160 == (int4 *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = XDib__ctor_45f5b0(piStack_160);
  }
  *(int4 *)(this[0x12d9] + 0x1404) = iVar7;
  piVar10 = (int4 *)this[0xc20];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  pvStack_164 = (void *)XBallz__Snapshot(piVar10,aiStack_140,&iStack_174,&iStack_194,4,(int4 *)0x0,
                                         (int4 *)0x0);
  iVar7 = this[0x1240];
  if ((int2)iVar7 != -1) {
    iVar8 = iStack_18c - iStack_194;
    iStack_178 = iStack_188 - iStack_190;
    iVar9 = 0;
    if (0 < iRam0066a860) {
      piVar10 = piRam0066a85c;
      do {
        if (*(int2 *)(*piVar10 + 0x3694) == (int2)iVar7) {
          piVar10 = (int4 *)piRam0066a85c[iVar9];
          goto code_r0x004d38ac;
        }
        iVar9 = iVar9 + 1;
        piVar10 = piVar10 + 1;
      } while (iVar9 < iRam0066a860);
    }
    piVar10 = (int4 *)0x0;
code_r0x004d38ac:
    iVar7 = RTDynamicCast(piVar10,0,A(0x63bfb0),A(0x6477a0),0);
    iStack_194 = 0;
    iStack_190 = 0;
    iStack_18c = 0x48;
    iStack_188 = 0x35;
    BallState__op(aiStack_140,(int4 *)(*(int4 *)(iVar7 + 0x4b64) + 0x44f0));
    iStack_12c = *(int4 *)(*(int4 *)(iVar7 + 0x4b64) + 0x12d10);
    iStack_104 = *(int4 *)(*(int4 *)(iVar7 + 0x4b64) + 0x12d14);
    XBallz__GetCartesianCoordinates(*(int4 **)(iVar7 + 0x3080),aiStack_140);
    iStack_16c = iStack_34 - iStack_3c;
    iStack_168 = iStack_30 - iStack_38;
    iStack_174 = 0;
    iStack_170 = 0;
    fStack_184 = (float4)iStack_18c / (float4)iStack_16c;
    fStack_180 = (float4)iStack_188 / (float4)iStack_168;
    pfVar11 = &fStack_184;
    if ((float4)iStack_188 / (float4)iStack_168 <= (float4)iStack_18c / (float4)iStack_16c) {
      pfVar11 = &fStack_180;
    }
    fVar1 = *pfVar11;
    iStack_12c = (int4)((float4)iStack_12c * fVar1);
    iStack_104 = (int4)((float4)iStack_104 * fVar1);
    XBallz__GetCartesianCoordinates(*(int4 **)(iVar7 + 0x3080),aiStack_140);
    iStack_16c = iStack_34;
    iStack_168 = iStack_30;
    iStack_170 = iStack_38;
    iStack_174 = iStack_3c;
    iStack_14c = (iStack_34 + iStack_3c) / 2 - (iStack_18c + iStack_194) / 2;
    iStack_148 = (iStack_30 + iStack_38) / 2 - (iStack_188 + iStack_190) / 2;
    sub_42c510(&iStack_194,(int4)&iStack_14c);
    *(xunknown1 *)(*(int4 *)(iVar7 + 0x3080) + 0x78e8) = 1;
    fStack_184 = BCF4(XBallz__Snapshot(*(int4 **)(iVar7 + 0x3080),aiStack_140,&iStack_174,
                                        &iStack_194,4,(int4 *)0x0,(int4 *)0x0));
    iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4)pvStack_164));
    cVar5 = cRam00662cea;
    cVar4 = cRam00662ce9;
    cVar3 = cRam00662ce8;
    pcVar15 = (char *)(iVar7 + 0x28);
    aiStack_154[0] = iStack_18c - iStack_194;
    iStack_19c = iStack_188 - iStack_190;
    iVar9 = 0;
    if (0 < iVar8) {
      piVar10 = (int4 *)pcVar15;
      piStack_198 = (int4 *)pcVar15;
      do {
        iVar12 = 0;
        if (0 < iStack_178) {
          do {
            if (((*(char *)piVar10 != cRam00662ce8) ||
                (*(char *)((int4)piVar10 + 1) != cRam00662ce9)) ||
               (*(char *)((int4)piVar10 + 2) != cRam00662cea)) goto code_r0x004d3b24;
            piVar10 = (int4 *)((int4)piVar10 + iVar8 * 3);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iStack_178);
        }
        iVar9 = iVar9 + 1;
        piVar10 = piStack_198;
        piStack_198 = (int4 *)((int4)piStack_198 + 3);
      } while (iVar9 < iVar8);
    }
code_r0x004d3b24:
    piStack_198 = (int4 *)(iVar7 + 0x2b);
    piStack_158 = (int4 *)(pcVar15 + iVar9 * 3);
    piStack_160 = piStack_158;
    if (piStack_198 < piStack_158) {
      if (0 < iStack_178) {
        piStack_160 = (int4 *)(iVar8 * 3);
        iStack_17c = iStack_178;
        do {
          if (iVar9 * 3 < (int4)piStack_160) {
            pcVar14 = (char *)((int4)piStack_160 + iVar9 * -3);
            piVar10 = piStack_158;
            piVar6 = piStack_198;
            do {
              *(char *)piVar6 = (char)*piVar10;
              piVar6 = (int4 *)((int4)piVar6 + 1);
              piVar10 = (int4 *)((int4)piVar10 + 1);
              pcVar14 = pcVar14 + -1;
            } while (pcVar14 != (char *)0x0);
          }
          piStack_158 = (int4 *)((int4)piStack_158 + (int4)piStack_160);
          piStack_198 = (int4 *)((int4)piStack_198 + (int4)piStack_160);
          iStack_17c = iStack_17c + -1;
        } while (iStack_17c != 0);
        iStack_17c = 0;
      }
      iVar9 = (iVar8 - iVar9) + 2;
      iVar7 = iVar9 * 3;
      piStack_198 = (int4 *)(pcVar15 + iVar7);
      if (0 < iStack_178) {
        iVar12 = iVar8 * 3;
        iStack_17c = iStack_178;
        do {
          if (iVar7 < iVar12) {
            iVar13 = iVar12 + iVar9 * -3;
            do {
              iVar13 = iVar13 + -1;
              *(char *)piStack_198 = cVar3;
              *(char *)((int4)piStack_198 + 1) = cVar4;
              *(char *)((int4)piStack_198 + 2) = cVar5;
            } while (iVar13 != 0);
          }
          piStack_198 = (int4 *)((int4)piStack_198 + iVar12);
          iStack_17c = iStack_17c + -1;
        } while (iStack_17c != 0);
      }
    }
    iVar7 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)((int4 )b4_(fStack_184)));
    fVar1 = fStack_184;
    pcVar14 = (char *)(iVar7 + 0x28);
    pcVar15 = pcVar15 + (iVar8 * 2 - aiStack_154[0]) * 3;
    if (0 < iStack_19c) {
      do {
        if (0 < aiStack_154[0]) {
          pcVar16 = pcVar15;
          iVar7 = aiStack_154[0];
          do {
            if (((*pcVar14 != cVar3) || (pcVar14[1] != cVar4)) || (pcVar14[2] != cVar5)) {
              *pcVar16 = *pcVar14;
              pcVar16[1] = pcVar14[1];
              pcVar16[2] = pcVar14[2];
            }
            pcVar14 = pcVar14 + 3;
            pcVar16 = pcVar16 + 3;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        pcVar15 = pcVar15 + iVar8 * 3;
        iStack_19c = iStack_19c + -1;
      } while (iStack_19c != 0);
    }
    pcVar2 = pcRam005a71ac;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4 )b4_(fStack_184)));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4 )b4_(fVar1)));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)((int4)pvStack_164));
    this = piStack_144;
  }
  XDib__Init(*(int4 **)(this[0x12d9] + 0x1404),pvStack_164,0xf3);
  iStack_4 = 0xffffffff;
  BallState__dtor(aiStack_140);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a71ac
#undef cRam00662cea
#undef iRam0066a860
#undef piRam0066a85c
#undef cRam00662ce8
#undef cRam00662ce9
#undef iStack_19c
#undef piStack_198
#undef iStack_194
#undef iStack_190
#undef iStack_18c
#undef iStack_188
#undef fStack_184
#undef fStack_180
#undef iStack_17c
#undef iStack_178
#undef iStack_174
#undef iStack_170
#undef iStack_16c
#undef iStack_168
#undef pvStack_164
#undef piStack_160
#undef iStack_15c
#undef piStack_158
#undef aiStack_154
#undef iStack_14c
#undef iStack_148
#undef piStack_144
#undef aiStack_140
#undef iStack_12c
#undef iStack_104
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4d3cd0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern bool __thiscall AlpoSprite__SetShouldIBeDeleted(int4 *this, bool a1);
bool __thiscall PetSprite__SetShouldIBeDeleted(int4 *this, bool a1);
bool __thiscall PetSprite__SetShouldIBeDeleted(int4 *this, bool a1)

{
  bool bVar1;
  int4 iVar2;
  int4 *a2;
  
  if (a1) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x470))))((int4)(this));
    if ((char)iVar2 != '\0') {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x918))))((int4)(this));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
    }
    iVar2 = Get_ShlGlobals();
    if (iVar2 != 0) {
      iVar2 = Get_ShlGlobals();
      if ((*(char *)(iVar2 + 0x2b) != '\0') && ((this[0xe6a] & 0x200U) == 0)) {
        iVar2 = -1;
        a2 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x646f44));
        Oberon__MoveAlpoToHost((int4 *)A(0x66a810),this,a2,iVar2);
        return true;
      }
    }
  }
  bVar1 = AlpoSprite__SetShouldIBeDeleted(this,a1);
  return bVar1;
}

/* 4d57d0 */
void __thiscall PetSprite__InitPettingModes(int4 *this);
void __thiscall PetSprite__InitPettingModes(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = this + 0x126b;
  for (iVar1 = 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return;
}

/* 4d57f0 */
void __thiscall PetSprite__SetPettingMode(int4 *this, int4 a1);
void __thiscall PetSprite__SetPettingMode(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = this + 0x1292;
  iVar2 = 0x27;
  do {
    *piVar1 = piVar1[-1];
    piVar1 = piVar1 + -1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[0x126b] = a1;
  return;
}

/* 4d5820 */
int4 __thiscall PetSprite__GetPettingModeHistory(int4 *this, int4 a1);
int4 __thiscall PetSprite__GetPettingModeHistory(int4 *this, int4 a1)

{
  return this[a1 + 0x126b];
}

/* 4d5830 */
bool __thiscall PetSprite__IsPetGettingMoreIntimate(int4 *this);
bool __thiscall PetSprite__IsPetGettingMoreIntimate(int4 *this)

{
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  bVar1 = true;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(1),(int4)(10),(int4)(6));
  iVar5 = 0;
  if (0 < iVar2 + -1) {
    do {
      if (bVar1) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5d0))))((int4)(this),(int4)(iVar5 + 1));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5d0))))((int4)(this),(int4)(iVar5));
        if (iVar4 != iVar3) goto code_r0x004d5876;
        bVar1 = true;
      }
      else {
code_r0x004d5876:
        bVar1 = false;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2 + -1);
    if (!bVar1) {
      return false;
    }
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5d0))))((int4)(this),(int4)(0));
  if (iVar2 == 5) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(5))&0xff)!=0);
    return bVar1;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5d0))))((int4)(this),(int4)(0));
  if (iVar2 == 3) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar2 == 1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0);
      return bVar1;
    }
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5d0))))((int4)(this),(int4)(0));
  if (iVar2 == 4) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar2 == 1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(5))&0xff)!=0);
      return bVar1;
    }
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0xf))&0xff)!=0);
  return bVar1;
}

/* 4d5930 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XBallz__HitTest(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl Get_g_CursorSprite(void);
#define piRam0066a094 (*(int4 **)A(0x66a094))
int4 __thiscall PetSprite__WhichBallBeingPet(int4 *this);
#define aiStack_44 (*(int4 (*) [2])(_stk+0))
#define iStack_3c (*(int4 *)(_stk+8))
#define piStack_38 (*(int4 **)(_stk+12))
#define iStack_34 (*(int4 *)(_stk+16))
#define iStack_2c (*(int4 *)(_stk+24))
#define piStack_28 (*(int4 **)(_stk+28))
#define iStack_24 (*(int4 *)(_stk+32))
#define aiStack_1c (*(int4 (*) [4])(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+56))
#define xStack_8 (*(xunknown4 *)(_stk+60))
#define xStack_4 (*(xunknown4 *)(_stk+64))
int4 __thiscall PetSprite__WhichBallBeingPet(int4 *this)

{
  char _stk[68] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  bVar1 = true;
  if (piRam0066a094 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a094 + 0x18c))))((int4)(piRam0066a094),(int4)(2));
    if (iVar2 != 6) {
      bVar1 = false;
    }
  }
  iVar2 = Get_ShlGlobals();
  if ((*(char *)(iVar2 + 0x2da) != '\0') && (bVar1)) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
    if (bVar1) {
      iVar2 = Get_g_Case(&iStack_3c);
      piVar4 = *(int4 **)(iVar2 + 0xc);
      iVar2 = *this;
      xStack_4 = 0;
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x1b8))))((int4)(this),(int4)(piVar4),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
      xStack_4 = 0xffffffff;
      if (piStack_38 != &iStack_3c) {
        piStack_38[2] = iStack_34;
        *(int4 **)(iStack_34 + 4) = piStack_38;
      }
      if (bVar1) {
        piVar3 = (int4 *)Get_g_CursorSprite();
        iVar2 = Get_g_Case(&iStack_2c);
        piVar4 = *(int4 **)(iVar2 + 0xc);
        iVar2 = *piVar3;
        xStack_4 = 1;
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x34))))((int4)(piVar3),(int4)((int4)&iStack_3c));
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
        if ((((*piVar3 < *piVar4) || (piVar4[2] <= *piVar3)) || (piVar3[1] < piVar4[1])) ||
           (piVar4[3] <= piVar3[1])) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        xStack_4 = 0xffffffff;
        if (piStack_28 != &iStack_2c) {
          piStack_28[2] = iStack_24;
          *(int4 **)(iStack_24 + 4) = piStack_28;
        }
        if (bVar1) goto code_r0x004d5af9;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_1c),(int4)(this));
    iVar2 = *this;
    piVar4 = (int4 *)Get_g_CursorSprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x318))))((int4)(this),(int4)(aiStack_44),(int4)(piVar4));
    iVar2 = XBallz__HitTest((int4 *)this[0xc20],aiStack_1c,this + 0xc6e,aiStack_44);
    if (-1 < iVar2) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0x1e));
      if (iVar2 < iVar5) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0x15));
        if (iVar2 != iVar5) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0x14));
          if (iVar2 != iVar5) {
            *unaff_FS_OFFSET = xStack_c;
            return iVar2;
          }
        }
      }
    }
  }
code_r0x004d5af9:
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0));
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef piRam0066a094
#undef aiStack_44
#undef iStack_3c
#undef piStack_38
#undef iStack_34
#undef iStack_2c
#undef piStack_28
#undef iStack_24
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d5b20 */
int4 __thiscall PetSprite__WhichRegionBeingPet(int4 *this);
int4 __thiscall PetSprite__WhichRegionBeingPet(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = 6;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5c0))))((int4)(this));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar2 == 0) {
    switch((int4)(iVar1)) {
    case 0:
    case 1:
    case 0x29:
    case 0x2a:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
code_r0x004d5bbe:
      return 4;
    case 2:
    case 0xc:
    case 0xd:
    case 0x20:
    case 0x21:
code_r0x004d5b87:
      return 6;
    case 3:
    case 0x19:
    case 0x1a:
code_r0x004d5b92:
      return 7;
    case 4:
    case 5:
    case 6:
    case 7:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x37:
    case 0x38:
code_r0x004d5b9d:
      return 2;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xe:
    case 0xf:
    case 0x18:
    case 0x1b:
    case 0x1c:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
code_r0x004d5ba8:
      return 1;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x22:
    case 0x23:
    case 0x3f:
    case 0x40:
code_r0x004d5bb3:
      return 3;
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
code_r0x004d5bc9:
      return 5;
    case -1:
      goto code_r0x004d5bd4;
    default:
      goto code_r0x004d5bd6;
    }
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar2 == 1) {
    switch((int4)(iVar1)) {
    case 0:
    case 0xc:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x18:
    case 0x24:
    case 0x2c:
    case 0x2d:
    case 0x2e:
      goto code_r0x004d5bbe;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 0xe:
    case 0x11:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x20:
    case 0x26:
    case 0x29:
    case 0x34:
    case 0x37:
      goto code_r0x004d5ba8;
    case 7:
    case 0x10:
    case 0x1f:
    case 0x28:
    case 0x30:
      goto code_r0x004d5b87;
    case 9:
    case 10:
    case 0xb:
    case 0xd:
    case 0x17:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x2f:
      goto code_r0x004d5bb3;
    case 0xf:
    case 0x12:
    case 0x27:
    case 0x2a:
    case 0x32:
    case 0x33:
    case 0x35:
    case 0x36:
    case 0x38:
    case 0x3f:
    case 0x40:
      goto code_r0x004d5b9d;
    case 0x13:
    case 0x2b:
    case 0x31:
      goto code_r0x004d5b92;
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
      goto code_r0x004d5bc9;
    case -1:
code_r0x004d5bd4:
      iVar3 = 0;
    }
  }
code_r0x004d5bd6:
  return iVar3;
}

/* 4d5cb0 */
extern int4 __cdecl Get_g_CursorSprite(void);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall PetSprite__GetCursorMovement(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall PetSprite__GetCursorMovement(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  float8 fVar1;
  int4 *piVar2;
  int4 iVar3;


  
  if (this[0x1299] == -1) {
    return 1;
  }
  iVar3 = *this;
  piVar2 = (int4 *)Get_g_CursorSprite();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x318))))((int4)(this),(int4)(&iStack_8),(int4)(piVar2));
  iVar3 = (iStack_4 - this[0x129a]) * (iStack_4 - this[0x129a]) +
          (iStack_8 - this[0x1299]) * (iStack_8 - this[0x1299]);
  iStack_8 = iVar3;
  fVar1 = SQRT((float8)iVar3);
  if (fRam005a9578 < fVar1) {
    iVar3 = (int4)fVar1;
    iStack_8 = iVar3;
    if (fVar1 - (float8)iVar3 < fRam005a9570) {
      return iVar3;
    }
    return iVar3 + 1;
  }
  if (fRam005a9578 <= fVar1) {
    return 0;
  }
  iVar3 = (int4)fVar1;
  iStack_8 = iVar3;
  if ((float8)iVar3 - fVar1 < fRam005a9570) {
    return iVar3;
  }
  return iVar3 + -1;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_8
#undef iStack_4

/* 4d5da0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PetRegionSwitch(int4 *this, int4 a1);
void __thiscall PetSprite__PetRegionSwitch(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = Get_ShlGlobals();
  iVar2 = 6;
  if (*(int4 *)(iVar1 + 0x30) != 0) {
    iVar2 = a1;
  }
  if (iVar2 == 3) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5cc))))((int4)(this),(int4)(1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
    iVar2 = *this;
    iVar1 = 0xbe;
  }
  else {
    if (iVar2 == 4) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5cc))))((int4)(this),(int4)(1));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0xc1));
      PetSprite__NewState(this,0x37);
      return;
    }
    if (iVar2 != 5) {
      if ((this[0xf41] == 0x34) && (*(char *)((int4)this + 0x4a75) != '\0')) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5cc))))((int4)(this),(int4)(3));
        *(xunknown1 *)((int4)this + 0x4a75) = 0;
        PetSprite__NewState(this,0x34);
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5cc))))((int4)(this),(int4)(2));
      *(xunknown1 *)((int4)this + 0x4a75) = 0;
      PetSprite__NewState(this,0x34);
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5cc))))((int4)(this),(int4)(1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5e8))))((int4)(this));
    if (iVar2 == 2) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0x60));
      iVar2 = *this;
      iVar1 = PickFrom2(0x13,7);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x8b8))))((int4)(this),(int4)(iVar1));
      PetSprite__NewState(this,0x37);
      return;
    }
    if (iVar2 == 3) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      if (iVar2 == 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c0))))((int4)(this),(int4)(0x6c));
        PetSprite__NewState(this,0x37);
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c4))))((int4)(this),(int4)(0xdb));
      PetSprite__NewState(this,0x37);
      return;
    }
    if (iVar2 != 4) goto code_r0x004d5f30;
    iVar2 = *this;
    iVar1 = 1;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x8b8))))((int4)(this),(int4)(iVar1));
code_r0x004d5f30:
  PetSprite__NewState(this,0x37);
  return;
}

/* 4d5f40 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_CursorSprite(void);
bool __thiscall PetSprite__HasUserStoppedPetting(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
bool __thiscall PetSprite__HasUserStoppedPetting(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;






  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)(this));
  iStack_10 = iStack_10 + -10;
  iStack_c = iStack_c + -10;
  iStack_8 = iStack_8 + 10;
  iStack_4 = iStack_4 + 10;
  bVar1 = false;
  iVar5 = 0;
  do {
    if ((bVar1) || (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2da + iVar5) != '\0')) {
      bVar1 = true;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5dc))))((int4)(this));
  iVar5 = *this;
  piVar4 = (int4 *)Get_g_CursorSprite();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x318))))((int4)(this),(int4)(&iStack_18),(int4)(piVar4));
  if ((iVar3 == 0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x404))))((int4)(this))&0xff)!=0), !bVar2)) {
    return true;
  }
  if ((((iStack_10 <= iStack_18) && (iStack_18 < iStack_8)) && (iStack_c <= iStack_14)) &&
     ((iStack_14 < iStack_4 && (bVar1)))) {
    return false;
  }
  return true;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4d6020 */
void __thiscall PetSprite__DefuzzPet(int4 *this);
void __thiscall PetSprite__DefuzzPet(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  iVar1 = *(int4 *)(*(int4 *)(this[0xc20] + 0xc) + 0x184);
  pxVar3 = (xunknown4 *)(iVar1 + 0x1da70);
  for (iVar2 = *(int4 *)(iVar1 + 0xc) + *(int4 *)(iVar1 + 8); iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  return;
}

/* 4d6040 */
extern void __thiscall XCursor__PushTransitionToNeutral(int4 *this, int4 a1);
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall PetSprite__CleanUpAfterPetting(int4 *this);
void __thiscall PetSprite__CleanUpAfterPetting(int4 *this)

{
  bool bVar1;
  int4 iVar2;
  
  XCursor__PushTransitionToNeutral(piRam00663238,0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5c4))))((int4)(this));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x47c))))((int4)(this))&0xff)!=0);
  if (bVar1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3bc))))((int4)(this));
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3b4))))((int4)(this));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
  if ((*(char *)(iVar2 + 0x138) == '\0') || ((char)this[0x129d] != '\0')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x5c))))((int4)((int4 *)this[0xf54]),(int4)(2));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x24))))((int4)((int4 *)this[0xf54]),(int4)(0),(int4)(((int4)(true)&0xff)!=0));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x14))))((int4)((int4 *)this[0xf54]));
  return;
}
#undef piRam00663238

/* 4d60e0 */
int4 __thiscall PetSprite__GetBadPetReaction(int4 *this);
int4 __thiscall PetSprite__GetBadPetReaction(int4 *this)

{
  bool bVar1;
  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  return 4 - (uint4)bVar1;
}

/* 4d6100 */
extern bool __thiscall XCursor__IsCursorStackEmpty(int4 *this);
extern void __thiscall XCursor__PushStoredAction(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl Get_g_CursorSprite(void);
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall PetSprite__UpdatePettingCursor(int4 *this);
void __thiscall PetSprite__UpdatePettingCursor(int4 *this)

{
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  
  bVar1 = XCursor__IsCursorStackEmpty(piRam00663238);
  if ((bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x404))))((int4)(this))&0xff)!=0), !bVar1)) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5d8))))((int4)(this));
    this[0x129e] = iVar2;
    if ((iVar2 != 0) || (*(char *)((int4)this + 0x4a76) != '\0')) {
      if (*(char *)((int4)this + 0x4a76) == '\0') {
        *(xunknown1 *)((int4)this + 0x4a76) = 1;
        return;
      }
      *(xunknown1 *)((int4)this + 0x4a76) = 0;
      if (iVar2 == 0) {
        XCursor__PushStoredAction(piRam00663238,4,1);
        XCursor__PushStoredAction(piRam00663238,5,1);
      }
      else {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5d0))))((int4)(this),(int4)(0));
        switch(this[0x129e]) {
        case 2:
          if (iVar2 == 2) {
            piVar3 = (int4 *)Get_g_CursorSprite();
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x2dc))))((int4)(piVar3),(int4)(0xe));
            return;
          }
code_r0x004d61a1:
          piVar3 = (int4 *)Get_g_CursorSprite();
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x2dc))))((int4)(piVar3),(int4)(10));
          return;
        case 3:
        case 4:
          if (iVar2 != 2) goto code_r0x004d61a1;
        case 1:
        case 5:
        case 7:
          piVar3 = (int4 *)Get_g_CursorSprite();
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x2dc))))((int4)(piVar3),(int4)(0xb));
          return;
        case 6:
          piVar3 = (int4 *)Get_g_CursorSprite();
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x2dc))))((int4)(piVar3),(int4)(10));
          return;
        }
      }
    }
  }
  return;
}
#undef piRam00663238

/* 4d6220 */
extern int4 __thiscall Linez__SetExtraFuzz(int4 *this, int4 a1, int4 a2);
void __thiscall PetSprite__UpdatePettingFuzz(int4 *this);
void __thiscall PetSprite__UpdatePettingFuzz(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5c0))))((int4)(this));
  piVar5 = this + 0x1293;
  if (iVar1 != *piVar5) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(10));
    if (iVar1 != iVar2) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0xb));
      if (iVar1 != iVar2) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0xc));
        if (iVar1 != iVar2) {
          iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0xd));
          if (iVar1 != iVar2) {
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0xe));
            if (iVar1 != iVar2) {
              piVar3 = this + 0x1295;
              iVar2 = 2;
              do {
                *piVar3 = piVar3[-1];
                piVar3[3] = piVar3[2];
                piVar3 = piVar3 + -1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              *piVar5 = iVar1;
            }
          }
        }
      }
    }
  }
  iVar1 = this[0x1296];
  iVar2 = iVar1 + 1;
  this[0x1296] = iVar2;
  if (7 < iVar2) {
    this[0x1296] = iVar1 + -1;
  }
  piVar3 = this + 0x1297;
  iVar1 = 2;
  do {
    iVar2 = *piVar3;
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 < 0) {
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5c4))))((int4)(this));
  iVar1 = 3;
  do {
    iVar2 = *piVar5;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0));
    if (iVar2 != iVar4) {
      Linez__SetExtraFuzz(*(int4 **)(*(int4 *)(this[0xc20] + 0xc) + 0x184),iVar2,piVar5[3]);
    }
    piVar5 = piVar5 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

/* 4d6540 */
bool __thiscall PetSprite__AmIPetting(int4 *this);
bool __thiscall PetSprite__AmIPetting(int4 *this)

{
  int4 iVar1;
  
  iVar1 = this[0xf41];
  if ((((iVar1 == 0x34) || (iVar1 == 0x35)) || (iVar1 == 0x36)) || (iVar1 == 0x37)) {
    return true;
  }
  return false;
}

/* 4f3900 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BeContactedBySprite4(int4 *this, int4 *a1, int4 a2, int4 a3, bool a4);
void __thiscall PetSprite__BeContactedBySprite4(int4 *this, int4 *a1, int4 a2, int4 a3, bool a4)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  this[0xf23] = a2;
  this[0x12cc] = a3;
  *(bool *)(this + 0xf24) = a4;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x47);
  return;
}

/* 4f3990 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BeOnLedge1(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PetSprite__BeOnLedge1(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 0x12c4;
  if (this[0x12c7] != 0) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = 0;
  }
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  iStack_10 = 0;
  iVar2 = a1[3];
  iStack_1c = A(0x5b5a3c);
  piStack_18 = &iStack_1c;
  piStack_14 = &iStack_1c;
  if (iVar2 != 0) {
    iStack_10 = iVar2;
    piStack_18 = &iStack_1c;
    piStack_14 = &iStack_1c;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b5a40)))((int4)(&iStack_1c),(int4)(iVar2));
  }
  iVar2 = this[0x125a];
  piVar1 = this + 0x1257;
  xStack_4 = 1;
  if (iStack_10 != iVar2) {
    if ((int4 *)this[0x1258] != piVar1) {
      ((int4 *)this[0x1258])[2] = this[0x1259];
      *(int4 *)(this[0x1259] + 4) = this[0x1258];
      this[0x1259] = (int4)piVar1;
      this[0x1258] = (int4)piVar1;
    }
    this[0x125a] = iStack_10;
    if (iStack_10 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iStack_10));
    }
  }
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
    piStack_18 = &iStack_1c;
    piStack_14 = &iStack_1c;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x30);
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

/* 4f3ad0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BePaintedBySprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__BePaintedBySprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x42);
  return;
}

/* 4f3b40 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BeSprayedBySprite3(int4 *this, int4 *a1, int4 a2, bool a3);
void __thiscall PetSprite__BeSprayedBySprite3(int4 *this, int4 *a1, int4 a2, bool a3)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  this[0x12cc] = a2;
  *(bool *)(this + 0x12e2) = a3;
  PetSprite__NewState(this,0x40);
  return;
}

/* 4f3bc0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BlendDockToSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__BlendDockToSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
  PetSprite__NewState(this,0x12);
  return;
}

/* 4f3c30 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BounceContactDockToSprite2(int4 *this, int4 *a1, int4 a2);
void __thiscall PetSprite__BounceContactDockToSprite2(int4 *this, int4 *a1, int4 a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  this[0x12cc] = a2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x15);
  return;
}

/* 4f3cb0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BounceDockToSprite2(int4 *this, int4 *a1, int4 a2);
void __thiscall PetSprite__BounceDockToSprite2(int4 *this, int4 *a1, int4 a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  piVar1 = this + 0x12c8;
  if (a1 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  this[0xf1f] = a2;
  PetSprite__NewState(this,0x13);
  return;
}

/* 4f3d70 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BounceDockToSpriteHeldBySprite2(int4 *this, int4 *a1, int4 *a2);
void __thiscall PetSprite__BounceDockToSpriteHeldBySprite2(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  piVar1 = this + 0x12c8;
  if (a2 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a2;
    if (a2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x13);
  return;
}

/* 4f3e30 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__BounceToRotation1(int4 *this, int4 a1);
void __thiscall PetSprite__BounceToRotation1(int4 *this, int4 a1)

{
  this[0xf33] = a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x17);
  return;
}

/* 4f3e60 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__CarryPetDockToPet1(int4 *this, int4 *a1);
void __thiscall PetSprite__CarryPetDockToPet1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x16);
  return;
}

/* 4f3ed0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__CatFight2(int4 *this, int4 *a1, bool a2);
void __thiscall PetSprite__CatFight2(int4 *this, int4 *a1, bool a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  *(xunknown1 *)(this + 0x12db) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x53 - (uint4)a2);
  return;
}

/* 4f3f50 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__CatMoment0(int4 *this);
void __thiscall PetSprite__CatMoment0(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x33);
  return;
}

/* 4f3f70 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__CatStalkSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__CatStalkSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x1f);
  return;
}

/* 4f3fe0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__Conceive2(int4 *this, int4 a1, int4 *a2);
void __thiscall PetSprite__Conceive2(int4 *this, int4 a1, int4 *a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c8;
  if (a2 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a2;
    if (a2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
    }
  }
  this[0x12cc] = a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x48);
  return;
}

/* 4f4060 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__CrawlToSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__CrawlToSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0xf72;
  if (a1 != (int4 *)this[0xf75]) {
    if ((int4 *)this[0xf73] != piVar1) {
      ((int4 *)this[0xf73])[2] = this[0xf74];
      *(int4 *)(this[0xf74] + 4) = this[0xf73];
      this[0xf74] = (int4)piVar1;
      this[0xf73] = (int4)piVar1;
    }
    this[0xf75] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  piVar1 = this + 0x12c8;
  if (a1 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,5);
  return;
}

/* 4f4120 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__DropSprite2(int4 *this, int4 a1, int4 *a2);
void __thiscall PetSprite__DropSprite2(int4 *this, int4 a1, int4 *a2)

{
  int4 *piVar1;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  this[0x12cc] = a1;
  piVar1 = this + 0x12c8;
  if (a2 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a2;
    if (a2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
    }
  }
  PetSprite__NewState(this,0x19);
  return;
}

/* 4f41a0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__EatCapturedSprite0(int4 *this);
void __thiscall PetSprite__EatCapturedSprite0(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x24);
  return;
}

/* 4f41c0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__EatDrinkFromBowl1(int4 *this, int4 *a1);
void __thiscall PetSprite__EatDrinkFromBowl1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x25);
  return;
}

/* 4f4230 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__EatFromHand0(int4 *this);
void __thiscall PetSprite__EatFromHand0(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x26);
  return;
}

/* 4f4250 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__EnterPetDoor0(int4 *this);
void __thiscall PetSprite__EnterPetDoor0(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0xd);
  return;
}

/* 4f4270 */
void __thiscall PetSprite__EyeTrackSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__EyeTrackSprite1(int4 *this, int4 *a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(1),(int4)((int4)a1),(int4)(0),(int4)(0x9c4),(int4)(1));
  return;
}

/* 4f4290 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__GimmeSpace0(int4 *this);
void __thiscall PetSprite__GimmeSpace0(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0xb);
  return;
}

/* 4f42b0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__InBasket3(int4 *this, int4 *a1, bool a2, bool a3);
void __thiscall PetSprite__InBasket3(int4 *this, int4 *a1, bool a2, bool a3)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
  *(xunknown4 *)(iVar2 + 0x38) = 100;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x28))))((int4)((int4 *)this[0xf54]));
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  if (!a3) {
    if (a2) {
      PetSprite__NewState(this,0x27);
      return;
    }
    if (this[0xfa1] == 1) {
      PetSprite__NewState(this,0x28);
      return;
    }
  }
  PetSprite__NewState(this,0x29);
  return;
}

/* 4f4370 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__JumpToCeiling1(int4 *this, int4 *a1);
void __thiscall PetSprite__JumpToCeiling1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x32);
  return;
}

/* 4f43e0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__JumpToClosestEdgeAndClimb0(int4 *this);
void __thiscall PetSprite__JumpToClosestEdgeAndClimb0(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x530))))((int4)(this));
  this[0x1256] = iVar1;
  *(xunknown1 *)(this + 0x12e2) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x2b);
  return;
}

/* 4f4420 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__JumpToEdgeAndClimb2(int4 *this, int4 a1, bool a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define xStack_10 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PetSprite__JumpToEdgeAndClimb2(int4 *this, int4 a1, bool a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_10 = 0;
  iStack_1c = A(0x5b5a3c);
  iVar1 = *this;
  xStack_4 = 0;
  piStack_18 = &iStack_1c;
  piStack_14 = &iStack_1c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x52c))))((int4)(this),(int4)(&iStack_1c),(int4)(a1));
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
    piStack_18 = &iStack_1c;
    piStack_14 = &iStack_1c;
  }
  *(bool *)(this + 0x12e2) = a2;
  this[0x1256] = a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x2b);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f44f0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__JumpOnAndRideSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__JumpOnAndRideSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x1c);
  return;
}

/* 4f4560 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__JumpToLedge2(int4 *this, int4 *a1, int4 a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PetSprite__JumpToLedge2(int4 *this, int4 *a1, int4 a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 0x12c4;
  if (this[0x12c7] != 0) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = 0;
  }
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  iStack_10 = 0;
  iVar2 = a1[3];
  iStack_1c = A(0x5b5a3c);
  if (iVar2 != 0) {
    iStack_10 = iVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b5a40)))((int4)(&iStack_1c),(int4)(iVar2));
  }
  iVar2 = this[0x125a];
  piVar1 = this + 0x1257;
  xStack_4 = 1;
  if (iStack_10 != iVar2) {
    if ((int4 *)this[0x1258] != piVar1) {
      ((int4 *)this[0x1258])[2] = this[0x1259];
      *(int4 *)(this[0x1259] + 4) = this[0x1258];
      this[0x1259] = (int4)piVar1;
      this[0x1258] = (int4)piVar1;
    }
    this[0x125a] = iStack_10;
    if (iStack_10 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iStack_10));
    }
  }
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
    piStack_18 = &iStack_1c;
    piStack_14 = &iStack_1c;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x52c))))((int4)(this),(int4)(piVar1),(int4)(a2));
  this[0x1256] = a2;
  *(xunknown1 *)(this + 0x12e2) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x2b);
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

/* 4f46c0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern int4 __thiscall sub_4b9330(int4 *this);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__JumpToSpriteLedge2(int4 *this, int4 *a1, int4 a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PetSprite__JumpToSpriteLedge2(int4 *this, int4 *a1, int4 a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  iVar2 = a1[0xd9e];
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  iStack_10 = 0;
  iStack_1c = A(0x5b5a3c);
  sub_492870(&iStack_1c,iVar2);
  iVar4 = iStack_10;
  iVar2 = this[0x125a];
  piVar1 = this + 0x1257;
  xStack_4 = 1;
  if (iStack_10 != iVar2) {
    if ((int4 *)this[0x1258] != piVar1) {
      XDLink__Detach(piVar1);
    }
    this[0x125a] = iVar4;
    if (iVar4 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar4));
    }
  }
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  iVar2 = this[0x125a];
  if ((*(int4 *)(iVar2 + 0xc) <= *(int4 *)(iVar2 + 0x14)) &&
     (*(int4 *)(iVar2 + 0x10) <= *(int4 *)(iVar2 + 0x18))) {
    iVar4 = 0;
    if (0 < *(int4 *)(iVar2 + 0x20)) {
      piVar3 = (int4 *)(*(int4 *)(iVar2 + 0x1c) + 0xc);
      do {
        if ((int4 *)*piVar3 == this) goto code_r0x004f4868;
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 4;
      } while (iVar4 < *(int4 *)(iVar2 + 0x20));
    }
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    xStack_4 = 2;
    iStack_10 = 0;
    iStack_1c = A(0x5b57ec);
    sub_481e80(&iStack_1c,(int4)this);
    xStack_4 = 3;
    piVar3 = (int4 *)sub_4b9330((int4 *)(iVar2 + 0x1c));
    sub_481e80(piVar3,iStack_10);
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
code_r0x004f4868:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x52c))))((int4)(this),(int4)(piVar1),(int4)(a2));
    this[0x1256] = a2;
    *(xunknown1 *)(this + 0x12e2) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
    PetSprite__NewState(this,0x2b);
  }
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

/* 4f48b0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__LeanOnLedge2(int4 *this, int4 *a1, int4 *a2);
void __thiscall PetSprite__LeanOnLedge2(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a2 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a2;
    if (a2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x1d);
  return;
}

/* 4f4920 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__LocomoteToPoint2(int4 *this, int4 a1, int4 a2);
void __thiscall PetSprite__LocomoteToPoint2(int4 *this, int4 a1, int4 a2)

{
  int4 *piVar1;
  
  extern void dlx_walking_bank(int4*,int4*,int4*);dlx_walking_bank(this,&a1,&a2);
  this[0xf31] = a1;
  piVar1 = this + 0xf72;
  this[0xf32] = a2;
  if (this[0xf75] != 0) {
    if ((int4 *)this[0xf73] != piVar1) {
      ((int4 *)this[0xf73])[2] = this[0xf74];
      *(int4 *)(this[0xf74] + 4) = this[0xf73];
      this[0xf74] = (int4)piVar1;
      this[0xf73] = (int4)piVar1;
    }
    this[0xf75] = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,3);
  return;
}

/* 4f4990 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__LocomoteToSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__LocomoteToSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0xf72;
  if (a1 != (int4 *)this[0xf75]) {
    if ((int4 *)this[0xf73] != piVar1) {
      ((int4 *)this[0xf73])[2] = this[0xf74];
      *(int4 *)(this[0xf74] + 4) = this[0xf73];
      this[0xf74] = (int4)piVar1;
      this[0xf73] = (int4)piVar1;
    }
    this[0xf75] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,3);
  return;
}

/* 4f4a00 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__LookAroundAtToys1(int4 *this, int4 a1);
void __thiscall PetSprite__LookAroundAtToys1(int4 *this, int4 a1)

{
  this[0x12cc] = a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x23);
  return;
}

/* 4f4a30 */
void __thiscall PetSprite__LookAtSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__LookAtSprite1(int4 *this, int4 *a1)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(1),(int4)((int4)a1),(int4)(0),(int4)(0x9c4),(int4)(0));
  return;
}

/* 4f4a50 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall PetSprite__LookAtUserEarCock(int4 *this);
void __thiscall PetSprite__LookAtUserEarCock(int4 *this)

{
  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 a1;
  int4 iVar4;
  
  this[0xc0f] = 4;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(0),(int4)(0),(int4)(0),(int4)(0x9c4),(int4)(0));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  iVar3 = rand2(10,0x14);
  a1 = rand2(0,0xf);
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  iVar4 = rand2(5,0x16);
  iVar3 = NormalizeAngleFunc(((-(uint4)bVar1 & 2) - 1) * iVar3 - this[0xc7e]);
  Fudger__SetAimTarget(this + 0x102,iVar3);
  Fudger__SetAimTarget(this + 0x130,a1);
  Fudger__SetAimTarget(this + 0x15e,((-(uint4)bVar2 & 2) - 1) * iVar4);
  this[0xc90] = 2;
  this[0xc8c] = 0;
  return;
}

/* 4f4b20 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__MountSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__MountSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x45);
  return;
}

/* 4f4b90 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__NipAtPet2(int4 *this, int4 *a1, bool a2);
void __thiscall PetSprite__NipAtPet2(int4 *this, int4 *a1, bool a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  *(xunknown1 *)(this + 0x12db) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x4d - (uint4)a2);
  return;
}

/* 4f4c10 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PickUpSprite4(int4 *this, int4 *a1, int4 a2, int4 *a3, bool a4);
void __thiscall PetSprite__PickUpSprite4(int4 *this, int4 *a1, int4 a2, int4 *a3, bool a4)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  piVar1 = this + 0x12c8;
  if (a3 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a3;
    if (a3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a3[0x4c] + 4) + 0x130 + (int4)a3));
    }
  }
  this[0x12cc] = a2;
  *(bool *)(this + 0x12e2) = a4;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x18);
  return;
}

/* 4f4ce0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PlayCatAction4(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4);
void __thiscall PetSprite__PlayCatAction4(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4)

{
  int4 *piVar1;
  
  *(bool *)(this + 0x12e2) = a2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  piVar1 = this + 0x12c4;
  this[0x12cc] = 0;
  if (a3 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a3;
    if (a3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a3[0x4c] + 4) + 0x130 + (int4)a3));
    }
  }
  piVar1 = this + 0x12c8;
  if (a4 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a4;
    if (a4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a4[0x4c] + 4) + 0x130 + (int4)a4));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c0))))((int4)(this),(int4)(a1));
  PetSprite__NewState(this,1);
  return;
}

/* 4f4dc0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PlayDogAction4(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4);
void __thiscall PetSprite__PlayDogAction4(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4)

{
  int4 *piVar1;
  
  *(bool *)(this + 0x12e2) = a2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  piVar1 = this + 0x12c4;
  this[0x12cc] = 0;
  if (a3 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a3;
    if (a3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a3[0x4c] + 4) + 0x130 + (int4)a3));
    }
  }
  piVar1 = this + 0x12c8;
  if (a4 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a4;
    if (a4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a4[0x4c] + 4) + 0x130 + (int4)a4));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c4))))((int4)(this),(int4)(a1));
  PetSprite__NewState(this,1);
  return;
}

/* 4f4ea0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PlayDogSleepWalkAction4(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4);
void __thiscall PetSprite__PlayDogSleepWalkAction4(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4)

{
  int4 *piVar1;
  
  *(bool *)(this + 0x12e2) = a2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  piVar1 = this + 0x12c4;
  this[0x12cc] = 0;
  if (a3 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a3;
    if (a3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a3[0x4c] + 4) + 0x130 + (int4)a3));
    }
  }
  piVar1 = this + 0x12c8;
  if (a4 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a4;
    if (a4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a4[0x4c] + 4) + 0x130 + (int4)a4));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c4))))((int4)(this),(int4)(a1));
  PetSprite__NewState(this,0xc);
  return;
}

/* 4f4f80 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PlayUAction4(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4, bool a5);
void __thiscall PetSprite__PlayUAction4(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4, bool a5)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  this[0x12cc] = a1;
  if (a3 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a3;
    if (a3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a3[0x4c] + 4) + 0x130 + (int4)a3));
    }
  }
  piVar1 = this + 0x12c8;
  if (a4 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a4;
    if (a4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a4[0x4c] + 4) + 0x130 + (int4)a4));
    }
  }
  *(bool *)(this + 0x12e2) = a2;
  if (a5) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  }
  PetSprite__NewState(this,1);
  return;
}

/* 4f5060 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PlayMaltoUAction4(int4 *this, int4 a1, int4 a2, bool a3, int4 *a4);
void __thiscall PetSprite__PlayMaltoUAction4(int4 *this, int4 a1, int4 a2, bool a3, int4 *a4)

{
  int4 *piVar1;
  
  this[3999] = a2;
  piVar1 = this + 0x12c8;
  this[0xf9e] = a1;
  if (a4 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a4;
    if (a4 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a4[0x4c] + 4) + 0x130 + (int4)a4));
    }
  }
  *(bool *)(this + 0x12e2) = a3;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,2);
  return;
}

/* 4f50f0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PounceOnSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__PounceOnSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x20);
  return;
}

/* 4f5160 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__PreStalkSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__PreStalkSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x1e);
  return;
}

/* 4f51d0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__RegrabSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__RegrabSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x1b);
  return;
}

/* 4f5240 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__RideOnSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__RideOnSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  PetSprite__NewState(this,0x1c);
  return;
}

/* 4f52b0 */
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PetSprite__SitOnSpriteLedge1(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PetSprite__SitOnSpriteLedge1(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  iVar2 = a1[0xd9e];
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  iStack_10 = 0;
  iStack_1c = A(0x5b5a3c);
  sub_492870(&iStack_1c,iVar2);
  iVar3 = iStack_10;
  iVar2 = this[0x125a];
  piVar1 = this + 0x1257;
  xStack_4 = 1;
  if (iStack_10 != iVar2) {
    if ((int4 *)this[0x1258] != piVar1) {
      XDLink__Detach(piVar1);
    }
    this[0x125a] = iVar3;
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar3));
    }
  }
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
    piStack_18 = &iStack_1c;
    piStack_14 = &iStack_1c;
  }
  iVar2 = this[0x125a];
  if ((*(int4 *)(iVar2 + 0xc) <= *(int4 *)(iVar2 + 0x14)) &&
     (*(int4 *)(iVar2 + 0x10) <= *(int4 *)(iVar2 + 0x18))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
    PetSprite__NewState(this,0x30);
  }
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

/* 4f5410 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__SkidorJumpDockToSprite2(int4 *this, int4 *a1, int4 a2);
void __thiscall PetSprite__SkidorJumpDockToSprite2(int4 *this, int4 *a1, int4 a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  this[0x12cc] = a2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
  PetSprite__NewState(this,0x14);
  return;
}

/* 4f5490 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__SnagPounceOnSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__SnagPounceOnSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x21);
  return;
}

/* 4f5500 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__StealToyFromSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__StealToyFromSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  PetSprite__NewState(this,0x39);
  return;
}

/* 4f5570 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__SuckleSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__SuckleSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x43);
  return;
}

/* 4f55e0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__SwatSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__SwatSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  PetSprite__NewState(this,0x3e);
  return;
}

/* 4f5650 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__ThrowSprite1(int4 *this, int4 a1);
void __thiscall PetSprite__ThrowSprite1(int4 *this, int4 a1)

{
  this[0x12cc] = a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x1a);
  return;
}

/* 4f5680 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__TossSpriteWithPet2(int4 *this, int4 *a1, int4 *a2);
void __thiscall PetSprite__TossSpriteWithPet2(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  
  piVar1 = this + 0x12c8;
  if (a2 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = (int4)a2;
    if (a2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  if (a1 != (int4 *)0x0) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x36c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar2) {
      piVar1 = this + 0x12c4;
      if (a1 != (int4 *)this[0x12c7]) {
        if ((int4 *)this[0x12c5] != piVar1) {
          ((int4 *)this[0x12c5])[2] = this[0x12c6];
          *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
          this[0x12c6] = (int4)piVar1;
          this[0x12c5] = (int4)piVar1;
        }
        this[0x12c7] = (int4)a1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
      }
      PetSprite__NewState(this,0x4f);
      return;
    }
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x340))))((int4)(this),(int4)(a2));
  piVar1 = this + 0x12c4;
  if (iVar3 != this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = iVar3;
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
    }
  }
  PetSprite__NewState(this,0x50);
  return;
}

/* 4f57b0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__TugOfWarWithSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__TugOfWarWithSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  iVar2 = Get_g_CursorSprite();
  if ((this[0x12c7] != iVar2) && (piVar1 = (int4 *)a1[0xcc3], piVar1 != (int4 *)0x0)) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(5));
    if (iVar2 == 100) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2b0))))((int4)(piVar1),(int4)(1),(int4)(*(int4 *)(this[0x12c7] + 0x3cb4)),(int4)((int4)(this + 0xf2d)),(int4)((int4)(this + 0xf2e)));
    }
  }
  PetSprite__NewState(this,0x3b);
  return;
}

/* 4f5870 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__UserTugSprite1(int4 *this, int4 *a1);
void __thiscall PetSprite__UserTugSprite1(int4 *this, int4 *a1)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x3d);
  return;
}

/* 4f58e0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__WaitAndWatchSprite3(int4 *this, int4 *a1, int4 a2, bool a3);
void __thiscall PetSprite__WaitAndWatchSprite3(int4 *this, int4 *a1, int4 a2, bool a3)

{
  bool bVar1;
  int4 *piVar2;
  
  piVar2 = (int4 *)Get_g_CursorSprite();
  if (a1 == piVar2) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0);
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3b0))))((int4)(this));
      goto code_r0x004f5923;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)(a1),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
code_r0x004f5923:
  this[0x12cc] = a2;
  piVar2 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar2) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar2;
      this[0x12c5] = (int4)piVar2;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  piVar2 = this + 0x12c8;
  if (a1 != (int4 *)this[0x12cb]) {
    if ((int4 *)this[0x12c9] != piVar2) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar2;
      this[0x12c9] = (int4)piVar2;
    }
    this[0x12cb] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  *(bool *)(this + 0x12e2) = a3;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,1);
  return;
}

/* 4f59f0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__WrestlePet2(int4 *this, int4 *a1, bool a2);
void __thiscall PetSprite__WrestlePet2(int4 *this, int4 *a1, bool a2)

{
  int4 *piVar1;
  
  piVar1 = this + 0x12c4;
  if (a1 != (int4 *)this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar1) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar1;
      this[0x12c5] = (int4)piVar1;
    }
    this[0x12c7] = (int4)a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  *(xunknown1 *)(this + 0x12db) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
  PetSprite__NewState(this,0x4a - (uint4)a2);
  return;
}

/* 4f5a70 */
void __thiscall PetSprite__ResetLocomoteVariables0(int4 *this);
void __thiscall PetSprite__ResetLocomoteVariables0(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  this[0xf5b] = 1;
  this[0xf57] = this[0xf81];
  this[0xf59] = 0x80;
  this[0xf5a] = 0x80;
  piVar1 = this + 0xf76;
  this[0xf58] = -0x80;
  *(xunknown1 *)((int4)this + 0x3d71) = 1;
  if (this[0xf79] != 0) {
    if ((int4 *)this[0xf77] != piVar1) {
      ((int4 *)this[0xf77])[2] = this[0xf78];
      *(int4 *)(this[0xf78] + 4) = this[0xf77];
      this[0xf78] = (int4)piVar1;
      this[0xf77] = (int4)piVar1;
    }
    this[0xf79] = 0;
  }
  *(xunknown1 *)(this + 0xf5c) = 0;
  *(xunknown1 *)((int4)this + 0x3d72) = 0;
  *(xunknown1 *)((int4)this + 0x3d73) = 0;
  *(xunknown1 *)(this + 0xf5d) = 0;
  *(xunknown1 *)((int4)this + 0x3d75) = 0;
  this[0xf60] = 0;
  this[0xf5e] = 10000;
  *(xunknown1 *)(this + 0xf5f) = 0;
  *(xunknown1 *)((int4)this + 0x3d7d) = 0;
  this[0xf69] = 0;
  this[0xf6a] = 0;
  this[0xf6b] = 0;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0));
  this[0xf6c] = iVar2;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(3));
  this[0xf2c] = iVar2;
  *(xunknown1 *)(this + 0xf6d) = 1;
  this[0xf6e] = 0;
  this[0xf6f] = 0;
  this[0xf70] = 0;
  this[0xf61] = 0;
  *(xunknown1 *)(this + 0xf62) = 0;
  this[0xf63] = -1;
  *(xunknown1 *)(this + 0xf71) = 0;
  this[0xf64] = 0;
  this[0xf65] = 0;
  this[0xf66] = 0;
  this[0xf67] = 0;
  return;
}

/* 4f61a0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam0066ae18 (*(float8 *)A(0x66ae18))
#define fRam0066ae28 (*(float8 *)A(0x66ae28))
#define fRam005ab4f0 (*(float8 *)A(0x5ab4f0))
#define fRam005aee20 (*(float8 *)A(0x5aee20))
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
void __thiscall PetSprite__PotatoBug2(int4 *this, int4 a1, int4 a2);
void __thiscall PetSprite__PotatoBug2(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  float10 fVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  fVar2 = F8(fsin((float10)fRam0066ae28 * (float10)fRam005ab4f0 * (float10)iVar1 +
                      (float10)fRam0066ae18));
  if (fVar2 < (float10)fRam005a9578) {
    fVar2 = -fVar2;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x40c))))((int4)(this),(int4)(8),(int4)(0x5a),(int4)(100));
  this[0x12e3] = (int4)(((float8)a2 / ((float8)fVar2 + fRam005aee20)) * (float8)iVar1 *
                       fRam005a89e8);
  this[0x12cc] = a1;
  PetSprite__NewState(this,0x41);
  return;
}
#undef fRam005a9578
#undef fRam0066ae18
#undef fRam0066ae28
#undef fRam005ab4f0
#undef fRam005aee20
#undef fRam005a89e8

/* 4f6240 */
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam005b7da8 (*(int4 *)A(0x5b7da8))
int4 __thiscall PetSprite__CountHoardedObjects(int4 *this, int4 a1_0, int4 a1_1);
#define iStack_5c (*(int4 *)(_stk+0))
#define iStack_58 (*(int4 *)(_stk+4))
#define aiStack_54 (*(int4 (*) [2])(_stk+8))
#define pvStack_4c (*(void **)(_stk+16))
#define xStack_48 (*(xunknown4 *)(_stk+20))
#define xStack_44 (*(xunknown4 *)(_stk+24))
#define aiStack_40 (*(int4 (*) [3])(_stk+28))
#define xStack_34 (*(xunknown4 *)(_stk+40))
#define iStack_30 (*(int4 *)(_stk+44))
#define piStack_2c (*(int4 **)(_stk+48))
#define iStack_24 (*(int4 *)(_stk+56))
#define iStack_20 (*(int4 *)(_stk+60))
#define iStack_18 (*(int4 *)(_stk+68))
#define iStack_14 (*(int4 *)(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+80))
#define xStack_8 (*(xunknown4 *)(_stk+84))
#define iStack_4 (*(int4 *)(_stk+88))
int4 __thiscall PetSprite__CountHoardedObjects(int4 *this, volatile int4 a1_0, volatile int4 a1_1)

{
  char _stk[92] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar6;

















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_4c = (void *)0x0;
  xStack_48 = 0;
  xStack_44 = 0;
  pvStack_4c = (void *)sub_463ff0(0);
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
  iStack_5c = 6;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar1 = 0;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_24);
  *pxVar1 = 0;
  sub_4b9240(&iStack_18,(int4)&iStack_5c);
  iStack_5c = 99;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar1 = 8;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_24);
  *pxVar1 = 2;
  sub_4b9240(&iStack_18,(int4)&iStack_5c);
  iStack_58 = 0x1b;
  iStack_5c = 3;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar1 = 2;
  sub_4b9240(&iStack_24,(int4)&iStack_5c);
  sub_4b9240(&iStack_18,(int4)&iStack_58);
  iVar2 = sub_41b990(iRam0066a820,(int4)&pvStack_4c,(int4)aiStack_40,0);
  iVar5 = 0;
  iStack_5c = 0;
  if (0 < iVar2) {
    do {
      iVar4 = this[0x1242];
      iVar6 = this[0x1241];
      iStack_58 = *this;
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iStack_58 + 0x318))))((int4)(this),(int4)(aiStack_54),(int4)(*(int4 **)((int4)pvStack_4c + iVar5 * 4)));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iStack_58 + 0x944))))((int4)(this),(int4)(*piVar3),(int4)(piVar3[1]),(int4)(iVar6),(int4)(iVar4));
      if (iVar4 <= iRam005b7da8) {
        iStack_5c = iStack_5c + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
  sub_406510((int4)&iStack_30);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_40);
  iStack_4 = 0xffffffff;
  if (pvStack_4c != (void *)0x0) {
    PetzDelete(pvStack_4c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iStack_5c;
}
#undef iRam0066a820
#undef iRam005b7da8
#undef iStack_5c
#undef iStack_58
#undef aiStack_54
#undef pvStack_4c
#undef xStack_48
#undef xStack_44
#undef aiStack_40
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4f6480 */
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
void __thiscall PetSprite__SnootyNose(int4 *this);
void __thiscall PetSprite__SnootyNose(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x68c))))((int4)(this),(int4)((int4 *)this[0xf79]));
  Fudger__SetAimTarget(this + 0x102,0);
  Fudger__SetAimTarget(this + 0x130,0x2a);
  Fudger__SetAimTarget(this + 0x15e,0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3d0))))((int4)(this));
  return;
}

/* 4f5ba0 */
void __thiscall PetSprite__ResetDockingVariables0(int4 *this);
void __thiscall PetSprite__ResetDockingVariables0(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  this[0xf1b] = 1;
  *(xunknown1 *)(this + 0xf1d) = 0;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0x16));
  this[0xf1e] = iVar2;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0x11));
  this[0xf1f] = iVar2;
  this[0xf20] = -999;
  this[0xf21] = 0;
  this[0xf22] = 0;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(3));
  this[0xf2c] = iVar2;
  piVar1 = this + 0x12c8;
  this[0xf1c] = 2;
  if (this[0x12cb] != 0) {
    if ((int4 *)this[0x12c9] != piVar1) {
      ((int4 *)this[0x12c9])[2] = this[0x12ca];
      *(int4 *)(this[0x12ca] + 4) = this[0x12c9];
      this[0x12ca] = (int4)piVar1;
      this[0x12c9] = (int4)piVar1;
    }
    this[0x12cb] = 0;
  }
  return;
}

/* 4f5c40 */
void __thiscall PetSprite__ResetPickUpVariables0(int4 *this);
void __thiscall PetSprite__ResetPickUpVariables0(int4 *this)

{
  int4 iVar1;
  
  this[0xf2f] = 0;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(3));
  this[0xf30] = iVar1;
  return;
}

/* 4f5c60 */
int4 __thiscall PetSprite__GetPetCurrentState1(int4 *this, int4 *a1);
int4 __thiscall PetSprite__GetPetCurrentState1(int4 *this, int4 *a1)

{
  return a1[0xf41];
}

/* 4f5c70 */
int4 __thiscall PetSprite__GetPetBiorhythm2(int4 *this, int4 *a1, int4 a2);
int4 __thiscall PetSprite__GetPetBiorhythm2(int4 *this, int4 *a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x10))))((int4)(a1));
  if ((char)iVar1 == '\0') {
    return 0x32;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a1[0x12d9] + 0x9b0) + a2 * 0x2c) + 0xc))))((int4)((int4 *)(*(int4 *)(a1[0x12d9] + 0x9b0) + a2 * 0x2c)));
  return iVar1;
}

/* 4f5cb0 */
void __thiscall PetSprite__SetPetBiorhythm3(int4 *this, int4 *a1, int4 a2, int4 a3);
void __thiscall PetSprite__SetPetBiorhythm3(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x10))))((int4)(a1));
  if ((char)iVar1 != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a1[0x12d9] + 0x9b0) + a2 * 0x2c) + 0x10))))((int4)((int4 *)(*(int4 *)(a1[0x12d9] + 0x9b0) + a2 * 0x2c)),(int4)(a3));
  }
  return;
}

/* 4f5cf0 */
void __thiscall PetSprite__IncrementPetBiorhythm3(int4 *this, int4 *a1, int4 a2, int4 a3);
void __thiscall PetSprite__IncrementPetBiorhythm3(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a1[0x12d9] + 0x9b0) + a2 * 0x2c) + 0x14))))((int4)((int4 *)(*(int4 *)(a1[0x12d9] + 0x9b0) + a2 * 0x2c)),(int4)(a3));
  return;
}

/* 4f5d20 */
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall Fudger__SetLowerLim(int4 *this, int4 a1);
void __thiscall PetSprite__SetPetIAmCarrying(int4 *this, int4 *a1);
void __thiscall PetSprite__SetPetIAmCarrying(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[0xfbd];
  if (iVar1 != 0) {
    if (*(int4 *)(iVar1 + 0x3ee4) != 0) {
      if (*(int4 **)(iVar1 + 0x3edc) != (int4 *)(iVar1 + 0x3ed8)) {
        XDLink__Detach((int4 *)(iVar1 + 0x3ed8));
      }
      *(xunknown4 *)(iVar1 + 0x3ee4) = 0;
    }
    *(xunknown1 *)(this[0xfbd] + 0x490c) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xfbd] + 0x220))))((int4)((int4 *)this[0xfbd]),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
  }
  if (a1 == (int4 *)0x0) {
    piVar2 = this + 0xfba;
    if (this[0xfbd] != 0) {
      if ((int4 *)this[0xfbb] != piVar2) {
        ((int4 *)this[0xfbb])[2] = this[0xfbc];
        *(int4 *)(this[0xfbc] + 4) = this[0xfbb];
        this[0xfbc] = (int4)piVar2;
        this[0xfbb] = (int4)piVar2;
      }
      this[0xfbd] = 0;
    }
    Fudger__SetLowerLim(this + 0x130,*(int4 *)(this[0x12d9] + 0x49cc));
    return;
  }
  piVar2 = this + 0xfba;
  if (a1 != (int4 *)this[0xfbd]) {
    if ((int4 *)this[0xfbb] != piVar2) {
      ((int4 *)this[0xfbb])[2] = this[0xfbc];
      *(int4 *)(this[0xfbc] + 4) = this[0xfbb];
      this[0xfbc] = (int4)piVar2;
      this[0xfbb] = (int4)piVar2;
    }
    this[0xfbd] = (int4)a1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
  }
  iVar1 = this[0xfbd];
  piVar2 = (int4 *)(iVar1 + 0x3ed8);
  if (this != *(int4 **)(iVar1 + 0x3ee4)) {
    if (*(int4 **)(iVar1 + 0x3edc) != piVar2) {
      (*(int4 **)(iVar1 + 0x3edc))[2] = *(int4 *)(iVar1 + 0x3ee0);
      *(xunknown4 *)(*(int4 *)(iVar1 + 0x3ee0) + 4) = *(xunknown4 *)(iVar1 + 0x3edc);
      *(int4 **)(iVar1 + 0x3ee0) = piVar2;
      *(int4 **)(iVar1 + 0x3edc) = piVar2;
    }
    *(int4 **)(iVar1 + 0x3ee4) = this;
    if (this != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xfbd] + 0x220))))((int4)((int4 *)this[0xfbd]),(int4)(this),(int4)((int4 *)0x0));
  Fudger__SetLowerLim(this + 0x130,0x1e);
  return;
}

/* 4f5e80 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall PetSprite__TryToTargetAnEdge6(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4, int4 *a5, int4 *a6);
#define aiStack_30 (*(int4 (*) [2])(_stk+0))
#define aiStack_28 (*(int4 (*) [2])(_stk+8))
#define aiStack_20 (*(int4 (*) [2])(_stk+16))
#define aiStack_18 (*(int4 (*) [4])(_stk+24))
#define iStack_8 (*(int4 *)(_stk+40))
int4 __thiscall PetSprite__TryToTargetAnEdge6(int4 *this, int4 a1, bool a2, int4 *a3, int4 *a4, int4 *a5, int4 *a6)

{
  char _stk[48] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;





  
  switch((int4)(a1)) {
  case 1:
    iVar4 = Get_ShlGlobals();
    *a3 = *(int4 *)(iVar4 + 0x2ac) + this[0xf81];
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_30),(int4)(this));
    a3[1] = *(int4 *)(iVar4 + 4);
    *a4 = 0;
    *a5 = 0x80;
    return a1;
  case 2:
    iVar4 = Get_ShlGlobals();
    *a3 = *(int4 *)(iVar4 + 0x2b4) - this[0xf81];
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_28),(int4)(this));
    a3[1] = *(int4 *)(iVar4 + 4);
    *a4 = -0x80;
    *a5 = 0;
    return a1;
  case 5:
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_20),(int4)(this));
    *a3 = *piVar3;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_18),(int4)(this));
    a3[1] = *(int4 *)(iVar6 + 4) + (-(uint4)(iVar4 == 1) & 0xffffff9c) + 0x96;
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x2b8) + (this[0xf82] / 2) * -2 < a3[1]) {
      iVar4 = Get_ShlGlobals();
      a3[1] = *(int4 *)(iVar4 + 0x2b0) + (this[0xf82] / 2) * 2;
    }
    *a4 = -0x20;
    *a5 = 0x20;
    return a1;
  case 8:
    iVar4 = a6[3];
    if (iVar4 == 0) {
      return 0;
    }
    iStack_8 = *(int4 *)(iVar4 + 0x14);
    iVar6 = *(int4 *)(iVar4 + 0xc);
    iVar4 = *(int4 *)(iVar4 + 0x10);
    iVar5 = Get_ShlGlobals();
    if ((iVar6 - this[0xf81] / 2 <= *(int4 *)(iVar5 + 0x2ac) + this[0xf81] / 2) ||
       ((iVar5 = Get_ShlGlobals(), iVar4 <= *(int4 *)(iVar5 + 0x2b0) + 0x14 && (a2)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar5 = Get_ShlGlobals();
    if ((*(int4 *)(iVar5 + 0x2b4) - this[0xf81] / 2 <= this[0xf81] / 2 + iStack_8) ||
       ((iVar5 = Get_ShlGlobals(), iVar4 <= *(int4 *)(iVar5 + 0x2b0) + 0x14 && (a2)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar2) {
      if (bVar1) {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
      }
    }
    else if (!bVar1) {
      return 0;
    }
    a1 = 7 - (uint4)bVar2;
    if (a1 == 6) {
      *a3 = iVar6 - this[0xf81];
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      a3[1] = (-(uint4)(iVar6 != 1) & 100) + 0x32 + iVar4;
      *a4 = -0x80;
      *a5 = 0;
      return 6;
    }
    *a3 = this[0xf81] + iStack_8;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    a3[1] = (-(uint4)(iVar6 != 1) & 100) + 0x32 + iVar4;
    *a4 = 0;
    *a5 = 0x80;
  }
  return a1;
}
#undef aiStack_30
#undef aiStack_28
#undef aiStack_20
#undef aiStack_18
#undef iStack_8

/* 4f7920 */
extern int4 __thiscall XBallz__GetBallSize(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XBallz__GetBallOffset(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
void __thiscall PetSprite__SnagHangDraw(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
void __thiscall PetSprite__SnagHangDraw(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;






  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 0) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(6));
  }
  else {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(3));
  }
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iStack_10 = *piVar2;
  iStack_c = piVar2[1];
  iStack_8 = piVar2[2];
  this_00 = (int4 *)this[0xc20];
  iStack_4 = piVar2[3];
  iVar3 = XBallz__GetBallSize(this_00,this + 0xc6e,iVar1);
  XBallz__GetBallOffset((int4 *)this[0xc20],&iStack_18,this + 0xc6e,&iStack_10,iVar1);
  iVar1 = Get_ShlGlobals();
  iVar4 = Get_ShlGlobals();
  iVar5 = *(int4 *)(iVar1 + 0x2f8) - iStack_18;
  iVar1 = (*(int4 *)(iVar4 + 0x2fc) + iVar3 / 2) - iStack_14;
  iStack_10 = iStack_10 + iVar5;
  iStack_8 = iStack_8 + iVar5;
  iStack_c = iStack_c + iVar1;
  iStack_4 = iStack_4 + iVar1;
  iVar1 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2c))))((int4)(this),(int4)(&iStack_10));
  return;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4f7a10 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall PetSprite__SetupPounce(int4 *this);
void __thiscall PetSprite__SetupPounce(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *this_00;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 0) {
    iVar1 = this[0xc0b];
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(0xc));
    if (iVar1 != iVar2) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(0xd));
      if (iVar1 == iVar2) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c0))))((int4)(this),(int4)(0x353));
        return;
      }
      AffinityDescriptor__dtor(this_00);
    }
  }
  return;
}

/* 4f9020 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PetzInfo__GetAdultAge(void);
int4 __thiscall PetSprite__GetInitialBasketPeekType(int4 *this, int4 *a1);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
int4 __thiscall PetSprite__GetInitialBasketPeekType(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;


  
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x30) != 0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4b0))))((int4)(this),(int4)(a1));
    if (iVar3 != 0) {
      iVar3 = *(int4 *)(*(int4 *)(iVar3 + 0x4b64) + 0x9b0);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar3 + 0x160) + 0xc))))((int4)((int4 *)(iVar3 + 0x160)));
      iVar4 = PetzInfo__GetAdultAge();
      if ((iVar4 < iVar2) || (iVar2 = PetzInfo__GetAdultAge(), iVar2 < iVar3)) {
        return 0;
      }
      return 2;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_10),(int4)(a1));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_8),(int4)(this));
    if (*(int4 *)(iVar3 + 4) < *(int4 *)(iVar4 + 4)) {
      return 2;
    }
    iVar3 = PetzInfo__GetAdultAge();
    if ((iVar2 <= iVar3) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0), !bVar1)) {
      return 2;
    }
  }
  return 1;
}
#undef aiStack_10
#undef aiStack_8

/* 4f9120 */
int4 __thiscall PetSprite__GetOtherPetInBasket(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define pxStack_18 (*(xunknown1 **)(_stk+4))
#define pxStack_14 (*(xunknown1 **)(_stk+8))
#define piStack_10 (*(int4 **)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall PetSprite__GetOtherPetInBasket(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxStack_14 = (xunknown1 *)&iStack_1c;
  pxStack_18 = (xunknown1 *)&iStack_1c;
  piStack_10 = (int4 *)0x0;
  iStack_1c = A(0x5b63b4);
  xStack_4 = 0;
  pxStack_18 = (xunknown1 *)&iStack_1c;
  pxStack_14 = (xunknown1 *)&iStack_1c;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x424))))((int4)(this),(int4)(&iStack_1c),(int4)(-1))&0xff)!=0);
  if (bVar1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_10 + 0x1bc))))((int4)(piStack_10),(int4)(a1))&0xff)!=0);
    if ((int4 *)pxStack_18 != &iStack_1c) {
      *(xunknown1 **)(pxStack_18 + 8) = pxStack_14;
      *(xunknown1 **)(pxStack_14 + 4) = pxStack_18;
    }
    *unaff_FS_OFFSET = xStack_c;
    return -(uint4)bVar1 & (uint4)piStack_10;
  }
  if ((int4 *)pxStack_18 != &iStack_1c) {
    *(xunknown1 **)(pxStack_18 + 8) = pxStack_14;
    *(xunknown1 **)(pxStack_14 + 4) = pxStack_18;
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef iStack_1c
#undef pxStack_18
#undef pxStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f91f0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall PetSprite__DoBasketAnimation(int4 *this, bool a1);
void __thiscall PetSprite__DoBasketAnimation(int4 *this, bool a1)

{
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  
  iVar2 = this[0xfa1];
  if (iVar2 == 1) {
    iVar2 = *this;
    iVar4 = Get_ShlGlobals();
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x8b8))))((int4)(this),(int4)((-(uint4)(*(int4 *)(iVar4 + 0x30) != 0) & 0xfffffec8) + 0x25f))
    ;
  }
  else {
    if (iVar2 == 2) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
      if (a1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0x120));
      }
      iVar2 = Get_ShlGlobals();
      if (*(int4 *)(iVar2 + 0x30) != 0) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(0xc),(int4)(0),(int4)(0),(int4)(0));
        if (iVar2 != 0) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c0))))((int4)(this),(int4)(0x5b6));
          return;
        }
      }
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(0));
      if (iVar2 < 0x32) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(10))&0xff)!=0);
        if (bVar1) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(299));
          return;
        }
      }
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4b0))))((int4)(this),(int4)((int4 *)this[0x12c7]));
      if (iVar2 != 0) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0);
        if (bVar1) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)((this[0xfa2] != 2) + 300));
          return;
        }
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
      if (bVar1) {
        iVar2 = *this;
        piVar3 = (int4 *)Get_g_CursorSprite();
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x6c0))))((int4)(this),(int4)(piVar3));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0x129));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0x129));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0x12a));
      return;
    }
    if (iVar2 == 3) {
      if (a1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0x121));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0x128));
      return;
    }
  }
  return;
}

/* 4f93b0 */
void __thiscall PetSprite__DoBasketClipping(int4 *this, bool a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall PetSprite__DoBasketClipping(int4 *this, bool a1)

{
  char _stk[16] __attribute__((aligned(4)));





  
  if (a1) {
    *(xunknown1 *)(this + 0xca8) = 1;
    this[0xca9] = -32000;
    this[0xcae] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)((int4 *)this[0x12c7]));
    this[0xcad] = iStack_4 + -0x32;
    this[0xcaa] = iStack_10 + -300;
    this[0xcac] = iStack_8 + 300;
    this[0xcab] = iStack_c + -300;
    return;
  }
  *(xunknown1 *)(this + 0xca8) = 0;
  return;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4fa430 */
void __thiscall PetSprite__CleanUpAfterCatFighting(int4 *this, bool a1);
void __thiscall PetSprite__CleanUpAfterCatFighting(int4 *this, bool a1)

{
  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  
  if ((char)this[0x1266] != '\0') {
    iVar1 = *this;
    *(xunknown1 *)(this + 0x1266) = 0;
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0x100))))((int4)(this));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x26c))))((int4)(this),(int4)(piVar3))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
    }
    if (a1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x5c))))((int4)((int4 *)this[0xf54]),(int4)(3));
    }
  }
  return;
}

/* 4fa4a0 */
int4 __thiscall PetSprite__GetCatFighterAction(int4 *this);
int4 __thiscall PetSprite__GetCatFighterAction(int4 *this)

{
  int4 iVar1;
  
  *(xunknown1 *)(this + 0x12e2) = 1;
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar1 = (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 0x65);
  if (iVar1 < 0x1e) {
    return 0x10b;
  }
  return (0x3b < iVar1) + 0x10c;
}

/* 4fa4e0 */
int4 __thiscall PetSprite__MapCatFighterMasterToSlave(int4 *this, int4 *a1);
int4 __thiscall PetSprite__MapCatFighterMasterToSlave(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if ((char)a1[0x12e2] == '\0') {
    return 0;
  }
  *(xunknown1 *)(a1 + 0x12e2) = 0;
  iVar1 = a1[0x12cc];
  if (iVar1 == 0x10b) {
    return 0x10e;
  }
  if (iVar1 == 0x10c) {
    return 0x10f;
  }
  if (iVar1 == 0x10d) {
    return 0x110;
  }
  return 0;
}

/* 4fd460 */
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall PetSprite__GetBounceDockPoint(int4 *this, int4 *ret, int4 *a1, int4 a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define aiStack_10 (*(int4 (*) [3])(_stk+8))
#define iStack_4 (*(int4 *)(_stk+20))
int4 __thiscall PetSprite__GetBounceDockPoint(int4 *this, int4 *ret, int4 *a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;




  
  if (a2 == -1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_18),(int4)(a1));
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_18));
    iVar2 = iStack_14;
    if (iStack_14 < iVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_10),(int4)(a1));
      iVar2 = iVar1 + 1;
      if (iStack_4 < iVar1) {
        iVar2 = iStack_14;
      }
    }
    *ret = iStack_18;
    ret[1] = iVar2;
    return (int4)ret;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0x1d));
  if (a2 == iVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(ret),(int4)((int4 *)this[0x12bb]));
    return (int4)ret;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0xf8))))((int4)(a1),(int4)((int4)ret),(int4)(a2));
  return (int4)ret;
}
#undef piRam0066a820
#undef iStack_18
#undef iStack_14
#undef aiStack_10
#undef iStack_4

/* 4fef80 */
int4 __thiscall PetSprite__FindSomethingToEat(int4 *this);
int4 __thiscall PetSprite__FindSomethingToEat(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(1));
  if (iVar1 < 0x32) {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0xc),(int4)(1),(int4)(0x32),(int4)(7),(int4)(3),(int4)(0xe),(int4)(7),(int4)(3),(int4)(6),(int4)(-1));
  }
  else {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0xc),(int4)(1),(int4)(0x32),(int4)(7),(int4)(3),(int4)(0xe),(int4)(-1));
  }
  if (iVar1 == 0) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(1));
    if (iVar1 < 0x32) {
      iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(0xc),(int4)(1),(int4)(0x32),(int4)(7),(int4)(3),(int4)(0xe),(int4)(7),(int4)(3),(int4)(6),(int4)(2),(int4)(3),(int4)(0x21),(int4)(-1));
      return iVar1;
    }
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(0xc),(int4)(1),(int4)(0x32),(int4)(7),(int4)(3),(int4)(0xe),(int4)(2),(int4)(3),(int4)(0x21),(int4)(-1));
  }
  return iVar1;
}

/* 4fe750 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall Allele__PickState(int4 *this);
void __thiscall PetSprite__IngestSprite(int4 *this, int4 *a1);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall PetSprite__IngestSprite(int4 *this, int4 *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4d8))))((int4)(this),(int4)(a1));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0x10));
  if (iVar1 == 100) {
code_r0x004fe79c:
    iVar1 = *this;
    piVar2 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x790))))((int4)(this),(int4)(0xe),(int4)(a1),(int4)(piVar2));
  }
  else {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0x11));
    if (iVar1 == 100) goto code_r0x004fe79c;
  }
  iVar1 = *this;
  piVar2 = (int4 *)Get_EmptySprite();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x790))))((int4)(this),(int4)(10),(int4)(a1),(int4)(piVar2));
  DataValue__ctor_4be090(aiStack_2c);
  iVar1 = *this;
  piVar2 = aiStack_2c;
  iVar3 = 0x25;
  xStack_4 = 0;
  this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0x2ec))))((int4)(this));
  Personality__GetSpriteAttitude(this_00,iVar3,piVar2);
  iVar1 = Allele__PickState(aiStack_2c);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(7));
  if ((iVar3 != 0) || (iVar1 != 3)) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(7));
    if ((iVar3 != 1) || (iVar1 != 4)) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(7));
      if ((iVar3 != 2) || (iVar1 != 5)) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(7));
        if ((iVar3 != 3) || (iVar1 != 6)) {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(7));
          if ((iVar3 != 7) || (iVar1 != 7)) goto code_r0x004fe869;
        }
      }
    }
  }
  *(xunknown1 *)((int4)this + 0x3e35) = 1;
code_r0x004fe869:
  xStack_4 = 0xffffffff;
  Allele__dtor(aiStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4fe890 */
void __thiscall PetSprite__PetJustAteSomething(int4 *this, int4 *a1);
void __thiscall PetSprite__PetJustAteSomething(int4 *this, int4 *a1)

{
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0x11));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x48c))))((int4)(this))&0xff)!=0);
  if ((bVar1) && (0 < iVar2)) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(6));
    if (iVar3 < 0x32) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108) + 0x14))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108)),(int4)(iVar2));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(1));
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(7));
  if (iVar2 == 6) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0) + 0x14))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0)),(int4)(10));
    piVar4 = this + 0xfca;
    if (a1 != (int4 *)this[0xfcd]) {
      if ((int4 *)this[0xfcb] != piVar4) {
        ((int4 *)this[0xfcb])[2] = this[0xfcc];
        *(int4 *)(this[0xfcc] + 4) = this[0xfcb];
        this[0xfcc] = (int4)piVar4;
        this[0xfcb] = (int4)piVar4;
      }
      this[0xfcd] = (int4)a1;
      if (a1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
        return;
      }
    }
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(0xf),(int4)(3),(int4)(6));
    piVar4 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x14))))((int4)(piVar4),(int4)(iVar2));
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0xd));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(0xf),(int4)(0x32),(int4)(0x14));
    iVar3 = iVar2 / iVar3;
    if ((0 < iVar2) && (iVar3 == 0)) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0);
      if (bVar1) {
        iVar3 = 1;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58) + 0x14))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58)),(int4)(iVar3));
    iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    *(int4 *)(this[0x12d9] + 0x38) = iVar2;
  }
  return;
}

/* 4fea20 */
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern bool __thiscall Allele__HasState(int4 *this, int4 a1);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern void __thiscall DataValue__Update(int4 *this);
extern int4 __thiscall Allele__PickState(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall PetSprite__MeetFoodFinickinessRequirement(int4 *this, int4 *a1);
#define bStack_a9 (*(bool *)(_stk+3))
#define iStack_a8 (*(int4 *)(_stk+4))
#define piStack_a4 (*(int4 **)(_stk+8))
#define xStack_9c (*(xunknown4 *)(_stk+16))
#define iStack_98 (*(int4 *)(_stk+20))
#define piStack_94 (*(int4 **)(_stk+24))
#define xStack_90 (*(xunknown4 *)(_stk+28))
#define iStack_8c (*(int4 *)(_stk+32))
#define piStack_88 (*(int4 **)(_stk+36))
#define iStack_80 (*(int4 *)(_stk+44))
#define piStack_7c (*(int4 **)(_stk+48))
#define pvStack_74 (*(void **)(_stk+56))
#define xStack_70 (*(xunknown4 *)(_stk+60))
#define xStack_6c (*(xunknown4 *)(_stk+64))
#define xStack_68 (*(xunknown4 *)(_stk+68))
#define iStack_64 (*(int4 *)(_stk+72))
#define iStack_60 (*(int4 *)(_stk+76))
#define iStack_5c (*(int4 *)(_stk+80))
#define iStack_58 (*(int4 *)(_stk+84))
#define iStack_54 (*(int4 *)(_stk+88))
#define iStack_50 (*(int4 *)(_stk+92))
#define iStack_40 (*(int4 *)(_stk+108))
#define iStack_34 (*(int4 *)(_stk+120))
#define iStack_30 (*(int4 *)(_stk+124))
#define aiStack_2c (*(int4 (*) [8])(_stk+128))
#define xStack_c (*(xunknown4 *)(_stk+160))
#define xStack_8 (*(xunknown4 *)(_stk+164))
#define uStack_4 (*(uint4 *)(_stk+168))
bool __thiscall PetSprite__MeetFoodFinickinessRequirement(int4 *this, int4 *a1)

{
  char _stk[172] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  uint4 uVar3;
  bool bVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar9;
  int4 *piVar10;




























  
  xStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != (int4 *)0x0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(7));
    DataValue__ctor_4be090(aiStack_2c);
    iVar7 = *this;
    piVar10 = aiStack_2c;
    iVar9 = 7;
    uStack_4 = 0;
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(this));
    Personality__GetSpriteAttitude(piVar6,iVar9,piVar10);
    bVar4 = Allele__HasState(aiStack_2c,iVar5);
    DataValue__ctor_4be090(&iStack_54);
    iVar7 = *this;
    piVar10 = &iStack_54;
    iVar9 = 0x28;
    (*(uint1*)((char*)&uStack_4+0)) = 1;
    uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar7 + 0x2ec))))((int4)(this));
    Personality__GetSpriteAttitude(piVar6,iVar9,piVar10);
    if ((((iVar5 == 1) && (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2)), iVar7 == 5)) &&
        (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0x10)), iVar7 == 0)) &&
       ((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(2)), iVar7 < 0x32 ||
        (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(9)), 0 < iVar7)))) {
      bVar2 = true;
code_r0x004feb27:
      bVar1 = false;
    }
    else {
      bVar2 = false;
      if ((iVar5 != 7) ||
         ((iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(10)), iVar7 < 0x5b &&
          (iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0)), iVar7 < 0x51))))
      goto code_r0x004feb27;
      bVar1 = true;
    }
    if ((bVar4) || ((!bVar2 && (!bVar1)))) {
      if ((iVar5 != 0xe) && ((iVar5 != 6 && (!bVar4)))) {
        DataValue__Update(&iStack_54);
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(1));
        if (iStack_40 + iStack_50 < iVar7) {
          piVar10 = &iStack_54;
          iVar7 = 0x27;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
          Personality__GetSpriteAttitude(piVar6,iVar7,piVar10);
          iVar7 = Allele__PickState(&iStack_54);
          switch((int4)(iVar7)) {
          case 1:
            goto code_r0x004febb0;
          case 2:
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0xe));
            uVar3 = uStack_4;
            (*(uint1*)((char*)&uStack_4+0)) = 0;
            uStack_4 = uVar3 & 0xffffff00;
            bStack_a9 = 0 < iVar7;
            Allele__dtor(&iStack_54);
            uStack_4 = 0xffffffff;
            Allele__dtor(aiStack_2c);
            break;
          case 3:
            pvStack_74 = (void *)0x0;
            xStack_70 = 0;
            xStack_6c = 0;
            pvStack_74 = (void *)sub_463ff0(0);
            (*(uint1*)((char*)&uStack_4+0)) = 2;
            (*(uint1*)((char*)&uStack_4+0)) = 2;
            Match__ctor(&iStack_a8,0);
            iStack_a8 = A(0x5b1574);
            xStack_9c = 0;
            (*(uint1*)((char*)&uStack_4+0)) = 3;
            (*(uint1*)((char*)&uStack_4+0)) = 3;
            iStack_98 = 0;
            piStack_94 = (int4 *)0x0;
            xStack_90 = 0;
            iStack_98 = sub_463ff0(0);
            (*(uint1*)((char*)&uStack_4+0)) = 4;
            (*(uint1*)((char*)&uStack_4+0)) = 4;
            sub_4cf360(&iStack_8c,0);
            (*(uint1*)((char*)&uStack_4+0)) = 5;
            (*(uint1*)((char*)&uStack_4+0)) = 5;
            sub_4cf360(&iStack_80,0);
            iStack_a8 = A(0x5b1554);
            xStack_9c = 0;
            (*(uint1*)((char*)&uStack_4+0)) = 6;
            uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),6);
            pxVar8 = (xunknown4 *)sub_48fae0(&iStack_98);
            *pxVar8 = 8;
            pxVar8 = (xunknown4 *)sub_48fae0(&iStack_8c);
            *pxVar8 = 1;
            pxVar8 = (xunknown4 *)sub_48fae0(&iStack_80);
            *pxVar8 = 0x4b;
            xStack_68 = 0x4b;
            pxVar8 = (xunknown4 *)sub_48fae0(&iStack_98);
            *pxVar8 = 0x17;
            pxVar8 = (xunknown4 *)sub_48fae0(&iStack_8c);
            *pxVar8 = 1;
            sub_4b9240(&iStack_80,(int4)&xStack_68);
            iVar7 = sub_41b990(iRam0066a820,(int4)&pvStack_74,(int4)&iStack_a8,0);
            bStack_a9 = false;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_34),(int4)(a1));
            iVar5 = 0;
            if (0 < iVar7) {
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_64),(int4)(*(int4 **)((int4)pvStack_74 + iVar5 * 4)));
                iStack_5c = iStack_5c + -0x14;
                iStack_64 = iStack_64 + 0x14;
                if ((((iStack_64 <= iStack_34) && (iStack_34 < iStack_5c)) &&
                    (iStack_60 <= iStack_30)) && (iStack_30 < iStack_58)) {
                  bStack_a9 = true;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < iVar7);
            }
            (*(uint1*)((char*)&uStack_4+0)) = 9;
            (*(uint1*)((char*)&uStack_4+0)) = 9;
            CharacterSprite__DispatchGoals(&iStack_80,iStack_80,piStack_7c);
            sub_406510((int4)&iStack_80);
            (*(uint1*)((char*)&uStack_4+0)) = 8;
            (*(uint1*)((char*)&uStack_4+0)) = 8;
            CharacterSprite__DispatchGoals(&iStack_8c,iStack_8c,piStack_88);
            sub_406510((int4)&iStack_8c);
            (*(uint1*)((char*)&uStack_4+0)) = 7;
            (*(uint1*)((char*)&uStack_4+0)) = 7;
            CharacterSprite__DispatchGoals(&iStack_98,iStack_98,piStack_94);
            sub_406510((int4)&iStack_98);
            iStack_a8 = A(0x5a76d0);
            (*(uint1*)((char*)&uStack_4+0)) = 10;
            (*(uint1*)((char*)&uStack_4+0)) = 10;
            if (piStack_a4 != &iStack_a8) {
              do {
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_a4)))((int4)(piStack_a4));
              } while (piStack_a4 != &iStack_a8);
            }
            (*(uint1*)((char*)&uStack_4+0)) = 2;
            (*(uint1*)((char*)&uStack_4+0)) = 2;
            XDLink__dtor(&iStack_a8);
            (*(uint1*)((char*)&uStack_4+0)) = 1;
            (*(uint1*)((char*)&uStack_4+0)) = 1;
            if (pvStack_74 != (void *)0x0) {
              PetzDelete(pvStack_74);
              pvStack_74 = (void *)0x0;
            }
            (*(uint1*)((char*)&uStack_4+0)) = 0;
            uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
            Allele__dtor(&iStack_54);
            uStack_4 = 0xffffffff;
            Allele__dtor(aiStack_2c);
            break;
          case 4:
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(4));
            uVar3 = uStack_4;
            (*(uint1*)((char*)&uStack_4+0)) = 0;
            uStack_4 = uVar3 & 0xffffff00;
            bStack_a9 = 0 < iVar7;
            Allele__dtor(&iStack_54);
            uStack_4 = 0xffffffff;
            Allele__dtor(aiStack_2c);
            break;
          default:
            goto code_r0x004fef23;
          }
          goto code_r0x004fef4c;
        }
      }
code_r0x004fef23:
      uVar3 = uStack_4;
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = uVar3 & 0xffffff00;
      Allele__dtor(&iStack_54);
      uStack_4 = 0xffffffff;
      Allele__dtor(aiStack_2c);
      bStack_a9 = true;
      goto code_r0x004fef4c;
    }
code_r0x004febb0:
    uVar3 = uStack_4;
    (*(uint1*)((char*)&uStack_4+0)) = 0;
    uStack_4 = uVar3 & 0xffffff00;
    Allele__dtor(&iStack_54);
    uStack_4 = 0xffffffff;
    Allele__dtor(aiStack_2c);
  }
  bStack_a9 = false;
code_r0x004fef4c:
  *unaff_FS_OFFSET = xStack_c;
  return bStack_a9;
}
#undef iRam0066a820
#undef bStack_a9
#undef iStack_a8
#undef piStack_a4
#undef xStack_9c
#undef iStack_98
#undef piStack_94
#undef xStack_90
#undef iStack_8c
#undef piStack_88
#undef iStack_80
#undef piStack_7c
#undef pvStack_74
#undef xStack_70
#undef xStack_6c
#undef xStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_40
#undef iStack_34
#undef iStack_30
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 500980 */
bool __thiscall PetSprite__IsThisATrainableTreat(int4 *this, int4 *a1);
bool __thiscall PetSprite__IsThisATrainableTreat(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0xb));
  if (0x59 < iVar1) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
    if (iVar1 != 5) {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0xc));
      if (iVar1 == 100) {
        return true;
      }
    }
  }
  return false;
}

/* 5009e0 */
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
#define pcRam005a740c (*(code **)A(0x5a740c))
bool __thiscall PetSprite__HandleOnLedge(int4 *this, int4 *a1);
bool __thiscall PetSprite__HandleOnLedge(int4 *this, int4 *a1)

{
  code *pcVar1;
  int4 iVar2;
  float8 fVar3;
  
  pcVar1 = pcRam005a740c;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  fVar3 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar2),(int4)(this[0xfb3]));
  if ((int4)fVar3 < 5) {
    return true;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x728))))((int4)(this),(int4)(this));
  if (iVar2 == 0x30) {
    InteractionToken__op(this + 0xfa9,a1);
    iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    this[0xfb3] = iVar2;
    return true;
  }
  return false;
}
#undef pcRam005a740c

/* 501f50 */
void __thiscall PetSprite__EventIngested(int4 *this, int4 *a1, int4 a2);
void __thiscall PetSprite__EventIngested(int4 *this, int4 *a1, int4 a2)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[5] + 0x6c))))((int4)((int4 *)a1[5]),(int4)(1));
  return;
}

/* 501f70 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__EventLedgesRemoved(int4 *this, int4 *a1, int4 a2);
void __thiscall PetSprite__EventLedgesRemoved(int4 *this, int4 *a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  if (this[0x125a] != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x2c))))((int4)((int4 *)this[0xf54]),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(0x14),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xbc))))((int4)(this));
    PetSprite__NewState(this,10);
    return;
  }
  iVar2 = 0;
  iVar3 = 0;
  do {
    piVar1 = (int4 *)this[0xf54];
    if (*(int4 *)(piVar1[5] + 4 + iVar3) == 5) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x24))))((int4)(piVar1),(int4)(iVar2),(int4)(((int4)(true)&0xff)!=0));
    }
    iVar3 = iVar3 + 0x140;
    iVar2 = iVar2 + 1;
  } while (iVar3 < 0xc80);
  return;
}

/* 50b560 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
bool __thiscall PetSprite__AmITooCloseToSprite(int4 *this, int4 *a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
bool __thiscall PetSprite__AmITooCloseToSprite(int4 *this, int4 *a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;








  
  if (((int4 *)a1[0xed9] != (int4 *)0x0) &&
     (iVar1 = RTDynamicCast((int4 *)a1[0xed9],0,A(0x63bf30),A(0x643c98),0), iVar1 != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_20),(int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)(a1));
    if (((iStack_20 < iStack_8) &&
        (((iStack_1c < iStack_4 && (iStack_10 < iStack_18)) && (iStack_c < iStack_14)))) &&
       (0x32 < iStack_4 - iStack_1c)) {
      Get_ShlGlobals();
      iVar2 = (iStack_20 + iStack_18) / 2;
      iVar3 = (iStack_14 + iStack_1c) / 2;
      iVar1 = Get_ShlGlobals();
      if (((iVar2 < *(int4 *)(iVar1 + 0x2ac)) || (*(int4 *)(iVar1 + 0x2b4) <= iVar2)) ||
         ((iVar3 < *(int4 *)(iVar1 + 0x2b0) || (*(int4 *)(iVar1 + 0x2b8) <= iVar3)))) {
        iVar2 = (iStack_8 + iStack_10) / 2;
        iVar3 = (iStack_4 + iStack_c) / 2;
        iVar1 = Get_ShlGlobals();
        if (iVar2 < *(int4 *)(iVar1 + 0x2ac)) {
          return false;
        }
        if (*(int4 *)(iVar1 + 0x2b4) <= iVar2) {
          return false;
        }
        if (iVar3 < *(int4 *)(iVar1 + 0x2b0)) {
          return false;
        }
        if (*(int4 *)(iVar1 + 0x2b8) <= iVar3) {
          return false;
        }
      }
      return true;
    }
  }
  return false;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 50b6b0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall PetSprite__IfOffscreenThenAnimateOnscreen(int4 *this);
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define iStack_28 (*(int4 *)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define iStack_20 (*(int4 *)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define aiStack_18 (*(int4 (*) [2])(_stk+24))
#define iStack_10 (*(int4 *)(_stk+32))
#define iStack_c (*(int4 *)(_stk+36))
#define iStack_8 (*(int4 *)(_stk+40))
#define iStack_4 (*(int4 *)(_stk+44))
bool __thiscall PetSprite__IfOffscreenThenAnimateOnscreen(int4 *this)

{
  char _stk[48] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *this_00;











  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)(this));
  if (0x14 < iStack_8 - iStack_10) {
    iStack_10 = iStack_10 + 10;
    iStack_8 = iStack_8 + -10;
  }
  if (0x14 < iStack_4 - iStack_c) {
    iStack_c = iStack_c + 10;
    iStack_4 = iStack_4 + -10;
  }
  iVar2 = Get_ShlGlobals();
  if (((((iStack_10 < *(int4 *)(iVar2 + 0x2b4)) && (iStack_c < *(int4 *)(iVar2 + 0x2b8))) &&
       (*(int4 *)(iVar2 + 0x2ac) < iStack_8)) && (*(int4 *)(iVar2 + 0x2b0) < iStack_4)) ||
     ((char)this[0x12db] != '\0')) {
    return false;
  }
  *(xunknown1 *)(this + 0x12db) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_20),(int4)(this));
  iStack_28 = iStack_20;
  iStack_24 = iStack_1c;
  iVar2 = Get_ShlGlobals();
  if (iStack_8 < *(int4 *)(iVar2 + 0x2ac)) {
    iVar2 = Get_ShlGlobals();
    iStack_28 = *(int4 *)(iVar2 + 0x2ac) + this[0xf81];
code_r0x0050b7cd:
  }
  else {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x2b4) < iStack_10) {
      iVar2 = Get_ShlGlobals();
      iStack_28 = *(int4 *)(iVar2 + 0x2b4) - this[0xf81];
      goto code_r0x0050b7cd;
    }
  }
  iVar2 = Get_ShlGlobals();
  if (iStack_4 < *(int4 *)(iVar2 + 0x2b0)) {
    iVar2 = Get_ShlGlobals();
    iStack_24 = *(int4 *)(iVar2 + 0x2b0) + this[0xf81];
code_r0x0050b81f:
  }
  else {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x2b8) < iStack_c) {
      iVar2 = Get_ShlGlobals();
      iStack_24 = *(int4 *)(iVar2 + 0x2b8) - this[0xf81];
      goto code_r0x0050b81f;
    }
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x37c))))((int4)(this),(int4)(&iStack_20),(int4)(&iStack_28));
  if (iVar2 == 0x7fff) {
    iVar2 = 0;
  }
  this[0xc7e] = iVar2;
  AffinityDescriptor__dtor(this_00);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xbc))))((int4)(this));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar2 != 1) {
code_r0x0050b9cf:
    iVar2 = *this;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x488))))((int4)(this))&0xff)!=0);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x8b8))))((int4)(this),(int4)(0x14 - (uint4)bVar1));
    return true;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x310))))((int4)(this))&0xff)!=0);
  if (!bVar1) goto code_r0x0050b9cf;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_30));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3bc))))((int4)(this));
  iVar2 = Get_ShlGlobals();
  if (iStack_8 + -10 < *(int4 *)(iVar2 + 0x2ac)) {
    iStack_30 = iStack_30 - this[0xf81] / 2;
  }
  else {
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x2b4) < iStack_10 + 10) {
      iStack_30 = iStack_30 + this[0xf81] / 2;
      iStack_2c = iStack_2c + this[0xf81] / 2;
    }
  }
  iVar2 = Get_ShlGlobals();
  if (iStack_4 + -10 < *(int4 *)(iVar2 + 0x2b0)) {
    iStack_30 = iStack_30 - this[0xf82] / 2;
    iStack_2c = iStack_2c - this[0xf82] / 2;
  }
  else {
    iVar2 = Get_ShlGlobals();
    if (iStack_c + 10 <= *(int4 *)(iVar2 + 0x2b8)) goto code_r0x0050b991;
    iStack_30 = iStack_30 + this[0xf82] / 2;
    iStack_2c = iStack_2c + this[0xf82] / 2;
  }
code_r0x0050b991:
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(aiStack_18),(int4)(iStack_30),(int4)(iStack_2c));
  iStack_20 = *piVar3;
  iVar2 = *this;
  iStack_1c = piVar3[1];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0xac))))((int4)(this),(int4)(0xbc),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  return true;
}
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef aiStack_18
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 50ba00 */
void __thiscall PetSprite__ResumeAfterHeld(int4 *this, bool a1);
void __thiscall PetSprite__ResumeAfterHeld(int4 *this, bool a1)

{
  int4 *piVar1;
  
  if ((a1) && (piVar1 = (int4 *)this[0xf54], (char)piVar1[8] == '\0')) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2c))))((int4)(piVar1),(int4)(1));
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x5c))))((int4)((int4 *)this[0xf54]),(int4)(3));
  return;
}

/* 51d5e0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall PetSprite__HandleMiscLayering(int4 *this);
void __thiscall PetSprite__HandleMiscLayering(int4 *this)

{
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4f0))))((int4)(this));
  if (this[0xf6f] != 0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(1));
    if (iVar2 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(this[0xf6f]),(int4)(1),(int4)(1));
    }
  }
  if (this[0xfa7] != 0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(0));
    if (iVar2 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)((this[0xfa7] != 1) + 0x267),(int4)(1),(int4)(0));
    }
  }
  if (0 < this[0xfa6]) {
    this[0xfa6] = this[0xfa6] + -1;
    goto code_r0x0051d721;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(0));
  if (iVar2 == 0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0);
    if ((bVar1) && (this[4000] != 100)) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x310))))((int4)(this))&0xff)!=0);
      if (!bVar1) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
        if (bVar1) {
          iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
          if (iVar2 == 0) {
            iVar2 = Get_ShlGlobals();
            if (*(int4 *)(iVar2 + 0x30) == 0) goto code_r0x0051d6e1;
          }
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x20b),(int4)(1),(int4)(0));
        }
        else {
code_r0x0051d6e1:
          if (this[0xc84] == 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x20c),(int4)(1),(int4)(2));
          }
        }
      }
    }
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[0xfa6] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 200) + 0x3c;
code_r0x0051d721:
  if ((char)this[0x1244] != '\0') {
    iVar2 = *this;
    iVar4 = 0;
    iVar3 = rand2(1,2);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8c8))))((int4)(this),(int4)(0x263),(int4)(iVar3),(int4)(iVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x264),(int4)(1),(int4)(0));
    *(xunknown1 *)(this + 0x1244) = 0;
  }
  return;
}

/* 51d770 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetSprite__HandleBlinking(int4 *this);
void __thiscall PetSprite__HandleBlinking(int4 *this)

{
  bool bVar1;
  int4 iVar2;
  uint4 uVar3;
  
  if (this[0xf8c] < 1) {
    if ((char)this[0xf8d] == '\0') {
      this[0xf8e] = this[0xc8b];
      this[0xc8b] = 100;
      this[0xc8a] = 100;
      iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar3 = iVar2 >> 2 & 0x80000001;
      if ((int4)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      *(xunknown1 *)(this + 0xf8d) = 1;
      this[0xf8c] = uVar3 + 2;
      return;
    }
    this[0xc8b] = this[0xf8e];
    this[0xc8a] = this[0xf8e];
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(xunknown1 *)(this + 0xf8d) = 0;
    this[0xf8c] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) + 0x1e;
    if (((*(char *)((int4)this + 0x3e35) != '\0') &&
        (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x30) != 0)) &&
       (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x310))))((int4)(this))&0xff)!=0), !bVar1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(10));
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
      if (bVar1) {
        this[0xf8c] = this[0xf8c] << 1;
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(5))&0xff)!=0);
      if (bVar1) {
        *(xunknown1 *)((int4)this + 0x3e35) = 0;
        return;
      }
      return;
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c)));
    if ((iVar2 < 0x62) &&
       (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58))), iVar2 < 0x5a)) {
      return;
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(10))&0xff)!=0);
    if (bVar1) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(4));
      return;
    }
  }
  else {
    this[0xf8c] = this[0xf8c] + -1;
  }
  return;
}

/* 51d8d0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl Get_EmptySprite(void);
void __thiscall PetSprite__HandleMiscEnvironment(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
void __thiscall PetSprite__HandleMiscEnvironment(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((this[0xedb] == -30000) && (this[0xfc1] == 0)) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
    if (bVar1) {
      iVar2 = Get_g_Case(&iStack_1c);
      piVar3 = *(int4 **)(iVar2 + 0xc);
      iVar2 = *this;
      xStack_4 = 0;
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x370))))((int4)(this),(int4)(piVar3))&0xff)!=0);
      xStack_4 = 0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        piStack_18[2] = (int4)piStack_14;
        piStack_14[1] = (int4)piStack_18;
        piStack_14 = &iStack_1c;
        piStack_18 = &iStack_1c;
      }
      if (!bVar1) {
        this[0xedb] = 0x32;
      }
    }
  }
  if ((char)this[0x1245] != '\0') {
    iVar2 = *this;
    piVar3 = (int4 *)Get_EmptySprite();
    piVar4 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x790))))((int4)(this),(int4)(0x17),(int4)(piVar4),(int4)(piVar3));
    *(xunknown1 *)(this + 0x1245) = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51d9d0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__Detach(int4 *this);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PetSprite__HandleCaseZSort(int4 *this);
#define aiStack_60 (*(int4 (*) [2])(_stk+0))
#define iStack_58 (*(int4 *)(_stk+8))
#define piStack_54 (*(int4 **)(_stk+12))
#define iStack_48 (*(int4 *)(_stk+24))
#define piStack_44 (*(int4 **)(_stk+28))
#define iStack_34 (*(int4 *)(_stk+44))
#define iStack_30 (*(int4 *)(_stk+48))
#define iStack_2c (*(int4 *)(_stk+52))
#define piStack_28 (*(int4 **)(_stk+56))
#define iStack_24 (*(int4 *)(_stk+60))
#define iStack_1c (*(int4 *)(_stk+68))
#define piStack_18 (*(int4 **)(_stk+72))
#define iStack_14 (*(int4 *)(_stk+76))
#define iStack_10 (*(int4 *)(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+84))
#define xStack_8 (*(xunknown4 *)(_stk+88))
#define xStack_4 (*(xunknown4 *)(_stk+92))
void __thiscall PetSprite__HandleCaseZSort(int4 *this)

{
  char _stk[96] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;

















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[0x1249] = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x514))))((int4)(this),(int4)(&iStack_34));
  iVar4 = Get_g_Case(&iStack_1c);
  piVar5 = *(int4 **)(iVar4 + 0xc);
  iVar4 = *this;
  xStack_4 = 0;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x330))))((int4)(this),(int4)(piVar5))&0xff)!=0);
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  if (bVar2) {
    this[0x124b] = 0;
  }
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if ((((((((!bVar3) || ((char)this[0x1248] == '\0')) || (bVar2)) ||
         ((iVar4 = Get_ShlGlobals(), iVar4 != 0 &&
          (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) != '\0')))) ||
        ((char)this[0xf83] != '\0')) ||
       (((iVar4 = this[0xf41], iVar4 == 0x10 || (iVar4 == 0xd)) ||
        ((iVar4 == 9 || (((iVar4 == 10 || (iVar4 == 0x2c)) || (iVar4 == 0x2f)))))))) ||
      (iVar4 == 0x30)) ||
     (((iVar4 == 0x41 && (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x21c))))((int4)(this)), iVar4 != 0)) ||
      (((int4 *)this[0xed9] != (int4 *)0x0 &&
       (iVar4 = RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0), iVar4 != 0))))))
  goto code_r0x0051e199;
  iVar4 = Get_g_Case(&iStack_2c);
  piVar5 = *(int4 **)(iVar4 + 0xc);
  xStack_4 = 1;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
  iVar4 = *piVar5;
  iStack_1c = iVar4;
  xStack_4 = 0xffffffff;
  piStack_18 = (int4 *)piVar5[1];
  iVar6 = piVar5[2];
  iStack_14 = iVar6;
  iVar7 = piVar5[3];
  iStack_2c = A(0x5a76ac);
  if (piStack_28 != &iStack_2c) {
    XDLink__Detach(&iStack_2c);
  }
  if ((iVar4 + -0x19 < iStack_34) && (iStack_34 < iVar6 + 0x19)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((iStack_30 < iVar7 + -2) || (iVar7 + 2 < this[0xf7b])) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((iVar7 + 2 < iStack_30) || (this[0xf7b] < iVar7 + -2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((bVar2) && ((bVar3 || (bVar1)))) {
    bVar2 = true;
    bVar3 = true;
  }
  else {
    bVar3 = false;
    bVar2 = false;
  }
  if (this[0x124b] == 0) {
    if (bVar2) {
code_r0x0051dc84:
      this[0x1249] = 2 - (uint4)bVar1;
      if (this[0x124b] == 0) {
        this[0x124b] = 2 - (uint4)bVar1;
      }
      goto code_r0x0051dc9b;
    }
    if ((this[0xf7e] != 0) || (this[0xf7f] != 0)) {
      iVar4 = Get_g_Case(&iStack_2c);
      piVar5 = *(int4 **)(iVar4 + 0xc);
      iVar4 = this[0xf7f];
      iVar6 = this[0xf7e];
      iVar7 = *piVar5;
      xStack_4 = 5;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x298))))((int4)(piVar5),(int4)(&iStack_48),(int4)(iVar6),(int4)(iVar4));
      xStack_4 = 0xffffffff;
      if (piStack_28 != &iStack_2c) {
        piStack_28[2] = iStack_24;
        *(int4 **)(iStack_24 + 4) = piStack_28;
      }
    }
    this[0xf7e] = 0;
    this[0xf7f] = 0;
    this[0xf80] = 0;
  }
  else {
    if (bVar2) goto code_r0x0051dc84;
code_r0x0051dc9b:
    iStack_48 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x47c))))((int4)(this))&0xff)!=0);
    if ((bVar2) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x480))))((int4)(this))&0xff)!=0), bVar2)) {
      iVar4 = 0;
    }
    else {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0);
      if (bVar2) {
        iVar4 = 1;
      }
      else {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(8));
        iVar4 = iVar4 / 0x32;
      }
    }
    aiStack_60[0] = iVar4;
    piStack_54 = (int4 *)(((int4)piStack_18 + iVar7) / 2);
    iStack_58 = (iStack_1c + iStack_14) / 2;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_58));
    if (iVar7 - iVar6 < 0x4b) {
      iVar4 = 0;
      aiStack_60[0] = 0;
    }
    iVar6 = this[0xf7e];
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iStack_58 = iVar6 + 1;
    piVar5 = aiStack_60;
    if (iVar6 + 1 <= iVar4) {
      piVar5 = &iStack_58;
    }
    iVar6 = *piVar5;
    iVar7 = this[0xf7f];
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iStack_58 = iVar7 + 1;
    piVar5 = aiStack_60;
    if (iVar7 + 1 <= iVar4) {
      piVar5 = &iStack_58;
    }
    iVar4 = *piVar5;
    iVar7 = iStack_34 - this[0xf7a];
    if ((iVar6 < iVar7) || (iVar6 = -iVar6, iVar7 < iVar6)) {
      iVar7 = iVar6;
    }
    iVar6 = iStack_30 - this[0xf7b];
    aiStack_60[0] = iVar6;
    if ((iVar4 < iVar6) || (iVar4 = -iVar4, iVar6 < iVar4)) {
      aiStack_60[0] = iVar4;
    }
    if (((0 < aiStack_60[0]) && (this[0x124b] == 1)) || ((aiStack_60[0] < 0 && (this[0x124b] == 2)))
       ) {
      aiStack_60[0] = 0;
    }
    iVar4 = aiStack_60[0];
    if (((0 < iVar7) && (iStack_48 >= 1)) || ((iVar7 < 0 && (iStack_48 < 1)))) {
      iVar7 = 0;
    }
    iVar6 = Get_g_Case(&iStack_48);
    piVar5 = *(int4 **)(iVar6 + 0xc);
    xStack_4 = 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x34))))((int4)(piVar5),(int4)((int4)&iStack_2c));
    xStack_4 = 0xffffffff;
    iStack_48 = A(0x5a76ac);
    if (piStack_44 != &iStack_48) {
      XDLink__Detach(&iStack_48);
    }
    iStack_2c = iStack_2c + iVar7;
    piStack_28 = (int4 *)((int4)piStack_28 + iVar4);
    iVar6 = Get_g_Case(&iStack_58);
    piVar5 = *(int4 **)(iVar6 + 0xc);
    iVar6 = *piVar5;
    xStack_4 = 3;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x38))))((int4)(piVar5),(int4)((int4)&iStack_48),(int4)(iStack_2c),(int4)((int4)piStack_28));
    xStack_4 = 0xffffffff;
    iStack_58 = A(0x5a76ac);
    if (piStack_54 != &iStack_58) {
      XDLink__Detach(&iStack_58);
    }
    iVar6 = Get_g_Case(&iStack_48);
    piVar5 = *(int4 **)(iVar6 + 0xc);
    xStack_4 = 4;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x1ac))))((int4)(piVar5),(int4)(0));
    xStack_4 = 0xffffffff;
    iStack_48 = A(0x5a76ac);
    if (piStack_44 != &iStack_48) {
      XDLink__Detach(&iStack_48);
    }
    if (((0 < iVar7) || (0 < iVar4)) &&
       (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x368) % 5 == 0)) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      iVar4 = *this;
      iVar11 = 0;
      iVar10 = 0;
      iVar9 = 0x5a;
      bVar2 = false;
      iVar8 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x2a4))))((int4)(this),(int4)(&iStack_48),(int4)((int4)(CONCAT44(iVar8 >> 0x1f,iVar8 >> 2) % 7) +
                 (-(uint4)(iVar6 == 0) & 0xffffffcd) + 0x165),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar9),(int4)(iVar10),(int4)(iVar11));
      iVar4 = aiStack_60[0];
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x518))))((int4)(this),(int4)(iStack_34),(int4)(iStack_30),(int4)(iVar7),(int4)(iVar4));
    this[0xf7e] = iVar7;
    this[0xf7f] = iVar4;
  }
  iVar4 = Get_g_Case(&iStack_2c);
  piVar5 = *(int4 **)(iVar4 + 0xc);
  xStack_4 = 6;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
  iVar4 = *piVar5;
  iVar6 = piVar5[2];
  iVar7 = piVar5[1];
  iStack_10 = piVar5[3];
  xStack_4 = 0xffffffff;
  if (piStack_28 != &iStack_2c) {
    piStack_28[2] = iStack_24;
    *(int4 **)(iStack_24 + 4) = piStack_28;
  }
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  if (((iVar4 < piVar5[2]) && (iVar7 < piVar5[3])) && ((*piVar5 < iVar6 && (piVar5[1] < iStack_10)))
     ) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    this[0x124b] = 0;
  }
  if (!bVar3 && bVar2) goto code_r0x0051e199;
  if (this[0x124b] == 2) {
code_r0x0051e059:
    iVar4 = Get_g_Case(&iStack_1c);
    iVar4 = *(int4 *)(iVar4 + 0xc);
    iVar6 = this[0xee2];
    piVar5 = this + 0xedf;
    xStack_4 = 7;
    if (iVar4 == iVar6) {
code_r0x0051e0ba:
      if (iVar4 == 0) goto code_r0x0051e0c2;
      iVar4 = 0;
    }
    else {
      if ((int4 *)this[0xee0] != piVar5) {
        ((int4 *)this[0xee0])[2] = this[0xee1];
        *(int4 *)(this[0xee1] + 4) = this[0xee0];
        this[0xee1] = (int4)piVar5;
        this[0xee0] = (int4)piVar5;
      }
      this[0xee2] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
        goto code_r0x0051e0ba;
      }
code_r0x0051e0c2:
      iVar4 = -1;
    }
    this[0xee3] = iVar4;
    xStack_4 = 0xffffffff;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = iStack_14;
      goto code_r0x0051e18f;
    }
  }
  else {
    if (this[0x124b] != 1) {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x514))))((int4)(this),(int4)(&iStack_2c));
      iStack_34 = *piVar5;
      iStack_30 = piVar5[1];
      if (iStack_30 < iStack_10) goto code_r0x0051e059;
    }
    iVar4 = Get_g_Case(&iStack_1c);
    iVar4 = *(int4 *)(iVar4 + 0xc);
    iVar6 = this[0xee2];
    piVar5 = this + 0xedf;
    xStack_4 = 8;
    if (iVar4 == iVar6) {
code_r0x0051e158:
      if (iVar4 == 0) goto code_r0x0051e163;
      iVar4 = 3;
    }
    else {
      if ((int4 *)this[0xee0] != piVar5) {
        ((int4 *)this[0xee0])[2] = this[0xee1];
        *(int4 *)(this[0xee1] + 4) = this[0xee0];
        this[0xee1] = (int4)piVar5;
        this[0xee0] = (int4)piVar5;
      }
      this[0xee2] = iVar4;
      if (iVar4 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
        goto code_r0x0051e158;
      }
code_r0x0051e163:
      iVar4 = -1;
    }
    this[0xee3] = iVar4;
    xStack_4 = 0xffffffff;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = iStack_14;
code_r0x0051e18f:
      xStack_4 = 0xffffffff;
      *(int4 **)(iStack_14 + 4) = piStack_18;
    }
  }
  xStack_4 = 0xffffffff;
  *(xunknown1 *)(this + 0xede) = 1;
code_r0x0051e199:
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x514))))((int4)(this),(int4)(&iStack_2c));
  this[0xf7a] = *piVar5;
  this[0xf7b] = piVar5[1];
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)aiStack_60));
  this[0xf7c] = *piVar5;
  this[0xf7d] = piVar5[1];
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef aiStack_60
#undef iStack_58
#undef piStack_54
#undef iStack_48
#undef piStack_44
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef iStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 520140 */
bool __thiscall PetSprite__AlreadyInvolvedWith(int4 *this, int4 *a1, int4 a2, bool a3);
bool __thiscall PetSprite__AlreadyInvolvedWith(int4 *this, int4 *a1, int4 a2, bool a3)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  
  if (((a2 < 0x18) || (0x25 < a2)) && (!a3)) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x7e4))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar1) {
      return true;
    }
    iVar3 = 0;
    piVar2 = (int4 *)(*(int4 *)(this[0xf54] + 0x14) + 4);
    do {
      if (((*piVar2 != -1) && (*piVar2 != 0x41)) && (0x61 < piVar2[0xd])) {
        if ((int4 *)piVar2[4] == a1) {
          return true;
        }
        if ((int4 *)piVar2[8] == a1) {
          return true;
        }
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 0x50;
    } while (iVar3 < 10);
  }
  return false;
}

/* 51e1f0 */
int4 __thiscall PetSprite__GetHandBorderPoint(int4 *this, int4 *ret);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define aiStack_10 (*(int4 (*) [2])(_stk+16))
#define aiStack_8 (*(int4 (*) [2])(_stk+24))
int4 __thiscall PetSprite__GetHandBorderPoint(int4 *this, int4 *ret)

{
  char _stk[32] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;






  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x354))))((int4)(this),(int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
  if ((!bVar1) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xec))))((int4)(this),(int4)(8))&0xff)!=0), !bVar2)) {
    iVar6 = *this;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0xe8))))((int4)(this),(int4)(6));
    piVar4 = aiStack_10;
  }
  else {
    iVar6 = *this;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0xe8))))((int4)(this),(int4)(8));
    piVar4 = &iStack_18;
  }
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0xf8))))((int4)(this),(int4)(piVar4),(int4)(iVar3));
  iStack_20 = *piVar4;
  iVar6 = piVar4[1];
  iStack_1c = iVar6;
  if ((!bVar1) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xec))))((int4)(this),(int4)(0x10))&0xff)!=0), !bVar1)) {
    iVar3 = *this;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(this),(int4)(7));
    piVar4 = aiStack_8;
  }
  else {
    iVar3 = *this;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(this),(int4)(9));
    piVar4 = aiStack_10;
  }
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0xf8))))((int4)(this),(int4)(piVar4),(int4)(iVar5));
  iStack_18 = *piVar4;
  iVar3 = piVar4[1];
  iVar5 = *this;
  iStack_14 = iVar3;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x374))))((int4)(this),(int4)(this));
  if ((iVar5 < -0x40) || (0x40 < iVar5)) {
    piVar4 = &iStack_20;
    if (iVar6 < iVar3) goto code_r0x0051e2d2;
  }
  else {
    piVar4 = &iStack_20;
    if (iVar3 < iVar6) goto code_r0x0051e2d2;
  }
  piVar4 = &iStack_18;
code_r0x0051e2d2:
  iVar6 = piVar4[1];
  *ret = *piVar4;
  ret[1] = iVar6;
  return (int4)ret;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef aiStack_10
#undef aiStack_8

/* 51e2f0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
void __thiscall PetSprite__SetHandBorderPoint(int4 *this, int4 a1_0, int4 a1_1, int4 a2, int4 a3);
#define iStack_34 (*(int4 *)(_stk+0))
#define iStack_30 (*(int4 *)(_stk+4))
#define iStack_2c (*(int4 *)(_stk+8))
#define piStack_28 (*(int4 **)(_stk+12))
#define iStack_24 (*(int4 *)(_stk+16))
#define xStack_1c (*(xunknown4 *)(_stk+24))
#define xStack_18 (*(xunknown4 *)(_stk+28))
#define xStack_14 (*(xunknown4 *)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
void __thiscall PetSprite__SetHandBorderPoint(int4 *this, volatile int4 a1_0, volatile int4 a1_1, int4 a2, int4 a3)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = Get_g_Case(&iStack_2c);
  piVar1 = *(int4 **)(iVar4 + 0xc);
  xStack_4 = 0;
  pxVar5 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
  xStack_1c = *pxVar5;
  xStack_4 = 0xffffffff;
  xStack_18 = pxVar5[1];
  xStack_14 = pxVar5[2];
  iVar4 = pxVar5[3];
  if (piStack_28 != &iStack_2c) {
    piStack_28[2] = iStack_24;
    *(int4 **)(iStack_24 + 4) = piStack_28;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)((int4)&iStack_34));
  iVar4 = iVar4 - a1_1;
  if ((this[0x124b] == 2) && (0 < iVar4)) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar6 < 0x61) goto code_r0x0051e3a2;
    bVar2 = true;
  }
  else {
code_r0x0051e3a2:
    bVar2 = false;
  }
  if ((this[0x124b] == 1) && (iVar4 < 0)) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar6 < 0x20) {
      bVar3 = true;
      goto code_r0x0051e3cd;
    }
  }
  bVar3 = false;
code_r0x0051e3cd:
  if ((!bVar2) && (!bVar3)) {
    iVar6 = *this;
    iStack_30 = iStack_30 + iVar4;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x38))))((int4)(this),(int4)(&a1_0),(int4)(iStack_34),(int4)(iStack_30));
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef iStack_24
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51e410 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Personality__RelaxAssociations(int4 *this);
extern void __thiscall XBallz__SetFatness(int4 *this, int4 a1, bool a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005bf278 (*(float8 *)A(0x5bf278))
#define fRam005a9608 (*(float8 *)A(0x5a9608))
void __thiscall PetSprite__HandleBiorhythms(int4 *this);
#define piStack_24 (*(int4 **)(_stk+0))
#define iStack_20 (*(int4 *)(_stk+4))
#define xStack_1c (*(xunknown4 *)(_stk+8))
#define piStack_18 (*(int4 **)(_stk+12))
#define iStack_14 (*(int4 *)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
void __thiscall PetSprite__HandleBiorhythms(int4 *this)

{
  char _stk[36] __attribute__((aligned(4)));

  uint1 uVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  xunknown1 xVar9;









  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  do {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + iVar8) + 8))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + iVar8)));
    iVar8 = iVar8 + 0x2c;
  } while (iVar8 < 0x18c);
  Personality__RelaxAssociations((int4 *)this[0xf51]);
  iVar8 = this[0xf8f];
  this[0xf8f] = iVar8 + 1;
  if (0x1274ff < iVar8 + 1) {
    this[0xf8f] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 0x14))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)),(int4)(6));
  }
  iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)));
  if (iVar8 != this[0xf91]) {
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)));
    this[0xf91] = iVar8;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x8f0))))((int4)(this));
  }
  if (this[0xf8f] % 0x9d8 == 0) {
    piStack_18 = (int4 *)0x0;
    iStack_14 = 0;
    xStack_10 = 0;
    piStack_18 = (int4 *)sub_463ff0(0);
    iVar8 = *this;
    xStack_4 = 0;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0x420))))((int4)(this),(int4)((int4 *)&piStack_18),(int4)(-1))&0xff)!=0);
    uVar7 = (uint4)bVar2;
    if (uVar7 != 0) {
      iVar8 = 0;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x59c))))((int4)(this),(int4)((int4 *)piStack_18[iVar8 + 3]),(int4)(((int4)(false)&0xff)!=0));
        iVar8 = iVar8 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    xStack_4 = 0xffffffff;
    if (iStack_14 != 0) {
      iVar8 = iStack_14;
      piVar5 = piStack_18;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
        piVar5 = piVar5 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (piStack_18 != (int4 *)0x0) {
      PetzDelete(piStack_18);
    }
  }
  else if (this[0xf8f] % 0x690 == 0) {
    piStack_24 = (int4 *)0x0;
    iStack_20 = 0;
    xStack_1c = 0;
    piStack_24 = (int4 *)sub_463ff0(0);
    iVar8 = *this;
    xStack_4 = 1;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar8 + 0x420))))((int4)(this),(int4)((int4 *)&piStack_24),(int4)(-1))&0xff)!=0);
    uVar7 = (uint4)bVar2;
    if (uVar7 != 0) {
      iVar8 = 0;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x59c))))((int4)(this),(int4)((int4 *)piStack_24[iVar8 + 3]),(int4)(((int4)(true)&0xff)!=0));
        iVar8 = iVar8 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    xStack_4 = 0xffffffff;
    if (iStack_20 != 0) {
      iVar8 = iStack_20;
      piVar5 = piStack_24;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
        piVar5 = piVar5 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (piStack_24 != (int4 *)0x0) {
      PetzDelete(piStack_24);
      piStack_24 = (int4 *)0x0;
    }
  }
  iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58)));
  if (iVar8 != this[0xf92]) {
    this[0xf92] = iVar8;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(0xf),(int4)(0x46),(int4)(0x50));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(0xf),(int4)(10),(int4)(0x1e));
    if (iVar3 < iVar8) {
      iVar8 = 0x32 - (int4)(((float8)(iVar8 - iVar3) / (float8)(100 - iVar3)) * fRam005bf278);
    }
    else if (iVar8 < iVar4) {
      iVar8 = 0x32 - (int4)(((float8)(iVar4 - iVar8) / (float8)iVar4) * fRam005a9608);
    }
    else {
      iVar8 = 0x32;
    }
    XBallz__SetFatness((int4 *)this[0xc20],iVar8,false);
  }
  if (0 < this[0xf90]) {
    this[0xf90] = this[0xf90] + -1;
    *unaff_FS_OFFSET = xStack_c;
    return;
  }
  iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x908))))((int4)(this));
  if ((iVar8 == 0) || (iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x908))))((int4)(this)), *(char *)(iVar8 + 0x17) == '\0'))
  {
    this[0xf90] = 200;
    xVar9 = 0;
    iVar8 = *(int4 *)this[0xf54];
    piVar5 = (int4 *)Get_EmptySprite();
    piVar6 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x3c))))((int4)((int4 *)this[0xf54]),(int4)(1),(int4)(-1),(int4)(piVar6),(int4)(piVar5),(int4)(((int4)((bool)xVar9)&0xff)!=0));
    iVar8 = Get_ShlGlobals();
    if ((iVar8 == 0) || (iVar8 = Get_ShlGlobals(), *(char *)(iVar8 + 0x2b) == '\0')) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)((-(uint4)uVar1 & 10) + 0xf))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2d8))))((int4)(this));
    }
    *(xunknown1 *)(this + 0x129d) = 0;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(1))&0xff)!=0);
    if ((bVar2) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x1e))&0xff)!=0), bVar2)) {
      *(xunknown1 *)((int4)this + 0x3e35) = 1;
    }
    iVar8 = Get_ShlGlobals();
    if ((*(int4 *)(iVar8 + 0x274) == 0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(5))&0xff)!=0), bVar2)) {
      iVar8 = *this;
      piVar5 = (int4 *)Get_g_CursorSprite();
      piVar6 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 0x790))))((int4)(this),(int4)(0x33),(int4)(piVar6),(int4)(piVar5));
    }
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(2));
    if ((0x5a < iVar8) || (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(1)), 0x5f < iVar8)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x41c))))((int4)(this),(int4)((int4)this),(int4)(0),(int4)(0x19));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x41c))))((int4)(this),(int4)((int4)this),(int4)(2),(int4)(0x19));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x418))))((int4)(this),(int4)((int4)this),(int4)(1),(int4)(0x19));
    }
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(2));
    if ((iVar8 < 10) || (iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(1)), iVar8 < 10)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x418))))((int4)(this),(int4)((int4)this),(int4)(0),(int4)(3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x418))))((int4)(this),(int4)((int4)this),(int4)(2),(int4)(3));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x41c))))((int4)(this),(int4)((int4)this),(int4)(1),(int4)(3));
    }
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0xb));
    if (iVar8 == 100) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xdc) + 0x10))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xdc)),(int4)(100));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84) + 0x10))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84)),(int4)(100));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x610))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005bf278
#undef fRam005a9608
#undef piStack_24
#undef iStack_20
#undef xStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51e910 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall PetSprite__HandleUserTugging(int4 *this);
#define cStack_19 (*(char *)(_stk+3))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define iStack_c (*(int4 *)(_stk+16))
#define iStack_8 (*(int4 *)(_stk+20))
#define iStack_4 (*(int4 *)(_stk+24))
void __thiscall PetSprite__HandleUserTugging(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;







  
  if ((char)this[0x125b] != '\0') {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(0),(int4)(0),(int4)(100));
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x620))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
    }
    return;
  }
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x100))))((int4)(this));
  if (piVar2 == (int4 *)0x0) {
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(piVar2))&0xff)!=0);
  if (bVar1) {
    return;
  }
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0x2da) == '\0') {
    return;
  }
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0x2db) != '\0') {
    return;
  }
  iVar3 = *this;
  piVar4 = (int4 *)Get_g_CursorSprite();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x318))))((int4)(this),(int4)(&iStack_18),(int4)(piVar4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)(piVar2));
  if (iStack_18 < iStack_10) {
    return;
  }
  if (iStack_8 <= iStack_18) {
    return;
  }
  if (iStack_14 < iStack_c) {
    return;
  }
  if (iStack_4 <= iStack_14) {
    return;
  }
  cStack_19 = '\0';
  if (((int4 *)this[0xed9] != (int4 *)0x0) &&
     (piVar4 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0),
     piVar4 != (int4 *)0x0)) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x240))))((int4)(piVar4));
    cStack_19 = (char)iVar3;
  }
  iVar3 = *this;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x410))))((int4)(this),(int4)(2),(int4)(0x50),(int4)(0));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
  if (bVar1) {
    iVar3 = *this;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x410))))((int4)(this),(int4)(4),(int4)(100),(int4)(0));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
    if (bVar1) {
      bVar1 = true;
      goto code_r0x0051ea43;
    }
  }
  bVar1 = false;
code_r0x0051ea43:
  iVar3 = this[0xcc4];
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(3));
  if ((((iVar3 != iVar5) || (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) == 0)) ||
      (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1)), iVar3 == 0)) ||
     ((cStack_19 != '\0' || (bVar1)))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x224))))((int4)(piVar2));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(9));
    return;
  }
  *(xunknown1 *)(this + 0x125b) = 1;
  iVar3 = Get_g_CursorSprite();
  piVar2 = this + 0x12c4;
  if (iVar3 != this[0x12c7]) {
    if ((int4 *)this[0x12c5] != piVar2) {
      ((int4 *)this[0x12c5])[2] = this[0x12c6];
      *(int4 *)(this[0x12c6] + 4) = this[0x12c5];
      this[0x12c6] = (int4)piVar2;
      this[0x12c5] = (int4)piVar2;
    }
    this[0x12c7] = iVar3;
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
  PetSprite__NewState(this,0x3b);
  return;
}
#undef cStack_19
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 51eb60 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl Get_g_BannerSprite(void);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall Allele__PickState(int4 *this);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define piRam0066aacc (*(int4 **)A(0x66aacc))
void __thiscall PetSprite__HandlePetting(int4 *this);
#define iStack_44 (*(int4 *)(_stk+0))
#define iStack_40 (*(int4 *)(_stk+4))
#define iStack_3c (*(int4 *)(_stk+8))
#define piStack_38 (*(int4 **)(_stk+12))
#define iStack_34 (*(int4 *)(_stk+16))
#define iStack_2c (*(int4 *)(_stk+24))
#define iStack_28 (*(int4 *)(_stk+28))
#define iStack_20 (*(int4 *)(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+56))
#define xStack_8 (*(xunknown4 *)(_stk+60))
#define xStack_4 (*(xunknown4 *)(_stk+64))
void __thiscall PetSprite__HandlePetting(int4 *this)

{
  char _stk[68] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar9;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  bVar9 = false;
  if ((((char)this[0x125b] == '\0') && (*(char *)(this[0xf54] + 0x20) != '\0')) &&
     (this[0xf41] != 0x41)) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5f8))))((int4)(this))&0xff)!=0);
    if (((!bVar1) && ((char)this[0x129d] == '\0')) && ((char)this[0x129f] == '\0')) {
      iVar2 = Get_ShlGlobals();
      bVar1 = *(int4 *)(iVar2 + 0x274) != 0;
      if (bVar1) {
        iVar2 = Get_g_Case(&iStack_3c);
        piVar3 = *(int4 **)(iVar2 + 0xc);
        xStack_4 = 0;
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x28))))((int4)(piVar3));
      }
      else {
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066aacc + 0x28))))((int4)(piRam0066aacc));
      }
      iStack_28 = piVar3[1];
      iStack_20 = piVar3[3];
      iVar2 = *piVar3;
      iVar4 = piVar3[2];
      xStack_4 = 0xffffffff;
      if ((bVar1) && (piStack_38 != &iStack_3c)) {
        piStack_38[2] = iStack_34;
        *(int4 **)(iStack_34 + 4) = piStack_38;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_44),(int4)(this));
      if ((((iStack_44 < iVar2) || (iVar4 <= iStack_44)) || (iStack_40 < iStack_28)) ||
         (iStack_20 <= iStack_40)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (*(char *)((int4)this + 0x4916) == '\0') {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5c0))))((int4)(this));
        if ((iVar4 != iVar2) && ((this[0xedb] != -30000 || (!bVar1)))) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(0),(int4)(0),(int4)(100));
          piVar3 = piRam0066a094;
          iVar2 = this[0xf41];
          bVar9 = iVar2 == 0x30;
          if (piRam0066a094 == (int4 *)0x0) {
            if ((iVar2 == 0x43) || (iVar2 == 0x3d)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
          }
          else {
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a094 + 0x18c))))((int4)(piRam0066a094),(int4)(2));
            bVar1 = iVar2 != 6;
          }
          piVar6 = this + 0x1296;
          iVar2 = 3;
          do {
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(0));
            piVar6[-3] = iVar5;
            *piVar6 = 0;
            piVar6 = piVar6 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          if ((int4 *)this[0xed9] == (int4 *)0x0) {
            piVar6 = (int4 *)0x0;
          }
          else {
            piVar6 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0);
          }
          if ((!bVar1) && (piVar6 != (int4 *)0x0)) {
            iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6));
            if ((char)iVar2 != '\0') {
              iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x240))))((int4)(piVar6));
              if ((char)iVar2 != '\0') {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
                *(xunknown1 *)(this + 0x129f) = 1;
                *unaff_FS_OFFSET = xStack_c;
                return;
              }
            }
          }
          if (((iVar4 == 0) && (!bVar9)) && (!bVar1)) {
            if (piVar3 == (int4 *)0x0) {
              piVar3 = (int4 *)Get_EmptySprite();
            }
            iVar2 = *this;
            bVar1 = true;
            bVar9 = false;
            piVar6 = (int4 *)Get_g_CursorSprite();
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x8a8))))((int4)(this),(int4)(piVar3),(int4)(piVar6),(int4)(((int4)(bVar9)&0xff)!=0),(int4)(((int4)(bVar1)&0xff)!=0));
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x7ec))))((int4)(this));
            DataValue__ctor_4be090(&iStack_2c);
            iVar2 = *this;
            piVar3 = &iStack_2c;
            iVar4 = 0x25;
            xStack_4 = 1;
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x2ec))))((int4)(this));
            Personality__GetSpriteAttitude(piVar6,iVar4,piVar3);
            iVar2 = Allele__PickState(&iStack_2c);
            if (iVar2 == 1) {
              bVar9 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0);
              if (bVar9) {
                *(xunknown1 *)((int4)this + 0x3e35) = 1;
              }
            }
            iVar2 = this[0xcc4];
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(3));
            if (iVar2 != iVar4) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
            }
            *(xunknown1 *)((int4)this + 0x4a75) = 0;
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5bc))))((int4)(this));
            *(xunknown1 *)((int4)this + 0x4a76) = 0;
            this[0x129e] = 6;
            this[0x12e4] = 0;
            iVar2 = Get_g_BannerSprite();
            pxVar7 = *(xunknown4 **)(iVar2 + 0x3650);
            pxVar8 = (xunknown4 *)A(0x647d28);
            for (iVar4 = 0x90; iVar4 != 0; iVar4 = iVar4 + -1) {
              *pxVar8 = *pxVar7;
              pxVar7 = pxVar7 + 1;
              pxVar8 = pxVar8 + 1;
            }
            bVar9 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x47c))))((int4)(this))&0xff)!=0);
            if (bVar9) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x988))))((int4)(this),(int4)(0x22));
            }
            iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5d8))))((int4)(this));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5c8))))((int4)(this),(int4)(iVar2));
            xStack_4 = 0xffffffff;
            Allele__dtor(&iStack_2c);
            *unaff_FS_OFFSET = xStack_c;
            return;
          }
        }
      }
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5f8))))((int4)(this))&0xff)!=0);
    if (((bVar1) || ((char)this[0x129f] != '\0')) || (bVar9)) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(0),(int4)(0),(int4)(100));
      if (((iVar2 != 0) && ((char)this[0x129f] == '\0')) && (!bVar9)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5e4))))((int4)(this));
        *unaff_FS_OFFSET = xStack_c;
        return;
      }
      if (piRam0066a094 != (int4 *)0x0) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a094 + 0x18c))))((int4)(piRam0066a094),(int4)(2));
        if (iVar2 != 6) goto code_r0x0051efe3;
      }
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5ec))))((int4)(this));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5f0))))((int4)(this));
    }
  }
code_r0x0051efe3:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a094
#undef piRam0066aacc
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef piStack_38
#undef iStack_34
#undef iStack_2c
#undef iStack_28
#undef iStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51f000 */
void __thiscall PetSprite__HandleSpriteDestroyed(int4 *this, int4 *a1, int2 a2);
void __thiscall PetSprite__HandleSpriteDestroyed(int4 *this, int4 *a1, int2 a2)

{
  int4 *piVar1;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)(a1),(int4)(((int4)(true)&0xff)!=0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x24))))((int4)((int4 *)this[0xf55]),(int4)((int4)a1));
  if ((int4 *)this[0x1237] == a1) {
    piVar1 = this + 0x1234;
    if (this[0x1237] != 0) {
      if ((int4 *)this[0x1235] != piVar1) {
        ((int4 *)this[0x1235])[2] = this[0x1236];
        *(int4 *)(this[0x1236] + 4) = this[0x1235];
        this[0x1236] = (int4)piVar1;
        this[0x1235] = (int4)piVar1;
      }
      this[0x1237] = 0;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x600))))((int4)(this));
  }
  if ((int4 *)this[0x1233] == a1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x600))))((int4)(this));
  }
  if ((int4 *)this[0xce1] == a1) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
  }
  if (((int4 *)this[0xfcd] == a1) && (piVar1 = this + 0xfca, this[0xfcd] != 0)) {
    if ((int4 *)this[0xfcb] != piVar1) {
      ((int4 *)this[0xfcb])[2] = this[0xfcc];
      *(int4 *)(this[0xfcc] + 4) = this[0xfcb];
      this[0xfcc] = (int4)piVar1;
      this[0xfcb] = (int4)piVar1;
    }
    this[0xfcd] = 0;
  }
  return;
}

/* 5201c0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_EmptySprite(void);
void __thiscall PetSprite__FilterGoal(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
void __thiscall PetSprite__FilterGoal(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4)

{
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  
  if (*a2 == 0x4b) {
    bVar1 = false;
    iVar6 = 0;
    do {
      if (bVar1) break;
      iVar2 = *(int4 *)(this[0xf54] + 0x14) + iVar6;
      if ((((*(int4 **)(iVar2 + 0x14) == a3) && (*(int4 **)(iVar2 + 0x24) == a4)) &&
          (*(int4 *)(iVar2 + 4) == a1)) && (*(int4 *)(iVar2 + 0x38) < 0x4b)) {
        *(int4 *)(iVar2 + 0x13c) = *(int4 *)(iVar2 + 0x13c) + 1;
        bVar1 = true;
      }
      iVar6 = iVar6 + 0x140;
    } while (iVar6 < 0xc80);
    iVar6 = *this;
    piVar3 = (int4 *)Get_g_CursorSprite();
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x340))))((int4)(this),(int4)(piVar3));
    iVar6 = 0;
    iVar2 = 0;
    do {
      if (*(int4 *)(*(int4 *)(this[0xf54] + 0x14) + 0x38 + iVar2) == 0x4b) {
        if ((a1 == 0x17) || (a1 == 0x2f)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (((piVar3 == a3) ||
            (((piVar4 = (int4 *)Get_EmptySprite(), a3 == piVar4 &&
              (piVar4 = (int4 *)Get_g_CursorSprite(), a4 == piVar4)) &&
             (*(int4 **)(*(int4 *)(this[0xf54] + 0x14) + 0x14 + iVar2) != piVar3)))) || (!bVar1)) {
          *(xunknown4 *)(*(int4 *)(this[0xf54] + 0x14) + 0x38 + iVar2) = 0x3c;
          if (iVar6 + 1 < 10) {
            iVar5 = iVar2 + 0x140;
            do {
              if (*(int4 *)(*(int4 *)(this[0xf54] + 0x14) + 0x38 + iVar5) == 0x3c) {
                *(xunknown4 *)(*(int4 *)(this[0xf54] + 0x14) + 0x38 + iVar5) = 0x32;
              }
              iVar5 = iVar5 + 0x140;
            } while (iVar5 < 0xc80);
          }
        }
        else {
          *a2 = 0x32;
        }
      }
      iVar2 = iVar2 + 0x140;
      iVar6 = iVar6 + 1;
    } while (iVar2 < 0xc80);
  }
  return;
}

/* 520320 */
bool __thiscall PetSprite__AmIOKToDoStuff(int4 *this);
bool __thiscall PetSprite__AmIOKToDoStuff(int4 *this)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(0));
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(1));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(3));
  if (iVar4 < 0x15) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(iVar4))&0xff)!=0);
    bVar1 = false;
    if (bVar2) goto code_r0x0052036b;
  }
  else {
code_r0x0052036b:
    bVar1 = true;
  }
  bVar2 = false;
  if (iVar5 < 0x15) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
    if (bVar3) goto code_r0x00520389;
  }
  else {
code_r0x00520389:
    bVar2 = true;
  }
  if (0x31 < iVar6) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(100 - iVar6))&0xff)!=0);
    if (!bVar3) goto code_r0x005203ab;
  }
  bVar3 = true;
code_r0x005203ab:
  if (((bVar1) && (bVar2)) && (bVar3 != false)) {
    return true;
  }
  return false;
}

/* 5203d0 */
extern int4 __cdecl Get_EmptySprite(void);
bool __thiscall PetSprite__IFeelOKAbout(int4 *this, int4 *a1);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
bool __thiscall PetSprite__IFeelOKAbout(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;

  
  if (a1 == (int4 *)0x0) {
    return true;
  }
  piVar3 = (int4 *)Get_EmptySprite();
  if (a1 == piVar3) {
    return true;
  }
  bVar1 = false;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)(a1),(int4)(aiStack_10),(int4)(((int4)(false)&0xff)!=0));
  if ((0x31 < aiStack_10[0]) ||
     (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(100 - aiStack_10[0]))&0xff)!=0), !bVar2)) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (!bVar2) goto code_r0x005204aa;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(2),(int4)((int4)a1));
    if ((((iVar4 < 0x33) &&
         (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(4),(int4)((int4)a1)),
         iVar4 < 0x33)) &&
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(6),(int4)((int4)a1)),
        iVar4 < 0x33)) &&
       ((iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(8),(int4)((int4)a1)),
        iVar4 < 0x33 &&
        (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(10),(int4)((int4)a1)),
        iVar4 < 0x33)))) {
      return true;
    }
  }
  bVar1 = true;
code_r0x005204aa:
  return !bVar1;
}
#undef aiStack_10

/* 5204d0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
bool __thiscall PetSprite__IFeelFinickyAbout(int4 *this, int4 *a1);
bool __thiscall PetSprite__IFeelFinickyAbout(int4 *this, int4 *a1)

{
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(9));
  if (iVar2 < 0x33) {
    return false;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(1));
  piVar3 = (int4 *)Get_g_CursorSprite();
  if ((a1 == piVar3) &&
     (((0x5a < iVar2 || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(10))&0xff)!=0), bVar1)) &&
      (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0), bVar1)))) {
    return true;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0xc));
  if (0 < iVar2) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4dc))))((int4)(this),(int4)(a1))&0xff)!=0);
    return (bool)(((char)0x01) - bVar1);
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x20))))((int4)(a1));
  if ((char)iVar2 == '\0') {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1c))))((int4)(a1));
    if ((char)iVar2 != '\0') {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0);
      return bVar1;
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x10))))((int4)(a1));
    if ((char)iVar2 != '\0') {
      piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x63bfb0),A(0x6477a0),0);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(piVar3),(int4)(9));
      return iVar2 < 0x33;
    }
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0x1d));
    if ((iVar2 < 1) && (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(0x1f)), iVar2 < 1)) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
      return bVar1;
    }
  }
  return false;
}

/* 520600 */
int4 __thiscall PetSprite__ChanceOfInteractingWithNearbyPet(int4 *this);
int4 __thiscall PetSprite__ChanceOfInteractingWithNearbyPet(int4 *this)

{
  if (this[0xf87] < 600) {
    return 0x5a;
  }
  return ((0x4af < this[0xf87]) - 1 & 0x1e) + 0x28;
}

/* 520630 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3);
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
#define pcRam005a740c (*(code **)A(0x5a740c))
void __thiscall PetSprite__GotPlayedWith(int4 *this);
void __thiscall PetSprite__GotPlayedWith(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *this_00;
  float8 fVar5;
  int4 a3;
  
  pcVar1 = pcRam005a740c;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  fVar5 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar2),(int4)(*(int4 *)(this[0x12d9] + 0x30)));
  if (0 < (int4)(fVar5 * fRam005b9db0)) {
    piVar4 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x134);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18))))((int4)(piVar4),(int4)(*(int4 *)(this[0x12d9] + 0x18)));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(7));
    AffinityDescriptor__dtor(this_00);
  }
  iVar2 = this[0x12d9];
  a3 = 0x3c;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(7));
  VeterinaryHistory__Record(*(int4 **)(iVar2 + 0x5bb78),0x504c4159,100 - iVar3,a3);
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *(int4 *)(this[0x12d9] + 0x30) = iVar2;
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *(int4 *)(this[0x12d9] + 0x44) = iVar2;
  return;
}
#undef fRam005b9db0
#undef pcRam005a740c

/* 5206f0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall MouseSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a7c0 (*(int4 *)A(0x66a7c0))
void __thiscall PetSprite__RunGoalDiagnostics(int4 *this);
#define iStack_58 (*(int4 *)(_stk+0))
#define iStack_54 (*(int4 *)(_stk+4))
#define xStack_50 (*(xunknown4 *)(_stk+8))
#define iStack_4c (*(int4 *)(_stk+12))
#define piStack_48 (*(int4 **)(_stk+16))
#define piStack_44 (*(int4 **)(_stk+20))
#define iStack_40 (*(int4 *)(_stk+24))
#define iStack_3c (*(int4 *)(_stk+28))
#define piStack_38 (*(int4 **)(_stk+32))
#define piStack_34 (*(int4 **)(_stk+36))
#define iStack_30 (*(int4 *)(_stk+40))
#define iStack_2c (*(int4 *)(_stk+44))
#define piStack_28 (*(int4 **)(_stk+48))
#define piStack_24 (*(int4 **)(_stk+52))
#define iStack_20 (*(int4 *)(_stk+56))
#define aiStack_1c (*(int4 (*) [3])(_stk+60))
#define iStack_10 (*(int4 *)(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+76))
#define xStack_8 (*(xunknown4 *)(_stk+80))
#define xStack_4 (*(xunknown4 *)(_stk+84))
void __thiscall PetSprite__RunGoalDiagnostics(int4 *this)

{
  char _stk[88] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *this_05;
  int4 *this_06;
  int4 *this_07;
  int4 *this_08;
  int4 *this_09;
  int4 *this_10;
  int4 *this_11;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_12;
  int4 *this_13;
  int4 *this_14;
  int4 *this_15;
  int4 *this_16;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = Get_ShlGlobals();
  xVar1 = *(xunknown4 *)(iVar2 + 0x14);
  iVar2 = Get_ShlGlobals();
  *(xunknown4 *)(iVar2 + 0x14) = 0x1001;
  AffinityDescriptor__dtor((int4 *)((int4)this + 0x3696));
  AffinityDescriptor__dtor(this_00);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
  piStack_34 = &iStack_3c;
  piStack_38 = &iStack_3c;
  xStack_4 = 0;
  iStack_30 = 0;
  iStack_3c = A(0x5b57ec);
  sub_481e80(&iStack_3c,0);
  iVar3 = iStack_30;
  piStack_44 = &iStack_4c;
  piStack_48 = &iStack_4c;
  xStack_4 = 1;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = 2;
  iStack_40 = 0;
  iStack_4c = A(0x5b57ec);
  sub_481e80(&iStack_4c,0);
  piVar4 = (int4 *)this[0xf54];
  iVar2 = *piVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(3),(int4)(-1),(int4)(iStack_40),(int4)(iVar3));
  iStack_4c = A(0x5b57ec);
  XDLink__dtor(&iStack_4c);
  xStack_4 = 0xffffffff;
  iStack_3c = A(0x5b57ec);
  XDLink__dtor(&iStack_3c);
  AffinityDescriptor__dtor(this_01);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
  piStack_44 = &iStack_4c;
  piStack_48 = &iStack_4c;
  xStack_4 = 4;
  iStack_40 = 0;
  iStack_4c = A(0x5b57ec);
  sub_481e80(&iStack_4c,0);
  iVar3 = iStack_40;
  piStack_34 = &iStack_3c;
  piStack_38 = &iStack_3c;
  xStack_4 = 5;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  xStack_4 = 6;
  iStack_30 = 0;
  iStack_3c = A(0x5b57ec);
  sub_481e80(&iStack_3c,0);
  piVar4 = (int4 *)this[0xf54];
  iVar2 = *piVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),7);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(2),(int4)(-1),(int4)(iStack_30),(int4)(iVar3));
  iStack_3c = A(0x5b57ec);
  XDLink__dtor(&iStack_3c);
  xStack_4 = 0xffffffff;
  iStack_4c = A(0x5b57ec);
  XDLink__dtor(&iStack_4c);
  AffinityDescriptor__dtor(this_02);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
  piStack_44 = &iStack_4c;
  piStack_48 = &iStack_4c;
  xStack_4 = 8;
  iStack_40 = 0;
  iStack_4c = A(0x5b57ec);
  sub_481e80(&iStack_4c,0);
  iVar3 = iStack_40;
  piStack_34 = &iStack_3c;
  piStack_38 = &iStack_3c;
  xStack_4 = 9;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  xStack_4 = 10;
  iStack_30 = 0;
  iStack_3c = A(0x5b57ec);
  sub_481e80(&iStack_3c,0);
  piVar4 = (int4 *)this[0xf54];
  iVar2 = *piVar4;
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xb);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(1),(int4)(-1),(int4)(iStack_30),(int4)(iVar3));
  iStack_3c = A(0x5b57ec);
  XDLink__dtor(&iStack_3c);
  xStack_4 = 0xffffffff;
  iStack_4c = A(0x5b57ec);
  XDLink__dtor(&iStack_4c);
  AffinityDescriptor__dtor(this_03);
  iStack_58 = 0;
  iStack_54 = 0;
  xStack_50 = 0;
  iStack_58 = sub_463ff0(0);
  iVar2 = *this;
  xStack_4 = 0xc;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x420))))((int4)(this),(int4)((int4)&iStack_58),(int4)(-1));
  if ((char)iVar2 == '\0') {
    AffinityDescriptor__dtor(this_04);
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    piStack_34 = &iStack_3c;
    piStack_38 = &iStack_3c;
    iVar2 = *(int4 *)(iStack_58 + 0xc);
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar2);
    iVar3 = iStack_30;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    iVar2 = Get_EmptySprite();
    XDLink__ctor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    iStack_20 = 0;
    iStack_2c = A(0x5b57ec);
    sub_481e80(&iStack_2c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x10;
    (*(uint1*)((char*)&xStack_4+0)) = 0x10;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x13),(int4)(iStack_20),(int4)(iVar3));
    iStack_2c = A(0x5b57ec);
    XDLink__dtor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x82c))))((int4)(this));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_05);
  }
  else {
    AffinityDescriptor__dtor(this_05);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar3 = Get_g_CursorSprite();
    XDLink__ctor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x11;
    (*(uint1*)((char*)&xStack_4+0)) = 0x11;
    iStack_20 = 0;
    iStack_2c = A(0x5b57ec);
    sub_481e80(&iStack_2c,iVar3);
    iVar3 = iStack_20;
    piStack_34 = &iStack_3c;
    piStack_38 = &iStack_3c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x13;
    (*(uint1*)((char*)&xStack_4+0)) = 0x13;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x14;
    (*(uint1*)((char*)&xStack_4+0)) = 0x14;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(5),(int4)(iStack_30),(int4)(iVar3));
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_2c = A(0x5b57ec);
    XDLink__dtor(&iStack_2c);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(2),(int4)(0),(int4)(7),(int4)(-1));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_06);
  }
  else {
    AffinityDescriptor__dtor(this_06);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar3 = Get_g_CursorSprite();
    XDLink__ctor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x15;
    (*(uint1*)((char*)&xStack_4+0)) = 0x15;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar3);
    iVar3 = iStack_30;
    (*(uint1*)((char*)&xStack_4+0)) = 0x16;
    (*(uint1*)((char*)&xStack_4+0)) = 0x16;
    XDLink__ctor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x17;
    (*(uint1*)((char*)&xStack_4+0)) = 0x17;
    iStack_20 = 0;
    iStack_2c = A(0x5b57ec);
    sub_481e80(&iStack_2c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x18;
    (*(uint1*)((char*)&xStack_4+0)) = 0x18;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x14),(int4)(iStack_20),(int4)(iVar3));
    iStack_2c = A(0x5b57ec);
    XDLink__dtor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(2),(int4)(0),(int4)(0xb),(int4)(-1));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_07);
  }
  else {
    AffinityDescriptor__dtor(this_07);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar3 = Get_g_CursorSprite();
    XDLink__ctor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x19;
    (*(uint1*)((char*)&xStack_4+0)) = 0x19;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar3);
    iVar3 = iStack_30;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1a;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1a;
    XDLink__ctor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x1b;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1b;
    iStack_20 = 0;
    iStack_2c = A(0x5b57ec);
    sub_481e80(&iStack_2c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1c;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x14),(int4)(iStack_20),(int4)(iVar3));
    iStack_2c = A(0x5b57ec);
    XDLink__dtor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
  }
  piVar4 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(2),(int4)(0),(int4)(0x22),(int4)(-1));
  if (piVar4 == (int4 *)0x0) {
    AffinityDescriptor__dtor(this_08);
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x280))))((int4)(piVar4),(int4)(0),(int4)(0x3ff00000));
    AffinityDescriptor__dtor(this_09);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar2 = Get_g_CursorSprite();
    XDLink__ctor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x1d;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1d;
    iStack_20 = 0;
    iStack_2c = A(0x5b57ec);
    sub_481e80(&iStack_2c,iVar2);
    iVar3 = iStack_20;
    piStack_34 = &iStack_3c;
    piStack_38 = &iStack_3c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1f;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1f;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,(int4)piVar4);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x20;
    (*(uint1*)((char*)&xStack_4+0)) = 0x20;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(5),(int4)(iStack_30),(int4)(iVar3));
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_2c = A(0x5b57ec);
    XDLink__dtor(&iStack_2c);
  }
  piVar4 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(0x23),(int4)(0),(int4)(100),(int4)(-1));
  if (piVar4 == (int4 *)0x0) {
    AffinityDescriptor__dtor(this_10);
    piVar4 = extraout_ECX_00;
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x280))))((int4)(piVar4),(int4)(0),(int4)(0x3ff00000));
    AffinityDescriptor__dtor(this_11);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar2 = Get_EmptySprite();
    XDLink__ctor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x21;
    (*(uint1*)((char*)&xStack_4+0)) = 0x21;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar2);
    iVar3 = iStack_30;
    (*(uint1*)((char*)&xStack_4+0)) = 0x22;
    (*(uint1*)((char*)&xStack_4+0)) = 0x22;
    XDLink__ctor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x23;
    (*(uint1*)((char*)&xStack_4+0)) = 0x23;
    iStack_20 = 0;
    iStack_2c = A(0x5b57ec);
    sub_481e80(&iStack_2c,(int4)piVar4);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x24;
    (*(uint1*)((char*)&xStack_4+0)) = 0x24;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(6),(int4)(iStack_20),(int4)(iVar3));
    iStack_2c = A(0x5b57ec);
    XDLink__dtor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
    piVar4 = extraout_ECX;
  }
  if (*(int4 *)(iRam0066a7c0 + 0xc) == 0) {
    AffinityDescriptor__dtor(piVar4);
  }
  else {
    AffinityDescriptor__dtor(piVar4);
    MouseSprite__NewState(*(int4 **)(iRam0066a7c0 + 0xc),2);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar2 = Get_EmptySprite();
    piStack_44 = &iStack_4c;
    piStack_48 = &iStack_4c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x25;
    (*(uint1*)((char*)&xStack_4+0)) = 0x25;
    iStack_40 = 0;
    iStack_4c = A(0x5b57ec);
    sub_481e80(&iStack_4c,iVar2);
    iVar3 = iStack_40;
    piStack_34 = &iStack_3c;
    piStack_38 = &iStack_3c;
    iVar2 = *(int4 *)(iRam0066a7c0 + 0xc);
    (*(uint1*)((char*)&xStack_4+0)) = 0x27;
    (*(uint1*)((char*)&xStack_4+0)) = 0x27;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x28;
    (*(uint1*)((char*)&xStack_4+0)) = 0x28;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x13),(int4)(iStack_30),(int4)(iVar3));
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_4c = A(0x5b57ec);
    XDLink__dtor(&iStack_4c);
    MouseSprite__NewState(*(int4 **)(iRam0066a7c0 + 0xc),1);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(8),(int4)(1),(int4)(0x4b),(int4)(0x17),(int4)(1),(int4)(0x4b),(int4)(-1));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_12);
  }
  else {
    AffinityDescriptor__dtor(this_12);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar3 = Get_EmptySprite();
    piStack_44 = &iStack_4c;
    piStack_48 = &iStack_4c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x29;
    (*(uint1*)((char*)&xStack_4+0)) = 0x29;
    iStack_40 = 0;
    iStack_4c = A(0x5b57ec);
    sub_481e80(&iStack_4c,iVar3);
    iVar3 = iStack_40;
    piStack_34 = &iStack_3c;
    piStack_38 = &iStack_3c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x2b;
    (*(uint1*)((char*)&xStack_4+0)) = 0x2b;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x2c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x2c;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x15),(int4)(iStack_30),(int4)(iVar3));
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_4c = A(0x5b57ec);
    XDLink__dtor(&iStack_4c);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(2),(int4)(0),(int4)(0x17),(int4)(-1));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_13);
  }
  else {
    AffinityDescriptor__dtor(this_13);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar3 = Get_g_CursorSprite();
    piStack_44 = &iStack_4c;
    piStack_48 = &iStack_4c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x2d;
    (*(uint1*)((char*)&xStack_4+0)) = 0x2d;
    iStack_40 = 0;
    iStack_4c = A(0x5b57ec);
    sub_481e80(&iStack_4c,iVar3);
    iVar3 = iStack_40;
    piStack_34 = &iStack_3c;
    piStack_38 = &iStack_3c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x2f;
    (*(uint1*)((char*)&xStack_4+0)) = 0x2f;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x30;
    (*(uint1*)((char*)&xStack_4+0)) = 0x30;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x14),(int4)(iStack_30),(int4)(iVar3));
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_4c = A(0x5b57ec);
    XDLink__dtor(&iStack_4c);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(2),(int4)(0),(int4)(2),(int4)(-1));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_14);
  }
  else {
    AffinityDescriptor__dtor(this_14);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar3 = Get_EmptySprite();
    piStack_44 = &iStack_4c;
    piStack_48 = &iStack_4c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x31;
    (*(uint1*)((char*)&xStack_4+0)) = 0x31;
    iStack_40 = 0;
    iStack_4c = A(0x5b57ec);
    sub_481e80(&iStack_4c,iVar3);
    iVar3 = iStack_40;
    piStack_34 = &iStack_3c;
    piStack_38 = &iStack_3c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x33;
    (*(uint1*)((char*)&xStack_4+0)) = 0x33;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x34;
    (*(uint1*)((char*)&xStack_4+0)) = 0x34;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x13),(int4)(iStack_30),(int4)(iVar3));
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_4c = A(0x5b57ec);
    XDLink__dtor(&iStack_4c);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(2),(int4)(0),(int4)(0x1f),(int4)(-1));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_15);
  }
  else {
    AffinityDescriptor__dtor(this_15);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar3 = Get_EmptySprite();
    piStack_34 = &iStack_3c;
    piStack_38 = &iStack_3c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x35;
    (*(uint1*)((char*)&xStack_4+0)) = 0x35;
    iStack_30 = 0;
    iStack_3c = A(0x5b57ec);
    sub_481e80(&iStack_3c,iVar3);
    iVar3 = iStack_30;
    (*(uint1*)((char*)&xStack_4+0)) = 0x36;
    (*(uint1*)((char*)&xStack_4+0)) = 0x36;
    XDLink__ctor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x37;
    (*(uint1*)((char*)&xStack_4+0)) = 0x37;
    iStack_20 = 0;
    iStack_2c = A(0x5b57ec);
    sub_481e80(&iStack_2c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x38;
    (*(uint1*)((char*)&xStack_4+0)) = 0x38;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x13),(int4)(iStack_20),(int4)(iVar3));
    iStack_2c = A(0x5b57ec);
    XDLink__dtor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    iStack_3c = A(0x5b57ec);
    XDLink__dtor(&iStack_3c);
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(1),(int4)(0),(int4)(2),(int4)(0),(int4)(1),(int4)(8),(int4)(0),(int4)(100),(int4)(-1));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_16);
    piVar4 = extraout_ECX_02;
  }
  else {
    AffinityDescriptor__dtor(this_16);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x4c))))((int4)((int4 *)this[0xf54]));
    iVar3 = Get_EmptySprite();
    XDLink__ctor(aiStack_1c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x39;
    (*(uint1*)((char*)&xStack_4+0)) = 0x39;
    iStack_10 = 0;
    aiStack_1c[0] = A(0x5b57ec);
    sub_481e80(aiStack_1c,iVar3);
    iVar3 = iStack_10;
    piStack_24 = &iStack_2c;
    piStack_28 = &iStack_2c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x3b;
    (*(uint1*)((char*)&xStack_4+0)) = 0x3b;
    iStack_20 = 0;
    iStack_2c = A(0x5b57ec);
    sub_481e80(&iStack_2c,iVar2);
    piVar4 = (int4 *)this[0xf54];
    iVar2 = *piVar4;
    (*(uint1*)((char*)&xStack_4+0)) = 0x3c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x3c;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x40))))((int4)(piVar4),(int4)(0),(int4)(0x14),(int4)(iStack_20),(int4)(iVar3));
    iStack_2c = A(0x5b57ec);
    XDLink__dtor(&iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
    aiStack_1c[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_1c);
    piVar4 = extraout_ECX_01;
  }
  AffinityDescriptor__dtor(piVar4);
  iVar2 = Get_ShlGlobals();
  xStack_4 = 0xffffffff;
  *(xunknown4 *)(iVar2 + 0x14) = xVar1;
  sub_4eaa20(iStack_58,iStack_54);
  sub_406510((int4)&iStack_58);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a7c0
#undef iStack_58
#undef iStack_54
#undef xStack_50
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_40
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_20
#undef aiStack_1c
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5227d0 */
void __thiscall PetSprite__HandleLedgeMoveDuringJump(int4 *this);
void __thiscall PetSprite__HandleLedgeMoveDuringJump(int4 *this)

{
  if ((char)this[0x12db] == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(0x20));
    *(xunknown1 *)(this + 0x12db) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x5c))))((int4)((int4 *)this[0xf54]),(int4)(4));
  }
  return;
}

/* 523e50 */
#define piRam0066a820 (*(int4 **)A(0x66a820))
bool __thiscall PetSprite__ComputeJumpDownPoint(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall PetSprite__ComputeJumpDownPoint(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;


  
  iVar2 = *this;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(this),(int4)(6));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0xf8))))((int4)(this),(int4)(&iStack_8),(int4)(iVar1));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  iStack_4 = iStack_4 + 0x32;
  iStack_8 = iStack_8 + ((iVar2 < 1) - 1 & 0xfffffed4) + 0x96;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_8));
  if (iStack_4 < iVar2) {
    /* DELUXE: keep the jump target inside the desktop. */
    extern int4 __cdecl dlx_desk_falls(void);
    extern int4 dlx_w;
    if(dlx_desk_falls()&&dlx_w>100){
      if(iStack_8<50)iStack_8=50;
      if(iStack_8>dlx_w-50)iStack_8=dlx_w-50;
    }
    *a1 = iStack_8;
    a1[1] = iVar2 + 0x32;
    return true;
  }
  return false;
}
#undef piRam0066a820
#undef iStack_8
#undef iStack_4

/* 524790 */
int4 __thiscall PetSprite__GetJumpOnSpriteRect(int4 *this, int4 *ret, int4 *a1, int4 a2);
int4 __thiscall PetSprite__GetJumpOnSpriteRect(int4 *this, int4 *ret, int4 *a1, int4 a2)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)((int4)ret),(int4)((int4)a1));
  return (int4)ret;
}

/* 5247b0 */
extern int4 __cdecl Get_ShlGlobals(void);
bool __thiscall PetSprite__CanWeClimbInThisDirection(int4 *this, int4 a1);
bool __thiscall PetSprite__CanWeClimbInThisDirection(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar4 = *piVar3;
  iVar5 = piVar3[1];
  iVar1 = piVar3[2];
  iVar2 = piVar3[3];
  if (a1 < 0x34e) {
    if (a1 == 0x34d) {
      iVar4 = Get_ShlGlobals();
      return this[0xf81] / 2 < *(int4 *)(iVar4 + 0x2b4) - iVar1;
    }
    if ((a1 != -1) && (a1 == 0x1d0)) {
      iVar4 = Get_ShlGlobals();
      return this[0xf81] / 2 < iVar5 - *(int4 *)(iVar4 + 0x2b0);
    }
  }
  else {
    if (a1 == 0x34e) {
      iVar5 = Get_ShlGlobals();
      return this[0xf81] / 2 < iVar4 - *(int4 *)(iVar5 + 0x2ac);
    }
    if (a1 == 0x34f) {
      iVar4 = Get_ShlGlobals();
      return this[0xf81] / 2 < *(int4 *)(iVar4 + 0x2b8) - iVar2;
    }
  }
  return false;
}

/* 523ee0 */
void __thiscall PetSprite__HandleLedgeMoveWhenOnLedge(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
void __thiscall PetSprite__HandleLedgeMoveWhenOnLedge(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  bool bVar3;
  int4 iVar4;



  
  if ((((char)this[0x12db] == '\0') && (this[0x125a] != 0)) && (this[0x12ef] != 0)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_10),(int4)(this));
    iVar4 = this[0x12ef];
    iVar2 = this[0x125a];
    iStack_10 = iStack_10 + (*(int4 *)(iVar2 + 0xc) - *(int4 *)(iVar4 + 0xc));
    piVar1 = this + 0x12ec;
    iStack_c = iStack_c + (*(int4 *)(iVar2 + 0x10) - *(int4 *)(iVar4 + 0x10));
    iVar4 = this[0x12ef];
    if (iVar2 != iVar4) {
      if ((int4 *)this[0x12ed] != piVar1) {
        ((int4 *)this[0x12ed])[2] = this[0x12ee];
        *(int4 *)(this[0x12ee] + 4) = this[0x12ed];
        this[0x12ee] = (int4)piVar1;
        this[0x12ed] = (int4)piVar1;
      }
      this[0x12ef] = iVar2;
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar2));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(aiStack_8),(int4)(iStack_10),(int4)(iStack_c));
    if (*(char *)((int4)this + 0x4b89) == '\0') {
      *(xunknown1 *)((int4)this + 0x4b89) = 1;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3c4))))((int4)(this));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(0x15));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xbc))))((int4)(this));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      if (iVar4 == 0) {
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
        if (bVar3) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c0))))((int4)(this),(int4)(0x585));
          return;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c0))))((int4)(this),(int4)(0x3a7));
        *(xunknown1 *)(this + 0x12e2) = 1;
        *(xunknown1 *)(this + 0x12db) = 1;
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8c4))))((int4)(this),(int4)(0x5ae));
    }
  }
  return;
}
#undef iStack_10
#undef iStack_c
#undef aiStack_8

/* 524460 */
void __thiscall PetSprite__SetupForJump(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall PetSprite__SetupForJump(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  switch(this[0x1256]) {
  case 1:
    *a1 = 0xe;
    *a2 = 0x72;
    this[0xf33] = 0x40;
    *a3 = 0x2c;
    return;
  case 2:
    *a1 = -0x72;
    *a2 = -0xe;
    this[0xf33] = -0x40;
    *a3 = 0x2c;
    return;
  case 5:
    *a1 = -0x32;
    *a2 = 0x32;
    this[0xf33] = 0;
    *a3 = 0x2c;
    return;
  case 6:
    *a1 = -0x72;
    *a2 = -0xe;
    this[0xf33] = -0x40;
    *a3 = 0x2f;
    return;
  case 7:
    *a1 = 0xe;
    *a2 = 0x72;
    this[0xf33] = 0x40;
    *a3 = 0x2f;
  }
  return;
}

/* 524570 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall PetSprite__PutUtilityAtClosestEdge(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
int4 __thiscall PetSprite__PutUtilityAtClosestEdge(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;



  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_10),(int4)(this));
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x2ac) < iStack_10) {
    iVar1 = Get_ShlGlobals();
    if (iStack_10 < *(int4 *)(iVar1 + 0x2ac) + this[0xf81] * 2) {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
      iVar1 = 0x40 - iVar1;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 0x32) {
        iVar3 = 1;
        iVar1 = Get_ShlGlobals();
        iVar1 = *(int4 *)(iVar1 + 0x2ac);
        goto code_r0x0052464a;
      }
    }
  }
  iVar1 = Get_ShlGlobals();
  if (iStack_10 < *(int4 *)(iVar1 + 0x2b4)) {
    iVar1 = Get_ShlGlobals();
    if (*(int4 *)(iVar1 + 0x2b4) + this[0xf81] * -2 < iStack_10) {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
      iVar1 = -0x40 - iVar1;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 0x32) {
        iVar3 = 2;
        iVar1 = Get_ShlGlobals();
        iVar1 = *(int4 *)(iVar1 + 0x2b4);
        goto code_r0x0052464a;
      }
    }
  }
  iVar3 = 5;
  iVar1 = iStack_10;
code_r0x0052464a:
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x12bb] + 0x38))))((int4)((int4 *)this[0x12bb]),(int4)((int4)axStack_8),(int4)(iVar1),(int4)((iStack_c - (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100)) + -0x96));
  return iVar3;
}
#undef iStack_10
#undef iStack_c
#undef axStack_8

/* 524690 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetSprite__PutUtilityAtJumpOnEdge(int4 *this, int4 *a1, int4 a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define axStack_10 (*(xunknown4 (*) [2])(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
void __thiscall PetSprite__PutUtilityAtJumpOnEdge(int4 *this, int4 *a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;





  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_18),(int4)(this));
  switch((int4)(a2)) {
  case 1:
    iVar1 = Get_ShlGlobals();
    iStack_18 = *(int4 *)(iVar1 + 0x2ac);
    goto code_r0x005246d5;
  case 2:
    iVar1 = Get_ShlGlobals();
    iStack_18 = *(int4 *)(iVar1 + 0x2b4);
code_r0x005246d5:
code_r0x005246d9:
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iStack_14 = iStack_14 + (-0x96 - (int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 100));
    break;
  case 5:
    goto code_r0x005246d9;
  case 6:
    iVar1 = a1[3];
    iStack_18 = *(int4 *)(iVar1 + 0xc) + 0x32;
    iStack_14 = *(int4 *)(iVar1 + 0x10);
    xStack_8 = *(xunknown4 *)(iVar1 + 0x14);
    xStack_4 = *(xunknown4 *)(iVar1 + 0x18);
    break;
  case 7:
    iVar1 = a1[3];
    axStack_10[0] = *(xunknown4 *)(iVar1 + 0xc);
    iStack_14 = *(int4 *)(iVar1 + 0x10);
    iStack_18 = *(int4 *)(iVar1 + 0x14) + -0x32;
    xStack_4 = *(xunknown4 *)(iVar1 + 0x18);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x12bb] + 0x38))))((int4)((int4 *)this[0x12bb]),(int4)((int4)axStack_10),(int4)(iStack_18),(int4)(iStack_14));
  return;
}
#undef iStack_18
#undef iStack_14
#undef axStack_10
#undef xStack_8
#undef xStack_4

/* 5285b0 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
bool __thiscall PetSprite__IsLocomotionTargetReached(int4 *this, int4 *a1);
#define aiStack_44 (*(int4 (*) [2])(_stk+0))
#define iStack_3c (*(int4 *)(_stk+8))
#define iStack_38 (*(int4 *)(_stk+12))
#define iStack_34 (*(int4 *)(_stk+16))
#define iStack_30 (*(int4 *)(_stk+20))
#define iStack_2c (*(int4 *)(_stk+24))
#define iStack_28 (*(int4 *)(_stk+28))
#define iStack_24 (*(int4 *)(_stk+32))
#define aiStack_20 (*(int4 (*) [2])(_stk+36))
#define iStack_18 (*(int4 *)(_stk+44))
#define aiStack_10 (*(int4 (*) [2])(_stk+52))
#define iStack_8 (*(int4 *)(_stk+60))
bool __thiscall PetSprite__IsLocomotionTargetReached(int4 *this, int4 *a1)

{
  char _stk[68] __attribute__((aligned(4)));

  float8 fVar1;
  bool bVar2;
  int4 iVar3;
  char cVar4;
  int4 iVar5;
  int4 iVar6;












  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  if ((char)this[0xf71] == '\0') {
    aiStack_44[0] = this[0xf57];
    iStack_38 = this[0xf58];
    iStack_3c = this[0xf59];
    iStack_34 = this[0xf5a];
    cVar4 = (char)this[0xf5f];
  }
  else {
    aiStack_44[0] = this[0xf81];
    iStack_38 = -0x80;
    iStack_3c = 0x80;
    iStack_34 = 0x80;
    cVar4 = '\0';
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_28),(int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_30),(int4)(this));
  fVar1 = SQRT((float8)((iStack_24 - iStack_2c) * (iStack_24 - iStack_2c) +
                       (iStack_28 - iStack_30) * (iStack_28 - iStack_30)));
  if (fVar1 <= fRam005a9578) {
    if (fRam005a9578 <= fVar1) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int4)fVar1;
      if (fRam005a9570 <= (float8)iVar5 - fVar1) {
        iVar5 = iVar5 + -1;
      }
    }
  }
  else {
    iVar5 = (int4)fVar1;
    if (fRam005a9570 <= fVar1 - (float8)iVar5) {
      iVar5 = iVar5 + 1;
    }
  }
  if (cVar4 == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_20),(int4)(a1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_10),(int4)(this));
    iVar5 = (iVar5 - (iStack_18 - aiStack_20[0]) / 2) - (iStack_8 - aiStack_10[0]) / 2;
  }
  if (aiStack_44[0] < iVar5) {
    return false;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x348))))((int4)(this),(int4)(a1))&0xff)!=0);
  if ((bVar2) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x364))))((int4)(this),(int4)(a1))&0xff)!=0), iVar5 = iStack_38, bVar2)) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
    if ((iVar5 < 0x40) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this)), -0x40 < iVar5)) {
      bVar2 = false;
      goto code_r0x0052879e;
    }
  }
  else {
    iVar6 = iStack_3c;
    if (iStack_3c < iStack_38) {
      iVar6 = iStack_3c + 0x100;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
    if ((iVar3 < iVar5) || (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this)), iVar6 < iVar5)) {
      bVar2 = false;
      goto code_r0x0052879e;
    }
  }
  bVar2 = true;
code_r0x0052879e:
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_44),(int4)((int4 *)this[0xf75]));
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x37c))))((int4)(this),(int4)(&iStack_30),(int4)(aiStack_44));
  if (iVar5 == 0x7fff) {
    iVar5 = 0;
  }
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  iVar5 = NormalizeAngleFunc(iVar6 - iVar5);
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if ((bVar2) && (iVar5 <= iStack_34)) {
    return true;
  }
  return false;
}
#undef fRam005a9578
#undef fRam005a9570
#undef aiStack_44
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef iStack_18
#undef aiStack_10
#undef iStack_8

/* 528820 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall PetSprite__GetOnscreenIfNeeded(int4 *this, int4 *a1);
#define aiStack_18 (*(int4 (*) [2])(_stk+0))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
bool __thiscall PetSprite__GetOnscreenIfNeeded(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *this_00;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;





  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)(this));
  iVar2 = Get_ShlGlobals();
  iVar6 = *(int4 *)(iVar2 + 0x2b4) + -0x32;
  iVar2 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar2 + 0x2ac) + 0x32;
  iVar2 = Get_ShlGlobals();
  iVar5 = *(int4 *)(iVar2 + 0x2b8) + -0x32;
  iVar2 = Get_ShlGlobals();
  iVar2 = *(int4 *)(iVar2 + 0x2b0) + 0x32;
  if ((((iVar6 < iStack_10) || (iStack_8 < iVar4)) || (iVar5 < iStack_c)) || (iStack_4 < iVar2)) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x47c))))((int4)(this))&0xff)!=0);
    if (!bVar1) {
      AffinityDescriptor__dtor(this_00);
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_18),(int4)(this));
      *a1 = *piVar3;
      a1[1] = piVar3[1];
      if (iVar6 < iStack_10) {
        *a1 = iVar6 - this[0xf81];
      }
      if (iStack_8 < iVar4) {
        *a1 = this[0xf81] + iVar4;
      }
      if (iVar5 < iStack_c) {
        a1[1] = iVar5 - this[0xf82];
      }
      if (iStack_4 < iVar2) {
        a1[1] = this[0xf82] + iVar2;
      }
      return true;
    }
  }
  return false;
}
#undef aiStack_18
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 528960 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetSprite__TargetACornerToAvoidSprite(int4 *this, int4 *a1, int4 *a2);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
void __thiscall PetSprite__TargetACornerToAvoidSprite(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;

  
  iVar4 = Get_ShlGlobals();
  iVar5 = Get_ShlGlobals();
  iVar9 = *(int4 *)(iVar4 + 0x2ac);
  iVar4 = *(int4 *)(iVar4 + 0x2b4);
  iVar5 = *(int4 *)(iVar5 + 0x2ac);
  iVar6 = Get_ShlGlobals();
  iVar7 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar6 + 0x2b0);
  iVar6 = *(int4 *)(iVar6 + 0x2b8);
  iVar7 = *(int4 *)(iVar7 + 0x2b0);
  if (a1 == (int4 *)0x0) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  }
  else {
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_8),(int4)(a1));
    bVar2 = *piVar8 < (iVar4 - iVar9) / 2 + iVar5;
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_8),(int4)(a1));
    bVar3 = *(int4 *)(iVar9 + 4) < (iVar6 - iVar1) / 2 + iVar7;
  }
  if (bVar2 == false) {
    if (bVar3 != false) {
      iVar9 = Get_ShlGlobals();
      *a2 = *(int4 *)(iVar9 + 0x2ac) + this[0xf81] / 2;
      iVar9 = Get_ShlGlobals();
      a2[1] = *(int4 *)(iVar9 + 0x2b8) + (this[0xf82] / 2) * -2;
      return;
    }
    iVar9 = Get_ShlGlobals();
    iVar9 = *(int4 *)(iVar9 + 0x2ac) + this[0xf81] / 2;
  }
  else {
    if (bVar3 != false) {
      iVar9 = Get_ShlGlobals();
      *a2 = *(int4 *)(iVar9 + 0x2b4) - this[0xf81] / 2;
      iVar9 = Get_ShlGlobals();
      a2[1] = *(int4 *)(iVar9 + 0x2b8) + (this[0xf82] / 2) * -2;
      return;
    }
    iVar9 = Get_ShlGlobals();
    iVar9 = *(int4 *)(iVar9 + 0x2b4) - this[0xf81] / 2;
  }
  *a2 = iVar9;
  iVar9 = Get_ShlGlobals();
  a2[1] = *(int4 *)(iVar9 + 0x2b0) + (this[0xf82] / 2) * 2;
  return;
}
#undef aiStack_8

/* 528b20 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall PetSprite__GetSpriteScreenArea(int4 *this, int4 *a1);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
int4 __thiscall PetSprite__GetSpriteScreenArea(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;

  
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_8),(int4)(a1));
  iVar1 = *piVar4;
  iVar10 = piVar4[1];
  iVar5 = Get_ShlGlobals();
  iVar9 = this[0xf81];
  iVar5 = *(int4 *)(iVar5 + 0x2ac);
  iVar6 = Get_ShlGlobals();
  iVar2 = this[0xf81];
  iVar6 = *(int4 *)(iVar6 + 0x2b4);
  iVar7 = Get_ShlGlobals();
  iVar3 = this[0xf82];
  iVar7 = *(int4 *)(iVar7 + 0x2b0);
  iVar8 = Get_ShlGlobals();
  if ((((iVar10 <= *(int4 *)(iVar8 + 0x2b8) - this[0xf82] / 2) && (iVar7 + iVar3 / 2 <= iVar10)) &&
      (iVar1 <= iVar6 - iVar2 / 2)) && (iVar5 + iVar9 / 2 <= iVar1)) {
    return 1;
  }
  iVar9 = Get_ShlGlobals();
  if (((*(int4 *)(iVar9 + 0x2b8) < iVar10) ||
      (iVar9 = Get_ShlGlobals(), iVar10 < *(int4 *)(iVar9 + 0x2b0))) ||
     ((iVar10 = Get_ShlGlobals(), *(int4 *)(iVar10 + 0x2b4) < iVar1 ||
      (iVar10 = Get_ShlGlobals(), iVar1 < *(int4 *)(iVar10 + 0x2ac))))) {
    return 3;
  }
  return 2;
}
#undef aiStack_8

/* 528c30 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall PetSprite__BumpAnyToys(int4 *this);
#define iStack_54 (*(int4 *)(_stk+0))
#define iStack_50 (*(int4 *)(_stk+4))
#define iStack_4c (*(int4 *)(_stk+8))
#define piStack_48 (*(int4 **)(_stk+12))
#define iStack_44 (*(int4 *)(_stk+16))
#define xStack_40 (*(xunknown4 *)(_stk+20))
#define iStack_3c (*(int4 *)(_stk+24))
#define iStack_38 (*(int4 *)(_stk+28))
#define iStack_34 (*(int4 *)(_stk+32))
#define iStack_30 (*(int4 *)(_stk+36))
#define iStack_2c (*(int4 *)(_stk+40))
#define iStack_28 (*(int4 *)(_stk+44))
#define iStack_24 (*(int4 *)(_stk+48))
#define iStack_20 (*(int4 *)(_stk+52))
#define aiStack_1c (*(int4 (*) [4])(_stk+56))
#define xStack_c (*(xunknown4 *)(_stk+72))
#define xStack_8 (*(xunknown4 *)(_stk+76))
#define xStack_4 (*(xunknown4 *)(_stk+80))
void __thiscall PetSprite__BumpAnyToys(int4 *this)

{
  char _stk[84] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if (bVar2) {
    iVar3 = Get_g_Case(&iStack_3c);
    piVar6 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *this;
    xStack_4 = 0;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x1b8))))((int4)(this),(int4)(piVar6),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
    xStack_4 = 0xffffffff;
    iStack_3c = A(0x5b1524);
    XDLink__dtor(&iStack_3c);
    if (bVar2) {
      iVar4 = Get_g_Case(&iStack_3c);
      iVar3 = *this;
      piVar6 = *(int4 **)(iVar4 + 0xc);
      xStack_4 = 1;
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(this));
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
      if ((((*piVar6 < piVar5[2]) && (piVar6[1] < piVar5[3])) && (*piVar5 < piVar6[2])) &&
         (piVar5[1] < piVar6[3])) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      xStack_4 = 0xffffffff;
      iStack_3c = A(0x5b1524);
      XDLink__dtor(&iStack_3c);
      if (!bVar2) goto code_r0x00528f48;
    }
  }
  iVar1 = 0;
  piStack_48 = (int4 *)0x0;
  iStack_44 = 0;
  xStack_40 = 0;
  piStack_48 = (int4 *)sub_463ff0(0);
  iVar3 = *this;
  xStack_4 = 2;
  iStack_54 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 900))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_48),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar3 = *piVar6;
  iStack_38 = piVar6[1] + 10;
  iVar4 = piVar6[2];
  iStack_34 = iVar4 + -10;
  iVar4 = piVar6[3];
  iStack_30 = iVar4 + -10;
  if (0 < iStack_54) {
    do {
      piVar6 = (int4 *)piStack_48[iVar1 + 3];
      /* DELUXE: leave feeding dishes in place during incidental contact. */
      if (piVar6 && RTDynamicCast(piVar6,0,A(0x63bfb0),A(0x6456f0),0)) {
        /* Skip the bump only. Collection cleanup still runs below. */
      } else if ((((piVar6 != (int4 *)0x0) && (piVar6 != (int4 *)this[0xf75])) &&
          ((iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x33c))))((int4)(this),(int4)(piVar6)), iVar4 == 0 &&
           ((iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_48[iVar1 + 3] + 0x18c))))((int4)((int4 *)piStack_48[iVar1 + 3]),(int4)(8)), iVar4 < 100 &&
            (*(int4 **)(piStack_48[iVar1 + 3] + 0x3b64) != (int4 *)0x0)))))) &&
         (iVar4 = RTDynamicCast(*(int4 **)(piStack_48[iVar1 + 3] + 0x3b64),0,A(0x63bf30),A(0x643c98),0),
         iVar4 != 0)) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_2c),(int4)((int4 *)piStack_48[iVar1 + 3]));
        if ((((iVar3 + 10 < iStack_24) && (iStack_38 < iStack_20)) && (iStack_2c < iStack_34)) &&
           (iStack_28 < iStack_30)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (!bVar2) {
          iStack_50 = 0;
          iStack_4c = 0;
          iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_48[iVar1 + 3] + 0x260))))((int4)((int4 *)piStack_48[iVar1 + 3]));
          if ((char)iVar4 == '\0') {
            iVar4 = rand2(5,0xf);
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
            iVar8 = rand2(-0x28,0x28);
            ProjectPoint(&iStack_50,iVar7 + iVar8,iVar4);
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piStack_48[iVar1 + 3] + 0x298))))((int4)((int4 *)piStack_48[iVar1 + 3]),(int4)(aiStack_1c),(int4)(iStack_50),(int4)(iStack_4c));
          }
          bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x50))&0xff)!=0);
          if (bVar2) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_48[iVar1 + 3] + 0x274))))((int4)((int4 *)piStack_48[iVar1 + 3]),(int4)(this));
          }
        }
      }
      iVar1 = iVar1 + 4;
      iStack_54 = iStack_54 + -1;
    } while (iStack_54 != 0);
  }
  xStack_4 = 0xffffffff;
  if (iStack_44 != 0) {
    iVar3 = iStack_44;
    piVar6 = piStack_48;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
      piVar6 = piVar6 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (piStack_48 != (int4 *)0x0) {
    PetzDelete(piStack_48);
  }
code_r0x00528f48:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef piStack_48
#undef iStack_44
#undef xStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52a000 */
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
bool __thiscall PetSprite__AmILoyalToSomeoneElse(int4 *this, int4 *a1);
#define axStack_18 (*(xunknown4 (*) [4])(_stk+0))
#define iStack_8 (*(int4 *)(_stk+16))
bool __thiscall PetSprite__AmILoyalToSomeoneElse(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  float8 fVar6;


  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0x13));
  if (iVar1 == 0) {
    return false;
  }
  iVar2 = *(int4 *)(this[0x12d9] + 0x5bbe0);
  if (iVar2 == 0) {
    return false;
  }
  pxVar4 = (xunknown4 *)(*(int4 *)(this[0x12d9] + 0x5bbdc) + -0x18 + iVar2 * 0x18);
  pxVar5 = axStack_18;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar5 = *pxVar4;
    pxVar4 = pxVar4 + 1;
    pxVar5 = pxVar5 + 1;
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)(a1 + 0xe6d)),(int4)((int4)axStack_18),(int4)((int4)&a1));
  if (iVar2 != 0) {
    return false;
  }
  if (iVar1 == 100) {
    return true;
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  fVar6 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar2),(int4)(iStack_8));
  return (int4)(fVar6 * fRam005b9db0) < iVar1;
}
#undef fRam005b9db0
#undef axStack_18
#undef iStack_8

/* 52a0d0 */
bool __thiscall PetSprite__AmIFertile(int4 *this);
bool __thiscall PetSprite__AmIFertile(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0x12));
  if ((iVar1 == 0) || (*(char *)(this[0x12d9] + 0x5bbb1) != '\0')) {
    return false;
  }
  if (iVar1 == 100) {
    return true;
  }
  return *(int4 *)(this[0x12d9] + 0x5bbec) < iVar1;
}

/* 52a110 */
bool __thiscall PetSprite__AreWeDestinedToBeInLove(int4 *this, int4 *a1);
#define piStack_c (*(int4 **)(_stk+0))
#define piStack_8 (*(int4 **)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
bool __thiscall PetSprite__AreWeDestinedToBeInLove(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 **ppiVar6;
  int4 iVar7;



  
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0x11));
  piVar3 = a1;
  iVar1 = *this;
  piStack_c = piVar4;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x414))))((int4)(this),(int4)(a1),(int4)(0x11));
  a1 = piVar5;
  ppiVar6 = &piStack_c;
  if ((int4)piVar4 <= (int4)piVar5) {
    ppiVar6 = &a1;
  }
  piVar4 = *ppiVar6;
  piStack_4 = piVar4;
  if (piVar4 != (int4 *)0x0) {
    iVar7 = 0;
    iVar1 = *(int4 *)(this[0x12d9] + 0x5bbcc);
    iVar2 = *(int4 *)(piVar3[0x12d9] + 0x5bbcc);
    if (0 < (int4)piVar4) {
      piStack_c = (int4 *)0x1;
      a1 = (int4 *)0x0;
      do {
        piStack_8 = a1;
        ppiVar6 = &piStack_c;
        if (0 < (int4)a1) {
          ppiVar6 = &piStack_8;
        }
        if (((iVar1 / (int4)*ppiVar6) % 10) / 3 == ((iVar2 / (int4)*ppiVar6) % 10) / 3) {
          return true;
        }
        iVar7 = iVar7 + 1;
        a1 = (int4 *)((int4)a1 + 10);
      } while (iVar7 < (int4)piVar4);
    }
  }
  return false;
}
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 52a210 */
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
bool __thiscall PetSprite__GetFreeLoveMode(int4 *this, int4 *a1);
bool __thiscall PetSprite__GetFreeLoveMode(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  float8 fVar4;
  
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x20) < 2) {
    return true;
  }
  iVar1 = Get_ShlGlobals();
  if (*(int4 *)(iVar1 + 0x20) < 4) {
    iVar1 = Get_ShlGlobals();
    iVar1 = *(int4 *)(iVar1 + 0x20);
    iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    iVar3 = Get_ShlGlobals();
    fVar4 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar2),(int4)(*(int4 *)(iVar3 + 0x24)));
    return (iVar1 + -1) * 5 < (int4)(fVar4 * fRam005b9db0);
  }
  return false;
}
#undef fRam005b9db0

/* 52a280 */
int4 __thiscall PetSprite__GetMyCompatibilityWithYou(int4 *this, int4 *a1);
int4 __thiscall PetSprite__GetMyCompatibilityWithYou(int4 *this, int4 *a1)

{
  return 100;
}

/* 52a290 */
int4 __thiscall PetSprite__GetOurCombinedCompatibility(int4 *this, int4 *a1);
int4 __thiscall PetSprite__GetOurCombinedCompatibility(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x584))))((int4)(this),(int4)(a1));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x584))))((int4)(a1),(int4)(this));
  if ((iVar1 < 0x19) || (iVar2 < 0x19)) {
    return 0;
  }
  return (iVar2 + iVar1) / 2;
}

/* 52a2d0 */
bool __thiscall PetSprite__MutualHorniness(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
bool __thiscall PetSprite__MutualHorniness(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 **ppiVar4;

  
  piStack_4 = this;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(6));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(a1),(int4)(6));
  if ((iVar2 < 0x15) && (iVar3 < 0x15)) {
    return false;
  }
  a1 = (int4 *)0x64;
  piStack_4 = (int4 *)(iVar3 + iVar2);
  ppiVar4 = &a1;
  if (iVar3 + iVar2 < 0x65) {
    ppiVar4 = &piStack_4;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)((int4)*ppiVar4))&0xff)!=0);
  return bVar1;
}
#undef piStack_4

/* 52a340 */
bool __thiscall PetSprite__AmIYourFather(int4 *this, int4 *a1);
bool __thiscall PetSprite__AmIYourFather(int4 *this, int4 *a1)

{
  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  
  piVar1 = a1;
  if (a1 != (int4 *)0x0) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar2) {
      iVar3 = *(int4 *)(*(int4 *)(piVar1[0x12d9] + 0x5bbb4) + 4);
      if (iVar3 != 0) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)(this + 0xe6d)),(int4)(iVar3 + 0x1c),(int4)((int4)&a1));
        if (iVar3 != 0) {
          return true;
        }
      }
      return false;
    }
  }
  return false;
}

/* 52a3a0 */
bool __thiscall PetSprite__AmIYourMother(int4 *this, int4 *a1);
bool __thiscall PetSprite__AmIYourMother(int4 *this, int4 *a1)

{
  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  
  piVar1 = a1;
  if (a1 != (int4 *)0x0) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar2) {
      if (**(int4 **)(piVar1[0x12d9] + 0x5bbb4) != 0) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)(this + 0xe6d)),(int4)(**(int4 **)(piVar1[0x12d9] + 0x5bbb4) + 0x1c),(int4)((int4)&a1));
        if (iVar3 != 0) {
          return true;
        }
      }
      return false;
    }
  }
  return false;
}

/* 52a400 */
bool __thiscall PetSprite__AmIYourSibling(int4 *this, int4 *a1);
bool __thiscall PetSprite__AmIYourSibling(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  bool bVar5;
  
  if (a1 != (int4 *)0x0) {
    bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar5) {
      iVar1 = (*(int4 **)(this[0x12d9] + 0x5bbb4))[1];
      iVar2 = **(int4 **)(this[0x12d9] + 0x5bbb4);
      iVar3 = (*(int4 **)(a1[0x12d9] + 0x5bbb4))[1];
      iVar4 = **(int4 **)(a1[0x12d9] + 0x5bbb4);
      if (((iVar1 != 0) && (iVar3 != 0)) && (iVar1 == iVar3)) {
        return true;
      }
      if (((iVar2 != 0) && (iVar4 != 0)) && (iVar2 == iVar4)) {
        return true;
      }
    }
  }
  return false;
}

/* 52a470 */
bool __thiscall PetSprite__AreWeIncestuous(int4 *this, int4 *a1);
bool __thiscall PetSprite__AreWeIncestuous(int4 *this, int4 *a1)

{
  bool bVar1;
  
  if (a1 != (int4 *)0x0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5ac))))((int4)(this),(int4)(a1))&0xff)!=0);
      if (!bVar1) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5a4))))((int4)(this),(int4)(a1))&0xff)!=0);
        if (!bVar1) {
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x5a8))))((int4)(this),(int4)(a1))&0xff)!=0);
          if (!bVar1) {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x5a4))))((int4)(a1),(int4)(this))&0xff)!=0);
            if (!bVar1) {
              bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x5a8))))((int4)(a1),(int4)(this))&0xff)!=0);
              if (!bVar1) {
                return false;
              }
            }
          }
        }
      }
      return true;
    }
  }
  return false;
}

/* 52a4f0 */
bool __thiscall PetSprite__AreEitherOfUsParents(int4 *this, int4 *a1);
bool __thiscall PetSprite__AreEitherOfUsParents(int4 *this, int4 *a1)

{
  if (*(int4 *)(this[0x12d9] + 0x5bb90) == 0) {
    if (((*(int4 *)(a1[0x12d9] + 0x5bb90) == 0) && ((int2)this[0x1240] == -1)) &&
       ((int2)a1[0x1240] == -1)) {
      return false;
    }
  }
  return true;
}

/* 528f60 */
extern int4 __cdecl Get_ShlGlobals(void);
bool __thiscall PetSprite__CheckForCustomLocomoteConditions(int4 *this);
#define iStack_54 (*(int4 *)(_stk+0))
#define iStack_50 (*(int4 *)(_stk+4))
#define iStack_4c (*(int4 *)(_stk+8))
#define iStack_48 (*(int4 *)(_stk+12))
#define iStack_44 (*(int4 *)(_stk+16))
#define aiStack_40 (*(int4 (*) [2])(_stk+20))
#define aiStack_38 (*(int4 (*) [2])(_stk+28))
#define aiStack_30 (*(int4 (*) [2])(_stk+36))
#define aiStack_28 (*(int4 (*) [2])(_stk+44))
#define aiStack_20 (*(int4 (*) [2])(_stk+52))
#define aiStack_18 (*(int4 (*) [2])(_stk+60))
#define aiStack_10 (*(int4 (*) [2])(_stk+68))
#define aiStack_8 (*(int4 (*) [2])(_stk+76))
bool __thiscall PetSprite__CheckForCustomLocomoteConditions(int4 *this)

{
  char _stk[84] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;













  
  if ((0 < this[0xf88]) && (this[0xf61] == 2)) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar2 == 1) {
      piVar4 = (int4 *)this[0xf75];
      iVar2 = *this;
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x97c))))((int4)(this),(int4)(aiStack_40),(int4)(piVar4),(int4)(1));
      iVar7 = piVar3[1];
      iVar6 = *piVar3;
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x97c))))((int4)(this),(int4)(aiStack_38),(int4)(piVar4),(int4)(0));
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x3dc))))((int4)(this),(int4)(aiStack_30),(int4)(10),(int4)(*piVar4),(int4)(piVar4[1]),(int4)(iVar6),(int4)(iVar7));
      iVar2 = *piVar4;
      iVar7 = piVar4[1];
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x560))))((int4)(this),(int4)(aiStack_28),(int4)(10));
      iVar6 = *piVar4;
      iStack_4c = piVar4[1];
      iVar5 = Get_ShlGlobals();
      if ((((*(int4 *)(iVar5 + 0x2ac) <= iVar2) && (iVar2 < *(int4 *)(iVar5 + 0x2b4))) &&
          (*(int4 *)(iVar5 + 0x2b0) <= iVar7)) && (iVar7 < *(int4 *)(iVar5 + 0x2b8))) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x558))))((int4)(this),(int4)(iVar6),(int4)(iStack_4c),(int4)(iVar2),(int4)(iVar7),(int4)(&iStack_54),(int4)(&iStack_48),(int4)(0))&0xff)!=0);
        if (bVar1) {
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x554))))((int4)(this),(int4)(iStack_54));
          piVar4 = (int4 *)this[0xf75];
          iVar2 = *this;
          piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x97c))))((int4)(this),(int4)(aiStack_20),(int4)(piVar4),(int4)(1));
          iVar7 = piVar3[1];
          iVar6 = *piVar3;
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x97c))))((int4)(this),(int4)(aiStack_18),(int4)(piVar4),(int4)(0));
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x3dc))))((int4)(this),(int4)(aiStack_10),(int4)(iVar5),(int4)(*piVar4),(int4)(piVar4[1]),(int4)(iVar6),(int4)(iVar7));
          iVar2 = *piVar4;
          iVar7 = piVar4[1];
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x560))))((int4)(this),(int4)(aiStack_8),(int4)(iVar5));
          iVar6 = *piVar4;
          iStack_4c = piVar4[1];
          iVar5 = Get_ShlGlobals();
          if (((*(int4 *)(iVar5 + 0x2ac) <= iVar2) && (iVar2 < *(int4 *)(iVar5 + 0x2b4))) &&
             ((*(int4 *)(iVar5 + 0x2b0) <= iVar7 && (iVar7 < *(int4 *)(iVar5 + 0x2b8))))) {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x558))))((int4)(this),(int4)(iVar6),(int4)(iStack_4c),(int4)(iVar2),(int4)(iVar7),(int4)(&iStack_50),(int4)(&iStack_48),(int4)(iStack_54))&0xff)!=0);
            if (bVar1) {
              this[0xf31] = iStack_48;
              this[0xf63] = iStack_54;
              this[0xf32] = iStack_44;
              return true;
            }
          }
        }
      }
    }
  }
  return false;
}
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef aiStack_40
#undef aiStack_38
#undef aiStack_30
#undef aiStack_28
#undef aiStack_20
#undef aiStack_18
#undef aiStack_10
#undef aiStack_8

/* 529150 */
int4 __thiscall PetSprite__GetNumFramesInJumpOrSkid(int4 *this, int4 a1);
int4 __thiscall PetSprite__GetNumFramesInJumpOrSkid(int4 *this, int4 a1)

{
  switch((int4)(a1)) {
  case 0x31:
    return 0xf;
  default:
    return 10;
  case 0x33:
  case 0x3c:
    return 9;
  case 0x3b:
    return 7;
  case 0x3d:
    return 8;
  }
}

/* 5291c0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
#define xRam005a9578 (*(float8 *)A(0x5a9578))
#define xRam005a9570 (*(float8 *)A(0x5a9570))
bool __thiscall PetSprite__ComputeCatchToyStuff(int4 *this, int4 a1_0, int4 a1_1, int4 a2_0, int4 a2_1, int4 *a3, int4 *a4, int4 a5);
#define iStack_c (*(int4 *)(_stk+0))
#define aiStack_8 (*(int4 (*) [2])(_stk+4))
bool __thiscall PetSprite__ComputeCatchToyStuff(int4 *this, volatile int4 a1_0, volatile int4 a1_1, volatile int4 a2_0, volatile int4 a2_1, int4 *a3, int4 *a4, int4 a5)

{
  char _stk[12] __attribute__((aligned(4)));

  bool bVar1;
  float8 fVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;


  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_8),(int4)(this));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x37c))))((int4)(this),(int4)(aiStack_8),(int4)(&a2_0));
  if (iVar4 == 0x7fff) {
    iVar4 = 0;
  }
  fVar2 = SQRT((float8)((a2_1 - a1_1) * (a2_1 - a1_1) + (a2_0 - a1_0) * (a2_0 - a1_0)));
  if (fVar2 <= xRam005a9578) {
    if (xRam005a9578 <= fVar2) {
      iStack_c = 0;
    }
    else {
      iStack_c = (int4)fVar2;
      if (xRam005a9570 <= (float8)iStack_c - fVar2) {
        iStack_c = iStack_c + -1;
      }
    }
  }
  else {
    iStack_c = (int4)fVar2;
    if (xRam005a9570 <= fVar2 - (float8)iStack_c) {
      iStack_c = iStack_c + 1;
    }
  }
  iVar6 = this[0xc0b];
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(8));
  bVar1 = iVar5 < 0x1a;
  iVar5 = iVar4;
  if (iVar4 < 0) {
    iVar5 = -iVar4;
  }
  if ((((0x60 < iVar5) && (a2_1 < a1_1)) && (iStack_c < 400)) &&
     (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(bVar1 + 9)), iVar6 == iVar5)) {
    if (a5 == 0) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(8));
      if ((iVar4 < 5) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0), bVar3)) {
        return false;
      }
      if (bVar1) {
        iVar4 = *this;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x410))))((int4)(this),(int4)(5),(int4)(100),(int4)(0x32));
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2b8))))((int4)(this),(int4)(iVar6))&0xff)!=0);
        if (bVar3) {
          return false;
        }
      }
      iVar4 = Get_ShlGlobals();
      if (*(int4 *)(iVar4 + 0x30) == 0) {
        *a3 = 0x3c;
      }
      else {
        iVar4 = *this;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x410))))((int4)(this),(int4)(5),(int4)(0),(int4)(100));
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2b8))))((int4)(this),(int4)(iVar6))&0xff)!=0);
        if (bVar1) {
          *a3 = bVar3 + 0x3c;
        }
        else if (bVar3) {
          iVar4 = PickFrom2(0x33,0x34);
          *a3 = iVar4;
        }
        else {
          *a3 = 0x32;
        }
      }
    }
    else {
      *a3 = a5;
    }
    goto code_r0x00529472;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  iVar4 = NormalizeAngleFunc(iVar5 - iVar4);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (0x1f < iVar4) {
    return false;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(bVar1 + 9));
  if (iVar6 != iVar4) {
    return false;
  }
  iVar4 = a5;
  if (a5 == 0) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(8));
    if (0x19 < iVar4) {
      iVar6 = Get_ShlGlobals();
      iVar4 = 0x31;
      if (*(int4 *)(iVar6 + 0x30) != 0) goto code_r0x00529454;
    }
    iVar4 = 0x3b;
  }
code_r0x00529454:
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x554))))((int4)(this),(int4)(iVar4));
  if (iVar6 * 10 <= iStack_c) {
    return false;
  }
  *a3 = iVar4;
code_r0x00529472:
  *a4 = a2_0;
  a4[1] = a2_1;
  return true;
}
#undef xRam005a9578
#undef xRam005a9570
#undef iStack_c
#undef aiStack_8

/* 5294a0 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
extern void __thiscall ScriptSprite__RestoreEnvironment(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern void __thiscall ScriptSprite__SaveEnvironment(int4 *this, bool a1);
#define xRam005a9578 (*(float8 *)A(0x5a9578))
#define xRam005a9570 (*(float8 *)A(0x5a9570))
bool __thiscall PetSprite__CheckForBlendAlign(int4 *this);
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define iStack_20 (*(int4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define iStack_18 (*(int4 *)(_stk+16))
#define iStack_14 (*(int4 *)(_stk+20))
#define aiStack_10 (*(int4 (*) [2])(_stk+24))
#define aiStack_8 (*(int4 (*) [2])(_stk+32))
bool __thiscall PetSprite__CheckForBlendAlign(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  int4 iVar9;








  
  if ((this[0xf61] < 1) || (2 < this[0xf61])) goto code_r0x005297ee;
  iVar6 = this[0xc0b];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(9));
  if (iVar6 == iVar2) {
    return false;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(10));
  if (iVar6 == iVar2) {
    return false;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(1));
  if (iVar6 == iVar2) {
    return false;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(5));
  piVar5 = (int4 *)this[0xf75];
  iVar2 = *this;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x97c))))((int4)(this),(int4)(aiStack_10),(int4)(piVar5),(int4)(1));
  iVar7 = piVar4[1];
  iVar9 = *piVar4;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x97c))))((int4)(this),(int4)(aiStack_8),(int4)(piVar5),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x3dc))))((int4)(this),(int4)(&iStack_28),(int4)((-(uint4)(iVar6 != iVar3) & 0xb) + 4),(int4)(*piVar5),(int4)(piVar5[1]),(int4)(iVar9),(int4)(iVar7));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_20),(int4)(this));
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x37c))))((int4)(this),(int4)(&iStack_20),(int4)(&iStack_28));
  if (iVar6 == 0x7fff) {
    iVar6 = 0;
  }
  fVar1 = SQRT((float8)((iStack_24 - iStack_1c) * (iStack_24 - iStack_1c) +
                       (iStack_28 - iStack_20) * (iStack_28 - iStack_20)));
  if (fVar1 <= xRam005a9578) {
    if (fVar1 < xRam005a9578) {
      iVar2 = (int4)fVar1;
      if (xRam005a9570 <= (float8)iVar2 - fVar1) {
        iVar2 = iVar2 + -1;
      }
      goto code_r0x005295eb;
    }
    iVar2 = 0;
code_r0x005295f0:
    if (this[0xf19] < iVar2) {
      if ((char)this[0xf18] != '\0') goto code_r0x005297ee;
    }
    else {
      this[0xf19] = iVar2;
      *(xunknown1 *)(this + 0xf18) = 1;
    }
  }
  else {
    iVar2 = (int4)fVar1;
    if (xRam005a9570 <= fVar1 - (float8)iVar2) {
      iVar2 = iVar2 + 1;
    }
code_r0x005295eb:
    if (iVar2 < 0x4b) goto code_r0x005295f0;
  }
  iVar7 = Get_ShlGlobals();
  if ((((*(int4 *)(iVar7 + 0x2ac) <= iStack_28) && (iStack_28 < *(int4 *)(iVar7 + 0x2b4))) &&
      (*(int4 *)(iVar7 + 0x2b0) <= iStack_24)) && (iStack_24 < *(int4 *)(iVar7 + 0x2b8))) {
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
    iVar6 = NormalizeAngleFunc(iVar7 - iVar6);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if ((iVar6 < 0x20) && (iVar2 < 0x4b)) {
      *(xunknown1 *)(this + 0x12db) = 1;
      ScriptSprite__SaveEnvironment(this,false);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(1),(int4)(5));
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(1));
      ScriptSprite__PushTransitionToNeutralPos(this,iVar6);
      do {
        uVar8 = ScriptSprite__PopScript(this);
      } while ((uVar8 & 1) == 0);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xf8))))((int4)(this),(int4)(&iStack_18),(int4)(this[0xf2c]));
      fVar1 = SQRT((float8)((iStack_14 - iStack_24) * (iStack_14 - iStack_24) +
                           (iStack_18 - iStack_28) * (iStack_18 - iStack_28)));
      if (fVar1 <= xRam005a9578) {
        if (xRam005a9578 <= fVar1) {
          iVar6 = 0;
        }
        else {
          iVar6 = (int4)fVar1;
          if (xRam005a9570 <= (float8)iVar6 - fVar1) {
            iVar6 = iVar6 + -1;
          }
        }
      }
      else {
        iVar6 = (int4)fVar1;
        if (xRam005a9570 <= fVar1 - (float8)iVar6) {
          iVar6 = iVar6 + 1;
        }
      }
      ScriptSprite__RestoreEnvironment(this);
      if (iVar6 < 0x1e) {
        this[0xf31] = iStack_28;
        *(xunknown1 *)(this + 0xf62) = 1;
        this[0xf32] = iStack_24;
        return true;
      }
      if (iVar6 <= this[0xf1a]) {
        this[0xf1a] = iVar6;
        return false;
      }
      goto code_r0x005297ee;
    }
  }
  if ((char)this[0x12db] == '\0') {
    return false;
  }
code_r0x005297ee:
  *(xunknown1 *)(this + 0xf68) = 1;
  return false;
}
#undef xRam005a9578
#undef xRam005a9570
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef aiStack_10
#undef aiStack_8

/* 529800 */
int4 __thiscall PetSprite__GetMyLocomoteFuturePt(int4 *this, int4 *ret, int4 a1);
int4 __thiscall PetSprite__GetMyLocomoteFuturePt(int4 *this, int4 *ret, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = this[0xf67];
  iVar2 = this[0xf65];
  *ret = (this[0xf64] - this[0xf66]) * a1 + this[0xf64];
  ret[1] = (iVar2 - iVar1) * a1 + iVar2;
  return (int4)ret;
}

/* 529840 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetSprite__StartLocomotionLayering(int4 *this, int4 a1);
void __thiscall PetSprite__StartLocomotionLayering(int4 *this, int4 a1)

{
  int4 iVar1;
  
  if (((this[0xf6f] == 0) && (iVar1 = Get_ShlGlobals(), *(int4 *)(iVar1 + 0x30) != 0)) && (a1 != 0))
  {
    switch((int4)(a1)) {
    case 0x67:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x66),(int4)(1),(int4)(1));
      this[0xf6f] = a1;
      return;
    case 0x6a:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x69),(int4)(1),(int4)(1));
      this[0xf6f] = a1;
      return;
    case 0x6d:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x6c),(int4)(1),(int4)(1));
      this[0xf6f] = a1;
      return;
    case 0x70:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x6f),(int4)(1),(int4)(1));
    }
    this[0xf6f] = a1;
  }
  return;
}

/* 529910 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetSprite__StopLocomotionLayering(int4 *this);
void __thiscall PetSprite__StopLocomotionLayering(int4 *this)

{
  int4 iVar1;
  
  if ((this[0xf6f] != 0) && (iVar1 = Get_ShlGlobals(), *(int4 *)(iVar1 + 0x30) != 0)) {
    switch(this[0xf6f]) {
    case 0x67:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x68),(int4)(1),(int4)(1));
      this[0xf6f] = 0;
      return;
    case 0x6a:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x6b),(int4)(1),(int4)(1));
      this[0xf6f] = 0;
      return;
    case 0x6d:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x6e),(int4)(1),(int4)(1));
      this[0xf6f] = 0;
      return;
    case 0x70:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x71),(int4)(1),(int4)(1));
    }
    this[0xf6f] = 0;
  }
  return;
}

/* 5299e0 */
extern int4 __cdecl Get_g_CursorSprite(void);
void __thiscall PetSprite__DoLocomoteHeadTracking(int4 *this, int4 a1);
void __thiscall PetSprite__DoLocomoteHeadTracking(int4 *this, int4 a1)

{
  bool bVar1;
  int4 iVar2;
  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(9));
  if ((int4 *)this[0xf79] != (int4 *)0x0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x348))))((int4)(this),(int4)((int4 *)this[0xf79]))&0xff)!=0);
    iVar2 = 1;
    if (!bVar1) {
      iVar2 = this[0xf69];
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this[0xf79]),(int4)(iVar2),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    return;
  }
  if ((0x32 < iVar2) && (300 < a1)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x758))))((int4)(this));
    return;
  }
  if (this[0xfbd] != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x68c))))((int4)(this),(int4)((int4 *)0x0));
    return;
  }
  if (this[0xf61] == 4) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
    return;
  }
  iVar2 = Get_g_CursorSprite();
  if (this[0xf75] == iVar2) {
code_r0x00529af0:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3b0))))((int4)(this));
    return;
  }
  if (300 < a1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar1) goto code_r0x00529af0;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x348))))((int4)(this),(int4)((int4 *)this[0xf75]))&0xff)!=0);
  iVar2 = 1;
  if (!bVar1) {
    iVar2 = this[0xf69];
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this[0xf75]),(int4)(iVar2),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
  return;
}

/* 52a540 */
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall PetSprite__GetCourtshipRate(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall PetSprite__GetCourtshipRate(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 **ppiVar5;
  int4 *piVar6;

  
  piVar1 = a1;
  piStack_4 = this;
  iVar3 = *this;
  piStack_4 = (int4 *)0x1;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x580))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (bVar2) {
    return 1;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x57c))))((int4)(this),(int4)(piVar1))&0xff)!=0);
  if (bVar2) {
    return 1;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(6));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(piVar1),(int4)(6));
  if ((0x32 < iVar3) && (0x32 < iVar4)) {
    return 1;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x588))))((int4)(this),(int4)(piVar1));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xe0))))((int4)(piRam0066a820));
  iVar4 = (int4)((uint8)((int8)iVar4 * -0x66666667) >> 0x20);
  iVar4 = ((iVar4 >> 2) - (iVar4 >> 0x1f)) - iVar3 / 10;
  iVar3 = *this;
  piVar6 = (int4 *)(iVar4 + 0x1e);
  a1 = piVar6;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x58c))))((int4)(this),(int4)(piVar1))&0xff)!=0);
  if (bVar2) {
    piVar6 = (int4 *)(iVar4 + 0xf);
    a1 = piVar6;
  }
  ppiVar5 = &a1;
  if ((int4)piVar6 < 2) {
    ppiVar5 = &piStack_4;
  }
  return (int4)*ppiVar5;
}
#undef piRam0066a820
#undef piStack_4

/* 52a630 */
extern int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this);
extern void __thiscall Personality__ResetAffinity(int4 *this, int4 *a1, int4 *a2);
extern bool __thiscall Personality__GetAffinity(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Personality__SetTemporaryAffinity(int4 *this, int4 *a1, int4 *a2);
#define pcRam005a740c (*(code **)A(0x5a740c))
#define fRam005ad8b8 (*(float8 *)A(0x5ad8b8))
void __thiscall PetSprite__ModifyCourtshipStage(int4 *this, int4 *a1, bool a2);
#define aiStack_6c (*(int4 (*) [6])(_stk+0))
#define aiStack_54 (*(int4 (*) [2])(_stk+24))
#define iStack_4c (*(int4 *)(_stk+32))
#define cStack_48 (*(char *)(_stk+36))
#define iStack_44 (*(int4 *)(_stk+40))
#define iStack_40 (*(int4 *)(_stk+44))
#define iStack_3c (*(int4 *)(_stk+48))
#define cStack_38 (*(char *)(_stk+52))
#define iStack_30 (*(int4 *)(_stk+60))
#define iStack_2c (*(int4 *)(_stk+64))
#define cStack_28 (*(char *)(_stk+68))
#define iStack_1c (*(int4 *)(_stk+80))
#define cStack_18 (*(char *)(_stk+84))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
#define xStack_4 (*(xunknown4 *)(_stk+104))
void __thiscall PetSprite__ModifyCourtshipStage(int4 *this, int4 *a1, bool a2)

{
  char _stk[108] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int4 iVar12;
  int4 *piVar13;
  int4 *piVar14;
  int4 iVar15;
  int4 iVar16;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float8 fVar17;
  int4 *piVar18;
















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar3 = pcRam005a740c;
  if (!a2) {
    iVar12 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    fVar17 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar12),(int4)(*(int4 *)(this[0x12d9] + 0x5bbd4)));
    if (0x14 < (int4)(fVar17 * fRam005ad8b8)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)(a1),(int4)(&iStack_3c),(int4)(((int4)(false)&0xff)!=0));
      if (cStack_38 != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x760))))((int4)(a1),(int4)(this),(int4)(&iStack_2c),(int4)(((int4)(false)&0xff)!=0));
        if (cStack_28 != '\0') {
          AffinityDescriptor__ctor_533170(aiStack_6c + 4);
          iVar12 = *this;
          piVar14 = aiStack_6c + 4;
          piVar18 = a1 + 0xe6d;
          xStack_4 = 0;
          piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar12 + 0x2ec))))((int4)(this));
          bVar4 = Personality__GetAffinity(piVar13,piVar18,piVar14);
          if (!bVar4) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x764))))((int4)(this),(int4)(a1));
          }
          iVar12 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
          *(int4 *)(this[0x12d9] + 0x5bbd4) = iVar12;
          iVar12 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
          *(int4 *)(a1[0x12d9] + 0x5bbd4) = iVar12;
          bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x594))))((int4)(this),(int4)(a1))&0xff)!=0);
          AffinityDescriptor__ctor_533170(aiStack_6c);
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
          aiStack_6c[0] = 2;
          if (iStack_30 == 3) {
            aiStack_6c[1] = 2;
          }
          else if (iStack_30 == 2) {
            aiStack_6c[1] = 1;
          }
          else if (bVar4) {
            aiStack_6c[1] = 1;
          }
          else {
            if (iStack_30 != 1) {
              piVar14 = aiStack_6c;
              piVar18 = a1 + 0xe6d;
              piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
              Personality__ResetAffinity(piVar13,piVar18,piVar14);
              piVar18 = aiStack_6c;
              this = this + 0xe6d;
              piVar14 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x2ec))))((int4)(a1));
              Personality__ResetAffinity(piVar14,this,piVar18);
              goto code_r0x0052ab57;
            }
            aiStack_6c[1] = 0;
          }
          piVar14 = aiStack_6c;
          piVar18 = a1 + 0xe6d;
          piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
          Personality__SetTemporaryAffinity(piVar13,piVar18,piVar14);
          piVar18 = aiStack_6c;
          this = this + 0xe6d;
          piVar14 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x2ec))))((int4)(a1));
          Personality__SetTemporaryAffinity(piVar14,this,piVar18);
        }
      }
    }
    goto code_r0x0052ab57;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)(a1),(int4)(&iStack_4c),(int4)(((int4)(false)&0xff)!=0));
  if (cStack_48 == '\0') goto code_r0x0052ab57;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x760))))((int4)(a1),(int4)(this),(int4)(&iStack_1c),(int4)(((int4)(false)&0xff)!=0));
  if (cStack_18 == '\0') goto code_r0x0052ab57;
  AffinityDescriptor__ctor_533170(aiStack_54);
  iVar12 = *this;
  piVar14 = aiStack_54;
  piVar18 = a1 + 0xe6d;
  xStack_4 = 2;
  piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar12 + 0x2ec))))((int4)(this));
  bVar4 = Personality__GetAffinity(piVar13,piVar18,piVar14);
  if (!bVar4) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x764))))((int4)(this),(int4)(a1));
  }
  iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(1));
  iVar15 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  cVar1 = *(char *)(a1[0x12d9] + 0x5bbb0);
  cVar2 = *(char *)(this[0x12d9] + 0x5bbb0);
  bVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x48c))))((int4)(this));
  if (bVar4) {
    iVar16 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x48c))))((int4)(a1));
    bVar4 = true;
    if ((char)iVar16 == '\0') goto code_r0x0052a8f7;
  }
  else {
code_r0x0052a8f7:
    bVar4 = false;
  }
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x574))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (bVar5) {
code_r0x0052a925:
    bVar5 = true;
  }
  else {
    bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x574))))((int4)(a1),(int4)(this))&0xff)!=0);
    bVar5 = false;
    if (bVar6) goto code_r0x0052a925;
  }
  bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x578))))((int4)(this))&0xff)!=0);
  if (bVar6) {
    bVar7 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x578))))((int4)(a1))&0xff)!=0);
    bVar6 = true;
    if (!bVar7) goto code_r0x0052a94e;
  }
  else {
code_r0x0052a94e:
    bVar6 = false;
  }
  bVar7 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x57c))))((int4)(this),(int4)(a1))&0xff)!=0);
  bVar8 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x580))))((int4)(this),(int4)(a1))&0xff)!=0);
  iVar16 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x588))))((int4)(this),(int4)(a1));
  bVar9 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x58c))))((int4)(this),(int4)(a1))&0xff)!=0);
  bVar10 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x594))))((int4)(this),(int4)(a1))&0xff)!=0);
  bVar11 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x590))))((int4)(this),(int4)(a1))&0xff)!=0);
  pcVar3 = pcRam005a740c;
  if ((((((iVar15 == iVar12) && (cVar2 != cVar1)) && (bVar4)) && ((!bVar5 && (bVar6)))) && (!bVar10)
      ) && ((((bVar7 && (!bVar11)) || ((0 < iVar16 && (bVar9)))) || ((bVar8 && (!bVar11)))))) {
    iVar12 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    fVar17 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar12),(int4)(*(int4 *)(this[0x12d9] + 0x5bbd0)));
    fVar17 = fVar17 * fRam005ad8b8;
    iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x598))))((int4)(this),(int4)(a1));
    if (iVar12 <= (int4)fVar17) {
      iVar12 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
      *(int4 *)(this[0x12d9] + 0x5bbd0) = iVar12;
      iVar12 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
      *(int4 *)(a1[0x12d9] + 0x5bbd0) = iVar12;
      AffinityDescriptor__ctor_533170(aiStack_6c + 2);
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
      aiStack_6c[2] = 2;
      if (iStack_44 == 2) {
        if (iStack_40 == 0) {
          aiStack_6c[3] = 1;
        }
        else if (iStack_40 == 1) {
          aiStack_6c[3] = 2;
        }
        else {
          aiStack_6c[3] = (iStack_40 != 2) + 3;
        }
      }
      else {
        aiStack_6c[3] = 0;
      }
      piVar14 = aiStack_6c + 2;
      piVar18 = a1 + 0xe6d;
      piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
      Personality__SetTemporaryAffinity(piVar13,piVar18,piVar14);
      piVar14 = aiStack_6c + 2;
      piVar18 = this + 0xe6d;
      piVar13 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x2ec))))((int4)(a1));
      Personality__SetTemporaryAffinity(piVar13,piVar18,piVar14);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(this),(int4)(0),(int4)(0x50));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(this),(int4)(1),(int4)(0x50));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(a1),(int4)(0),(int4)(0x50));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(a1),(int4)(1),(int4)(0x50));
    }
  }
code_r0x0052ab57:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a740c
#undef fRam005ad8b8
#undef aiStack_6c
#undef aiStack_54
#undef iStack_4c
#undef cStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef cStack_38
#undef iStack_30
#undef iStack_2c
#undef cStack_28
#undef iStack_1c
#undef cStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 52ab70 */
int4 __thiscall PetSprite__ComputeMatchmakerID(int4 *this);
int4 __thiscall PetSprite__ComputeMatchmakerID(int4 *this)

{
  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar4 = *(int4 *)(this[0x12d9] + 0x5bbcc);
  if (999999 < iVar4) {
    iVar4 = iVar4 % 1000000;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x48c))))((int4)(this))&0xff)!=0);
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x574))))((int4)(this),(int4)(this))&0xff)!=0);
  iVar4 = iVar4 + ((uint4)(iVar3 == 1) + (uint4)bVar1 * 10) * 1000000 + (uint4)bVar2 * 100000000;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x578))))((int4)(this))&0xff)!=0);
  if ((bVar1) && (*(int4 *)(this[0x12d9] + 0x5bb90) == 0)) {
    return iVar4 + 1000000000;
  }
  return iVar4;
}

/* 52f4e0 */
void __thiscall PetSprite__CleanUpAfterNipping(int4 *this, bool a1);
void __thiscall PetSprite__CleanUpAfterNipping(int4 *this, bool a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  if ((char)this[0x1263] != '\0') {
    *(xunknown1 *)(this + 0x1263) = 0;
    piVar1 = (int4 *)this[0xcc3];
    if (piVar1 != (int4 *)0x0) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1));
      if ((char)iVar2 != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
      }
    }
    if (a1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x5c))))((int4)((int4 *)this[0xf54]),(int4)(3));
    }
  }
  return;
}

/* 52f540 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
int4 __thiscall PetSprite__GetNipperAction(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
int4 __thiscall PetSprite__GetNipperAction(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  bool bVar7;
  int4 iVar8;



  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)((int4 *)this[0x12c7]));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  iVar1 = NormalizeAngleFunc((-0x80 - iVar1) + iVar2);
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar2 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0x65);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if ((((0x1e < iVar1) || (iVar1 = this[0x12cc], iVar1 == 0x106)) || (iVar1 == 0x102)) ||
     (iVar1 == 0x104)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x12c7] + 0x8f4))))((int4)((int4 *)this[0x12c7]),(int4)(&iStack_10));
    iVar1 = *this;
    bVar7 = false;
    iVar6 = 0x19;
    iVar5 = 0;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x374))))((int4)(this),(int4)((int4 *)this[0x12c7]));
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x3e0))))((int4)(this),(int4)(aiStack_8),(int4)(iStack_10),(int4)(iStack_c),(int4)(iVar2),(int4)(iVar5),(int4)(iVar6),(int4)(((int4)(bVar7)&0xff)!=0));
    this[0xf31] = *piVar3;
    this[0xf32] = piVar3[1];
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)((int4 *)this[0x12c7]));
    iVar2 = rand2(0x78,0x88);
    iVar6 = NormalizeAngleFunc(iVar1 + iVar2);
    iVar1 = this[0xf31];
    iVar2 = *this;
    iVar5 = this[0xf32];
    iVar8 = 0x40000063;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(this),(int4)(10));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x90))))((int4)((int4)this),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(iVar6),(int4)(0x40000004),(int4)(iVar4),(int4)(iVar1),(int4)(iVar5),(int4)(iVar8));
    return 0x47;
  }
  if (iVar2 < 10) {
    return 0x106;
  }
  if (iVar2 < 0x14) {
    return 0x102;
  }
  if (iVar2 < 0x1e) {
    return 0x104;
  }
  return ((0x40 < iVar2) - 1 & 0xfffffffe) + 0x100;
}
#undef iStack_10
#undef iStack_c
#undef aiStack_8

/* 52f6d0 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall PetSprite__MapNipperMasterToSlave(int4 *this, int4 *a1);
int4 __thiscall PetSprite__MapNipperMasterToSlave(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *this_00;
  
  this_00 = (int4 *)CONCAT31((unkint3)((uint4)this >> 8),*(char *)((int4)a1 + 0x4b8a));
  if (*(char *)((int4)a1 + 0x4b8a) == '\0') {
    return 1;
  }
  iVar1 = a1[0x12cc];
  if (iVar1 - 0x47U < 0xc2) {
    this_00 = (int4 *)(uint4)*(uint1 *)(iVar1 + 0x52f735);
    switch((int4)(iVar1)) {
    case 0x47:
      iVar1 = PickFrom2(1,0xff);
      return iVar1;
    case 0xfe:
      return 0xff;
    case 0x100:
      return 0x101;
    case 0x102:
      return 0x103;
    case 0x104:
      return 0x105;
    case 0x106:
      return 0x107;
    case 0x108:
      return 0x109;
    }
  }
  AffinityDescriptor__dtor(this_00);
  return 0;
}

/* 5353f0 */
int4 __thiscall PetSprite__GetMaxPetEmotionName(int4 *this);
int4 __thiscall PetSprite__GetMaxPetEmotionName(int4 *this)

{
  return 0xb;
}

/* 535400 */
int4 __thiscall PetSprite__GetEmotionStringName(int4 *this, int4 a1);
int4 __thiscall PetSprite__GetEmotionStringName(int4 *this, int4 a1)

{
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x66b360)),(int4)(A(0x63a7a0)),(int4)(a1));
  return A(0x66b360);
}

/* 535420 */
void __thiscall PetSprite__DispatchEmotions(int4 *this, int4 *a1);
void __thiscall PetSprite__DispatchEmotions(int4 *this, int4 *a1)

{
  int4 iVar1;
  float8 fVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x728))))((int4)(this),(int4)(this));
  if (iVar1 != 0x30) {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    fVar2 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar1),(int4)(this[0xfb3]));
    if (4 < (int4)fVar2) {
      switch(a1[1]) {
      case 1:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x774))))((int4)(this),(int4)((int4)a1));
        return;
      case 2:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x778))))((int4)(this),(int4)((int4)a1));
        return;
      case 4:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x77c))))((int4)(this),(int4)(a1));
        return;
      case 5:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x784))))((int4)(this),(int4)(a1));
        return;
      case 6:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x780))))((int4)(this),(int4)(a1));
        return;
      case 8:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x788))))((int4)(this),(int4)(a1));
        return;
      case 10:
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x78c))))((int4)(this),(int4)(a1));
      }
    }
  }
  return;
}

/* 535500 */
int4 __thiscall PetSprite__GetOverallEmotionValue(int4 *this, int4 a1);
int4 __thiscall PetSprite__GetOverallEmotionValue(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  switch((int4)(a1)) {
  case 1:
  case 2:
    iVar4 = 1;
    iVar6 = 2;
    break;
  case 3:
  case 4:
    iVar4 = 3;
    iVar6 = 4;
    break;
  case 5:
  case 6:
    iVar4 = 5;
    iVar6 = 6;
    break;
  case 7:
  case 8:
    iVar4 = 7;
    iVar6 = 8;
    break;
  case 9:
  case 10:
    iVar4 = 9;
    iVar6 = 10;
    break;
  default:
    return 0;
  }
  iVar3 = 0;
  iVar5 = 0;
  piVar2 = (int4 *)(*(int4 *)(this[0xf55] + 4) + 4);
  do {
    iVar1 = *piVar2;
    if (iVar1 == 0) break;
    if (iVar1 == iVar4) {
      iVar3 = iVar3 + piVar2[10];
    }
    else if (iVar1 == iVar6) {
      iVar3 = iVar3 - piVar2[10];
    }
    iVar5 = iVar5 + 1;
    piVar2 = piVar2 + 0xc;
  } while (iVar5 < 0x1e);
  iVar3 = iVar3 + 0x32;
  if (iVar3 < 0x65) {
    if (iVar3 < 0) {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 100;
  }
  if (a1 == iVar4) {
    return iVar3;
  }
  return 100 - iVar3;
}

/* 5355f0 */
void __thiscall PetSprite__EmotionHappy(int4 *this, int4 *a1);
void __thiscall PetSprite__EmotionHappy(int4 *this, int4 *a1)

{
  if ((a1[10] == 0) && (a1[10] = 1, 0x4b < a1[0xb])) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[5]),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
  }
  a1[0xb] = a1[0xb] + -1;
  return;
}

/* 535860 */
void __thiscall PetSprite__EmotionCrave(int4 *this, int4 *a1);
void __thiscall PetSprite__EmotionCrave(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if ((a1[10] == 0) && (a1[10] = 1, 0x5a < a1[0xb])) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[5]),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
  }
  if (0x55 < a1[0xb]) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(a1[5]),(int4)(0),(int4)(0));
    if (iVar1 == 0) {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(0),(int4)(a1[9]),(int4)(0));
      if (iVar1 == 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x3c))))((int4)((int4 *)this[0xf54]),(int4)(0),(int4)(0x14),(int4)((int4 *)a1[5]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
      }
    }
  }
  a1[0xb] = a1[0xb] + -1;
  return;
}

/* 551d70 */
bool __thiscall PetSprite__MatchRelationships(int4 *this, int4 *a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a2_4, int4 a2_5, int4 a2_6, int4 a2_7, int4 a2_8, bool a3);
#define aiStack_20 (*(int4 (*) [2])(_stk+0))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define aiStack_10 (*(int4 (*) [2])(_stk+16))
#define iStack_8 (*(int4 *)(_stk+24))
#define iStack_4 (*(int4 *)(_stk+28))
bool __thiscall PetSprite__MatchRelationships(int4 *this, int4 *a1, volatile int4 a2_0, volatile int4 a2_1, volatile int4 a2_2, volatile int4 a2_3, volatile int4 a2_4, volatile int4 a2_5, volatile int4 a2_6, volatile int4 a2_7, volatile int4 a2_8, bool a3)

{
  char _stk[32] __attribute__((aligned(4)));

  bool bVar1;






  
  if (a2_2 == -1) {
    return true;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)((int4 *)a1[3]),(int4)(aiStack_20),(int4)(((int4)(false)&0xff)!=0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)a1[3] + 0x760))))((int4)((int4 *)a1[3]),(int4)(this),(int4)(aiStack_10),(int4)(((int4)(false)&0xff)!=0));
  if (a2_2 < 1) {
    if (!a3) {
      return true;
    }
    if ((a2_2 <= iStack_18) && (iStack_18 <= a2_6)) {
      return true;
    }
  }
  else {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x7f0))))((int4)(this),(int4)((int4 *)a1[3]))&0xff)!=0);
    if ((((bVar1) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x7f4))))((int4)(this),(int4)((int4 *)a1[3]))&0xff)!=0), !bVar1)) &&
        (a2_2 <= iStack_18)) && (((iStack_18 <= a2_6 && (a2_2 <= iStack_8)) && (iStack_8 <= a2_6))))
    {
      if (a2_2 < 2) {
        return true;
      }
      if (iStack_14 < a2_3) {
        return false;
      }
      if (a2_7 < iStack_14) {
        return false;
      }
      if (iStack_4 < a2_3) {
        return false;
      }
      if (a2_7 < iStack_4) {
        return false;
      }
      return true;
    }
  }
  return false;
}
#undef aiStack_20
#undef iStack_18
#undef iStack_14
#undef aiStack_10
#undef iStack_8
#undef iStack_4

/* 551e60 */
bool __thiscall PetSprite__MatchRelationshipRangeCheck(int4 *this, int4 a1_0, int4 a1_1, int4 a1_2, int4 a1_3, int4 a1_4, int4 a1_5, int4 a1_6, int4 a1_7, int4 a1_8, bool a2);
bool __thiscall PetSprite__MatchRelationshipRangeCheck(int4 *this, volatile int4 a1_0, volatile int4 a1_1, volatile int4 a1_2, volatile int4 a1_3, volatile int4 a1_4, volatile int4 a1_5, volatile int4 a1_6, volatile int4 a1_7, volatile int4 a1_8, bool a2)

{
  if (a1_8 != 1) {
    if (a2) {
      if (a1_8 == 0) {
        return false;
      }
    }
    else if (a1_8 == 2) {
      return false;
    }
  }
  return true;
}

/* 551640 */
void __thiscall PetSprite__StandardFaceToFaceGoalLogic(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4);
void __thiscall PetSprite__StandardFaceToFaceGoalLogic(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4)

{
  int4 iVar1;
  
  iVar1 = a1[0xd];
  if (iVar1 != 0) {
    if (iVar1 == 3) {
      if (a1[0xf] == 0) {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
        *(xunknown4 *)(iVar1 + 0x34) = 0;
        a1[0xf] = 1;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x14))))((int4)((int4 *)this[0xf54]));
        return;
      }
    }
    else if (iVar1 != 4) {
      return;
    }
    a1[0xd] = 5;
    return;
  }
  if (a1[0xf] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x808))))((int4)(this),(int4)(a1),(int4)(a4),(int4)(0x1a),(int4)(0x32));
  }
  else if (a1[0xf] == 1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x80c))))((int4)(this),(int4)(a1),(int4)(a2),(int4)(a3));
    return;
  }
  return;
}

/* 5516f0 */
extern int4 __cdecl Get_EmptySprite(void);
void __thiscall PetSprite__SetupFaceToFaceMaltoscript(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4);
void __thiscall PetSprite__SetupFaceToFaceMaltoscript(int4 *this, int4 *a1, int4 a2, int4 a3, int4 a4)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  
  a1[0x11] = 0x1e;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a1[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a1[9] + 0x3d50)));
  if ((*(int4 *)(iVar2 + 4) == a1[1]) && (*(int4 *)(iVar2 + 0x28) != 0)) {
    a1[10] = 0;
    a1[0xc] = -1;
  }
  a1[0x1a] = a1[10];
  a1[0x1b] = a4;
  if (a1[10] != 0) {
    a1[0x1c] = a2;
    piVar1 = (int4 *)a1[9];
    iVar2 = *piVar1;
    piVar3 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x790))))((int4)(piVar1),(int4)(a3),(int4)(piVar3),(int4)(this));
  }
  return;
}

/* 551770 */
extern bool __thiscall Personality__DoIKnowOfSprite(int4 *this, int4 *a1);
extern int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this);
extern bool __thiscall Personality__GetAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall PetSprite__StartFaceToFaceMaltoscript(int4 *this, int4 *a1, int4 a2, int4 a3);
#define aiStack_14 (*(int4 (*) [2])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define xStack_4 (*(xunknown4 *)(_stk+16))
void __thiscall PetSprite__StartFaceToFaceMaltoscript(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[20] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 *this_00;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *piVar4;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = a1 + 6;
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
  bVar1 = Personality__DoIKnowOfSprite(piVar2,piVar4);
  if (!bVar1) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x764))))((int4)(this),(int4)((int4 *)a1[9]));
  }
  AffinityDescriptor__ctor_533170(aiStack_14);
  iVar3 = *this;
  piVar4 = aiStack_14;
  piVar2 = (int4 *)(a1[9] + 0x39b4);
  xStack_4 = 0;
  this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(this));
  bVar1 = Personality__GetAffinity(this_00,piVar2,piVar4);
  if (!bVar1) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x764))))((int4)(this),(int4)((int4 *)a1[9]));
  }
  a1[0x11] = 0x32;
  if (a1[10] == 0) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a1[9] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a1[9] + 0x3d50)));
    a1[0x1a] = *(int4 *)(iVar3 + 0x68);
    a1[0x1b] = *(int4 *)(iVar3 + 0x6c);
  }
  else {
    a1[0x1a] = a2;
    a1[0x1b] = a3;
  }
  a1[0x1c] = 0;
  *(xunknown1 *)(a1 + 0x4e) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 551850 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
int4 __thiscall PetSprite__MCIFilter(int4 *this, int4 a1, int4 *a2, int4 a3, int4 a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9, int4 *a10, int4 a11_0, int4 a11_1, int4 a11_2, int4 a11_3, int4 a11_4, int4 a11_5, int4 a11_6, int4 a11_7, int4 a11_8, int4 a12);
#define uStack_7c (*(uint4 *)(_stk+72))
#define iStack_74 (*(int4 *)(_stk+80))
#define piStack_70 (*(int4 **)(_stk+84))
#define piStack_6c (*(int4 **)(_stk+88))
#define iStack_68 (*(int4 *)(_stk+92))
#define iStack_64 (*(int4 *)(_stk+96))
#define piStack_60 (*(int4 **)(_stk+100))
#define piStack_5c (*(int4 **)(_stk+104))
#define iStack_58 (*(int4 *)(_stk+108))
#define aiStack_54 (*(int4 (*) [8])(_stk+112))
#define aiStack_34 (*(int4 (*) [8])(_stk+144))
#define xStack_14 (*(xunknown4 *)(_stk+176))
#define xStack_10 (*(xunknown4 *)(_stk+180))
#define xStack_c (*(xunknown4 *)(_stk+184))
#define in_stack_ffffff3c (*(int4 *)(_stk+0))
#define in_stack_ffffff40 (*(int4 *)(_stk+4))
#define in_stack_ffffff44 (*(int4 *)(_stk+8))
#define in_stack_ffffff48 (*(int4 *)(_stk+12))
int4 __thiscall PetSprite__MCIFilter(int4 *this, int4 a1, int4 *a2, int4 a3, int4 a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9, int4 *a10, volatile int4 a11_0, volatile int4 a11_1, volatile int4 a11_2, volatile int4 a11_3, volatile int4 a11_4, volatile int4 a11_5, volatile int4 a11_6, volatile int4 a11_7, volatile int4 a11_8, int4 a12)

{
  char _stk[196] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;
  int4 *piVar9;
  uint4 uVar10;
  int4 iVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_2c8 [128];




  int4 iVar12;
  int4 iVar13;














  
  xStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  bVar1 = false;
  bVar3 = false;
  iVar12 = 0x551894;
  piVar4 = (int4 *)RTDynamicCast(a2,0,A(0x649510),A(0x6477a0),1);
  uStack_7c = 0x3ff00000;
  if (a3 != 0) goto code_r0x00551977;
  iVar5 = Get_ShlGlobals();
  if (*(int4 *)(iVar5 + 0x30) == 0) goto code_r0x00551977;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0);
  if (!bVar2) goto code_r0x00551977;
  piVar9 = (int4 *)a6[3];
  if (piVar9 != (int4 *)0x0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x18c))))((int4)(piVar9),(int4)(0));
    if (iVar5 == 4) goto code_r0x00551977;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a6[3] + 0x18c))))((int4)((int4 *)a6[3]),(int4)(0));
    if (iVar5 == 5) goto code_r0x00551977;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x26c))))((int4)(piVar4),(int4)((int4 *)a7[3]))&0xff)!=0);
  if (!bVar2) goto code_r0x00551977;
  piVar9 = (int4 *)a7[3];
  iVar5 = 0x551934;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x7e0))))((int4)(this),(int4)(piVar9),(int4)(a4),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
  if (bVar2) goto code_r0x00551977;
  piVar7 = (int4 *)a7[3];
  iVar13 = 0x551946;
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x920))))((int4)(piVar4),(int4)((int4)piVar7));
  if ((char)iVar6 == '\0') {
    iVar13 = 0x551955;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x920))))((int4)(piVar7),(int4)((int4)piVar4));
    bVar2 = false;
    if ((char)iVar6 != '\0') goto code_r0x0055195e;
  }
  else {
code_r0x0055195e:
    bVar2 = true;
  }
  if (a11_8 != 1) {
    if (bVar2) {
      if (a11_8 == 0) goto code_r0x00551977;
    }
    else if (a11_8 == 2) goto code_r0x00551977;
  }
  if (((a12 == -1) && (0x17 < a4)) && (a4 < 0x26)) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(a7[3] + 0x3d50) + 0xc))))((int4)(*(int4 **)(a7[3] + 0x3d50)));
    iVar6 = *(int4 *)(iVar6 + 4);
    if (((iVar6 < 0) ||
        ((iRam0066b0c4 <= iVar6 ||
         (iVar6 = *(int4 *)(iRam0066b0c0 + iVar6 * 4), iVar6 == 0)))) ||
       (a1 != *(int4 *)(iVar6 + 0x20))) goto code_r0x00551977;
    a12 = a4;
  }
  else if ((a4 != a12) && (a4 != 0x13)) goto code_r0x00551977;
  if (a6[3] != 0) {
    iVar6 = Get_EmptySprite();
    if (a6[3] != iVar6) goto code_r0x00551977;
  }
  iVar6 = Get_EmptySprite();
  piStack_6c = &iStack_74;
  piStack_70 = &iStack_74;
  iStack_74 = A(0x5b57ec);
  xStack_c = 0;
  iStack_68 = 0;
  if (iVar6 != 0) {
    iStack_68 = iVar6;
    iVar13 = 0x551a56;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_74),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
  }
  iVar11 = iStack_68;
  iVar6 = a6[3];
  xStack_c = 1;
  if (iStack_68 != iVar6) {
    if ((int4 *)a6[1] != a6) {
      XDLink__Detach(a6);
    }
    a6[3] = iVar11;
    if (iVar11 != 0) {
      iVar13 = 0x551a97;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar11 + 0x130) + 4) + 0x130 + iVar11));
    }
  }
  xStack_c = 0xffffffff;
  if (piStack_70 != &iStack_74) {
    piStack_70[2] = (int4)piStack_6c;
    piStack_6c[1] = (int4)piStack_70;
  }
  if (!bVar2) {
    uVar10 = (uint4)(a4 != a12);
    iVar6 = *piVar4;
    piVar7 = &a11_0;
    piVar8 = ((int4*)(_stk+0));
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x814))))((int4)(piVar4),(int4)(a7),(int4)((*(int4*)(_stk+0))),(int4)((*(int4*)(_stk+4))),(int4)((*(int4*)(_stk+8))),(int4)((*(int4*)(_stk+12))),(int4)((*(int4*)(_stk+16))),(int4)((*(int4*)(_stk+20))),(int4)((*(int4*)(_stk+24))),(int4)((*(int4*)(_stk+28))),(int4)((*(int4*)(_stk+32))),(int4)(((int4)(SUB41(uVar10,0))&0xff)!=0))&0xff)!=0);
    if (!bVar2) goto code_r0x00551977;
  }
  iVar12 = Get_EmptySprite();
  piStack_5c = &iStack_64;
  piStack_60 = &iStack_64;
  xStack_c = 2;
  iStack_58 = 0;
  iStack_64 = A(0x5b57ec);
  if (iVar12 != 0) {
    iStack_58 = iVar12;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_64),(int4)(*(int4 *)(*(int4 *)(iVar12 + 0x130) + 4) + 0x130 + iVar12));
  }
  iVar12 = a7[3];
  xStack_c = 3;
  if (iVar12 == iStack_58) {
    iVar12 = 0;
  }
  else {
    piStack_6c = &iStack_74;
    piStack_70 = &iStack_74;
    ((struct{uint4 l:8,h:24;}*)&xStack_c)->h = 0;
    (*(uint1*)((char*)&xStack_c+0)) = 4;
    xStack_c = 4;
    iStack_68 = 0;
    iStack_74 = A(0x5b57ec);
    if (iVar12 != 0) {
      iStack_68 = iVar12;
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_74),(int4)(*(int4 *)(*(int4 *)(iVar12 + 0x130) + 4) + 0x130 + iVar12));
    }
    (*(uint1*)((char*)&xStack_c+0)) = 5;
    xStack_c = CONCAT31((((uint4)xStack_c>>8)&0xffffff),5);
    piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_54,(a11_2 < 1) - 1 & 100,100);
    bVar1 = true;
    bVar3 = true;
    piVar9 = &iStack_74;
    iVar12 = *piVar4;
    xStack_c = 6;
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar12 + 0x2ec))))((int4)(piVar4));
    iVar12 = Personality__MatchAttitude(piVar8,piVar7,piVar9);
  }
  xStack_c = 5;
  if (bVar3) {
    Allele__dtor(aiStack_54);
  }
  if ((bVar1) && (piStack_70 != &iStack_74)) {
    piStack_70[2] = (int4)piStack_6c;
    piStack_6c[1] = (int4)piStack_70;
  }
  xStack_c = 0xffffffff;
  if (piStack_60 != &iStack_64) {
    piStack_60[2] = (int4)piStack_5c;
    piStack_5c[1] = (int4)piStack_60;
  }
  if (a4 == 0x13) {
    iVar5 = *this;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7f8))))((int4)(piVar4));
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2b8))))((int4)(this),(int4)(iVar6))&0xff)!=0);
    if (!bVar3) {
code_r0x00551977:
      *unaff_FS_OFFSET = xStack_14;
      return 0;
    }
    uStack_7c = 0x40240000;
    *a8 = 1;
  }
  else if (a4 == a12) {
    uStack_7c = 0x40240000;
    *a8 = 0;
  }
  *a5 = 0x62;
  piVar9 = (int4 *)DataValue__ctor_4be0f0(aiStack_34,100,100);
  iVar6 = 2;
  iVar5 = *piVar4;
  xStack_c = 7;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
  iVar5 = Personality__MatchAttitude_530a80(piVar4,piVar9,iVar6);
  xStack_c = 0xffffffff;
  Allele__dtor(aiStack_34);
  *unaff_FS_OFFSET = xStack_14;
  return (int4)((float8)(iVar12 / 3 + iVar5) * F8(B8(uStack_7c) << 0x20));
}
#undef iRam0066b0c4
#undef iRam0066b0c0
#undef uStack_7c
#undef iStack_74
#undef piStack_70
#undef piStack_6c
#undef iStack_68
#undef iStack_64
#undef piStack_60
#undef piStack_5c
#undef iStack_58
#undef aiStack_54
#undef aiStack_34
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef in_stack_ffffff3c
#undef in_stack_ffffff40
#undef in_stack_ffffff44
#undef in_stack_ffffff48

/* 551f70 */
int4 __thiscall PetSprite__GetGoalStringName(int4 *this, int4 a1);
int4 __thiscall PetSprite__GetGoalStringName(int4 *this, int4 a1)

{
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x66b3e8)),(int4)(A(0x63a7a0)),(int4)(a1));
  return A(0x66b3e8);
}

/* 551f90 */
extern void __cdecl SBehaviorRegistry__DispatchGoal(int4 *a1, int4 *a2, int4 a3);
void __thiscall PetSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
void __thiscall PetSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2)

{
  int4 a3;
  
  a3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x454))))((int4)(this),(int4)(a1));
  SBehaviorRegistry__DispatchGoal(this,a2,a3);
  return;
}

/* 551fc0 */
int4 __thiscall PetSprite__MapGoal(int4 *this, int4 a1);
int4 __thiscall PetSprite__MapGoal(int4 *this, int4 a1)

{
  return a1;
}

/* 5523f0 */
void __thiscall PetSprite__CleanUpAfterPreviousGoal(int4 *this);
void __thiscall PetSprite__CleanUpAfterPreviousGoal(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = this + 0xedf;
  if (this[0xee2] != 0) {
    if ((int4 *)this[0xee0] != piVar1) {
      ((int4 *)this[0xee0])[2] = this[0xee1];
      *(int4 *)(this[0xee1] + 4) = this[0xee0];
      this[0xee1] = (int4)piVar1;
      this[0xee0] = (int4)piVar1;
    }
    this[0xee2] = 0;
  }
  piVar1 = this + 0xfbe;
  this[0xee3] = -1;
  if (this[0xfc1] != 0) {
    if ((int4 *)this[0xfbf] != piVar1) {
      ((int4 *)this[0xfbf])[2] = this[0xfc0];
      *(int4 *)(this[0xfc0] + 4) = this[0xfbf];
      this[0xfc0] = (int4)piVar1;
      this[0xfbf] = (int4)piVar1;
    }
    this[0xfc1] = 0;
  }
  if (((this[0xfbd] != 0) && ((int2)this[0x1240] == -1)) && (this[0xf87] < 200)) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
  }
  return;
}

/* 56dd20 */
int4 __thiscall PetSprite__GetPlanStringName(int4 *this, int4 a1);
int4 __thiscall PetSprite__GetPlanStringName(int4 *this, int4 a1)

{
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x66b488)),(int4)(A(0x63a7a0)),(int4)(a1));
  return A(0x66b488);
}

/* 56dd40 */
extern void __cdecl SBehaviorRegistry__DispatchPlan(int4 *a1, int4 *a2, int4 a3);
void __thiscall PetSprite__DispatchPlans(int4 *this, int4 *a1);
void __thiscall PetSprite__DispatchPlans(int4 *this, int4 *a1)

{
  int4 a3;
  
  a3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x458))))((int4)(this),(int4)(a1[1]));
  SBehaviorRegistry__DispatchPlan(this,a1,a3);
  return;
}

/* 56de50 */
extern int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern bool __thiscall Personality__GetAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall PetSprite__MakeVocalSound(int4 *this, int4 *a1);
#define iStack_40 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+28))
#define iStack_20 (*(int4 *)(_stk+32))
#define aiStack_1c (*(int4 (*) [4])(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
void __thiscall PetSprite__MakeVocalSound(int4 *this, int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 *this_00;
  int4 iVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *a1_00;
  int4 *a2;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = this[0xcc4];
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(3));
  if ((iVar6 == iVar5) || (bVar4 = false, this[0xfbd] != 0)) goto code_r0x0056e213;
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(6),(int4)((int4)a1));
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(1),(int4)((int4)a1));
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(2),(int4)((int4)a1));
  iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(8),(int4)((int4)a1));
  iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 0x1c))))((int4)((int4 *)this[0xf55]),(int4)(4),(int4)((int4)a1));
  bVar2 = false;
  bVar1 = false;
  iStack_40 = 0x32;
  iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(0));
  if (a1 != (int4 *)0x0) {
    iVar11 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x10))))((int4)(a1));
    if ((char)iVar11 == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)(a1),(int4)(aiStack_1c),(int4)(((int4)(false)&0xff)!=0));
      iStack_40 = aiStack_1c[0];
    }
    else {
      iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x920))))((int4)(this),(int4)((int4)a1));
      if (((char)iVar11 == '\0') && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x924))))((int4)(this),(int4)(a1))&0xff)!=0), !bVar3)) {
        AffinityDescriptor__ctor_533170(&iStack_24);
        iVar11 = *this;
        a2 = &iStack_24;
        a1_00 = a1 + 0xe6d;
        xStack_4 = 0;
        this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar11 + 0x2ec))))((int4)(this));
        Personality__GetAffinity(this_00,a1_00,a2);
        if (iStack_24 == 2) {
          bVar2 = true;
          xStack_4 = 0xffffffff;
        }
        else {
          if (iStack_24 == 0) {
            if (iStack_20 == 5) {
              bVar4 = true;
              xStack_4 = 0xffffffff;
              goto code_r0x0056dfd8;
            }
            bVar1 = true;
          }
          xStack_4 = 0xffffffff;
        }
      }
    }
  }
code_r0x0056dfd8:
  iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(0),(int4)(0x28),(int4)(0x14));
  iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(10));
  if (((iVar12 == 0) && (iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0xf)), iVar12 < 0x28)) &&
     (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x310))))((int4)(this))&0xff)!=0), bVar3)) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iVar6 = 0x2e;
    }
    else {
code_r0x0056e1fc:
      iVar6 = 0x39;
    }
code_r0x0056e1fe:
    iVar5 = 0x16;
code_r0x0056e200:
    iVar6 = PickFrom2(iVar5,iVar6);
  }
  else {
    if ((0x32 < iVar6) || (bVar4)) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3c4))))((int4)(this));
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      if (iVar6 != 1) goto code_r0x0056e1fc;
      iVar6 = 0x2e;
      goto code_r0x0056e1fe;
    }
    if ((iVar11 <= iVar10) &&
       ((iVar11 + 10 <= iVar10 || (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0), !bVar4)))) {
      if (iVar7 < 0x33) {
        if (iVar8 < 0x33) {
          if (((0x32 < iVar9) || (bVar1)) || (iStack_40 < 0x19)) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3c8))))((int4)(this));
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
            if (iVar6 != 1) goto code_r0x0056e0cf;
            iVar6 = 0x30;
            iVar5 = 0x19;
          }
          else {
            if (((iVar5 < 0x33) && (!bVar2)) && (iStack_40 != 100)) {
              iVar6 = *this;
              iVar5 = PickFrom2(0x1b,0x1c);
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x820))))((int4)(this),(int4)(iVar5));
              goto code_r0x0056e213;
            }
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3b8))))((int4)(this));
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
            if (iVar6 != 1) {
              iVar6 = PickFrom3(0x1c,0x1b,0x1f);
              goto code_r0x0056e208;
            }
            iVar6 = 0x2f;
            iVar5 = 0x1b;
          }
        }
        else {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3c8))))((int4)(this));
          iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
          if (iVar6 != 1) {
code_r0x0056e0cf:
            iVar6 = PickFrom3(0x19,7,0x36);
            goto code_r0x0056e208;
          }
          iVar6 = 7;
          iVar5 = 0x19;
        }
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3c4))))((int4)(this));
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
        if (iVar6 != 1) goto code_r0x0056e1fc;
        iVar6 = 0x2e;
        iVar5 = 0x33;
      }
      goto code_r0x0056e200;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3d0))))((int4)(this));
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(10))&0xff)!=0);
    if (bVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(0x17));
      goto code_r0x0056e213;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar6 == 1) {
      iVar6 = PickFrom3(3,0x28,0x2a);
    }
    else {
      iVar6 = PickFrom3(0x1c,0x1b,0x1f);
    }
  }
code_r0x0056e208:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(iVar6));
code_r0x0056e213:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_40
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 56e230 */
void __thiscall PetSprite__MapAndPlayPetSound(int4 *this, int4 a1);
void __thiscall PetSprite__MapAndPlayPetSound(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x94))))((int4)(this),(int4)(0));
  if (0 < iVar1) {
    switch((int4)(a1)) {
    case 2:
    case 0x11:
    case 0x18:
    case 0x1e:
    case 0x20:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(0));
      break;
    default:
      goto code_r0x0056e283;
    }
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x824))))((int4)(this),(int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(iVar1),(int4)(1),(int4)(0));
code_r0x0056e283:
  return;
}

/* 56e2b0 */
int4 __thiscall PetSprite__MapPetSound(int4 *this, int4 a1);
int4 __thiscall PetSprite__MapPetSound(int4 *this, int4 a1)

{
  int4 iVar1;
  bool bVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x11c))))((int4)(this),(int4)(1),(int4)(0));
  bVar2 = iVar1 != 0;
  switch((int4)(a1)) {
  case 1:
    return 0x26a;
  case 2:
    return (-(uint4)bVar2 & 0xffffffe1) + 0x28b;
  case 3:
    return (-(uint4)bVar2 & 0xffffffe1) + 0x28c;
  case 4:
    return (-(uint4)bVar2 & 0xffffffe1) + 0x28d;
  case 5:
    return 0x26f;
  case 6:
    return (-(uint4)bVar2 & 0xffffffe2) + 0x28e;
  case 7:
    return (-(uint4)bVar2 & 0xffffffe2) + 0x28f;
  case 8:
    return (-(uint4)bVar2 & 0xffffffe2) + 0x290;
  case 9:
    return (-(uint4)bVar2 & 0xffffffe2) + 0x291;
  case 10:
    return (-(uint4)bVar2 & 0xffffffe2) + 0x292;
  case 0xb:
    return 0x275;
  case 0xc:
    return 0x276;
  case 0xd:
    return 0x277;
  case 0xe:
    return 0x278;
  case 0xf:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x293;
  case 0x10:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x294;
  case 0x11:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x295;
  case 0x12:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x296;
  case 0x13:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x297;
  case 0x14:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x298;
  case 0x15:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x299;
  case 0x16:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x29a;
  case 0x17:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x29b;
  case 0x18:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x29c;
  case 0x19:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x29d;
  case 0x1a:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x29e;
  case 0x1b:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x29f;
  case 0x1c:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x2a0;
  case 0x1d:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x2a1;
  case 0x1e:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x2a2;
  case 0x1f:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x2a3;
  case 0x20:
    return (-(uint4)bVar2 & 0xffffffe6) + 0x2a4;
  case 0x21:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2ba;
  case 0x22:
    return (-(uint4)bVar2 & 0xffffffeb) + 699;
  case 0x23:
    return (-(uint4)bVar2 & 0xffffffeb) + 700;
  case 0x24:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2bd;
  case 0x25:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2be;
  case 0x26:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2bf;
  case 0x27:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c0;
  case 0x28:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c1;
  case 0x29:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c2;
  case 0x2a:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c3;
  case 0x2b:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c4;
  case 0x2c:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c5;
  case 0x2d:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c6;
  case 0x2e:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c7;
  case 0x2f:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c8;
  case 0x30:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2c9;
  case 0x31:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2ca;
  case 0x32:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2cb;
  case 0x33:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2cc;
  case 0x34:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2cd;
  case 0x35:
    return (-(uint4)bVar2 & 0xffffffeb) + 0x2ce;
  case 0x36:
    return (-(uint4)bVar2 & 0xfffffffc) + 0x2d3;
  case 0x37:
    return (-(uint4)bVar2 & 0xfffffffc) + 0x2d4;
  case 0x38:
    return (-(uint4)bVar2 & 0xfffffffc) + 0x2d5;
  case 0x39:
    return (-(uint4)bVar2 & 0xfffffffc) + 0x2d6;
  default:
    return 0;
  }
}

/* 56e6c0 */
void __thiscall PetSprite__SetPurring(int4 *this, int4 a1);
void __thiscall PetSprite__SetPurring(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 != 1) {
    if (a1 == 0) {
      if (this[0xfa7] != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x269),(int4)(1),(int4)(0));
      }
    }
    else if (this[0xfa7] == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8c8))))((int4)(this),(int4)(0x266),(int4)(1),(int4)(0));
      this[0xfa7] = a1;
      return;
    }
    this[0xfa7] = a1;
  }
  return;
}

/* 5713f0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
int4 __thiscall PetSprite__FindABouncyBallishProp(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define piStack_4 (*(int4 **)(_stk+40))
int4 __thiscall PetSprite__FindABouncyBallishProp(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_c = *unaff_FS_OFFSET;
  piStack_4 = (int4 *)0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0x19),(int4)(0),(int4)(100),(int4)(0x1a),(int4)(0),(int4)(100),(int4)(-1));
  if ((((piVar3 == (int4 *)0x0) &&
       (piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0x1a),(int4)(0),(int4)(100),(int4)(-1)),
       piVar3 == (int4 *)0x0)) &&
      (piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(6),(int4)(-1)), piVar3 == (int4 *)0x0
      )) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0), bVar2)) {
    iVar4 = Get_g_Case(&iStack_1c);
    iVar4 = *(int4 *)(iVar4 + 0xc);
    iVar1 = *this;
    piStack_4 = piVar3;
    piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x380))))((int4)((int4)this),(int4)(0),(int4)(iVar4),(int4)(0x19),(int4)(0),(int4)(100),(int4)(0x1a),(int4)(0),(int4)(100),(int4)(-1));
    piStack_4 = (int4 *)0xffffffff;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = iStack_14;
      *(int4 **)(iStack_14 + 4) = piStack_18;
    }
    if ((piVar3 == (int4 *)0x0) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)(piVar3))&0xff)!=0), bVar2)) {
      iVar4 = Get_g_Case(&iStack_2c);
      iVar4 = *(int4 *)(iVar4 + 0xc);
      iVar1 = *this;
      piStack_4 = (int4 *)0x1;
      piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x380))))((int4)((int4)this),(int4)(0),(int4)(iVar4),(int4)(0),(int4)(0),(int4)(6),(int4)(-1));
      piStack_4 = (int4 *)0xffffffff;
      iStack_2c = A(0x5a76ac);
      if (piStack_28 != &iStack_2c) {
        piStack_28[2] = (int4)piStack_24;
        piStack_24[1] = (int4)piStack_28;
        piStack_28 = &iStack_2c;
        piStack_24 = &iStack_2c;
      }
      if ((piVar3 != (int4 *)0x0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)(piVar3))&0xff)!=0), bVar2)) {
        *unaff_FS_OFFSET = xStack_c;
        return 0;
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar3;
}
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef piStack_4

/* 5715a0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall PetSprite__FindAFetchProp(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define piStack_4 (*(int4 **)(_stk+24))
int4 __thiscall PetSprite__FindAFetchProp(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_c = *unaff_FS_OFFSET;
  piStack_4 = (int4 *)0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x768))))((int4)(this));
  if ((piVar3 != (int4 *)0x0) && ((int4 *)piVar3[0xed9] != (int4 *)0x0)) {
    iVar4 = RTDynamicCast((int4 *)piVar3[0xed9],0,A(0x63bf30),A(0x643c98),0);
    piVar5 = piVar3;
    if (iVar4 != 0) goto code_r0x005716fd;
  }
  piVar5 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0x19),(int4)(0),(int4)(100),(int4)(0x1a),(int4)(0),(int4)(100),(int4)(-1));
  if ((((piVar5 == (int4 *)0x0) &&
       (piVar5 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0x13),(int4)(1),(int4)(1),(int4)(-1)),
       piVar5 == (int4 *)0x0)) &&
      (piVar5 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(6),(int4)(-1)), piVar5 == (int4 *)0x0
      )) && (piVar5 = piVar3, piVar3 == (int4 *)0x0)) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
    if (bVar2) {
      iVar4 = Get_g_Case(&iStack_1c);
      iVar4 = *(int4 *)(iVar4 + 0xc);
      iVar1 = *this;
      piStack_4 = piVar3;
      piVar5 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x380))))((int4)((int4)this),(int4)(0),(int4)(iVar4),(int4)(0),(int4)(0),(int4)(6),(int4)(-1));
      piStack_4 = (int4 *)0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        piStack_18[2] = (int4)piStack_14;
        piStack_14[1] = (int4)piStack_18;
        piStack_18 = &iStack_1c;
        piStack_14 = &iStack_1c;
      }
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)(piVar5))&0xff)!=0);
      if (bVar2) {
        *unaff_FS_OFFSET = xStack_c;
        return 0;
      }
    }
  }
code_r0x005716fd:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar5;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef piStack_4

/* 571710 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall PetSprite__FindBouncyBallishPropNearSprite(int4 *this, int4 *a1);
#define piStack_38 (*(int4 **)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define xStack_30 (*(xunknown4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define iStack_28 (*(int4 *)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define iStack_20 (*(int4 *)(_stk+24))
#define aiStack_1c (*(int4 (*) [4])(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define xStack_4 (*(xunknown4 *)(_stk+52))
int4 __thiscall PetSprite__FindBouncyBallishPropNearSprite(int4 *this, int4 *a1)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_2c),(int4)(a1));
  iStack_24 = iStack_24 + 0x14;
  iStack_2c = iStack_2c + -0x14;
  iVar7 = 0;
  iStack_28 = iStack_28 + -0x14;
  iStack_20 = iStack_20 + 0x14;
  piStack_38 = (int4 *)0x0;
  iStack_34 = 0;
  xStack_30 = 0;
  piStack_38 = (int4 *)sub_463ff0(0);
  iVar3 = *this;
  xStack_4 = 0;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 900))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_38),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
  if (0 < iVar3) {
    iVar1 = 0;
    do {
      piVar6 = (int4 *)piStack_38[iVar1 + 3];
      if (((((piVar6 != (int4 *)0x0) && (piVar6 != a1)) &&
           (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(0)), iVar4 == 6)) &&
          ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x330))))((int4)(this),(int4)(piVar6))&0xff)!=0), !bVar2 &&
           (piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(aiStack_1c),(int4)(piVar6)),
           iStack_2c < piVar5[2])))) &&
         ((iStack_28 < piVar5[3] && ((*piVar5 < iStack_24 && (piVar5[1] < iStack_20)))))) {
        xStack_4 = 0xffffffff;
        if (iStack_34 != 0) {
          iVar3 = iStack_34;
          piVar5 = piStack_38;
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
            piVar5 = piVar5 + 4;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        if (piStack_38 != (int4 *)0x0) {
          PetzDelete(piStack_38);
        }
        goto code_r0x005718b4;
      }
      iVar7 = iVar7 + 1;
      iVar1 = iVar1 + 4;
    } while (iVar7 < iVar3);
  }
  xStack_4 = 0xffffffff;
  if (iStack_34 != 0) {
    piVar6 = piStack_38;
    iVar3 = iStack_34;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
      piVar6 = piVar6 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (piStack_38 != (int4 *)0x0) {
    PetzDelete(piStack_38);
  }
  piVar6 = (int4 *)0x0;
code_r0x005718b4:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar6;
}
#undef piStack_38
#undef iStack_34
#undef xStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5718d0 */
extern int4 __cdecl Get_g_Case(int4 *ret);
int4 __thiscall PetSprite__FindAFoodProp(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define piStack_4 (*(int4 **)(_stk+40))
int4 __thiscall PetSprite__FindAFoodProp(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_c = *unaff_FS_OFFSET;
  piStack_4 = (int4 *)0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0xc),(int4)(0),(int4)(100),(int4)(-1));
  if ((piVar3 == (int4 *)0x0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0), bVar2)) {
    iVar4 = Get_g_Case(&iStack_1c);
    iVar4 = *(int4 *)(iVar4 + 0xc);
    iVar1 = *this;
    piStack_4 = piVar3;
    piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x380))))((int4)((int4)this),(int4)(0),(int4)(iVar4),(int4)(0xc),(int4)(0),(int4)(100),(int4)(-1));
    piStack_4 = (int4 *)0xffffffff;
    if (piStack_18 != &iStack_1c) {
      piStack_18[2] = iStack_14;
      *(int4 **)(iStack_14 + 4) = piStack_18;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)(piVar3))&0xff)!=0);
    if (((bVar2) || (piVar3 == (int4 *)0x0)) &&
       (piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0xc),(int4)(1),(int4)(0x32),(int4)(-1)),
       piVar3 == (int4 *)0x0)) {
      iVar4 = Get_g_Case(&iStack_2c);
      iVar4 = *(int4 *)(iVar4 + 0xc);
      iVar1 = *this;
      piStack_4 = (int4 *)0x1;
      piVar3 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x380))))((int4)((int4)this),(int4)(0),(int4)(iVar4),(int4)(0xc),(int4)(1),(int4)(0x32),(int4)(-1));
      piStack_4 = (int4 *)0xffffffff;
      iStack_2c = A(0x5a76ac);
      if (piStack_28 != &iStack_2c) {
        piStack_28[2] = (int4)piStack_24;
        piStack_24[1] = (int4)piStack_28;
        piStack_28 = &iStack_2c;
        piStack_24 = &iStack_2c;
      }
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)(piVar3))&0xff)!=0);
      if (bVar2) {
        *unaff_FS_OFFSET = xStack_c;
        return 0;
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar3;
}
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef piStack_4

/* 571a50 */
extern int4 __thiscall Match__ScreenList_4c9520(int4 *this, int4 *a1, bool a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
int4 __thiscall PetSprite__GenericFindToyMatch(int4 *this, int4 *a1, bool a2);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall PetSprite__GenericFindToyMatch(int4 *this, int4 *a1, bool a2)

{
  char _stk[40] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  if ((((!a2) || (piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x768))))((int4)(this)), piVar2 == (int4 *)0x0)) ||
      (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x358))))((int4)(this),(int4)(piVar2))&0xff)!=0), bVar1)) ||
     (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0), bVar1)) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 900))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_28),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    if (((iVar3 == 0) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0), bVar1)) &&
       ((bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0), bVar1 &&
        (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x34c))))((int4)(this))&0xff)!=0), !bVar1)))) {
      iVar3 = Get_g_Case(&iStack_1c);
      piVar2 = *(int4 **)(iVar3 + 0xc);
      iVar3 = *this;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 900))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar2),(int4)((int4 *)&piStack_28),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(true)&0xff)!=0));
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        XDLink__Detach(&iStack_1c);
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x964))))((int4)(this),(int4)((int4 *)&piStack_28));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x968))))((int4)(this),(int4)((int4 *)&piStack_28));
    if (iVar3 == 0) {
      iStack_4 = 0xffffffff;
      if (iStack_24 != 0) {
        piVar2 = piStack_28;
        iVar3 = iStack_24;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
          piVar2 = piVar2 + 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      sub_406510((int4)&piStack_28);
      piVar2 = (int4 *)0x0;
      goto code_r0x00571c5a;
    }
    iVar3 = Match__ScreenList_4c9520(a1,(int4 *)&piStack_28,false);
    if (iVar3 == 0) {
      iStack_4 = 0xffffffff;
      if (iStack_24 != 0) {
        piVar2 = piStack_28;
        iVar3 = iStack_24;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
          piVar2 = piVar2 + 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if (piStack_28 != (int4 *)0x0) {
        PetzDelete(piStack_28);
      }
      piVar2 = (int4 *)0x0;
      goto code_r0x00571c5a;
    }
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar2 = (int4 *)piStack_28[(int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)iVar3) * 4 + 3];
  }
  iStack_4 = 0xffffffff;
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
code_r0x00571c5a:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar2;
}
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 571c70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall Match__ScreenList_4c9520(int4 *this, int4 *a1, bool a2);
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall PetSprite__GenericFindDesktopToyMatch(int4 *this, int4 *a1, bool a2);
#define piStack_18 (*(int4 **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall PetSprite__GenericFindDesktopToyMatch(int4 *this, int4 *a1, bool a2)

{
  char _stk[24] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_18 = (int4 *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  piStack_18 = (int4 *)sub_463ff0(0);
  xStack_4 = 0;
  if (a2) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x768))))((int4)(this));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x358))))((int4)(this),(int4)(piVar3))&0xff)!=0);
    if ((((bVar2) || (piVar3 == (int4 *)0x0)) ||
        (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x358))))((int4)(this),(int4)(piVar3))&0xff)!=0), bVar2)) ||
       (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x28))&0xff)!=0), bVar2)) goto code_r0x00571cf7;
  }
  else {
code_r0x00571cf7:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 900))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_18),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x968))))((int4)(this),(int4)((int4 *)&piStack_18));
    if (iVar4 == 0) {
      xStack_4 = 0xffffffff;
      if (iStack_14 != 0) {
        piVar3 = piStack_18;
        iVar4 = iStack_14;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
          piVar3 = piVar3 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      sub_406510((int4)&piStack_18);
      piVar3 = (int4 *)0x0;
      goto code_r0x00571e35;
    }
    iVar4 = Match__ScreenList_4c9520(a1,(int4 *)&piStack_18,false);
    pcVar1 = pcRam005a73a8;
    if (iVar4 == 0) {
      xStack_4 = 0xffffffff;
      if (iStack_14 != 0) {
        piVar3 = piStack_18;
        iVar4 = iStack_14;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
          piVar3 = piVar3 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      sub_406510((int4)&piStack_18);
      piVar3 = (int4 *)0x0;
      goto code_r0x00571e35;
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar3 = (int4 *)piStack_18[(int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar4) * 4 + 3];
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x358))))((int4)(this),(int4)(piVar3))&0xff)!=0);
    if (bVar2) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar3 = (int4 *)piStack_18[(int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar4) * 4 + 3];
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x358))))((int4)(this),(int4)(piVar3))&0xff)!=0);
      if (bVar2) {
        piVar3 = (int4 *)0x0;
      }
    }
  }
  xStack_4 = 0xffffffff;
  if (iStack_14 != 0) {
    iVar4 = iStack_14;
    piVar6 = piStack_18;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
      piVar6 = piVar6 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (piStack_18 != (int4 *)0x0) {
    PetzDelete(piStack_18);
  }
code_r0x00571e35:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar3;
}
#undef pcRam005a73a8
#undef piStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 571e50 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall AdjMatch__dtor(int4 *this);
extern int4 __thiscall AdjMatch__ctor(int4 *this, int4 a1);
int4 __thiscall PetSprite__FindBuryToy(int4 *this);
#define xStack_f4 (*(xunknown4 *)(_stk+0))
#define xStack_f0 (*(xunknown4 *)(_stk+4))
#define xStack_ec (*(xunknown4 *)(_stk+8))
#define aiStack_e8 (*(int4 (*) [3])(_stk+12))
#define xStack_dc (*(xunknown4 *)(_stk+24))
#define iStack_d8 (*(int4 *)(_stk+28))
#define iStack_d4 (*(int4 *)(_stk+32))
#define iStack_cc (*(int4 *)(_stk+40))
#define iStack_c8 (*(int4 *)(_stk+44))
#define iStack_c0 (*(int4 *)(_stk+52))
#define iStack_bc (*(int4 *)(_stk+56))
#define xStack_b4 (*(xunknown4 *)(_stk+64))
#define xStack_b0 (*(xunknown4 *)(_stk+68))
#define xStack_ac (*(xunknown4 *)(_stk+72))
#define aiStack_a8 (*(int4 (*) [3])(_stk+76))
#define xStack_9c (*(xunknown4 *)(_stk+88))
#define iStack_98 (*(int4 *)(_stk+92))
#define iStack_94 (*(int4 *)(_stk+96))
#define iStack_8c (*(int4 *)(_stk+104))
#define iStack_88 (*(int4 *)(_stk+108))
#define iStack_80 (*(int4 *)(_stk+116))
#define iStack_7c (*(int4 *)(_stk+120))
#define aiStack_74 (*(int4 (*) [3])(_stk+128))
#define xStack_68 (*(xunknown4 *)(_stk+140))
#define iStack_64 (*(int4 *)(_stk+144))
#define iStack_60 (*(int4 *)(_stk+148))
#define iStack_58 (*(int4 *)(_stk+156))
#define iStack_54 (*(int4 *)(_stk+160))
#define iStack_4c (*(int4 *)(_stk+168))
#define iStack_48 (*(int4 *)(_stk+172))
#define aiStack_40 (*(int4 (*) [13])(_stk+180))
#define xStack_c (*(xunknown4 *)(_stk+232))
#define xStack_8 (*(xunknown4 *)(_stk+236))
#define xStack_4 (*(xunknown4 *)(_stk+240))
int4 __thiscall PetSprite__FindBuryToy(int4 *this)

{
  char _stk[244] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


































  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  if (bVar1) {
    ManyMatch__ctor(aiStack_74,0);
    xStack_4 = 0;
    sub_4cf360(&iStack_64,0);
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    sub_4cf360(&iStack_58,0);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
    sub_4cf360(&iStack_4c,0);
    aiStack_74[0] = A(0x5b1554);
    xStack_68 = 0;
    xStack_4 = 3;
    xStack_f0 = 99;
    xStack_f4 = 2;
    xStack_ec = 8;
    sub_4b9240(&iStack_64,(int4)&xStack_ec);
    sub_4b9240(&iStack_58,(int4)&xStack_f4);
    sub_4b9240(&iStack_4c,(int4)&xStack_f0);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(false)&0xff)!=0));
    xStack_4 = 6;
    sub_48ad00((int4)&iStack_4c,iStack_48);
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    sub_48ad00((int4)&iStack_58,iStack_54);
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
    sub_48ad00((int4)&iStack_64,iStack_60);
    xStack_4 = 0xffffffff;
    XSmartObject__dtor(aiStack_74);
  }
  else {
    ManyMatch__ctor(aiStack_a8,0);
    xStack_4 = 7;
    sub_4cf360(&iStack_98,0);
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    sub_4cf360(&iStack_8c,0);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),9);
    sub_4cf360(&iStack_80,0);
    xStack_9c = 0;
    aiStack_a8[0] = A(0x5b1554);
    xStack_4 = 10;
    xStack_ec = 0x1d;
    xStack_f4 = 0;
    xStack_f0 = 2;
    sub_4b9240(&iStack_98,(int4)&xStack_f0);
    sub_4b9240(&iStack_8c,(int4)&xStack_f4);
    sub_4b9240(&iStack_80,(int4)&xStack_ec);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_a8),(int4)(((int4)(false)&0xff)!=0));
    ManyMatch__ctor(aiStack_e8,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    sub_4cf360(&iStack_d8,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    sub_4cf360(&iStack_cc,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    sub_4cf360(&iStack_c0,0);
    aiStack_e8[0] = A(0x5b1554);
    xStack_dc = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    xStack_b0 = 4;
    xStack_b4 = 0;
    xStack_ac = 2;
    sub_4b9240(&iStack_d8,(int4)&xStack_ac);
    sub_4b9240(&iStack_cc,(int4)&xStack_b4);
    sub_4b9240(&iStack_c0,(int4)&xStack_b0);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_e8),(int4)(((int4)(false)&0xff)!=0));
    if ((iVar3 != 0) || (iVar2 != 0)) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0);
      if (bVar1) {
        if (iVar3 != 0) {
          if (iVar2 != 0) {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
            if (bVar1) {
              iVar2 = iVar3;
            }
            (*(uint1*)((char*)&xStack_4+0)) = 0x11;
            (*(uint1*)((char*)&xStack_4+0)) = 0x11;
            sub_48ad00((int4)&iStack_c0,iStack_bc);
            (*(uint1*)((char*)&xStack_4+0)) = 0x10;
            (*(uint1*)((char*)&xStack_4+0)) = 0x10;
            sub_48ad00((int4)&iStack_cc,iStack_c8);
            (*(uint1*)((char*)&xStack_4+0)) = 0xf;
            (*(uint1*)((char*)&xStack_4+0)) = 0xf;
            sub_48ad00((int4)&iStack_d8,iStack_d4);
            (*(uint1*)((char*)&xStack_4+0)) = 10;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
            XSmartObject__dtor(aiStack_e8);
            xStack_4 = 0x14;
            sub_48ad00((int4)&iStack_80,iStack_7c);
            (*(uint1*)((char*)&xStack_4+0)) = 0x13;
            (*(uint1*)((char*)&xStack_4+0)) = 0x13;
            sub_48ad00((int4)&iStack_8c,iStack_88);
            (*(uint1*)((char*)&xStack_4+0)) = 0x12;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x12);
            sub_48ad00((int4)&iStack_98,iStack_94);
            xStack_4 = 0xffffffff;
            XSmartObject__dtor(aiStack_a8);
            goto code_r0x00572384;
          }
          iVar2 = iVar3;
        }
        (*(uint1*)((char*)&xStack_4+0)) = 0x17;
        (*(uint1*)((char*)&xStack_4+0)) = 0x17;
        sub_48ad00((int4)&iStack_c0,iStack_bc);
        (*(uint1*)((char*)&xStack_4+0)) = 0x16;
        (*(uint1*)((char*)&xStack_4+0)) = 0x16;
        sub_48ad00((int4)&iStack_cc,iStack_c8);
        (*(uint1*)((char*)&xStack_4+0)) = 0x15;
        (*(uint1*)((char*)&xStack_4+0)) = 0x15;
        sub_48ad00((int4)&iStack_d8,iStack_d4);
        (*(uint1*)((char*)&xStack_4+0)) = 10;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
        XSmartObject__dtor(aiStack_e8);
        xStack_4 = 0xffffffff;
        AdjMatch__dtor(aiStack_a8);
        goto code_r0x00572384;
      }
    }
    AdjMatch__ctor(aiStack_40,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0x18;
    (*(uint1*)((char*)&xStack_4+0)) = 0x18;
    AdjMatch__Append(aiStack_40,8,2,99);
    AdjMatch__Append(aiStack_40,0xf,2,0);
    AdjMatch__Append(aiStack_40,0x10,2,0);
    AdjMatch__Append(aiStack_40,0x12,2,0);
    AdjMatch__Append(aiStack_40,0x1e,2,0);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    AdjMatch__dtor(aiStack_40);
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
    AdjMatch__dtor(aiStack_e8);
    xStack_4 = 0xffffffff;
    AdjMatch__dtor(aiStack_a8);
  }
code_r0x00572384:
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_f4
#undef xStack_f0
#undef xStack_ec
#undef aiStack_e8
#undef xStack_dc
#undef iStack_d8
#undef iStack_d4
#undef iStack_cc
#undef iStack_c8
#undef iStack_c0
#undef iStack_bc
#undef xStack_b4
#undef xStack_b0
#undef xStack_ac
#undef aiStack_a8
#undef xStack_9c
#undef iStack_98
#undef iStack_94
#undef iStack_8c
#undef iStack_88
#undef iStack_80
#undef iStack_7c
#undef aiStack_74
#undef xStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
#undef aiStack_40
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5723a0 */
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall PetSprite__FindChewToy(int4 *this);
#define xStack_44 (*(xunknown4 *)(_stk+0))
#define aiStack_40 (*(int4 (*) [3])(_stk+4))
#define xStack_34 (*(xunknown4 *)(_stk+16))
#define iStack_30 (*(int4 *)(_stk+20))
#define iStack_2c (*(int4 *)(_stk+24))
#define xStack_28 (*(xunknown4 *)(_stk+28))
#define iStack_24 (*(int4 *)(_stk+32))
#define iStack_20 (*(int4 *)(_stk+36))
#define iStack_18 (*(int4 *)(_stk+44))
#define iStack_14 (*(int4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+56))
#define xStack_8 (*(xunknown4 *)(_stk+60))
#define xStack_4 (*(xunknown4 *)(_stk+64))
int4 __thiscall PetSprite__FindChewToy(int4 *this)

{
  char _stk[68] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(aiStack_40,0);
  aiStack_40[0] = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  xStack_28 = 0;
  iStack_30 = sub_463ff0(0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_18,0);
  aiStack_40[0] = A(0x5b1554);
  xStack_34 = 0;
  iVar3 = *this;
  xStack_4 = 3;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  if (bVar1) {
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 0;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
    *pxVar2 = 0;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_18);
    *pxVar2 = 6;
    xStack_44 = 99;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 8;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
    *pxVar2 = 2;
  }
  else {
    xStack_44 = 1;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 0x13;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
    *pxVar2 = 1;
    sub_4b9240(&iStack_18,(int4)&xStack_44);
    xStack_44 = 99;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 8;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
    *pxVar2 = 2;
  }
  sub_4b9240(&iStack_18,(int4)&xStack_44);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(true)&0xff)!=0));
  xStack_4 = 6;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  sub_48ad00((int4)&iStack_30,iStack_2c);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(aiStack_40);
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_44
#undef aiStack_40
#undef xStack_34
#undef iStack_30
#undef iStack_2c
#undef xStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 572570 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall PetSprite__FindPlayToy(int4 *this);
#define xStack_48 (*(xunknown4 *)(_stk+0))
#define xStack_44 (*(xunknown4 *)(_stk+4))
#define aiStack_40 (*(int4 (*) [3])(_stk+8))
#define xStack_34 (*(xunknown4 *)(_stk+20))
#define iStack_30 (*(int4 *)(_stk+24))
#define iStack_2c (*(int4 *)(_stk+28))
#define iStack_24 (*(int4 *)(_stk+36))
#define iStack_20 (*(int4 *)(_stk+40))
#define iStack_18 (*(int4 *)(_stk+48))
#define iStack_14 (*(int4 *)(_stk+52))
#define xStack_c (*(xunknown4 *)(_stk+60))
#define xStack_8 (*(xunknown4 *)(_stk+64))
#define xStack_4 (*(xunknown4 *)(_stk+68))
int4 __thiscall PetSprite__FindPlayToy(int4 *this)

{
  char _stk[72] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(aiStack_40,0);
  aiStack_40[0] = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  sub_4cf360(&iStack_30,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_18,0);
  aiStack_40[0] = A(0x5b1554);
  xStack_34 = 0;
  iVar4 = *this;
  xStack_4 = 3;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  if (bVar1) {
    xStack_48 = 6;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 0;
    pxVar3 = (xunknown4 *)sub_48fae0(&iStack_24);
    pxVar2 = &xStack_48;
    *pxVar3 = 0;
  }
  else {
    xStack_48 = 0;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 0xf;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
    *pxVar2 = 2;
    sub_4b9240(&iStack_18,(int4)&xStack_48);
    xStack_48 = 0;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 0x10;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
    *pxVar2 = 2;
    sub_4b9240(&iStack_18,(int4)&xStack_48);
    xStack_48 = 0;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 0x12;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
    *pxVar2 = 2;
    sub_4b9240(&iStack_18,(int4)&xStack_48);
    xStack_44 = 0;
    xStack_48 = 2;
    pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar2 = 0x1e;
    sub_4b9240(&iStack_24,(int4)&xStack_48);
    pxVar2 = &xStack_44;
  }
  sub_4b9240(&iStack_18,(int4)pxVar2);
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(true)&0xff)!=0));
  xStack_4 = 6;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  sub_48ad00((int4)&iStack_30,iStack_2c);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(aiStack_40);
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef xStack_48
#undef xStack_44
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
#undef xStack_4

/* 572770 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall AdjMatch__dtor(int4 *this);
int4 __thiscall PetSprite__FindSweetKindToy(int4 *this);
#define xStack_7c (*(xunknown4 *)(_stk+0))
#define xStack_78 (*(xunknown4 *)(_stk+4))
#define aiStack_74 (*(int4 (*) [3])(_stk+8))
#define xStack_68 (*(xunknown4 *)(_stk+20))
#define iStack_64 (*(int4 *)(_stk+24))
#define iStack_60 (*(int4 *)(_stk+28))
#define iStack_58 (*(int4 *)(_stk+36))
#define iStack_54 (*(int4 *)(_stk+40))
#define iStack_4c (*(int4 *)(_stk+48))
#define iStack_48 (*(int4 *)(_stk+52))
#define aiStack_40 (*(int4 (*) [3])(_stk+60))
#define xStack_34 (*(xunknown4 *)(_stk+72))
#define iStack_30 (*(int4 *)(_stk+76))
#define iStack_2c (*(int4 *)(_stk+80))
#define iStack_24 (*(int4 *)(_stk+88))
#define iStack_20 (*(int4 *)(_stk+92))
#define iStack_18 (*(int4 *)(_stk+100))
#define iStack_14 (*(int4 *)(_stk+104))
#define xStack_c (*(xunknown4 *)(_stk+112))
#define xStack_8 (*(xunknown4 *)(_stk+116))
#define xStack_4 (*(xunknown4 *)(_stk+120))
int4 __thiscall PetSprite__FindSweetKindToy(int4 *this)

{
  char _stk[124] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(aiStack_40,0);
  aiStack_40[0] = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  sub_4cf360(&iStack_30,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_18,0);
  xStack_34 = 0;
  aiStack_40[0] = A(0x5b1554);
  xStack_4 = 3;
  xStack_78 = 0x12;
  xStack_7c = 0;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar2 = 2;
  sub_4b9240(&iStack_24,(int4)&xStack_7c);
  sub_4b9240(&iStack_18,(int4)&xStack_78);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(true)&0xff)!=0));
  Match__ctor(aiStack_74,0);
  aiStack_74[0] = A(0x5b1574);
  xStack_68 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_4cf360(&iStack_64,0);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_4cf360(&iStack_58,0);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  sub_4cf360(&iStack_4c,0);
  aiStack_74[0] = A(0x5b1554);
  xStack_68 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  xStack_7c = 7;
  xStack_78 = 0;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_64);
  *pxVar2 = 2;
  sub_4b9240(&iStack_58,(int4)&xStack_78);
  sub_4b9240(&iStack_4c,(int4)&xStack_7c);
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(true)&0xff)!=0));
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x858))))((int4)(this));
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
      AdjMatch__dtor(aiStack_74);
      xStack_4 = 0xffffffff;
      AdjMatch__dtor(aiStack_40);
      *unaff_FS_OFFSET = xStack_c;
      return iVar4;
    }
  }
  else {
    if (iVar4 != 0) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
      if (bVar1) {
        iVar4 = iVar3;
      }
      (*(uint1*)((char*)&xStack_4+0)) = 10;
      (*(uint1*)((char*)&xStack_4+0)) = 10;
      sub_48ad00((int4)&iStack_4c,iStack_48);
      (*(uint1*)((char*)&xStack_4+0)) = 9;
      (*(uint1*)((char*)&xStack_4+0)) = 9;
      sub_48ad00((int4)&iStack_58,iStack_54);
      (*(uint1*)((char*)&xStack_4+0)) = 8;
      (*(uint1*)((char*)&xStack_4+0)) = 8;
      sub_48ad00((int4)&iStack_64,iStack_60);
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
      XSmartObject__dtor(aiStack_74);
      xStack_4 = 0xd;
      sub_48ad00((int4)&iStack_18,iStack_14);
      (*(uint1*)((char*)&xStack_4+0)) = 0xc;
      (*(uint1*)((char*)&xStack_4+0)) = 0xc;
      sub_48ad00((int4)&iStack_24,iStack_20);
      (*(uint1*)((char*)&xStack_4+0)) = 0xb;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xb);
      goto code_r0x00572ab0;
    }
    iVar4 = iVar3;
  }
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  sub_48ad00((int4)&iStack_4c,iStack_48);
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  sub_48ad00((int4)&iStack_58,iStack_54);
  (*(uint1*)((char*)&xStack_4+0)) = 0xe;
  (*(uint1*)((char*)&xStack_4+0)) = 0xe;
  sub_48ad00((int4)&iStack_64,iStack_60);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  XSmartObject__dtor(aiStack_74);
  xStack_4 = 0x13;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&xStack_4+0)) = 0x12;
  (*(uint1*)((char*)&xStack_4+0)) = 0x12;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&xStack_4+0)) = 0x11;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x11);
code_r0x00572ab0:
  sub_48ad00((int4)&iStack_30,iStack_2c);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(aiStack_40);
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef xStack_7c
#undef xStack_78
#undef aiStack_74
#undef xStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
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
#undef xStack_4

/* 572af0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall AdjMatch__dtor(int4 *this);
int4 __thiscall PetSprite__FindGroomVanityToy(int4 *this);
#define xStack_7c (*(xunknown4 *)(_stk+0))
#define xStack_78 (*(xunknown4 *)(_stk+4))
#define aiStack_74 (*(int4 (*) [3])(_stk+8))
#define xStack_68 (*(xunknown4 *)(_stk+20))
#define iStack_64 (*(int4 *)(_stk+24))
#define iStack_60 (*(int4 *)(_stk+28))
#define iStack_58 (*(int4 *)(_stk+36))
#define iStack_54 (*(int4 *)(_stk+40))
#define iStack_4c (*(int4 *)(_stk+48))
#define iStack_48 (*(int4 *)(_stk+52))
#define aiStack_40 (*(int4 (*) [3])(_stk+60))
#define xStack_34 (*(xunknown4 *)(_stk+72))
#define iStack_30 (*(int4 *)(_stk+76))
#define iStack_2c (*(int4 *)(_stk+80))
#define iStack_24 (*(int4 *)(_stk+88))
#define iStack_20 (*(int4 *)(_stk+92))
#define iStack_18 (*(int4 *)(_stk+100))
#define iStack_14 (*(int4 *)(_stk+104))
#define xStack_c (*(xunknown4 *)(_stk+112))
#define xStack_8 (*(xunknown4 *)(_stk+116))
#define xStack_4 (*(xunknown4 *)(_stk+120))
int4 __thiscall PetSprite__FindGroomVanityToy(int4 *this)

{
  char _stk[124] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(aiStack_40,0);
  aiStack_40[0] = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  sub_4cf360(&iStack_30,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_18,0);
  aiStack_40[0] = A(0x5b1554);
  xStack_34 = 0;
  xStack_4 = 3;
  xStack_7c = 1;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar2 = 0x1f;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
  *pxVar2 = 1;
  sub_4b9240(&iStack_18,(int4)&xStack_7c);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
  Match__ctor(aiStack_74,0);
  aiStack_74[0] = A(0x5b1574);
  xStack_68 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_4cf360(&iStack_64,0);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_4cf360(&iStack_58,0);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  sub_4cf360(&iStack_4c,0);
  aiStack_74[0] = A(0x5b1554);
  xStack_68 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  xStack_78 = 1;
  xStack_7c = 1;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_64);
  *pxVar2 = 0x1d;
  sub_4b9240(&iStack_58,(int4)&xStack_7c);
  sub_4b9240(&iStack_4c,(int4)&xStack_78);
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(false)&0xff)!=0));
  if (iVar3 != 0) {
    if (iVar4 != 0) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
      if (bVar1) {
        iVar4 = iVar3;
      }
      (*(uint1*)((char*)&xStack_4+0)) = 10;
      (*(uint1*)((char*)&xStack_4+0)) = 10;
      sub_48ad00((int4)&iStack_4c,iStack_48);
      (*(uint1*)((char*)&xStack_4+0)) = 9;
      (*(uint1*)((char*)&xStack_4+0)) = 9;
      sub_48ad00((int4)&iStack_58,iStack_54);
      (*(uint1*)((char*)&xStack_4+0)) = 8;
      (*(uint1*)((char*)&xStack_4+0)) = 8;
      sub_48ad00((int4)&iStack_64,iStack_60);
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
      XSmartObject__dtor(aiStack_74);
      xStack_4 = 0xd;
      sub_48ad00((int4)&iStack_18,iStack_14);
      (*(uint1*)((char*)&xStack_4+0)) = 0xc;
      (*(uint1*)((char*)&xStack_4+0)) = 0xc;
      sub_48ad00((int4)&iStack_24,iStack_20);
      (*(uint1*)((char*)&xStack_4+0)) = 0xb;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xb);
      sub_48ad00((int4)&iStack_30,iStack_2c);
      xStack_4 = 0xffffffff;
      XSmartObject__dtor(aiStack_40);
      goto code_r0x00572dbf;
    }
    iVar4 = iVar3;
  }
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  sub_48ad00((int4)&iStack_4c,iStack_48);
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  sub_48ad00((int4)&iStack_58,iStack_54);
  (*(uint1*)((char*)&xStack_4+0)) = 0xe;
  (*(uint1*)((char*)&xStack_4+0)) = 0xe;
  sub_48ad00((int4)&iStack_64,iStack_60);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  XSmartObject__dtor(aiStack_74);
  xStack_4 = 0xffffffff;
  AdjMatch__dtor(aiStack_40);
code_r0x00572dbf:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef xStack_7c
#undef xStack_78
#undef aiStack_74
#undef xStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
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
#undef xStack_4

/* 572de0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern void __thiscall AdjMatch__dtor(int4 *this);
int4 __thiscall PetSprite__FindChildToy(int4 *this);
#define xStack_80 (*(xunknown4 *)(_stk+0))
#define xStack_7c (*(xunknown4 *)(_stk+4))
#define xStack_78 (*(xunknown4 *)(_stk+8))
#define aiStack_74 (*(int4 (*) [3])(_stk+12))
#define xStack_68 (*(xunknown4 *)(_stk+24))
#define aiStack_64 (*(int4 (*) [3])(_stk+28))
#define aiStack_58 (*(int4 (*) [3])(_stk+40))
#define aiStack_4c (*(int4 (*) [3])(_stk+52))
#define aiStack_40 (*(int4 (*) [3])(_stk+64))
#define xStack_34 (*(xunknown4 *)(_stk+76))
#define iStack_30 (*(int4 *)(_stk+80))
#define iStack_2c (*(int4 *)(_stk+84))
#define iStack_24 (*(int4 *)(_stk+92))
#define iStack_20 (*(int4 *)(_stk+96))
#define iStack_18 (*(int4 *)(_stk+104))
#define iStack_14 (*(int4 *)(_stk+108))
#define xStack_c (*(xunknown4 *)(_stk+116))
#define xStack_8 (*(xunknown4 *)(_stk+120))
#define xStack_4 (*(xunknown4 *)(_stk+124))
int4 __thiscall PetSprite__FindChildToy(int4 *this)

{
  char _stk[128] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(aiStack_40,0);
  aiStack_40[0] = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  sub_4cf360(&iStack_30,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_18,0);
  aiStack_40[0] = A(0x5b1554);
  xStack_34 = 0;
  xStack_4 = 3;
  xStack_7c = 1;
  xStack_80 = 1;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar2 = 0xc;
  sub_4b9240(&iStack_24,(int4)&xStack_80);
  sub_4b9240(&iStack_18,(int4)&xStack_7c);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
  if (iVar3 != 0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar1) {
      xStack_4 = 6;
      sub_48ad00((int4)&iStack_18,iStack_14);
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      sub_48ad00((int4)&iStack_24,iStack_20);
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
      sub_48ad00((int4)&iStack_30,iStack_2c);
      xStack_4 = 0xffffffff;
      XSmartObject__dtor(aiStack_40);
      goto code_r0x005730e0;
    }
  }
  ManyMatch__ctor(aiStack_74,0);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  sub_4cf360(aiStack_64,0);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  sub_4cf360(aiStack_58,0);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  sub_4cf360(aiStack_4c,0);
  aiStack_74[0] = A(0x5b1554);
  xStack_68 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  xStack_80 = 99;
  xStack_7c = 2;
  pxVar2 = (xunknown4 *)sub_48fae0(aiStack_64);
  *pxVar2 = 8;
  sub_4b9240(aiStack_58,(int4)&xStack_7c);
  sub_4b9240(aiStack_4c,(int4)&xStack_80);
  xStack_80 = 0;
  xStack_7c = 2;
  pxVar2 = (xunknown4 *)sub_48fae0(aiStack_64);
  *pxVar2 = 0xf;
  sub_4b9240(aiStack_58,(int4)&xStack_7c);
  sub_4b9240(aiStack_4c,(int4)&xStack_80);
  xStack_78 = 0;
  xStack_80 = 2;
  xStack_7c = 0x10;
  sub_4b9240(aiStack_64,(int4)&xStack_7c);
  sub_4b9240(aiStack_58,(int4)&xStack_80);
  sub_4b9240(aiStack_4c,(int4)&xStack_78);
  xStack_80 = 0;
  xStack_7c = 2;
  xStack_78 = 0x12;
  sub_4b9240(aiStack_64,(int4)&xStack_78);
  sub_4b9240(aiStack_58,(int4)&xStack_7c);
  sub_4b9240(aiStack_4c,(int4)&xStack_80);
  xStack_80 = 0;
  xStack_7c = 2;
  xStack_78 = 0x1e;
  sub_4b9240(aiStack_64,(int4)&xStack_78);
  sub_4b9240(aiStack_58,(int4)&xStack_7c);
  sub_4b9240(aiStack_4c,(int4)&xStack_80);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(true)&0xff)!=0));
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  AdjMatch__dtor(aiStack_74);
  xStack_4 = 0xffffffff;
  AdjMatch__dtor(aiStack_40);
code_r0x005730e0:
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_80
#undef xStack_7c
#undef xStack_78
#undef aiStack_74
#undef xStack_68
#undef aiStack_64
#undef aiStack_58
#undef aiStack_4c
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
#undef xStack_4

/* 573100 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall PetSprite__FindSmallDesktopToy(int4 *this);
#define xStack_7c (*(xunknown4 *)(_stk+0))
#define xStack_78 (*(xunknown4 *)(_stk+4))
#define aiStack_74 (*(int4 (*) [3])(_stk+8))
#define xStack_68 (*(xunknown4 *)(_stk+20))
#define iStack_64 (*(int4 *)(_stk+24))
#define piStack_60 (*(int4 **)(_stk+28))
#define iStack_58 (*(int4 *)(_stk+36))
#define iStack_54 (*(int4 *)(_stk+40))
#define iStack_4c (*(int4 *)(_stk+48))
#define iStack_48 (*(int4 *)(_stk+52))
#define aiStack_40 (*(int4 (*) [3])(_stk+60))
#define xStack_34 (*(xunknown4 *)(_stk+72))
#define iStack_30 (*(int4 *)(_stk+76))
#define iStack_2c (*(int4 *)(_stk+80))
#define iStack_24 (*(int4 *)(_stk+88))
#define iStack_20 (*(int4 *)(_stk+92))
#define iStack_18 (*(int4 *)(_stk+100))
#define iStack_14 (*(int4 *)(_stk+104))
#define xStack_c (*(xunknown4 *)(_stk+112))
#define xStack_8 (*(xunknown4 *)(_stk+116))
#define xStack_4 (*(xunknown4 *)(_stk+120))
int4 __thiscall PetSprite__FindSmallDesktopToy(int4 *this)

{
  char _stk[124] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(aiStack_74,0);
  aiStack_74[0] = A(0x5b1574);
  xStack_68 = 0;
  xStack_4 = 0;
  sub_4cf360(&iStack_64,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_58,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_4c,0);
  aiStack_74[0] = A(0x5b1554);
  xStack_68 = 0;
  xStack_4 = 3;
  xStack_7c = 0x28;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_64);
  *pxVar1 = 8;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_58);
  *pxVar1 = 2;
  sub_4b9240(&iStack_4c,(int4)&xStack_7c);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x840))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(false)&0xff)!=0));
  if (iVar2 == 0) {
    Match__ctor(aiStack_40,0);
    aiStack_40[0] = A(0x5b1574);
    xStack_34 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    sub_4cf360(&iStack_30,0);
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    sub_4cf360(&iStack_24,0);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    sub_4cf360(&iStack_18,0);
    aiStack_40[0] = A(0x5b1554);
    xStack_34 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    xStack_78 = 0x50;
    xStack_7c = 2;
    pxVar1 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar1 = 8;
    sub_4b9240(&iStack_24,(int4)&xStack_7c);
    sub_4b9240(&iStack_18,(int4)&xStack_78);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x840))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    sub_48ad00((int4)&iStack_18,iStack_14);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    sub_48ad00((int4)&iStack_24,iStack_20);
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    sub_48ad00((int4)&iStack_30,iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
    XSmartObject__dtor(aiStack_40);
    xStack_4 = 0x10;
    sub_48ad00((int4)&iStack_4c,iStack_48);
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    sub_48ad00((int4)&iStack_58,iStack_54);
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xe);
    sub_48ad00((int4)&iStack_64,(int4)piStack_60);
    xStack_4 = 0xffffffff;
    XSmartObject__dtor(aiStack_74);
    *unaff_FS_OFFSET = xStack_c;
    return iVar2;
  }
  xStack_4 = 6;
  sub_48ad00((int4)&iStack_4c,iStack_48);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_48ad00((int4)&iStack_58,iStack_54);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  CharacterSprite__DispatchGoals(&iStack_64,iStack_64,piStack_60);
  sub_406510((int4)&iStack_64);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(aiStack_74);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_7c
#undef xStack_78
#undef aiStack_74
#undef xStack_68
#undef iStack_64
#undef piStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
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
#undef xStack_4

/* 5733f0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern void __thiscall AdjMatch__dtor(int4 *this);
int4 __thiscall PetSprite__FindRomanticToy(int4 *this);
#define xStack_80 (*(xunknown4 *)(_stk+0))
#define xStack_7c (*(xunknown4 *)(_stk+4))
#define xStack_78 (*(xunknown4 *)(_stk+8))
#define iStack_74 (*(int4 *)(_stk+12))
#define piStack_70 (*(int4 **)(_stk+16))
#define xStack_68 (*(xunknown4 *)(_stk+24))
#define iStack_64 (*(int4 *)(_stk+28))
#define iStack_60 (*(int4 *)(_stk+32))
#define iStack_58 (*(int4 *)(_stk+40))
#define iStack_54 (*(int4 *)(_stk+44))
#define iStack_4c (*(int4 *)(_stk+52))
#define iStack_48 (*(int4 *)(_stk+56))
#define aiStack_40 (*(int4 (*) [3])(_stk+64))
#define xStack_34 (*(xunknown4 *)(_stk+76))
#define aiStack_30 (*(int4 (*) [3])(_stk+80))
#define aiStack_24 (*(int4 (*) [3])(_stk+92))
#define aiStack_18 (*(int4 (*) [3])(_stk+104))
#define xStack_c (*(xunknown4 *)(_stk+116))
#define xStack_8 (*(xunknown4 *)(_stk+120))
#define xStack_4 (*(xunknown4 *)(_stk+124))
int4 __thiscall PetSprite__FindRomanticToy(int4 *this)

{
  char _stk[128] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(&iStack_74,0);
  iStack_74 = A(0x5b1574);
  xStack_68 = 0;
  xStack_4 = 0;
  sub_4cf360(&iStack_64,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_58,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_4c,0);
  iStack_74 = A(0x5b1554);
  xStack_68 = 0;
  xStack_4 = 3;
  xStack_80 = 0x32;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_64);
  *pxVar2 = 0x1c;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_58);
  *pxVar2 = 1;
  sub_4b9240(&iStack_4c,(int4)&xStack_80);
  xStack_7c = 99;
  xStack_80 = 2;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_64);
  *pxVar2 = 8;
  sub_4b9240(&iStack_58,(int4)&xStack_80);
  sub_4b9240(&iStack_4c,(int4)&xStack_7c);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(&iStack_74),(int4)(((int4)(false)&0xff)!=0));
  if (iVar3 != 0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar1) {
      xStack_4 = 6;
      sub_48ad00((int4)&iStack_4c,iStack_48);
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      sub_48ad00((int4)&iStack_58,iStack_54);
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
      sub_48ad00((int4)&iStack_64,iStack_60);
      iStack_74 = A(0x5a76d0);
      xStack_4 = 7;
      if (piStack_70 != &iStack_74) {
        do {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_70)))((int4)(piStack_70));
        } while (piStack_70 != &iStack_74);
      }
      XDLink__dtor(&iStack_74);
      goto code_r0x005736a8;
    }
  }
  ManyMatch__ctor(aiStack_40,0);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  sub_4cf360(aiStack_30,0);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  sub_4cf360(aiStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  sub_4cf360(aiStack_18,0);
  aiStack_40[0] = A(0x5b1554);
  xStack_34 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  xStack_80 = 1;
  xStack_7c = 1;
  pxVar2 = (xunknown4 *)sub_48fae0(aiStack_30);
  *pxVar2 = 0x11;
  sub_4b9240(aiStack_24,(int4)&xStack_7c);
  sub_4b9240(aiStack_18,(int4)&xStack_80);
  xStack_78 = 99;
  xStack_80 = 2;
  xStack_7c = 8;
  sub_4b9240(aiStack_30,(int4)&xStack_7c);
  sub_4b9240(aiStack_24,(int4)&xStack_80);
  sub_4b9240(aiStack_18,(int4)&xStack_78);
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
  AdjMatch__dtor(aiStack_40);
  xStack_4 = 0xffffffff;
  AdjMatch__dtor(&iStack_74);
code_r0x005736a8:
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_80
#undef xStack_7c
#undef xStack_78
#undef iStack_74
#undef piStack_70
#undef xStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
#undef aiStack_40
#undef xStack_34
#undef aiStack_30
#undef aiStack_24
#undef aiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5736c0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall AdjMatch__dtor(int4 *this);
extern int4 __thiscall AdjMatch__ctor(int4 *this, int4 a1);
int4 __thiscall PetSprite__FindFetchToy(int4 *this);
#define iStack_128 (*(int4 *)(_stk+0))
#define aiStack_124 (*(int4 (*) [7])(_stk+4))
#define xStack_108 (*(xunknown4 *)(_stk+32))
#define iStack_104 (*(int4 *)(_stk+36))
#define iStack_100 (*(int4 *)(_stk+40))
#define iStack_f8 (*(int4 *)(_stk+48))
#define iStack_f4 (*(int4 *)(_stk+52))
#define iStack_ec (*(int4 *)(_stk+60))
#define iStack_e8 (*(int4 *)(_stk+64))
#define aiStack_e0 (*(int4 (*) [3])(_stk+72))
#define xStack_d4 (*(xunknown4 *)(_stk+84))
#define iStack_d0 (*(int4 *)(_stk+88))
#define iStack_cc (*(int4 *)(_stk+92))
#define iStack_c4 (*(int4 *)(_stk+100))
#define iStack_c0 (*(int4 *)(_stk+104))
#define iStack_b8 (*(int4 *)(_stk+112))
#define iStack_b4 (*(int4 *)(_stk+116))
#define aiStack_ac (*(int4 (*) [3])(_stk+124))
#define xStack_a0 (*(xunknown4 *)(_stk+136))
#define iStack_9c (*(int4 *)(_stk+140))
#define iStack_98 (*(int4 *)(_stk+144))
#define iStack_90 (*(int4 *)(_stk+152))
#define iStack_8c (*(int4 *)(_stk+156))
#define iStack_84 (*(int4 *)(_stk+164))
#define iStack_80 (*(int4 *)(_stk+168))
#define xStack_78 (*(xunknown4 *)(_stk+176))
#define aiStack_74 (*(int4 (*) [3])(_stk+180))
#define xStack_68 (*(xunknown4 *)(_stk+192))
#define iStack_64 (*(int4 *)(_stk+196))
#define iStack_60 (*(int4 *)(_stk+200))
#define iStack_58 (*(int4 *)(_stk+208))
#define iStack_54 (*(int4 *)(_stk+212))
#define iStack_4c (*(int4 *)(_stk+220))
#define iStack_48 (*(int4 *)(_stk+224))
#define aiStack_40 (*(int4 (*) [4])(_stk+232))
#define aiStack_30 (*(int4 (*) [3])(_stk+248))
#define aiStack_24 (*(int4 (*) [3])(_stk+260))
#define aiStack_18 (*(int4 (*) [3])(_stk+272))
#define xStack_c (*(xunknown4 *)(_stk+284))
#define xStack_8 (*(xunknown4 *)(_stk+288))
#define xStack_4 (*(xunknown4 *)(_stk+292))
int4 __thiscall PetSprite__FindFetchToy(int4 *this)

{
  char _stk[296] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









































  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0);
  if (bVar2) {
    ManyMatch__ctor(aiStack_74,0);
    xStack_4 = 0;
    sub_4cf360(&iStack_64,0);
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    sub_4cf360(&iStack_58,0);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
    sub_4cf360(&iStack_4c,0);
    aiStack_74[0] = A(0x5b1554);
    xStack_68 = 0;
    xStack_4 = 3;
    aiStack_124[1] = 99;
    iStack_128 = 2;
    aiStack_124[0] = 8;
    sub_4b9240(&iStack_64,(int4)aiStack_124);
    sub_4b9240(&iStack_58,(int4)&iStack_128);
    sub_4b9240(&iStack_4c,(int4)(aiStack_124 + 1));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(false)&0xff)!=0));
    xStack_4 = 6;
    sub_48ad00((int4)&iStack_4c,iStack_48);
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    sub_48ad00((int4)&iStack_58,iStack_54);
    (*(uint1*)((char*)&xStack_4+0)) = 4;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
    sub_48ad00((int4)&iStack_64,iStack_60);
    xStack_4 = 0xffffffff;
    XSmartObject__dtor(aiStack_74);
  }
  else {
    ManyMatch__ctor(aiStack_e0,0);
    xStack_4 = 7;
    sub_4cf360(&iStack_d0,0);
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    sub_4cf360(&iStack_c4,0);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),9);
    sub_4cf360(&iStack_b8,0);
    aiStack_e0[0] = A(0x5b1554);
    xStack_d4 = 0;
    xStack_4 = 10;
    iStack_128 = 0x1d;
    aiStack_124[0] = 0;
    aiStack_124[1] = 2;
    sub_4b9240(&iStack_d0,(int4)(aiStack_124 + 1));
    sub_4b9240(&iStack_c4,(int4)aiStack_124);
    sub_4b9240(&iStack_b8,(int4)&iStack_128);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_e0),(int4)(((int4)(false)&0xff)!=0));
    ManyMatch__ctor(aiStack_124 + 4,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    sub_4cf360(&iStack_104,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    sub_4cf360(&iStack_f8,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    sub_4cf360(&iStack_ec,0);
    aiStack_124[4] = A(0x5b1554);
    xStack_108 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    iStack_128 = 1;
    aiStack_124[0] = 0;
    aiStack_124[1] = 2;
    sub_4b9240(&iStack_104,(int4)(aiStack_124 + 1));
    sub_4b9240(&iStack_f8,(int4)aiStack_124);
    sub_4b9240(&iStack_ec,(int4)&iStack_128);
    aiStack_124[0] = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_124 + 4),(int4)(((int4)(false)&0xff)!=0));
    ManyMatch__ctor(aiStack_ac,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    sub_4cf360(&iStack_9c,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0x10;
    (*(uint1*)((char*)&xStack_4+0)) = 0x10;
    sub_4cf360(&iStack_90,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0x11;
    (*(uint1*)((char*)&xStack_4+0)) = 0x11;
    sub_4cf360(&iStack_84,0);
    aiStack_ac[0] = A(0x5b1554);
    xStack_a0 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0x12;
    (*(uint1*)((char*)&xStack_4+0)) = 0x12;
    aiStack_124[2] = 0x22;
    iStack_128 = 0;
    aiStack_124[1] = 2;
    sub_4b9240(&iStack_9c,(int4)(aiStack_124 + 1));
    sub_4b9240(&iStack_90,(int4)&iStack_128);
    sub_4b9240(&iStack_84,(int4)(aiStack_124 + 2));
    iStack_128 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_ac),(int4)(((int4)(false)&0xff)!=0));
    if ((((iVar3 != 0) || (aiStack_124[0] != 0)) || (iStack_128 != 0)) &&
       (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0), bVar2)) {
      if ((iVar3 != 0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x1e))&0xff)!=0), bVar2)) {
        (*(uint1*)((char*)&xStack_4+0)) = 0x15;
        (*(uint1*)((char*)&xStack_4+0)) = 0x15;
        sub_48ad00((int4)&iStack_84,iStack_80);
        (*(uint1*)((char*)&xStack_4+0)) = 0x14;
        (*(uint1*)((char*)&xStack_4+0)) = 0x14;
        sub_48ad00((int4)&iStack_90,iStack_8c);
        (*(uint1*)((char*)&xStack_4+0)) = 0x13;
        (*(uint1*)((char*)&xStack_4+0)) = 0x13;
        sub_48ad00((int4)&iStack_9c,iStack_98);
        (*(uint1*)((char*)&xStack_4+0)) = 0xe;
        (*(uint1*)((char*)&xStack_4+0)) = 0xe;
        XSmartObject__dtor(aiStack_ac);
        (*(uint1*)((char*)&xStack_4+0)) = 0x18;
        (*(uint1*)((char*)&xStack_4+0)) = 0x18;
        sub_48ad00((int4)&iStack_ec,iStack_e8);
        (*(uint1*)((char*)&xStack_4+0)) = 0x17;
        (*(uint1*)((char*)&xStack_4+0)) = 0x17;
        sub_48ad00((int4)&iStack_f8,iStack_f4);
        (*(uint1*)((char*)&xStack_4+0)) = 0x16;
        (*(uint1*)((char*)&xStack_4+0)) = 0x16;
        sub_48ad00((int4)&iStack_104,iStack_100);
        (*(uint1*)((char*)&xStack_4+0)) = 10;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
        XSmartObject__dtor(aiStack_124 + 4);
        xStack_4 = 0x1b;
        sub_48ad00((int4)&iStack_b8,iStack_b4);
        (*(uint1*)((char*)&xStack_4+0)) = 0x1a;
        (*(uint1*)((char*)&xStack_4+0)) = 0x1a;
        sub_48ad00((int4)&iStack_c4,iStack_c0);
        (*(uint1*)((char*)&xStack_4+0)) = 0x19;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x19);
        sub_48ad00((int4)&iStack_d0,iStack_cc);
        xStack_4 = 0xffffffff;
        XSmartObject__dtor(aiStack_e0);
        goto code_r0x00573e0f;
      }
      iVar1 = aiStack_124[0];
      if ((aiStack_124[0] == 0) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x1e))&0xff)!=0), !bVar2)) {
        if ((iStack_128 == 0) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x1e))&0xff)!=0), !bVar2)) {
          if (iVar3 != 0) {
            (*(uint1*)((char*)&xStack_4+0)) = 0xe;
            (*(uint1*)((char*)&xStack_4+0)) = 0xe;
            AdjMatch__dtor(aiStack_ac);
            (*(uint1*)((char*)&xStack_4+0)) = 10;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
            AdjMatch__dtor(aiStack_124 + 4);
            xStack_4 = 0xffffffff;
            AdjMatch__dtor(aiStack_e0);
            goto code_r0x00573e0f;
          }
          (*(uint1*)((char*)&xStack_4+0)) = 0xe;
          (*(uint1*)((char*)&xStack_4+0)) = 0xe;
          if (iVar1 != 0) goto code_r0x00573c20;
        }
        else {
          (*(uint1*)((char*)&xStack_4+0)) = 0xe;
          (*(uint1*)((char*)&xStack_4+0)) = 0xe;
        }
        (*(uint1*)((char*)&xStack_4+0)) = 0xe;
        AdjMatch__dtor(aiStack_ac);
        (*(uint1*)((char*)&xStack_4+0)) = 10;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
        AdjMatch__dtor(aiStack_124 + 4);
        xStack_4 = 0xffffffff;
        AdjMatch__dtor(aiStack_e0);
        iVar3 = iStack_128;
      }
      else {
        (*(uint1*)((char*)&xStack_4+0)) = 0xe;
        (*(uint1*)((char*)&xStack_4+0)) = 0xe;
code_r0x00573c20:
        (*(uint1*)((char*)&xStack_4+0)) = 0xe;
        AdjMatch__dtor(aiStack_ac);
        (*(uint1*)((char*)&xStack_4+0)) = 10;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
        AdjMatch__dtor(aiStack_124 + 4);
        xStack_4 = 0xffffffff;
        AdjMatch__dtor(aiStack_e0);
        iVar3 = iVar1;
      }
      goto code_r0x00573e0f;
    }
    AdjMatch__ctor(aiStack_40,0);
    (*(uint1*)((char*)&xStack_4+0)) = 0x1c;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1c;
    aiStack_124[3] = 99;
    xStack_78 = 2;
    aiStack_124[2] = 8;
    sub_4b9240(aiStack_30,(int4)(aiStack_124 + 2));
    sub_4b9240(aiStack_24,(int4)&xStack_78);
    sub_4b9240(aiStack_18,(int4)(aiStack_124 + 3));
    AdjMatch__Append(aiStack_40,0xf,2,0);
    AdjMatch__Append(aiStack_40,0x10,2,0);
    AdjMatch__Append(aiStack_40,0x12,2,0);
    AdjMatch__Append(aiStack_40,0x1e,2,0);
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
    (*(uint1*)((char*)&xStack_4+0)) = 0x12;
    (*(uint1*)((char*)&xStack_4+0)) = 0x12;
    AdjMatch__dtor(aiStack_40);
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    AdjMatch__dtor(aiStack_ac);
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
    AdjMatch__dtor(aiStack_124 + 4);
    xStack_4 = 0xffffffff;
    AdjMatch__dtor(aiStack_e0);
  }
code_r0x00573e0f:
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef iStack_128
#undef aiStack_124
#undef xStack_108
#undef iStack_104
#undef iStack_100
#undef iStack_f8
#undef iStack_f4
#undef iStack_ec
#undef iStack_e8
#undef aiStack_e0
#undef xStack_d4
#undef iStack_d0
#undef iStack_cc
#undef iStack_c4
#undef iStack_c0
#undef iStack_b8
#undef iStack_b4
#undef aiStack_ac
#undef xStack_a0
#undef iStack_9c
#undef iStack_98
#undef iStack_90
#undef iStack_8c
#undef iStack_84
#undef iStack_80
#undef xStack_78
#undef aiStack_74
#undef xStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
#undef aiStack_40
#undef aiStack_30
#undef aiStack_24
#undef aiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 573e30 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
int4 __thiscall PetSprite__FindRideableToy(int4 *this);
#define iStack_40 (*(int4 *)(_stk+0))
#define piStack_3c (*(int4 **)(_stk+4))
#define xStack_34 (*(xunknown4 *)(_stk+12))
#define iStack_30 (*(int4 *)(_stk+16))
#define piStack_2c (*(int4 **)(_stk+20))
#define xStack_28 (*(xunknown4 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define piStack_20 (*(int4 **)(_stk+32))
#define xStack_1c (*(xunknown4 *)(_stk+36))
#define iStack_18 (*(int4 *)(_stk+40))
#define piStack_14 (*(int4 **)(_stk+44))
#define xStack_10 (*(xunknown4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
int4 __thiscall PetSprite__FindRideableToy(int4 *this)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(&iStack_40,0);
  iStack_40 = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  iStack_30 = 0;
  piStack_2c = (int4 *)0x0;
  xStack_28 = 0;
  iStack_30 = sub_463ff0(0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  iStack_24 = 0;
  piStack_20 = (int4 *)0x0;
  xStack_1c = 0;
  iStack_24 = sub_463ff0(0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  iStack_18 = 0;
  piStack_14 = (int4 *)0x0;
  xStack_10 = 0;
  iStack_18 = sub_463ff0(0);
  iStack_40 = A(0x5b1554);
  xStack_34 = 0;
  xStack_4 = 3;
  iVar1 = PickFrom2(0x32,0x5a);
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar2 = 0x23;
  sub_434070(&iStack_24,(int4)piStack_20 + 1);
  piStack_20 = (int4 *)((int4)piStack_20 + 1);
  pxVar2 = (xunknown4 *)(iStack_24 + -4 + (int4)piStack_20 * 4);
  sub_481f90((int4)pxVar2,1);
  *pxVar2 = 1;
  piVar3 = (int4 *)sub_48fae0(&iStack_18);
  *piVar3 = iVar1;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(&iStack_40),(int4)(((int4)(false)&0xff)!=0));
  xStack_4 = 6;
  CharacterSprite__DispatchGoals(&iStack_18,iStack_18,piStack_14);
  sub_406510((int4)&iStack_18);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  CharacterSprite__DispatchGoals(&iStack_24,iStack_24,piStack_20);
  sub_406510((int4)&iStack_24);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
  sub_406510((int4)&iStack_30);
  iStack_40 = A(0x5a76d0);
  xStack_4 = 7;
  if (piStack_3c != &iStack_40) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_3c)))((int4)(piStack_3c));
    } while (piStack_3c != &iStack_40);
  }
  XDLink__dtor(&iStack_40);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef xStack_28
#undef iStack_24
#undef piStack_20
#undef xStack_1c
#undef iStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 574000 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
int4 __thiscall PetSprite__FindSharpenableToy(int4 *this);
#define iStack_50 (*(int4 *)(_stk+0))
#define piStack_4c (*(int4 **)(_stk+4))
#define piStack_48 (*(int4 **)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+16))
#define piStack_3c (*(int4 **)(_stk+20))
#define xStack_34 (*(xunknown4 *)(_stk+28))
#define iStack_30 (*(int4 *)(_stk+32))
#define piStack_2c (*(int4 **)(_stk+36))
#define xStack_28 (*(xunknown4 *)(_stk+40))
#define iStack_24 (*(int4 *)(_stk+44))
#define piStack_20 (*(int4 **)(_stk+48))
#define iStack_18 (*(int4 *)(_stk+56))
#define piStack_14 (*(int4 **)(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+68))
#define xStack_8 (*(xunknown4 *)(_stk+72))
#define xStack_4 (*(xunknown4 *)(_stk+76))
int4 __thiscall PetSprite__FindSharpenableToy(int4 *this)

{
  char _stk[80] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  bool bVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0;
  bVar5 = false;
  Match__ctor(&iStack_40,0);
  iStack_40 = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  iStack_30 = 0;
  piStack_2c = (int4 *)0x0;
  xStack_28 = 0;
  iStack_30 = sub_463ff0(0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_18,0);
  iStack_40 = A(0x5b1554);
  xStack_34 = 0;
  xStack_4 = 3;
  iVar2 = PickFrom2(0x32,0x5a);
  pxVar3 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar3 = 0x23;
  pxVar3 = (xunknown4 *)sub_48fae0(&iStack_24);
  *pxVar3 = 1;
  piVar4 = (int4 *)sub_48fae0(&iStack_18);
  *piVar4 = iVar2;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(&iStack_40),(int4)(((int4)(false)&0xff)!=0));
  if (iVar2 == 0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
    if (bVar1) {
      iVar6 = Get_g_Case(&iStack_50);
      iVar6 = *(int4 *)(iVar6 + 0xc);
      bVar5 = true;
    }
  }
  else {
    iVar6 = iVar2;
  }
  if (bVar5) {
    iStack_50 = A(0x5a76ac);
    if (piStack_4c != &iStack_50) {
      piStack_4c[2] = (int4)piStack_48;
      piStack_48[1] = (int4)piStack_4c;
      piStack_4c = &iStack_50;
      piStack_48 = &iStack_50;
    }
  }
  xStack_4 = 6;
  CharacterSprite__DispatchGoals(&iStack_18,iStack_18,piStack_14);
  sub_406510((int4)&iStack_18);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  CharacterSprite__DispatchGoals(&iStack_24,iStack_24,piStack_20);
  sub_406510((int4)&iStack_24);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
  sub_406510((int4)&iStack_30);
  iStack_40 = A(0x5a76d0);
  xStack_4 = 7;
  if (piStack_3c != &iStack_40) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_3c)))((int4)(piStack_3c));
    } while (piStack_3c != &iStack_40);
  }
  XDLink__dtor(&iStack_40);
  *unaff_FS_OFFSET = xStack_c;
  /* DELUXE: prefer a nearby post to the personality search fallback. */
  extern int4 __cdecl dlx_choose_post(int4*,int4);
  return dlx_choose_post(this,iVar6);
}
#undef iStack_50
#undef piStack_4c
#undef piStack_48
#undef iStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef xStack_28
#undef iStack_24
#undef piStack_20
#undef iStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 574200 */
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall PetSprite__FindSniffableToy(int4 *this);
#define iStack_50 (*(int4 *)(_stk+0))
#define piStack_4c (*(int4 **)(_stk+4))
#define piStack_48 (*(int4 **)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+16))
#define piStack_3c (*(int4 **)(_stk+20))
#define xStack_34 (*(xunknown4 *)(_stk+28))
#define iStack_30 (*(int4 *)(_stk+32))
#define piStack_2c (*(int4 **)(_stk+36))
#define xStack_28 (*(xunknown4 *)(_stk+40))
#define iStack_24 (*(int4 *)(_stk+44))
#define iStack_20 (*(int4 *)(_stk+48))
#define iStack_18 (*(int4 *)(_stk+56))
#define iStack_14 (*(int4 *)(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+68))
#define xStack_8 (*(xunknown4 *)(_stk+72))
#define xStack_4 (*(xunknown4 *)(_stk+76))
int4 __thiscall PetSprite__FindSniffableToy(int4 *this)

{
  char _stk[80] __attribute__((aligned(4)));

  bool bVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(&iStack_40,0);
  iStack_40 = A(0x5b1574);
  xStack_34 = 0;
  xStack_4 = 0;
  iStack_30 = 0;
  piStack_2c = (int4 *)0x0;
  xStack_28 = 0;
  iStack_30 = sub_463ff0(0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_18,0);
  iStack_40 = A(0x5b1554);
  xStack_34 = 0;
  xStack_4 = 3;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_30);
  *pxVar2 = 8;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_24);
  *pxVar2 = 0;
  pxVar2 = (xunknown4 *)sub_48fae0(&iStack_18);
  *pxVar2 = 100;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(&iStack_40),(int4)(((int4)(false)&0xff)!=0));
  iVar4 = 0;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if (bVar1) {
    iVar4 = Get_g_Case(&iStack_50);
    iVar4 = *(int4 *)(iVar4 + 0xc);
    iStack_50 = A(0x5a76ac);
    if (piStack_4c != &iStack_50) {
      piStack_4c[2] = (int4)piStack_48;
      piStack_48[1] = (int4)piStack_4c;
      piStack_4c = &iStack_50;
      piStack_48 = &iStack_50;
    }
  }
  if (iVar3 != 0) {
    if (iVar4 != 0) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0);
      if (bVar1) {
        iVar4 = iVar3;
      }
      xStack_4 = 6;
      sub_48ad00((int4)&iStack_18,iStack_14);
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      sub_48ad00((int4)&iStack_24,iStack_20);
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
      CharacterSprite__DispatchGoals(&iStack_30,iStack_30,piStack_2c);
      sub_406510((int4)&iStack_30);
      iStack_40 = A(0x5a76d0);
      xStack_4 = 7;
      if (piStack_3c != &iStack_40) {
        do {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_3c)))((int4)(piStack_3c));
        } while (piStack_3c != &iStack_40);
      }
      XDLink__dtor(&iStack_40);
      goto code_r0x00574425;
    }
    iVar4 = iVar3;
  }
  xStack_4 = 10;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
  sub_48ad00((int4)&iStack_30,(int4)piStack_2c);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(&iStack_40);
code_r0x00574425:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iStack_50
#undef piStack_4c
#undef piStack_48
#undef iStack_40
#undef piStack_3c
#undef xStack_34
#undef iStack_30
#undef piStack_2c
#undef xStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 574440 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall AdjMatch__dtor(int4 *this);
int4 __thiscall PetSprite__FindAttackableToy(int4 *this);
#define xStack_bc (*(xunknown4 *)(_stk+0))
#define aiStack_b8 (*(int4 (*) [4])(_stk+4))
#define aiStack_a8 (*(int4 (*) [3])(_stk+20))
#define xStack_9c (*(xunknown4 *)(_stk+32))
#define iStack_98 (*(int4 *)(_stk+36))
#define iStack_94 (*(int4 *)(_stk+40))
#define iStack_8c (*(int4 *)(_stk+48))
#define iStack_88 (*(int4 *)(_stk+52))
#define iStack_80 (*(int4 *)(_stk+60))
#define iStack_7c (*(int4 *)(_stk+64))
#define aiStack_74 (*(int4 (*) [3])(_stk+72))
#define xStack_68 (*(xunknown4 *)(_stk+84))
#define iStack_64 (*(int4 *)(_stk+88))
#define iStack_60 (*(int4 *)(_stk+92))
#define iStack_58 (*(int4 *)(_stk+100))
#define iStack_54 (*(int4 *)(_stk+104))
#define iStack_4c (*(int4 *)(_stk+112))
#define iStack_48 (*(int4 *)(_stk+116))
#define aiStack_40 (*(int4 (*) [3])(_stk+124))
#define xStack_34 (*(xunknown4 *)(_stk+136))
#define aiStack_30 (*(int4 (*) [3])(_stk+140))
#define aiStack_24 (*(int4 (*) [3])(_stk+152))
#define aiStack_18 (*(int4 (*) [3])(_stk+164))
#define xStack_c (*(xunknown4 *)(_stk+176))
#define xStack_8 (*(xunknown4 *)(_stk+180))
#define xStack_4 (*(xunknown4 *)(_stk+184))
int4 __thiscall PetSprite__FindAttackableToy(int4 *this)

{
  char _stk[188] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  bool bVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;


























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ManyMatch__ctor(aiStack_40,0);
  xStack_4 = 0;
  sub_4cf360(aiStack_30,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(aiStack_24,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(aiStack_18,0);
  xStack_34 = 0;
  aiStack_40[0] = A(0x5b1554);
  xStack_4 = 3;
  xStack_bc = 1;
  aiStack_b8[0] = 1;
  pxVar4 = (xunknown4 *)sub_48fae0(aiStack_30);
  *pxVar4 = 0x24;
  sub_4b9240(aiStack_24,(int4)aiStack_b8);
  sub_4b9240(aiStack_18,(int4)&xStack_bc);
  aiStack_b8[0] = 99;
  xStack_bc = 2;
  pxVar4 = (xunknown4 *)sub_48fae0(aiStack_30);
  *pxVar4 = 8;
  sub_4b9240(aiStack_24,(int4)&xStack_bc);
  sub_4b9240(aiStack_18,(int4)aiStack_b8);
  aiStack_b8[3] = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
  ManyMatch__ctor(aiStack_74,0);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_4cf360(&iStack_64,0);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_4cf360(&iStack_58,0);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  sub_4cf360(&iStack_4c,0);
  aiStack_74[0] = A(0x5b1554);
  xStack_68 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  aiStack_b8[1] = 0xb;
  aiStack_b8[0] = 0;
  xStack_bc = 2;
  sub_4b9240(&iStack_64,(int4)&xStack_bc);
  sub_4b9240(&iStack_58,(int4)aiStack_b8);
  sub_4b9240(&iStack_4c,(int4)(aiStack_b8 + 1));
  aiStack_b8[0] = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(false)&0xff)!=0));
  ManyMatch__ctor(aiStack_a8,0);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  sub_4cf360(&iStack_98,0);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  sub_4cf360(&iStack_8c,0);
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  sub_4cf360(&iStack_80,0);
  aiStack_a8[0] = A(0x5b1554);
  xStack_9c = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xb);
  aiStack_b8[2] = 0x32;
  xStack_bc = 1;
  aiStack_b8[1] = 0x18;
  sub_4b9240(&iStack_98,(int4)(aiStack_b8 + 1));
  sub_4b9240(&iStack_8c,(int4)&xStack_bc);
  sub_4b9240(&iStack_80,(int4)(aiStack_b8 + 2));
  xStack_bc = 99;
  aiStack_b8[1] = 2;
  aiStack_b8[2] = 8;
  sub_4b9240(&iStack_98,(int4)(aiStack_b8 + 2));
  sub_4b9240(&iStack_8c,(int4)(aiStack_b8 + 1));
  sub_4b9240(&iStack_80,(int4)&xStack_bc);
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_a8),(int4)(((int4)(false)&0xff)!=0));
  if (iVar5 != 0) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar3) goto code_r0x00574706;
code_r0x0057480c:
    if (iVar5 == 0) {
code_r0x00574820:
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x84c))))((int4)(this));
    }
    else {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0);
      if (!bVar3) goto code_r0x00574820;
    }
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    AdjMatch__dtor(aiStack_a8);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
    AdjMatch__dtor(aiStack_74);
    xStack_4 = 0xffffffff;
    AdjMatch__dtor(aiStack_40);
    goto code_r0x005748aa;
  }
code_r0x00574706:
  iVar2 = aiStack_b8[3];
  iVar1 = aiStack_b8[0];
  if (aiStack_b8[3] == 0) {
    if (aiStack_b8[0] == 0) goto code_r0x0057480c;
    iVar5 = aiStack_b8[0];
code_r0x0057486f:
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    AdjMatch__dtor(aiStack_a8);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
    AdjMatch__dtor(aiStack_74);
  }
  else {
    if (aiStack_b8[0] == 0) {
      iVar5 = aiStack_b8[3];
      goto code_r0x0057486f;
    }
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    iVar5 = iVar2;
    if (!bVar3) {
      iVar5 = iVar1;
    }
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    sub_48ad00((int4)&iStack_80,iStack_7c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    sub_48ad00((int4)&iStack_8c,iStack_88);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    sub_48ad00((int4)&iStack_98,iStack_94);
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    XSmartObject__dtor(aiStack_a8);
    (*(uint1*)((char*)&xStack_4+0)) = 0x11;
    (*(uint1*)((char*)&xStack_4+0)) = 0x11;
    sub_48ad00((int4)&iStack_4c,iStack_48);
    (*(uint1*)((char*)&xStack_4+0)) = 0x10;
    (*(uint1*)((char*)&xStack_4+0)) = 0x10;
    sub_48ad00((int4)&iStack_58,iStack_54);
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    sub_48ad00((int4)&iStack_64,iStack_60);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
    XSmartObject__dtor(aiStack_74);
  }
  xStack_4 = 0xffffffff;
  AdjMatch__dtor(aiStack_40);
code_r0x005748aa:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef xStack_bc
#undef aiStack_b8
#undef aiStack_a8
#undef xStack_9c
#undef iStack_98
#undef iStack_94
#undef iStack_8c
#undef iStack_88
#undef iStack_80
#undef iStack_7c
#undef aiStack_74
#undef xStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
#undef aiStack_40
#undef xStack_34
#undef aiStack_30
#undef aiStack_24
#undef aiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5748d0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall PetSprite__FindTossToy(int4 *this);
#define xStack_7c (*(xunknown4 *)(_stk+0))
#define xStack_78 (*(xunknown4 *)(_stk+4))
#define aiStack_74 (*(int4 (*) [3])(_stk+8))
#define xStack_68 (*(xunknown4 *)(_stk+20))
#define iStack_64 (*(int4 *)(_stk+24))
#define piStack_60 (*(int4 **)(_stk+28))
#define iStack_58 (*(int4 *)(_stk+36))
#define iStack_54 (*(int4 *)(_stk+40))
#define iStack_4c (*(int4 *)(_stk+48))
#define iStack_48 (*(int4 *)(_stk+52))
#define aiStack_40 (*(int4 (*) [3])(_stk+60))
#define xStack_34 (*(xunknown4 *)(_stk+72))
#define iStack_30 (*(int4 *)(_stk+76))
#define iStack_2c (*(int4 *)(_stk+80))
#define iStack_24 (*(int4 *)(_stk+88))
#define iStack_20 (*(int4 *)(_stk+92))
#define iStack_18 (*(int4 *)(_stk+100))
#define iStack_14 (*(int4 *)(_stk+104))
#define xStack_c (*(xunknown4 *)(_stk+112))
#define xStack_8 (*(xunknown4 *)(_stk+116))
#define xStack_4 (*(xunknown4 *)(_stk+120))
int4 __thiscall PetSprite__FindTossToy(int4 *this)

{
  char _stk[124] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(aiStack_74,0);
  aiStack_74[0] = A(0x5b1574);
  xStack_68 = 0;
  xStack_4 = 0;
  sub_4cf360(&iStack_64,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_58,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_4c,0);
  aiStack_74[0] = A(0x5b1554);
  xStack_68 = 0;
  xStack_4 = 3;
  xStack_7c = 0x28;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_64);
  *pxVar1 = 8;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_58);
  *pxVar1 = 2;
  sub_4b9240(&iStack_4c,(int4)&xStack_7c);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(false)&0xff)!=0));
  if (iVar2 == 0) {
    Match__ctor(aiStack_40,0);
    aiStack_40[0] = A(0x5b1574);
    xStack_34 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    sub_4cf360(&iStack_30,0);
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    sub_4cf360(&iStack_24,0);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    sub_4cf360(&iStack_18,0);
    aiStack_40[0] = A(0x5b1554);
    xStack_34 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    xStack_78 = 0x50;
    xStack_7c = 2;
    pxVar1 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar1 = 8;
    sub_4b9240(&iStack_24,(int4)&xStack_7c);
    sub_4b9240(&iStack_18,(int4)&xStack_78);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    sub_48ad00((int4)&iStack_18,iStack_14);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    sub_48ad00((int4)&iStack_24,iStack_20);
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    sub_48ad00((int4)&iStack_30,iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
    XSmartObject__dtor(aiStack_40);
    xStack_4 = 0x10;
    sub_48ad00((int4)&iStack_4c,iStack_48);
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    sub_48ad00((int4)&iStack_58,iStack_54);
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xe);
    sub_48ad00((int4)&iStack_64,(int4)piStack_60);
    xStack_4 = 0xffffffff;
    XSmartObject__dtor(aiStack_74);
    *unaff_FS_OFFSET = xStack_c;
    return iVar2;
  }
  xStack_4 = 6;
  sub_48ad00((int4)&iStack_4c,iStack_48);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_48ad00((int4)&iStack_58,iStack_54);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  CharacterSprite__DispatchGoals(&iStack_64,iStack_64,piStack_60);
  sub_406510((int4)&iStack_64);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(aiStack_74);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_7c
#undef xStack_78
#undef aiStack_74
#undef xStack_68
#undef iStack_64
#undef piStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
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
#undef xStack_4

/* 574bc0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall PetSprite__FindTugToy(int4 *this);
#define xStack_7c (*(xunknown4 *)(_stk+0))
#define xStack_78 (*(xunknown4 *)(_stk+4))
#define aiStack_74 (*(int4 (*) [3])(_stk+8))
#define xStack_68 (*(xunknown4 *)(_stk+20))
#define iStack_64 (*(int4 *)(_stk+24))
#define piStack_60 (*(int4 **)(_stk+28))
#define iStack_58 (*(int4 *)(_stk+36))
#define iStack_54 (*(int4 *)(_stk+40))
#define iStack_4c (*(int4 *)(_stk+48))
#define iStack_48 (*(int4 *)(_stk+52))
#define aiStack_40 (*(int4 (*) [3])(_stk+60))
#define xStack_34 (*(xunknown4 *)(_stk+72))
#define iStack_30 (*(int4 *)(_stk+76))
#define iStack_2c (*(int4 *)(_stk+80))
#define iStack_24 (*(int4 *)(_stk+88))
#define iStack_20 (*(int4 *)(_stk+92))
#define iStack_18 (*(int4 *)(_stk+100))
#define iStack_14 (*(int4 *)(_stk+104))
#define xStack_c (*(xunknown4 *)(_stk+112))
#define xStack_8 (*(xunknown4 *)(_stk+116))
#define xStack_4 (*(xunknown4 *)(_stk+120))
int4 __thiscall PetSprite__FindTugToy(int4 *this)

{
  char _stk[124] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  Match__ctor(aiStack_74,0);
  aiStack_74[0] = A(0x5b1574);
  xStack_68 = 0;
  xStack_4 = 0;
  sub_4cf360(&iStack_64,0);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_4cf360(&iStack_58,0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  sub_4cf360(&iStack_4c,0);
  aiStack_74[0] = A(0x5b1554);
  xStack_68 = 0;
  xStack_4 = 3;
  xStack_7c = 0x23;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_64);
  *pxVar1 = 2;
  pxVar1 = (xunknown4 *)sub_48fae0(&iStack_58);
  *pxVar1 = 0;
  sub_4b9240(&iStack_4c,(int4)&xStack_7c);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_74),(int4)(((int4)(false)&0xff)!=0));
  if (iVar2 == 0) {
    Match__ctor(aiStack_40,0);
    aiStack_40[0] = A(0x5b1574);
    xStack_34 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    sub_4cf360(&iStack_30,0);
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    (*(uint1*)((char*)&xStack_4+0)) = 8;
    sub_4cf360(&iStack_24,0);
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    (*(uint1*)((char*)&xStack_4+0)) = 9;
    sub_4cf360(&iStack_18,0);
    aiStack_40[0] = A(0x5b1554);
    xStack_34 = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    xStack_78 = 0x1d;
    xStack_7c = 0;
    pxVar1 = (xunknown4 *)sub_48fae0(&iStack_30);
    *pxVar1 = 2;
    sub_4b9240(&iStack_24,(int4)&xStack_7c);
    sub_4b9240(&iStack_18,(int4)&xStack_78);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x83c))))((int4)(this),(int4)(aiStack_40),(int4)(((int4)(false)&0xff)!=0));
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    (*(uint1*)((char*)&xStack_4+0)) = 0xd;
    sub_48ad00((int4)&iStack_18,iStack_14);
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
    sub_48ad00((int4)&iStack_24,iStack_20);
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    sub_48ad00((int4)&iStack_30,iStack_2c);
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
    XSmartObject__dtor(aiStack_40);
    xStack_4 = 0x10;
    sub_48ad00((int4)&iStack_4c,iStack_48);
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    sub_48ad00((int4)&iStack_58,iStack_54);
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xe);
    sub_48ad00((int4)&iStack_64,(int4)piStack_60);
    xStack_4 = 0xffffffff;
    XSmartObject__dtor(aiStack_74);
    *unaff_FS_OFFSET = xStack_c;
    return iVar2;
  }
  xStack_4 = 6;
  sub_48ad00((int4)&iStack_4c,iStack_48);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_48ad00((int4)&iStack_58,iStack_54);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  CharacterSprite__DispatchGoals(&iStack_64,iStack_64,piStack_60);
  sub_406510((int4)&iStack_64);
  xStack_4 = 0xffffffff;
  XSmartObject__dtor(aiStack_74);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_7c
#undef xStack_78
#undef aiStack_74
#undef xStack_68
#undef iStack_64
#undef piStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef iStack_48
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
#undef xStack_4

/* 574ea0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
int4 __thiscall PetSprite__FindFetchPartner(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define piStack_20 (*(int4 **)(_stk+12))
#define aiStack_1c (*(int4 (*) [2])(_stk+16))
#define iStack_14 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall PetSprite__FindFetchPartner(int4 *this)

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
  piStack_24 = &iStack_2c;
  piStack_28 = &iStack_2c;
  piStack_20 = (int4 *)0x0;
  iStack_2c = A(0x5b63b4);
  iVar2 = *this;
  xStack_4 = 0;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x424))))((int4)(this),(int4)(&iStack_2c),(int4)(-1))&0xff)!=0);
  if (bVar1) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(piStack_20),(int4)(0x10));
    if (iVar2 < 100) {
      if (piStack_20 != (int4 *)0x0) {
        if (piStack_28 != &iStack_2c) {
          XDLink__Detach(&iStack_2c);
        }
code_r0x00574f8d:
        piStack_20 = (int4 *)0x0;
      }
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)(piStack_20),(int4)(aiStack_1c),(int4)(((int4)(false)&0xff)!=0));
      if (((iStack_14 == 0) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x7f0))))((int4)(this),(int4)(piStack_20))&0xff)!=0), !bVar1)) &&
         (piStack_20 != (int4 *)0x0)) {
        if (piStack_28 != &iStack_2c) {
          piStack_28[2] = (int4)piStack_24;
          piStack_24[1] = (int4)piStack_28;
          piStack_28 = &iStack_2c;
          piStack_24 = &iStack_2c;
        }
        goto code_r0x00574f8d;
      }
    }
  }
  piVar3 = (int4 *)Get_g_CursorSprite();
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x7f0))))((int4)(this),(int4)(piVar3))&0xff)!=0);
  if ((bVar1) && (piVar3 != (int4 *)0x0)) {
    if (piStack_20 == (int4 *)0x0) {
      goto code_r0x00574fdd;
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0);
    if (!bVar1) {
      piVar3 = piStack_20;
    }
    if (piStack_28 == &iStack_2c) goto code_r0x00574ffb;
  }
  else {
    piVar3 = piStack_20;
code_r0x00574fdd:
    if (piStack_28 == &iStack_2c) goto code_r0x00574ffb;
  }
  piStack_28[2] = (int4)piStack_24;
  piStack_24[1] = (int4)piStack_28;
code_r0x00574ffb:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar3;
}
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef piStack_20
#undef aiStack_1c
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5756d0 */
bool __thiscall PetSprite__AmINeverAfraid(int4 *this);
bool __thiscall PetSprite__AmINeverAfraid(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(3));
  return iVar1 == 100;
}

/* 5751e0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Personality__GetAttitudeTowardsSprite(int4 *this, int4 *a1);
extern bool __thiscall Personality__DoIKnowOfSprite(int4 *this, int4 *a1);
extern int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this);
extern bool __thiscall Personality__GetAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall PetSprite__GetSpriteRelationship(int4 *this, int4 *a1, int4 *a2, bool a3);
#define iStack_24 (*(int4 *)(_stk+0))
#define iStack_20 (*(int4 *)(_stk+4))
#define iStack_1c (*(int4 *)(_stk+8))
#define piStack_18 (*(int4 **)(_stk+12))
#define piStack_14 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define xStack_4 (*(xunknown4 *)(_stk+32))
void __thiscall PetSprite__GetSpriteRelationship(int4 *this, int4 *a1, int4 *a2, bool a3)

{
  char _stk[36] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *this_00;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *a1_00;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  xStack_10 = 0;
  iStack_1c = A(0x5b57ec);
  sub_481e80(&iStack_1c,(int4)a1);
  piVar4 = (int4 *)this[0xf51];
  xStack_4 = 1;
  bVar1 = Personality__DoIKnowOfSprite(piVar4,&iStack_1c);
  *(bool *)(a2 + 1) = bVar1;
  xStack_4 = 0xffffffff;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  if ((char)a2[1] == '\0') {
code_r0x0057535e:
    *a2 = 0x32;
    a2[2] = 1;
    a2[3] = 0;
    if (!a3) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
      if (!bVar1) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x798))))((int4)(this),(int4)(a1))&0xff)!=0);
        if (!bVar1) {
          iVar2 = Get_ShlGlobals();
          if (iVar2 != 0) {
            iVar2 = Get_ShlGlobals();
            if (*(char *)(iVar2 + 0x2b) != '\0') goto code_r0x005753e9;
          }
          iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
          if (iVar2 != 0xc) {
            iVar2 = *this;
            iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x410))))((int4)(this),(int4)(3),(int4)(0x32),(int4)(10));
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2b8))))((int4)(this),(int4)(iVar3))&0xff)!=0);
            if (bVar1) {
              iVar2 = *this;
              piVar4 = (int4 *)Get_EmptySprite();
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x790))))((int4)(this),(int4)(0x16),(int4)(a1),(int4)(piVar4));
            }
          }
        }
      }
    }
  }
  else {
    iVar2 = Get_ShlGlobals();
    if (iVar2 != 0) {
      iVar2 = Get_ShlGlobals();
      if (*(char *)(iVar2 + 0x2b) != '\0') goto code_r0x0057535e;
    }
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    xStack_4 = 2;
    xStack_10 = 0;
    iStack_1c = A(0x5b57ec);
    sub_481e80(&iStack_1c,(int4)a1);
    piVar4 = (int4 *)this[0xf51];
    xStack_4 = 3;
    iVar2 = Personality__GetAttitudeTowardsSprite(piVar4,&iStack_1c);
    *a2 = iVar2;
    xStack_4 = 0xffffffff;
    iStack_1c = A(0x5a76ac);
    if (piStack_18 != &iStack_1c) {
      XDLink__Detach(&iStack_1c);
    }
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar1) {
      AffinityDescriptor__ctor_533170(&iStack_24);
      iVar2 = *this;
      piVar4 = &iStack_24;
      a1_00 = a1 + 0xe6d;
      xStack_4 = 4;
      this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x2ec))))((int4)(this));
      Personality__GetAffinity(this_00,a1_00,piVar4);
      a2[2] = iStack_24;
      a2[3] = iStack_20;
    }
    else {
      a2[2] = 1;
      a2[3] = 0;
    }
  }
code_r0x005753e9:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 575400 */
extern int4 __thiscall AffinityDescriptor__ctor_533170(int4 *this);
extern void __thiscall Personality__LearnAboutSprite(int4 *this, int4 *a1);
extern void __thiscall Personality__SetAffinity(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall PetSprite__SetFreshPetAffinity(int4 *this, int4 *a1);
#define auStack_24 (*(uint4 (*) [3])(_stk+0))
#define puStack_18 (*(uint4 **)(_stk+12))
#define puStack_14 (*(uint4 **)(_stk+16))
#define piStack_10 (*(int4 **)(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+24))
#define xStack_8 (*(xunknown4 *)(_stk+28))
#define iStack_4 (*(int4 *)(_stk+32))
void __thiscall PetSprite__SetFreshPetAffinity(int4 *this, int4 *a1)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *a1_00;
  uint4 *puVar5;







  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  AffinityDescriptor__ctor_533170((int4 *)auStack_24);
  iStack_4 = 0;
  if (a1 == this) {
    auStack_24[1] = 0;
    auStack_24[0] = 1;
  }
  else {
    auStack_24[0] = 1;
    auStack_24[1] = 0;
    iVar1 = rand2(1,0x10);
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(1));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar3 == iVar2) {
      if (iVar1 < 9) {
        auStack_24[0] = 1;
      }
      else {
        auStack_24[0] = (0xd < iVar1) - 1 & 2;
      }
    }
    else {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      if (iVar2 == 0) {
        if (iVar1 < 7) {
          auStack_24[0] = 1;
        }
        else {
          auStack_24[0] = (9 < iVar1) - 1 & 2;
        }
      }
      else if (iVar1 < 7) {
        auStack_24[0] = 1;
      }
      else {
        auStack_24[0] = (9 < iVar1) - 1 & 2;
      }
    }
  }
  puStack_14 = auStack_24 + 2;
  puStack_18 = auStack_24 + 2;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  piStack_10 = (int4 *)0x0;
  auStack_24[2] = A(0x5b57ec);
  if (a1 != (int4 *)0x0) {
    iVar1 = a1[0x4c];
    piStack_10 = a1;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)((int4 *)(auStack_24 + 2)),(int4)(*(int4 *)(iVar1 + 4) + 0x130 + (int4)a1));
  }
  iVar1 = *this;
  puVar5 = auStack_24 + 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0x2ec))))((int4)(this));
  Personality__LearnAboutSprite(piVar4,(int4 *)puVar5);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (puStack_18 != auStack_24 + 2) {
    puStack_18[2] = (uint4)puStack_14;
    puStack_14[1] = (uint4)puStack_18;
  }
  puVar5 = auStack_24;
  a1_00 = a1 + 0xe6d;
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
  Personality__SetAffinity(piVar4,a1_00,(int4 *)puVar5);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef auStack_24
#undef puStack_18
#undef puStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 5755c0 */
extern int4 __thiscall Personality__GetFavoriteSprite(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall PetSprite__GetFavoriteToy(int4 *this);
#define piStack_18 (*(int4 **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall PetSprite__GetFavoriteToy(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = Personality__GetFavoriteSprite((int4 *)this[0xf51],6);
  piStack_18 = (int4 *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  piStack_18 = (int4 *)sub_463ff0(0);
  iVar2 = *this;
  xStack_4 = 0;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 900))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_18),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = piStack_18 + 3;
    do {
      if (*piVar4 == iVar1) {
        xStack_4 = 0xffffffff;
        if (iStack_14 != 0) {
          piVar4 = piStack_18;
          iVar2 = iStack_14;
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
            piVar4 = piVar4 + 4;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (piStack_18 != (int4 *)0x0) {
          PetzDelete(piStack_18);
        }
        *unaff_FS_OFFSET = xStack_c;
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar3 < iVar2);
  }
  xStack_4 = 0xffffffff;
  if (iStack_14 != 0) {
    piVar4 = piStack_18;
    iVar2 = iStack_14;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (piStack_18 != (int4 *)0x0) {
    PetzDelete(piStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef piStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 576cd0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_4b9330(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall sub_4acbd0(int4 *this);
extern int4 __cdecl sub_4b9970(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define piRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall PetSprite__HandleSocialAwareness(int4 *this);
#define iStack_8c (*(int4 *)(_stk+0))
#define iStack_88 (*(int4 *)(_stk+4))
#define iStack_80 (*(int4 *)(_stk+12))
#define iStack_7c (*(int4 *)(_stk+16))
#define xStack_78 (*(xunknown4 *)(_stk+20))
#define piStack_74 (*(int4 **)(_stk+24))
#define iStack_70 (*(int4 *)(_stk+28))
#define xStack_6c (*(xunknown4 *)(_stk+32))
#define pvStack_68 (*(void **)(_stk+36))
#define iStack_64 (*(int4 *)(_stk+40))
#define xStack_60 (*(xunknown4 *)(_stk+44))
#define iStack_5c (*(int4 *)(_stk+48))
#define iStack_58 (*(int4 *)(_stk+52))
#define iStack_54 (*(int4 *)(_stk+56))
#define iStack_50 (*(int4 *)(_stk+60))
#define iStack_4c (*(int4 *)(_stk+64))
#define iStack_48 (*(int4 *)(_stk+68))
#define iStack_44 (*(int4 *)(_stk+72))
#define iStack_40 (*(int4 *)(_stk+76))
#define iStack_3c (*(int4 *)(_stk+80))
#define piStack_38 (*(int4 **)(_stk+84))
#define piStack_34 (*(int4 **)(_stk+88))
#define iStack_30 (*(int4 *)(_stk+92))
#define iStack_2c (*(int4 *)(_stk+96))
#define iStack_28 (*(int4 *)(_stk+100))
#define iStack_24 (*(int4 *)(_stk+104))
#define iStack_20 (*(int4 *)(_stk+108))
#define aiStack_1c (*(int4 (*) [4])(_stk+112))
#define xStack_c (*(xunknown4 *)(_stk+128))
#define xStack_8 (*(xunknown4 *)(_stk+132))
#define iStack_4 (*(int4 *)(_stk+136))
void __thiscall PetSprite__HandleSocialAwareness(int4 *this)

{
  char _stk[140] __attribute__((aligned(4)));

  char cVar1;
  int2 iVar2;
  bool bVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;































  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_4c),(int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_5c),(int4)(this));
  iVar10 = this[0xfce];
  iVar9 = iStack_4c - iVar10;
  iStack_48 = iStack_48 - iVar10;
  iVar11 = iStack_44 + iVar10;
  iVar10 = iStack_40 + iVar10;
  iVar4 = this[0xfcf];
  iStack_5c = iStack_5c - iVar4;
  iStack_28 = iStack_48;
  iStack_58 = iStack_58 - iVar4;
  iVar7 = *this;
  iStack_54 = iStack_54 + iVar4;
  iStack_4c = iVar9;
  iStack_50 = iStack_50 + iVar4;
  iStack_44 = iVar11;
  iStack_40 = iVar10;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x18c))))((int4)(this),(int4)(1));
  iVar4 = (-(uint4)(iVar4 == 0) & 300) + 200;
  iStack_2c = iVar9 - iVar4;
  iStack_28 = iStack_28 - iVar4;
  iStack_24 = iVar11 + iVar4;
  iStack_20 = iVar10 + iVar4;
  iVar10 = this[0x1233];
  if (iVar10 != 0) {
    if ((this[0xce1] == 0) || (this[0xce1] == iVar10)) {
      iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x608))))((int4)(this),(int4)(*(int2 *)(iVar10 + 0x3694)));
      iVar4 = Get_ShlGlobals();
      if (this[0xfd2] < *(int4 *)(iVar4 + 0x368) - iVar10) {
        if (this[0x1233] != 0) {
          if ((int4 *)this[0x1231] != this + 0x1230) {
            XDLink__Detach(this + 0x1230);
          }
          this[0x1233] = 0;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)this[0x1237]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
      }
    }
    else if (this[0x1233] != 0) {
      if ((int4 *)this[0x1231] != this + 0x1230) {
        XDLink__Detach(this + 0x1230);
      }
      this[0x1233] = 0;
    }
  }
  pvStack_68 = (void *)0x0;
  iStack_64 = 0;
  xStack_60 = 0;
  pvStack_68 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor(&iStack_3c,0);
  iStack_3c = A(0x5a76e0);
  iStack_30 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b6b0(piRam0066a820,(int4)&pvStack_68,(int4)&iStack_3c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(&iStack_3c);
  iStack_8c = 0;
  if (0 < iStack_64) {
    do {
      piVar6 = *(int4 **)((int4)pvStack_68 + iStack_8c * 4);
      if ((((piVar6 != this) &&
           (((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_3c),(int4)(piVar6)), iStack_4c < (int4)piStack_34)) &&
          (iStack_48 < iStack_30)) &&
         (((iStack_3c < iStack_44 && ((int4)piStack_38 < iStack_40)) &&
          ((this[0xf41] != 0xe &&
           ((iVar10 = *(int4 *)(*(int4 *)((int4)pvStack_68 + iStack_8c * 4) + 0x3d04), iVar10 != 0xe
            && (iVar10 != 0x10)))))))) {
        iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x608))))((int4)(this),(int4)(*(int2 *)(*(int4 *)((int4)pvStack_68 + iStack_8c * 4) + 0x3694)));
        iVar4 = Get_ShlGlobals();
        if (this[0xfd1] < *(int4 *)(iVar4 + 0x368) - iVar10) {
          iVar10 = *this;
          piVar6 = *(int4 **)((int4)pvStack_68 + iStack_8c * 4);
          piVar5 = (int4 *)Get_EmptySprite();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar10 + 0x790))))((int4)(this),(int4)(0x13),(int4)(piVar5),(int4)(piVar6));
          iVar10 = *this;
          iVar2 = *(int2 *)(*(int4 *)((int4)pvStack_68 + iStack_8c * 4) + 0x3694);
          iVar4 = Get_ShlGlobals();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar10 + 0x60c))))((int4)(this),(int4)(iVar2),(int4)(*(int4 *)(iVar4 + 0x368)));
          if ((((((char)this[0xfa8] != '\0') && (iStack_5c < (int4)piStack_34)) &&
               (iStack_58 < iStack_30)) &&
              ((iStack_3c < iStack_54 && ((int4)piStack_38 < iStack_50)))) && (this[0x1233] == 0)) {
            piVar6 = this + 0x1230;
            iVar10 = *(int4 *)((int4)pvStack_68 + iStack_8c * 4);
            if (iVar10 != this[0x1233]) {
              if ((int4 *)this[0x1231] != piVar6) {
                XDLink__Detach(piVar6);
              }
              this[0x1233] = iVar10;
              if (iVar10 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
              }
            }
            iVar10 = rand2(10,0x1e);
            piVar6 = this + 0x1234;
            this[0xfd2] = iVar10;
            iVar10 = this[0xce1];
            if (iVar10 != this[0x1237]) {
              if ((int4 *)this[0x1235] != piVar6) {
                XDLink__Detach(piVar6);
              }
              this[0x1237] = iVar10;
              if (iVar10 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar10 + 0x130) + 4) + 0x130 + iVar10));
              }
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)(*(int4 **)((int4)pvStack_68 + iStack_8c * 4)),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
            iVar10 = rand2(-1,4);
            this[0xfd1] = iVar10 + this[0xfd0];
          }
        }
      }
      iStack_8c = iStack_8c + 1;
    } while (iStack_8c < iStack_64);
  }
  piStack_74 = (int4 *)0x0;
  iStack_70 = 0;
  xStack_6c = 0;
  piStack_74 = (int4 *)sub_463ff0(0);
  piVar6 = piRam0066a094;
  cVar1 = *(char *)((int4)this + 0x4915);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_8c = -1;
  if ((cVar1 == '\0') && (this[0xf87] % 0x3c != 0)) {
    if (this[0xf87] % 5 == 0) {
      iStack_8c = 0x14;
      if ((piRam0066a094 != (int4 *)0x0) &&
         (iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a094 + 0x10))))((int4)(piRam0066a094)),
         (char)iVar10 == '\0')) {
        piStack_34 = &iStack_3c;
        piStack_38 = &iStack_3c;
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        iStack_30 = 0;
        iStack_3c = A(0x5b57ec);
        sub_481e80(&iStack_3c,(int4)piVar6);
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        piVar6 = (int4 *)sub_4b9330((int4 *)&piStack_74);
        sub_481e80(piVar6,iStack_30);
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        iStack_3c = A(0x5b57ec);
        XDLink__dtor(&iStack_3c);
      }
      iStack_80 = 0;
      iStack_7c = 0;
      xStack_78 = 5;
      iStack_80 = sub_463ff0(0x50);
      (*(uint1*)((char*)&iStack_4+0)) = 5;
      (*(uint1*)((char*)&iStack_4+0)) = 5;
      Match__ctor(&iStack_3c,0);
      iStack_3c = A(0x5a799c);
      iStack_30 = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 6;
      (*(uint1*)((char*)&iStack_4+0)) = 6;
      sub_4acbd0(aiStack_1c);
      (*(uint1*)((char*)&iStack_4+0)) = 7;
      (*(uint1*)((char*)&iStack_4+0)) = 7;
      iStack_88 = sub_4b9970(piRam0066a820,(int4)&iStack_80,(int4)&iStack_3c,0);
      (*(uint1*)((char*)&iStack_4+0)) = 6;
      (*(uint1*)((char*)&iStack_4+0)) = 6;
      aiStack_1c[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_1c);
      (*(uint1*)((char*)&iStack_4+0)) = 5;
      iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),5);
      XSmartObject__dtor(&iStack_3c);
      if (0 < iStack_88) {
        iVar10 = 0;
        do {
          piVar6 = *(int4 **)(iStack_80 + 0xc + iVar10);
          if (piVar6[0xf41] != 1) {
            iVar4 = Get_ShlGlobals();
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
            if ((((*piVar6 < *(int4 *)(iVar4 + 0x2b4)) && (piVar6[1] < *(int4 *)(iVar4 + 0x2b8))) &&
                (*(int4 *)(iVar4 + 0x2ac) < piVar6[2])) && (*(int4 *)(iVar4 + 0x2b0) < piVar6[3])) {
              iVar4 = iStack_80 + iVar10;
              piVar6 = (int4 *)sub_4b9330((int4 *)&piStack_74);
              sub_481e80(piVar6,*(int4 *)(iVar4 + 0xc));
            }
          }
          iVar10 = iVar10 + 0x10;
          iStack_88 = iStack_88 + -1;
        } while (iStack_88 != 0);
      }
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      sub_4eaa20(iStack_80,iStack_7c);
      sub_406510((int4)&iStack_80);
    }
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 900))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_74),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
    iStack_8c = (-(uint4)(this[0xf41] != 10) & 0xfffffffe) + 0x15;
  }
  iVar10 = 0;
  iStack_88 = 0;
  if (0 < iStack_70) {
    do {
      if ((((int4 *)piStack_74[iVar10 + 3] != (int4 *)0x0) &&
          (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x348))))((int4)(this),(int4)((int4 *)piStack_74[iVar10 + 3]))&0xff)!=0), !bVar3)) &&
         ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)((int4 *)piStack_74[iVar10 + 3]))&0xff)!=0), !bVar3 ||
          (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_74[iVar10 + 3] + 0x260))))((int4)((int4 *)piStack_74[iVar10 + 3])), (char)iVar4 != '\0')))) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_80),(int4)((int4 *)piStack_74[iVar10 + 3]));
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)((int4 *)piStack_74[iVar10 + 3]))&0xff)!=0);
        if ((bVar3) ||
           (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_74[iVar10 + 3] + 0x18c))))((int4)((int4 *)piStack_74[iVar10 + 3]),(int4)(0x24)), 0x32 < iVar4)) {
          if ((iStack_2c <= iStack_80) &&
             (((iStack_80 < iStack_24 && (iStack_28 <= iStack_7c)) && (iStack_7c < iStack_20))))
          goto code_r0x00577473;
        }
        else if (((iStack_5c <= iStack_80) && (iStack_80 < iStack_54)) &&
                ((iStack_58 <= iStack_7c && (iStack_7c < iStack_50)))) {
code_r0x00577473:
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x608))))((int4)(this),(int4)(*(int2 *)(piStack_74[iVar10 + 3] + 0x3694)));
          iVar7 = Get_ShlGlobals();
          piVar6 = piRam0066a094;
          if (((this[0xfd1] < *(int4 *)(iVar7 + 0x368) - iVar4) || (iStack_8c == 0x14)) ||
             (iStack_8c == 0x15)) {
            if ((((int4 *)piStack_74[iVar10 + 3] != piRam0066a094) ||
                ((int4 *)this[0x122f] != piRam0066a094)) ||
               (iVar4 = Get_ShlGlobals(), 99 < *(int4 *)(iVar4 + 0x368) - this[0x122b])) {
              iVar4 = *this;
              piVar5 = (int4 *)piStack_74[iVar10 + 3];
              piVar8 = (int4 *)Get_g_CursorSprite();
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x790))))((int4)(this),(int4)(iStack_8c),(int4)(piVar5),(int4)(piVar8));
              if ((int4 *)piStack_74[iVar10 + 3] == piVar6) {
                iVar4 = Get_ShlGlobals();
                piVar5 = this + 0x122c;
                this[0x122b] = *(int4 *)(iVar4 + 0x368);
                if (piVar6 != (int4 *)this[0x122f]) {
                  if ((int4 *)this[0x122d] != piVar5) {
                    ((int4 *)this[0x122d])[2] = this[0x122e];
                    *(int4 *)(this[0x122e] + 4) = this[0x122d];
                    this[0x122e] = (int4)piVar5;
                    this[0x122d] = (int4)piVar5;
                  }
                  this[0x122f] = (int4)piVar6;
                  if (piVar6 != (int4 *)0x0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(piVar6[0x4c] + 4) + 0x130 + (int4)piVar6));
                  }
                }
              }
            }
            iVar4 = *this;
            iVar2 = *(int2 *)(piStack_74[iVar10 + 3] + 0x3694);
            iVar7 = Get_ShlGlobals();
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x60c))))((int4)(this),(int4)(iVar2),(int4)(*(int4 *)(iVar7 + 0x368)));
            if (((char)this[0xfa8] != '\0') && (this[0x1233] == 0)) {
              piVar6 = this + 0x1230;
              iVar4 = piStack_74[iVar10 + 3];
              if (iVar4 != this[0x1233]) {
                if ((int4 *)this[0x1231] != piVar6) {
                  ((int4 *)this[0x1231])[2] = this[0x1232];
                  *(int4 *)(this[0x1232] + 4) = this[0x1231];
                  this[0x1232] = (int4)piVar6;
                  this[0x1231] = (int4)piVar6;
                }
                this[0x1233] = iVar4;
                if (iVar4 != 0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
                }
              }
              iVar4 = rand2(10,0x1e);
              piVar6 = this + 0x1234;
              this[0xfd2] = iVar4;
              iVar4 = this[0xce1];
              if (iVar4 != this[0x1237]) {
                if ((int4 *)this[0x1235] != piVar6) {
                  ((int4 *)this[0x1235])[2] = this[0x1236];
                  *(int4 *)(this[0x1236] + 4) = this[0x1235];
                  this[0x1236] = (int4)piVar6;
                  this[0x1235] = (int4)piVar6;
                }
                this[0x1237] = iVar4;
                if (iVar4 != 0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
                }
              }
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)piStack_74[iVar10 + 3]),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
              iVar4 = rand2(-1,4);
              this[0xfd1] = iVar4 + this[0xfd0];
            }
          }
        }
      }
      iStack_88 = iStack_88 + 1;
      iVar10 = iVar10 + 4;
    } while (iStack_88 < iStack_70);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (iStack_70 != 0) {
    piVar6 = piStack_74;
    iVar10 = iStack_70;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
      piVar6 = piVar6 + 4;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (piStack_74 != (int4 *)0x0) {
    PetzDelete(piStack_74);
    piStack_74 = (int4 *)0x0;
  }
  iStack_4 = 0xffffffff;
  if (pvStack_68 != (void *)0x0) {
    PetzDelete(pvStack_68);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a094
#undef piRam0066a820
#undef iStack_8c
#undef iStack_88
#undef iStack_80
#undef iStack_7c
#undef xStack_78
#undef piStack_74
#undef iStack_70
#undef xStack_6c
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
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 577720 */
void __thiscall PetSprite__StopAnySocialDiversion(int4 *this);
void __thiscall PetSprite__StopAnySocialDiversion(int4 *this)

{
  int4 *piVar1;
  
  *(xunknown1 *)(this + 0xfa8) = 0;
  if (this[0x1233] != 0) {
    piVar1 = this + 0x1230;
    if (this[0x1233] != 0) {
      if ((int4 *)this[0x1231] != piVar1) {
        ((int4 *)this[0x1231])[2] = this[0x1232];
        *(int4 *)(this[0x1232] + 4) = this[0x1231];
        this[0x1232] = (int4)piVar1;
        this[0x1231] = (int4)piVar1;
      }
      this[0x1233] = 0;
    }
    if ((this[0xce1] == 0) || (this[0xce1] == this[0x1233])) {
      if (this[0x1237] == 0) {
                    
                    
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(1),(int4)(this[0x1237]),(int4)(0),(int4)(0x9c4),(int4)(0));
    }
  }
  return;
}

/* 5777a0 */
int4 __thiscall PetSprite__GetFrameLastNoticed(int4 *this, int2 a1);
int4 __thiscall PetSprite__GetFrameLastNoticed(int4 *this, int2 a1)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  piVar2 = this + 0xfd3;
  while( true ) {
    if ((int2)*piVar2 == 0) {
      return -1000;
    }
    if (a1 == (int2)*piVar2) break;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 2;
    if (299 < iVar1) {
      return -1000;
    }
  }
  return this[iVar1 * 2 + 0xfd4];
}

/* 5777e0 */
void __thiscall PetSprite__SetFrameLastNoticed(int4 *this, int2 a1, int4 a2);
void __thiscall PetSprite__SetFrameLastNoticed(int4 *this, int2 a1, int4 a2)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  piVar2 = this + 0xfd3;
  while( true ) {
    if ((int2)*piVar2 == 0) {
      if (iVar1 < 300) {
        this[iVar1 * 2 + 0xfd4] = a2;
        *(int2 *)(this + iVar1 * 2 + 0xfd3) = a1;
      }
      return;
    }
    if (a1 == (int2)*piVar2) break;
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 2;
    if (299 < iVar1) {
      return;
    }
  }
  this[iVar1 * 2 + 0xfd4] = a2;
  return;
}

/* 577840 */
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PetSprite__InfectOthers(int4 *this, bool a1);
#define iStack_3c (*(int4 *)(_stk+0))
#define piStack_38 (*(int4 **)(_stk+4))
#define piStack_34 (*(int4 **)(_stk+8))
#define piStack_30 (*(int4 **)(_stk+12))
#define iStack_2c (*(int4 *)(_stk+16))
#define iStack_28 (*(int4 *)(_stk+20))
#define iStack_24 (*(int4 *)(_stk+24))
#define iStack_20 (*(int4 *)(_stk+28))
#define iStack_1c (*(int4 *)(_stk+32))
#define iStack_18 (*(int4 *)(_stk+36))
#define iStack_14 (*(int4 *)(_stk+40))
#define iStack_10 (*(int4 *)(_stk+44))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
void __thiscall PetSprite__InfectOthers(int4 *this, bool a1)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  bool bVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_34 = &iStack_3c;
  piStack_38 = &iStack_3c;
  piStack_30 = (int4 *)0x0;
  iStack_3c = A(0x5b63b4);
  iVar2 = *this;
  xStack_4 = 0;
  bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x424))))((int4)(this),(int4)(&iStack_3c),(int4)(-1))&0xff)!=0);
  piVar3 = piStack_30;
  if (bVar4) {
    if (piStack_30 == (int4 *)0x0) {
      iStack_3c = A(0x5a76ac);
      if (piStack_38 != &iStack_3c) {
        XDLink__Detach(&iStack_3c);
      }
      goto code_r0x005779db;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_2c),(int4)(this));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_1c),(int4)(piVar3));
    if ((((iStack_14 <= iStack_2c) || (iStack_10 <= iStack_28)) || (iStack_24 <= iStack_1c)) ||
       (iStack_20 <= iStack_18)) goto code_r0x005779bd;
    if (a1) {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
      if (!bVar4) goto code_r0x00577943;
code_r0x00577953:
      piVar1 = (int4 *)(*(int4 *)(piVar3[0x12d9] + 0x9b0) + 0x84);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x14))))((int4)(piVar1),(int4)((-(uint4)a1 & 4) + 1));
    }
    else {
code_r0x00577943:
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(1))&0xff)!=0);
      if (bVar4) goto code_r0x00577953;
    }
    if (a1) {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
      if (!bVar4) goto code_r0x00577989;
    }
    else {
code_r0x00577989:
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(1))&0xff)!=0);
      if (!bVar4) goto code_r0x005779bd;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar3[0x12d9] + 0x9b0) + 0xdc) + 0x14))))((int4)((int4 *)(*(int4 *)(piVar3[0x12d9] + 0x9b0) + 0xdc)),(int4)((-(uint4)a1 & 4) + 1));
  }
code_r0x005779bd:
  if (piStack_38 != &iStack_3c) {
    piStack_38[2] = (int4)piStack_34;
    piStack_34[1] = (int4)piStack_38;
  }
code_r0x005779db:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef piStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 57a120 */
void __thiscall PetSprite__InitTrickMemory(int4 *this);
void __thiscall PetSprite__InitTrickMemory(int4 *this)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar4 = 0;
  do {
    iVar2 = 0;
    do {
      iVar3 = 3;
      iVar5 = iVar4;
      do {
        pxVar1 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x898))))((int4)(this),(int4)(iVar2));
        iVar4 = iVar5 + 0x14;
        iVar3 = iVar3 + -1;
        *(xunknown4 *)(iVar5 + 0x60 + this[0x12d9]) = 10;
        *(xunknown4 *)(iVar5 + 0x50 + this[0x12d9]) = *pxVar1;
        *(xunknown4 *)(iVar5 + 0x54 + this[0x12d9]) = pxVar1[1];
        *(xunknown4 *)(iVar5 + 0x58 + this[0x12d9]) = pxVar1[2];
        *(xunknown4 *)(iVar5 + 0x5c + this[0x12d9]) = pxVar1[3];
        iVar5 = iVar4;
      } while (iVar3 != 0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 5);
  } while (iVar4 < 0x960);
  return;
}

/* 57a1a0 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
void __thiscall PetSprite__GetTrickToDo(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 *a4, int4 *a5, int4 *a6);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall PetSprite__GetTrickToDo(int4 *this, int4 *a1, int4 a2, int4 *a3, int4 *a4, int4 *a5, int4 *a6)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;


  
  iStack_8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(7));
  if ((iStack_8 < 0) || (7 < iStack_8)) {
    iStack_8 = 0;
  }
  iVar3 = 0;
  iVar7 = a2 + iStack_8 * 5;
  iVar5 = 3;
  iVar8 = iVar7 * 0x3c;
  piVar4 = (int4 *)(iVar8 + 0x60 + this[0x12d9]);
  do {
    iVar1 = *piVar4;
    piVar4 = piVar4 + 5;
    iVar3 = iVar3 + iVar1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = rand2(0,iVar3);
  iVar3 = this[0x12d9];
  a1 = (int4 *)0xffffffff;
  iStack_4 = *(int4 *)(iVar8 + 0x60 + iVar3);
  piVar4 = (int4 *)(iVar8 + 0x60 + iVar3);
  piVar6 = (int4 *)0x0;
  do {
    if (a1 != (int4 *)0xffffffff) break;
    iStack_4 = *piVar4;
    if (iStack_4 < iVar5) {
      iVar5 = iVar5 - iStack_4;
    }
    else {
      a1 = piVar6;
    }
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar4 = piVar4 + 5;
  } while ((int4)piVar6 < 3);
  iVar7 = iVar7 * 3 + (int4)a1;
  iVar5 = iVar7 * 0x14;
  *a4 = *(int4 *)(iVar3 + (iVar7 * 5 + 0x14) * 4);
  iVar3 = this[0x12d9] + iVar5;
  iVar7 = *(int4 *)(iVar3 + 0x58);
  iVar3 = *(int4 *)(iVar3 + 0x54);
  if ((iVar7 != -1) && (0x4a < iStack_4)) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0);
    if (bVar2) {
      *a5 = iVar7;
      goto code_r0x0057a29e;
    }
  }
  *a5 = iVar3;
code_r0x0057a29e:
  if (a3 == (int4 *)0x0) {
    iVar7 = *(int4 *)(iVar5 + 0x5c + this[0x12d9]);
  }
  else {
    iVar7 = (int4)(int2)a3[0xda5];
  }
  *a6 = iVar7;
  this[0xf89] = iStack_8;
  this[0xf8a] = a2;
  this[0xf8b] = (int4)a1;
  return;
}
#undef iStack_8
#undef iStack_4

/* 57a2f0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
int4 __thiscall PetSprite__GetRandomNewTrickForThisGesture(int4 *this, int4 a1);
int4 __thiscall PetSprite__GetRandomNewTrickForThisGesture(int4 *this, int4 a1)

{
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar2 = Get_ShlGlobals();
  if (((*(int4 *)(iVar2 + 0x274) == 0) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x930))))((int4)(this))&0xff)!=0), bVar1)) ||
     (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x488))))((int4)(this))&0xff)!=0), !bVar1)) {
code_r0x0057a342:
    bVar1 = false;
  }
  else {
    iVar2 = *this;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x410))))((int4)(this),(int4)(5),(int4)(0x19),(int4)(0x4b));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2b8))))((int4)(this),(int4)(iVar3))&0xff)!=0);
    if (!bVar1) goto code_r0x0057a342;
    bVar1 = true;
  }
  switch((int4)(a1)) {
  case 0:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar2 == 1) {
      if (bVar1) {
        iVar2 = A(0x652028);
        iVar3 = 2;
      }
      else {
        iVar2 = A(0x652000);
        iVar3 = 2;
      }
    }
    else {
      iVar2 = A(0x6522e8);
      iVar3 = 1;
    }
    goto code_r0x0057a462;
  case 1:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar2 != 1) {
      iVar2 = A(0x652300);
      iVar3 = 5;
      goto code_r0x0057a462;
    }
    if (bVar1) {
      iVar2 = A(0x652090);
      iVar3 = 0xb;
      goto code_r0x0057a462;
    }
    iVar2 = A(0x652050);
    break;
  case 2:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar2 == 1) {
      if (bVar1) {
        iVar2 = A(0x6521c0);
        iVar3 = 2;
      }
      else {
        iVar2 = A(0x652170);
        iVar3 = 4;
      }
      goto code_r0x0057a462;
    }
    iVar2 = A(0x652368);
    break;
  case 3:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar2 == 1) {
      if (bVar1) {
        iVar2 = A(0x652228);
      }
      else {
        iVar2 = A(0x6521e8);
      }
    }
    else {
      iVar2 = A(0x6523a8);
    }
    break;
  case 4:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar2 == 1) {
      if (bVar1) {
        iVar2 = A(0x6522a8);
      }
      else {
        iVar2 = A(0x652268);
      }
    }
    else {
      iVar2 = A(0x6523e8);
    }
    break;
  default:
    return 0;
  }
  iVar3 = 3;
code_r0x0057a462:
  iVar3 = rand2(0,iVar3 + -1);
  return iVar2 + iVar3 * 0x14;
}

/* 57a4a0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_g_BannerSprite(void);
void __thiscall PetSprite__LearnTrick(int4 *this, bool a1);
void __thiscall PetSprite__LearnTrick(int4 *this, bool a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  
  iVar4 = *(int4 *)(this[0x12d9] + 0x60 + ((this[0xf89] * 5 + this[0xf8a]) * 3 + this[0xf8b]) * 0x14
                   );
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8a0))))((int4)(this),(int4)(((int4)(a1)&0xff)!=0));
  AffinityDescriptor__dtor(this_00);
  if (a1) {
    iVar4 = iVar4 + iVar1;
    if (100 < iVar4) {
      iVar4 = 100;
    }
    { extern void __cdecl dlx_award_trick(int4,int4),dlx_award_by(int4); dlx_award_by(*(int2*)((char*)this+0x3694)); dlx_award_trick(*(int4 *)(this[0x12d9] + 0x60 + ((this[0xf89] * 5 + this[0xf8a]) * 3 + this[0xf8b]) * 0x14),iVar4); }
    AffinityDescriptor__dtor((int4 *)this[0xf8a]);
    iVar1 = Get_g_BannerSprite();
    pxVar2 = (xunknown4 *)(*(int4 *)(iVar1 + 0x3650) + 0x1f80);
    pxVar5 = (xunknown4 *)A(0x647d28);
    for (iVar3 = 0x90; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pxVar5 = *pxVar2;
      pxVar2 = pxVar2 + 1;
      pxVar5 = pxVar5 + 1;
    }
  }
  else {
    iVar4 = iVar4 - iVar1;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    AffinityDescriptor__dtor((int4 *)this[0xf8a]);
  }
  if (iVar4 < 1) {
    pxVar2 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x898))))((int4)(this),(int4)(this[0xf8a]));
    *(xunknown4 *)(this[0x12d9] + 0x60 + ((this[0xf89] * 5 + this[0xf8a]) * 3 + this[0xf8b]) * 0x14)
         = 10;
    *(xunknown4 *)(this[0x12d9] + ((this[0xf89] * 5 + this[0xf8a]) * 3 + 4 + this[0xf8b]) * 0x14) =
         *pxVar2;
    *(xunknown4 *)(this[0x12d9] + 0x54 + ((this[0xf89] * 5 + this[0xf8a]) * 3 + this[0xf8b]) * 0x14)
         = pxVar2[1];
    *(xunknown4 *)(this[0x12d9] + 0x58 + ((this[0xf89] * 5 + this[0xf8a]) * 3 + this[0xf8b]) * 0x14)
         = pxVar2[2];
    *(xunknown4 *)(this[0x12d9] + 0x5c + ((this[0xf89] * 5 + this[0xf8a]) * 3 + this[0xf8b]) * 0x14)
         = pxVar2[3];
    AffinityDescriptor__dtor((int4 *)this[0xf8b]);
  }
  else {
    *(int4 *)(this[0x12d9] + 0x60 + ((this[0xf89] * 5 + this[0xf8a]) * 3 + this[0xf8b]) * 0x14) =
         iVar4;
  }
  iVar4 = 0;
  do {
    AffinityDescriptor__dtor
              (*(int4 **)(this[0x12d9] +
                         ((iVar4 + (this[0xf89] * 5 + this[0xf8a]) * 3) * 5 + 0x14) * 4));
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  return;
}

/* 57a6f0 */
int4 __thiscall PetSprite__GetCurrentLearningRate(int4 *this, bool a1);
int4 __thiscall PetSprite__GetCurrentLearningRate(int4 *this, bool a1)

{
  return (-(uint4)a1 & 10) + 0x14;
}

/* 57a710 */
extern int4 __cdecl Get_g_CursorSprite(void);
int4 __thiscall PetSprite__GetCurrentGesture(int4 *this);
int4 __thiscall PetSprite__GetCurrentGesture(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar2 = *this;
  piVar3 = this;
  piVar1 = (int4 *)Get_g_CursorSprite();
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x31c))))((int4)(this),(int4)(piVar1),(int4)(piVar3));
  if ((0x60 < iVar2) || (iVar2 < -0x60)) {
    return 1;
  }
  if (iVar2 < -0x20) {
    return 4;
  }
  return (0x1f < iVar2) + 2;
}

/* 57b300 */
extern void __thiscall Personality__ReinforceAssociation(int4 *this, int4 *a1, bool a2, bool a3);
extern int4 __cdecl Get_g_BannerSprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a2f0(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
void __thiscall PetSprite__LearnByReinforcement(int4 *this, int4 *a1, bool a2, bool a3, bool a4);
#define aiStack_14c (*(int4 (*) [2])(_stk+0))
#define iStack_144 (*(int4 *)(_stk+8))
#define piStack_140 (*(int4 **)(_stk+12))
#define piStack_13c (*(int4 **)(_stk+16))
#define iStack_138 (*(int4 *)(_stk+20))
#define iStack_134 (*(int4 *)(_stk+24))
#define piStack_130 (*(int4 **)(_stk+28))
#define xStack_10c (*(xunknown4 *)(_stk+64))
#define aiStack_104 (*(int4 (*) [4])(_stk+72))
#define aiStack_f4 (*(int4 (*) [42])(_stk+88))
#define aiStack_4c (*(int4 (*) [4])(_stk+256))
#define aiStack_3c (*(int4 (*) [5])(_stk+272))
#define aiStack_28 (*(int4 (*) [7])(_stk+292))
#define xStack_c (*(xunknown4 *)(_stk+320))
#define xStack_8 (*(xunknown4 *)(_stk+324))
#define xStack_4 (*(xunknown4 *)(_stk+328))
void __thiscall PetSprite__LearnByReinforcement(int4 *this, int4 *a1, bool a2, bool a3, bool a4)

{
  char _stk[332] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *this_00;
  int4 *extraout_ECX=0;
  int4 *this_01;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = a1[1];
  if (iVar1 != -1) {
    if ((iVar1 < 0) || (iRam0066b0c4 <= iVar1)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int4 *)(iRam0066b0c0 + iVar1 * 4);
    }
    if (*(char *)(iVar1 + 0x16) == '\0') goto code_r0x0057b3aa;
  }
  Personality__ReinforceAssociation((int4 *)this[0xf51],a1,a2,a3);
  if (((a2) && (!a3)) && (a4)) {
    iVar1 = Get_g_BannerSprite();
    pxVar3 = (xunknown4 *)(*(int4 *)(iVar1 + 0x3650) + 0x1f80);
    pxVar4 = (xunknown4 *)A(0x647d28);
    for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pxVar4 = *pxVar3;
      pxVar3 = pxVar3 + 1;
      pxVar4 = pxVar4 + 1;
    }
  }
code_r0x0057b3aa:
  iVar1 = a1[0x15];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x100))))((int4)(this));
  if ((iVar2 != 0) && (iVar2 != iVar1)) {
    GoalToken__ctor_51a2f0(aiStack_14c);
    xStack_4 = 0;
    if (iVar2 != iStack_138) {
      if (piStack_140 != &iStack_144) {
        piStack_140[2] = (int4)piStack_13c;
        piStack_13c[1] = (int4)piStack_140;
        piStack_140 = &iStack_144;
        piStack_13c = &iStack_144;
      }
      iVar1 = *(int4 *)(iVar2 + 0x130);
      iStack_138 = iVar2;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_144 + 4))))((int4)(&iStack_144),(int4)(*(int4 *)(iVar1 + 4) + 0x130 + iVar2));
    }
    Personality__ReinforceAssociation((int4 *)this[0xf51],aiStack_14c,a2,a3);
    this_01 = this_00;
    if (a3) {
      AffinityDescriptor__dtor(this_00);
      this_01 = extraout_ECX;
    }
    if (!a2) {
      this_01 = (int4 *)(iStack_138 + 0x3696);
    }
    AffinityDescriptor__dtor(this_01);
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    xStack_10c = A(0x5b8824);
    aiStack_28[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_28);
    aiStack_3c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_3c);
    XDLink__dtor(aiStack_4c);
    xStack_10c = A(0x5b87c8);
    aiStack_f4[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_f4);
    XDLink__dtor(aiStack_104);
    aiStack_14c[0] = A(0x5b87c8);
    iStack_134 = A(0x5a76ac);
    if (piStack_130 != &iStack_134) {
      XDLink__Detach(&iStack_134);
    }
    iStack_144 = A(0x5a76ac);
    if (piStack_140 != &iStack_144) {
      XDLink__Detach(&iStack_144);
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066b0c4
#undef iRam0066b0c0
#undef aiStack_14c
#undef iStack_144
#undef piStack_140
#undef piStack_13c
#undef iStack_138
#undef iStack_134
#undef piStack_130
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 579d10 */
extern int4 __cdecl Get_g_Case(int4 *ret);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall PetSprite__GetSwatMissDistance(int4 *this);
#define iStack_3c (*(int4 *)(_stk+0))
#define iStack_38 (*(int4 *)(_stk+4))
#define iStack_34 (*(int4 *)(_stk+8))
#define iStack_30 (*(int4 *)(_stk+12))
#define iStack_2c (*(int4 *)(_stk+16))
#define piStack_28 (*(int4 **)(_stk+20))
#define iStack_24 (*(int4 *)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+32))
#define piStack_18 (*(int4 **)(_stk+36))
#define iStack_14 (*(int4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
int4 __thiscall PetSprite__GetSwatMissDistance(int4 *this)

{
  char _stk[60] __attribute__((aligned(4)));

  float8 fVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(6));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(7));
  if (this[0x1250] == 0) {
    iVar4 = iVar3;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xf8))))((int4)(this),(int4)(&iStack_3c),(int4)(iVar4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_34),(int4)((int4 *)this[0x12c7]));
  fVar1 = SQRT((float8)((iStack_30 - iStack_38) * (iStack_30 - iStack_38) +
                       (iStack_34 - iStack_3c) * (iStack_34 - iStack_3c)));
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
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_2c),(int4)((int4 *)this[0x12c7]));
  if ((((*piVar5 <= iStack_3c) && (iStack_3c < piVar5[2])) && (piVar5[1] <= iStack_38)) &&
     (iStack_38 < piVar5[3])) {
    iVar4 = 0;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if (bVar2) {
    iVar3 = Get_g_Case(&iStack_2c);
    piVar5 = *(int4 **)(iVar3 + 0xc);
    iVar3 = *this;
    xStack_4 = 0;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x1b8))))((int4)(this),(int4)(piVar5),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
    xStack_4 = 0xffffffff;
    if (piStack_28 != &iStack_2c) {
      piStack_28[2] = iStack_24;
      *(int4 **)(iStack_24 + 4) = piStack_28;
    }
    if (bVar2) {
      iVar3 = Get_g_Case(&iStack_1c);
      piVar5 = *(int4 **)(iVar3 + 0xc);
      xStack_4 = 1;
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x28))))((int4)(piVar5));
      if (((iStack_3c < *piVar5) || (piVar5[2] <= iStack_3c)) ||
         ((iStack_38 < piVar5[1] || (piVar5[3] <= iStack_38)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (piStack_18 != &iStack_1c) {
        piStack_18[2] = iStack_14;
        *(int4 **)(iStack_14 + 4) = piStack_18;
      }
      iVar3 = 1000;
      if (bVar2) goto code_r0x00579f19;
    }
  }
  iVar3 = iVar4;
code_r0x00579f19:
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef fRam005a9578
#undef fRam005a9570
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef iStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 579f30 */
#define fRam005bf710 (*(float8 *)A(0x5bf710))
#define fRam005a79e0 (*(float8 *)A(0x5a79e0))
#define fRam005bf718 (*(float8 *)A(0x5bf718))
#define fRam005ae390 (*(float8 *)A(0x5ae390))
#define fRam005bf720 (*(float8 *)A(0x5bf720))
int4 __thiscall PetSprite__GetTargetHeight(int4 *this, int4 *a1, int4 a2);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define aiStack_10 (*(int4 (*) [2])(_stk+8))
#define aiStack_8 (*(int4 (*) [2])(_stk+16))
int4 __thiscall PetSprite__GetTargetHeight(int4 *this, int4 *a1, int4 a2)

{
  char _stk[24] __attribute__((aligned(4)));

  float8 fVar1;
  int4 iVar2;




  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x3d4))))((int4)(this),(int4)(a2),(int4)(aiStack_8),(int4)(a1),(int4)(aiStack_10),(int4)((int4 *)&a1),(int4)(&iStack_18));
  fVar1 = (float8)this[0xf81];
  iVar2 = -iStack_14;
  if (-(int4)(fVar1 * fRam005bf720) != iStack_14 && (int4)(fVar1 * fRam005bf720) <= iVar2)
  {
    return 8;
  }
  if (-(int4)(fVar1 * fRam005bf718) != iStack_14 && (int4)(fVar1 * fRam005bf718) <= iVar2)
  {
    return 7;
  }
  if (-(int4)(fVar1 * fRam005a79e0) != iStack_14 && (int4)(fVar1 * fRam005a79e0) <= iVar2)
  {
    return 6;
  }
  if (-(int4)(fVar1 * fRam005ae390) == iStack_14 || iVar2 < (int4)(fVar1 * fRam005ae390))
  {
    return (-(int4)(fVar1 * fRam005bf710) != iStack_14 &&
           (int4)(fVar1 * fRam005bf710) <= iVar2) + 1;
  }
  if ((0 < iStack_18) && (a1 == (int4 *)0x1)) {
    return 4;
  }
  if ((iStack_18 < -0x28) && (a1 == (int4 *)0x1)) {
    return 5;
  }
  return 3;
}
#undef fRam005bf710
#undef fRam005a79e0
#undef fRam005bf718
#undef fRam005ae390
#undef fRam005bf720
#undef iStack_18
#undef iStack_14
#undef aiStack_10
#undef aiStack_8

/* 57cf70 */
void __thiscall PetSprite__CleanUpAfterTugging(int4 *this, bool a1);
void __thiscall PetSprite__CleanUpAfterTugging(int4 *this, bool a1)

{
  if ((char)this[0x125b] != '\0') {
    *(xunknown1 *)(this + 0x125b) = 0;
    this[0xf2d] = -1;
    if (a1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x2c))))((int4)((int4 *)this[0xf54]),(int4)(((int4)(true)&0xff)!=0));
    }
  }
  return;
}

/* 57cfc0 */
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__TuggeeBecomesTugger(int4 *this, int4 *a1);
void __thiscall PetSprite__TuggeeBecomesTugger(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  bool bVar6;
  int4 iVar7;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x12c7] + 0x3a0))))((int4)((int4 *)this[0x12c7]),(int4)(-1),(int4)(0x29a));
  piVar5 = (int4 *)this[0x12c7];
  iVar1 = *this;
  iVar7 = 0;
  bVar6 = true;
  iVar4 = -1;
  iVar3 = 1;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(this),(int4)(3));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x394))))((int4)(this),(int4)(a1),(int4)(iVar2),(int4)(iVar3),(int4)(iVar4),(int4)(piVar5),(int4)(((int4)(bVar6)&0xff)!=0),(int4)(iVar7));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(0x26));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(0xd0));
  PetSprite__NewState(this,0x3a);
  return;
}

/* 57d400 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetSprite__PushUAction(int4 *this, int4 a1);
void __thiscall PetSprite__PushUAction(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8bc))))((int4)(this),(int4)(a1));
  if (iVar1 == -1) {
    AffinityDescriptor__dtor((int4 *)((int4)this + 0x3696));
    Get_ShlGlobals();
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    iVar1 = (-(uint4)(iVar1 != 0) & 0xffffffc7) + 0x14a;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(iVar1),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  return;
}

/* 57d460 */
#define cRam0066b770 (*(char *)A(0x66b770))
int4 __thiscall PetSprite__MapFromUAction(int4 *this, int4 a1);
int4 __thiscall PetSprite__MapFromUAction(int4 *this, int4 a1)

{
  int4 iVar1;
  
  if (cRam0066b770 == '\0') {
    cRam0066b770 = ((char)0x01);
  }
  if ((0x26b < a1) && (a1 < 0x2d8)) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8d4))))((int4)(this),(int4)(a1));
    return iVar1;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 0) {
    return *(int4 *)(a1 * 4 + A(0x6527fc));
  }
  return *(int4 *)(a1 * 4 + A(0x65335c));
}
#undef cRam0066b770

/* 57d4c0 */
#define xRam00652800 (*(int4 *)A(0x652800))
void __thiscall PetSprite__PushCatAction(int4 *this, int4 a1);
void __thiscall PetSprite__PushCatAction(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 0) {
    if (((a1 < 0) || (this[0xce7] <= a1)) && ((a1 < 100000 || (this[0xcec] + 100000 <= a1)))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(xRam00652800),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(a1),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  }
  return;
}
#undef xRam00652800

/* 57d530 */
#define xRam00653360 (*(int4 *)A(0x653360))
void __thiscall PetSprite__PushDogAction(int4 *this, int4 a1);
void __thiscall PetSprite__PushDogAction(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 1) {
    if (((a1 < 0) || (this[0xce7] <= a1)) && ((a1 < 100000 || (this[0xcec] + 100000 <= a1)))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(xRam00653360),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(a1),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  }
  return;
}
#undef xRam00653360

/* 57d5a0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall PetSprite__PushLayeredUAction(int4 *this, int4 a1, int4 a2, int4 a3);
void __thiscall PetSprite__PushLayeredUAction(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  
  if ((a1 < 0x26c) || (0x2d7 < a1)) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar1 == 0) {
      iVar1 = *(int4 *)(a1 * 4 + A(0x6527fc));
      this_00 = extraout_ECX_00;
    }
    else {
      iVar1 = *(int4 *)(a1 * 4 + A(0x65335c));
      this_00 = extraout_ECX_00;
    }
  }
  else {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8d4))))((int4)(this),(int4)(a1));
    this_00 = extraout_ECX;
  }
  if (iVar1 == -1) {
    AffinityDescriptor__dtor(this_00);
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(iVar1),(int4)(-1),(int4)(a2),(int4)(a3),(int4)(-1));
  return;
}

/* 57d620 */
void __thiscall PetSprite__PushCatLayeredAction(int4 *this, int4 a1, int4 a2, int4 a3);
void __thiscall PetSprite__PushCatLayeredAction(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(a1),(int4)(-1),(int4)(a2),(int4)(a3),(int4)(-1));
  }
  return;
}

/* 57d660 */
void __thiscall PetSprite__PushDogLayeredAction(int4 *this, int4 a1, int4 a2, int4 a3);
void __thiscall PetSprite__PushDogLayeredAction(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xb8))))((int4)(this),(int4)(a1),(int4)(-1),(int4)(a2),(int4)(a3),(int4)(-1));
  }
  return;
}

/* 57d030 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall XCursor__SetCursorPosition(int4 *this, int4 *a1);
#define piRam00663238 (*(int4 **)A(0x663238))
void __thiscall PetSprite__TuggeeDraw(int4 *this, int4 *a1);
#define iStack_28 (*(int4 *)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define aiStack_20 (*(int4 (*) [2])(_stk+8))
#define aiStack_18 (*(int4 (*) [2])(_stk+16))
#define iStack_10 (*(int4 *)(_stk+24))
#define iStack_c (*(int4 *)(_stk+28))
#define iStack_8 (*(int4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall PetSprite__TuggeeDraw(int4 *this, int4 *a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;








  
  iVar2 = *this;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xe8))))((int4)(this),(int4)(3));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0xf8))))((int4)(this),(int4)(&iStack_28),(int4)(iVar1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x328))))((int4)(this),(int4)(&iStack_10),(int4)(this));
  iVar2 = Get_g_CursorSprite();
  if (this[0x12c7] == iVar2) {
    iVar2 = this[0xc0b];
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(0xf));
    if (iVar2 == iVar1) {
      iVar2 = Get_ShlGlobals();
      iVar1 = Get_ShlGlobals();
      iVar3 = Get_ShlGlobals();
      iVar4 = Get_ShlGlobals();
      iVar2 = *(int4 *)(iVar4 + 0x2fc) - *(int4 *)(iVar2 + 0x304);
      iVar1 = *(int4 *)(iVar1 + 0x2f8) - *(int4 *)(iVar3 + 0x300);
      iStack_10 = iStack_10 + iVar1;
      iStack_8 = iStack_8 + iVar1;
      iStack_c = iStack_c + iVar2;
      iStack_4 = iStack_4 + iVar2;
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x38))))((int4)(a1),(int4)((int4)aiStack_18),(int4)(iStack_28),(int4)(iStack_24));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_20),(int4)(a1));
      XCursor__SetCursorPosition(piRam00663238,aiStack_20);
    }
    goto code_r0x0057d226;
  }
  if (a1 == (int4 *)0x0) {
code_r0x0057d181:
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_18),(int4)(a1));
    iVar2 = *piVar5;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(5));
    if (iVar2 != 100) goto code_r0x0057d181;
    if (this[0xf2d] < 0) {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_20),(int4)(a1));
      iVar2 = *piVar5;
    }
    else {
      piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0xf8))))((int4)(a1),(int4)((int4)aiStack_18),(int4)(this[0xf2d]));
      iVar2 = *piVar5;
    }
  }
  iVar1 = piVar5[1];
  iVar3 = this[0xc0b];
  iVar4 = *(int4 *)(this[0x12c7] + 0x4b30);
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(0xf));
  if ((iVar3 == iVar6) && (iVar4 != 0xce)) {
    iVar3 = iVar2 - iStack_28;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar3 < 6) {
      iVar3 = iVar1 - iStack_24;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < 6) {
        iStack_28 = iVar2;
        iStack_24 = iVar1;
      }
    }
  }
  iStack_10 = iStack_10 + (iVar2 - iStack_28);
  iStack_c = iStack_c + (iVar1 - iStack_24);
  iStack_8 = iStack_8 + (iVar2 - iStack_28);
  iStack_4 = iStack_4 + (iVar1 - iStack_24);
code_r0x0057d226:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)(&iStack_10));
  return;
}
#undef piRam00663238
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef aiStack_18
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 57d240 */
extern int4 __thiscall sub_52e620(int4 *this, int4 a1);
extern void __thiscall Fudger__Reset(int4 *this);
extern int4 __thiscall sub_52e6c0(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XBallz__ShowOrHideBall(int4 *this, int4 a1, bool a2);
#define fRam005bf76c (*(float4 *)A(0x5bf76c))
void __thiscall PetSprite__EndUserTugToyTugging(int4 *this);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall PetSprite__EndUserTugToyTugging(int4 *this)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 **a1;

  
  piStack_4 = this;
  if ((char)this[0x12e2] == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
  }
  iVar1 = Get_ShlGlobals();
  if (*(float4 *)(*(int4 *)(iVar1 + 0x2cc) + 0x1c) == fRam005bf76c) {
    a1 = &piStack_4;
    piStack_4 = (int4 *)0x3f800000;
    iVar1 = Get_ShlGlobals();
    sub_52e620(*(int4 **)(iVar1 + 0x2cc),(int4)a1);
    iVar1 = Get_ShlGlobals();
    sub_52e6c0(*(int4 **)(iVar1 + 0x2cc));
  }
  if (this[0x12a7] != 0) {
    *(xunknown4 *)(this[0x12a7] + 0x3ca0) = 0;
    iVar1 = this[0x12a7];
    if (this[0xcc3] == iVar1) {
      *(xunknown4 *)(iVar1 + 0x3ca4) = 1;
    }
    else {
      *(xunknown4 *)(iVar1 + 0x3ca4) = 0;
    }
    XBallz__ShowOrHideBall(*(int4 **)(this[0x12a7] + 0x3080),0xd,true);
  }
  Fudger__Reset(this + 0x15e);
  Fudger__Reset(this + 0x18c);
  Fudger__Reset(this + 0x1ba);
  return;
}
#undef fRam005bf76c
#undef piStack_4

/* 57d6a0 */
int4 __thiscall PetSprite__MapFromUNeutral(int4 *this, int4 a1);
int4 __thiscall PetSprite__MapFromUNeutral(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 0) {
    return *(int4 *)(a1 * 4 + A(0x653ebc));
  }
  return *(int4 *)(a1 * 4 + A(0x653f30));
}

/* 57d6d0 */
int4 __thiscall PetSprite__MapFromUBall(int4 *this, int4 a1);
int4 __thiscall PetSprite__MapFromUBall(int4 *this, int4 a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar1 == 0) {
    return *(int4 *)(a1 * 4 + A(0x653fa4));
  }
  return *(int4 *)(a1 * 4 + A(0x654020));
}

/* 57d700 */
bool __thiscall PetSprite__IsThisADogLieDownNeutral(int4 *this, int4 a1);
bool __thiscall PetSprite__IsThisADogLieDownNeutral(int4 *this, int4 a1)

{
  if ((((a1 == 8) || (a1 == 0x59)) || (a1 == 0x5a)) || (a1 == 0x19)) {
    return true;
  }
  return false;
}

/* 57d810 */
void __thiscall PetSprite__PetGetsTiredAndHungry(int4 *this, int4 a1, int4 a2);
void __thiscall PetSprite__PetGetsTiredAndHungry(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  
  iVar1 = *this;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x410))))((int4)(this),(int4)(0),(int4)(10),(int4)(5));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2b8))))((int4)(this),(int4)(iVar3))&0xff)!=0);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(this[0x12d9] + 0x9b0) + 0x18))))((int4)(*(int4 **)(this[0x12d9] + 0x9b0)),(int4)(a1));
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)((-(uint4)(a2 != 1) & 5) + 10))&0xff)!=0);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c) + 0x18))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c)),(int4)(a2));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58) + 0x18))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58)),(int4)(a2));
    }
  }
  return;
}

/* 57d8b0 */
int4 __thiscall PetSprite__FindSleepToy(int4 *this, int4 *a1);
int4 __thiscall PetSprite__FindSleepToy(int4 *this, int4 *a1)

{
  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar4 = 0;
  if (0 < a1[1]) {
    do {
      piVar1 = *(int4 **)(*a1 + iVar4 * 4);
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x21c))))((int4)(piVar1));
      if (iVar3 == 0) {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)(*(int4 **)(*a1 + iVar4 * 4)))&0xff)!=0);
        if (!bVar2) {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x33c))))((int4)(this),(int4)(*(int4 **)(*a1 + iVar4 * 4)));
          if (iVar3 == 0) {
            return *(int4 *)(*a1 + iVar4 * 4);
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < a1[1]);
  }
  return 0;
}

/* 57d920 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall LnzInfo__Load(int4 *this, int4 *a1, char *a2, uint4 a3);
extern bool __thiscall LnzInfo__LoadClothes(int4 *this);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __thiscall PetSprite__LoadLinezFileStuff(int4 *this, char *a1);
void __thiscall PetSprite__LoadLinezFileStuff(int4 *this, char *a1)

{
  bool bVar1;
  int4 iVar2;
  uint4 a3;
  
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x274) != 0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x930))))((int4)(this))&0xff)!=0);
    if (!bVar1) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8fc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
      if (iVar2 < 0) {
        a3 = this[0xf84];
      }
      else {
        a3 = *(uint4 *)(*(int4 *)(iVar2 * 0x10 + 0xc + iRam0066aa10) + 0x4c);
      }
      goto code_r0x0057d978;
    }
  }
  a3 = this[0xf84];
  iVar2 = -1;
code_r0x0057d978:
  bVar1 = true;
  LnzInfo__Load((int4 *)(this[0x12d9] + 0x1414),this,a1,a3);
  if ((-1 < iVar2) && (0x4d3 < *(uint4 *)(iVar2 * 0x430 + 0x318 + iRam0066aa00))) {
    bVar1 = LnzInfo__LoadClothes((int4 *)(this[0x12d9] + 0x1414));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x8f0))))((int4)(this));
  if (bVar1 == false) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x474))))((int4)(this),(int4)(0xf3));
  }
  XSound__XSoundInit(this,(char *)(this[0x12d9] + 0x4654)); dlx_snd_kind(this,1);
  return;
}
#undef iRam0066aa00
#undef iRam0066aa10

/* 57da00 */
extern void __thiscall Linez__Average(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern void __thiscall XBallz__LoadChangedColors(int4 *this, int4 *a1);
extern void __thiscall XBallz__ReloadLinezFile(int4 *this, int4 *a1);
#define fRam005a9600 (*(float8 *)A(0x5a9600))
void __thiscall PetSprite__UpdateLinezFileStuff(int4 *this);
void __thiscall PetSprite__UpdateLinezFileStuff(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)));
  iVar2 = PetzInfo__GetJuvenileAge();
  if (iVar1 < iVar2) {
    iVar3 = 0;
    iVar1 = (int4)((float10)(iVar2 - iVar1) + (float10)(iVar2 - iVar1));
  }
  else {
    iVar3 = (int4)(((float8)(iVar1 - iVar2) * fRam005a9600) / (float8)(100 - iVar2));
    iVar1 = 0;
  }
  iVar2 = this[0x12d9];
  Linez__Average((int4 *)(iVar2 + 0x1414),(int4 *)(iVar2 + 0x1f688),(int4 *)(iVar2 + 0x3d8fc),
                 100 - iVar3);
  Fudger__SetFudgerNow(this + 0x3b4,-iVar1);
  Fudger__SetFudgerNow(this + 0x386,-iVar1);
  XBallz__ReloadLinezFile((int4 *)this[0xc20],(int4 *)(this[0x12d9] + 0x1414));
  XBallz__LoadChangedColors((int4 *)this[0xc20],(int4 *)(this[0x12d9] + 0x9c0));
  this[0xc73] = *(int4 *)(this[0x12d9] + 0x12d10);
  this[0xc7d] = *(int4 *)(this[0x12d9] + 0x12d14);
  return;
}
#undef fRam005a9600

/* 57db10 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern int4 __cdecl PetzInfo__GetAdultAge(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define fRam005ad8b8 (*(float8 *)A(0x5ad8b8))
void __thiscall PetSprite__LoadPetBiorhythms(int4 *this);
void __thiscall PetSprite__LoadPetBiorhythms(int4 *this)

{
  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  float8 fVar4;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(this[0x12d9] + 0x9b0) + 4))))((int4)(*(int4 **)(this[0x12d9] + 0x9b0)),(int4)(2),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(this[0x12d9] + 0x9b0) + 0x28))))((int4)(*(int4 **)(this[0x12d9] + 0x9b0)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(this[0x12d9] + 0x9b0) + 0x2c))))((int4)(*(int4 **)(this[0x12d9] + 0x9b0)),(int4)(0x1e));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c) + 4))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c)),(int4)(2),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c) + 0x28))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c) + 0x2c))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c)),(int4)(0x1e));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58) + 4))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58)),(int4)(1),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84) + 4))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84)),(int4)(2),(int4)(3));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84) + 0x28))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84) + 0x2c))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84)),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0) + 4))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0)),(int4)(2),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0) + 0x28))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0)),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0) + 0x2c))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0)),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108) + 4))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108)),(int4)(2),(int4)(6));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108) + 0x28))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108)),(int4)(10));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108) + 0x2c))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108)),(int4)(10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xdc) + 4))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xdc)),(int4)(1),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x134) + 4))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x134)),(int4)(1),(int4)(7));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 4))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)),(int4)(1),(int4)(8));
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x274) == 0) {
code_r0x0057dd33:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58) + 0x10))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58)),(int4)(0x32));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x134) + 0x10))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x134)),(int4)(0));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x930))))((int4)(this))&0xff)!=0);
    if (bVar1) {
      iVar2 = PetzInfo__GetAdultAge();
    }
    else {
      iVar2 = PetzInfo__GetJuvenileAge();
    }
    piVar3 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(iVar2));
  }
  else {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x930))))((int4)(this))&0xff)!=0);
    if (bVar1) goto code_r0x0057dd33;
  }
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x274) != 0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x930))))((int4)(this))&0xff)!=0);
    if (!bVar1) {
      iVar2 = Get_ShlGlobals();
      if (iVar2 != 0) {
        iVar2 = Get_ShlGlobals();
        if (*(char *)(iVar2 + 0x2b) != '\0') goto code_r0x0057de08;
      }
      if (*(char *)(this[0x12d9] + 4) == '\0') {
        iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar4 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar2),(int4)(*(int4 *)(this[0x12d9] + 0x48)));
        if ((int4)(fVar4 * fRam005ad8b8) < 0x1f) goto code_r0x0057df20;
      }
    }
  }
code_r0x0057de08:
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(this[0x12d9] + 0x9b0) + 0x10))))((int4)(*(int4 **)(this[0x12d9] + 0x9b0)),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c) + 0x10))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x2c)),(int4)(0x32));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58)));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(((0x18 < iVar2) - 1 & 0x14) + 5))&0xff)!=0);
  if (bVar1) {
    iVar2 = rand2(0x32,100);
  }
  else {
    iVar2 = 0;
  }
  piVar3 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(iVar2));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0) + 0x10))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0)),(int4)(0));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(5))&0xff)!=0);
  if (bVar1) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)));
    if (iVar2 < 1) goto code_r0x0057dee9;
    iVar2 = rand2(0x32,100);
  }
  else {
code_r0x0057dee9:
    iVar2 = 0;
  }
  piVar3 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xdc);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(iVar2));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108) + 0x10))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108)),(int4)(0));
code_r0x0057df20:
  this[0xf91] = -1;
  return;
}
#undef fRam005ad8b8

/* 57df30 */
extern int4 __cdecl Get_ShlGlobals(void);
bool __thiscall PetSprite__GetShouldIDoHorizon(int4 *this);
bool __thiscall PetSprite__GetShouldIDoHorizon(int4 *this)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  if ((iVar1 != 0) && (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2b) != '\0')) {
    return false;
  }
  if ((((((char)this[0xf83] == '\0') && (iVar1 = this[0xf41], iVar1 != 0x10)) && (iVar1 != 0xd)) &&
      ((((iVar1 != 10 && (iVar1 != 0x11)) &&
        ((iVar1 != 0x31 && ((iVar1 != 0x2b && (iVar1 != 0x2c)))))) && (iVar1 != 0x2d)))) &&
     ((((iVar1 != 0x2e && (iVar1 != 0x2f)) && (iVar1 != 0x30)) &&
      ((iVar1 != 0x41 && (iVar1 != 0x32)))))) {
    return true;
  }
  return false;
}

/* 57dfb0 */
bool __thiscall PetSprite__GetMustIDoHorizon(int4 *this);
bool __thiscall PetSprite__GetMustIDoHorizon(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if (this[0xf41] == 4) {
    iVar2 = this[0xc0b];
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if ((iVar1 != 1) || ((iVar2 != 0x6f && (iVar2 != 0xbe)))) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
      if ((0x50 < iVar2) || (iVar2 < -0x50)) {
        return true;
      }
    }
  }
  return false;
}

/* 57e000 */
extern int4 __cdecl Get_ShlGlobals(void);
bool __thiscall PetSprite__GetShouldIDoFootprints(int4 *this);
bool __thiscall PetSprite__GetShouldIDoFootprints(int4 *this)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  if ((iVar1 != 0) && (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2b) != '\0')) {
    return false;
  }
  if (((((char)this[0xf83] == '\0') && (iVar1 = this[0xf41], iVar1 != 0x28)) && (iVar1 != 0x29)) &&
     ((iVar1 != 0x10 && (iVar1 != 0xd)))) {
    return true;
  }
  return false;
}

/* 57e050 */
extern void __thiscall ScriptSprite__SaveEnvironment(int4 *this, bool a1);
extern void __thiscall ScriptSprite__RestoreEnvironment(int4 *this);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
int4 __thiscall PetSprite__GetNosePointIfFacingForward(int4 *this, int4 *ret);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall PetSprite__GetNosePointIfFacingForward(int4 *this, int4 *ret)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;


  
  ScriptSprite__SaveEnvironment(this,false);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
  this[0xc83] = 0;
  this[0xc84] = 0;
  this[0xc85] = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xbc))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(1));
  ScriptSprite__PopScript(this);
  ScriptSprite__PopScript(this);
  iVar1 = *this;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0xe8))))((int4)(this),(int4)(10));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0xf8))))((int4)(this),(int4)(&iStack_8),(int4)(iVar2));
  ScriptSprite__RestoreEnvironment(this);
  *ret = iStack_8;
  ret[1] = iStack_4;
  return (int4)ret;
}
#undef iStack_8
#undef iStack_4

/* 57e0f0 */
extern void __thiscall ScriptSprite__SaveEnvironment(int4 *this, bool a1);
extern void __thiscall ScriptSprite__RestoreEnvironment(int4 *this);
extern int4 __thiscall ScriptSprite__PopScript(int4 *this);
int4 __thiscall PetSprite__GetBallPointAfterSimulation(int4 *this, int4 *ret, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5_0, int4 a5_1, int4 a6);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall PetSprite__GetBallPointAfterSimulation(int4 *this, int4 *ret, int4 a1, int4 a2, int4 a3, int4 a4, volatile int4 a5_0, volatile int4 a5_1, int4 a6)

{
  char _stk[16] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;




  
  ScriptSprite__SaveEnvironment(this,false);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0xdc))))((int4)(this),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
  this[0xc7e] = a4;
  this[0xc83] = 0;
  this[0xc84] = 0;
  this[0xc85] = 0;
  if (a6 == -1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
    if (a2 != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(a2),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    }
    iVar2 = 0;
    if (a3 != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(a3),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    }
    do {
      if (99 < iVar2) break;
      uVar1 = ScriptSprite__PopScript(this);
      iVar2 = iVar2 + 1;
    } while ((uVar1 & 1) == 0);
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xbc))))((int4)(this));
    if (a2 != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(a2),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    }
    if (a3 != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0xac))))((int4)(this),(int4)(a3),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    }
    ScriptSprite__PopScript(this);
    ScriptSprite__PopScript(this);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xf8))))((int4)(this),(int4)(&iStack_10),(int4)(a1));
  if (a6 != -1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0xf8))))((int4)(this),(int4)(&iStack_8),(int4)(a6));
    iStack_10 = iStack_10 + (a5_0 - iStack_8);
    iStack_c = iStack_c + (a5_1 - iStack_4);
  }
  ScriptSprite__RestoreEnvironment(this);
  *ret = iStack_10;
  ret[1] = iStack_c;
  return (int4)ret;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 57e250 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall PetSprite__HandleCallbacks(int4 *this, int4 a1, int4 a2);
int4 __thiscall PetSprite__HandleCallbacks(int4 *this, int4 a1, int4 a2)

{
  bool bVar1;
  int4 iVar2;
  
  if (a1 == 0) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(a2))&0xff)!=0);
    return (uint4)bVar1;
  }
  if (a1 == 1) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x8e4))))((int4)(this))&0xff)!=0);
    return (uint4)bVar1;
  }
  if (a1 == 2) {
    iVar2 = Get_ShlGlobals();
    return (uint4)(*(int4 *)(iVar2 + 0x30) == 0);
  }
  return 0;
}

/* 57e2a0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
#define fRam005a9600 (*(float8 *)A(0x5a9600))
bool __thiscall PetSprite__CanISoundAdult(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
bool __thiscall PetSprite__CanISoundAdult(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;

  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if ((iVar3 == 0) && (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)) {
    iVar3 = PetzInfo__GetJuvenileAge();
  }
  else {
    iVar3 = PetzInfo__GetJuvenileAge();
    iVar3 = iVar3 + 0x12;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (iVar4 == 0) {
    iVar4 = PetzInfo__GetJuvenileAge();
    iVar4 = iVar4 + 0x12;
  }
  else {
    iVar4 = PetzInfo__GetJuvenileAge();
    iVar4 = iVar4 + 0x1e;
  }
  if (iVar2 < iVar3) {
    return false;
  }
  if (iVar4 < iVar2) {
    return true;
  }
  iStack_8 = iVar4 - iVar3;
  if (iStack_8 < 1) {
    iStack_8 = 1;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)((int4)(((float8)(iVar2 - iVar3) * fRam005a9600) / (float8)iStack_8)))&0xff)!=0);
  if (bVar1) {
    return true;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
  if (((iVar2 == 0) && (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x30) != 0)) &&
     (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0), bVar1)) {
    return true;
  }
  return false;
}
#undef fRam005a9600
#undef iStack_8

/* 57e3b0 */
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066aa00 (*(int2 **)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
int4 __thiscall PetSprite__GetMyAdoptedPetIndex(int4 *this, bool a1);
int4 __thiscall PetSprite__GetMyAdoptedPetIndex(int4 *this, bool a1)

{
  int4 iVar1;
  int2 *piVar2;
  int2 iVar3;
  
  iVar1 = Get_ShlGlobals();
  if (iVar1 != 0) {
    iVar1 = Get_ShlGlobals();
    if (*(char *)(iVar1 + 0x2b) != '\0') {
      iVar3 = *(int2 *)((int4)this + 0x3e16);
      goto code_r0x0057e3d8;
    }
  }
  iVar3 = (int2)this[0xda5];
code_r0x0057e3d8:
  iVar1 = 0;
  if (0 < iRam0066aa04) {
    piVar2 = iRam0066aa00;
    do {
      if (iVar3 == *piVar2) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x218;
    } while (iVar1 < iRam0066aa04);
  }
  if (iRam0066aa04 <= iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}
#undef iRam0066aa00
#undef iRam0066aa04

/* 57e410 */
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
int4 __thiscall PetSprite__GetActiveGoal(int4 *this);
int4 __thiscall PetSprite__GetActiveGoal(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
  iVar1 = *(int4 *)(iVar1 + 4);
  if (((iVar1 == -1) || (iVar1 < 0)) || (iRam0066b0c4 <= iVar1)) {
    return 0;
  }
  return *(int4 *)(iRam0066b0c0 + iVar1 * 4);
}
#undef iRam0066b0c4
#undef iRam0066b0c0

/* 57e440 */
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
bool __thiscall PetSprite__IsPetInAnAlignmentGoal(int4 *this, int4 *a1);
bool __thiscall PetSprite__IsPetInAnAlignmentGoal(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar4 = 0;
  do {
    iVar2 = *(int4 *)(a1[0xf54] + 0x14) + iVar4;
    iVar3 = *(int4 *)(iVar2 + 4);
    if (iVar3 == -1) {
      return false;
    }
    piVar1 = *(int4 **)(iVar2 + 0x24);
    iVar2 = *(int4 *)(iVar2 + 0x38);
    if (piVar1 != (int4 *)0x0) {
      if ((iVar3 < 0) || (iRam0066b0c4 <= iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int4 *)(iRam0066b0c0 + iVar3 * 4);
      }
      if (((*(char *)(iVar3 + 0x14) != '\0') &&
          (iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1)), (char)iVar3 != '\0')) &&
         ((iVar4 == 0 || (0x61 < iVar2)))) {
        return true;
      }
    }
    iVar4 = iVar4 + 0x140;
    if (0xc7f < iVar4) {
      return false;
    }
  } while( true );
}
#undef iRam0066b0c4
#undef iRam0066b0c0

/* 57e4c0 */
bool __thiscall PetSprite__AreWeAsleep(int4 *this);
bool __thiscall PetSprite__AreWeAsleep(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
  iVar1 = *(int4 *)(iVar1 + 4);
  if (((iVar1 == 0x56) || (iVar1 == 0x57)) &&
     (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54])),
     *(int4 *)(iVar2 + 0x28) == 1)) {
    return true;
  }
  if (iVar1 == 0x58) {
    return true;
  }
  return false;
}

/* 57e500 */
bool __thiscall PetSprite__GetIsEatableSizeObject(int4 *this, int4 *a1);
bool __thiscall PetSprite__GetIsEatableSizeObject(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
  if (iVar1 == 5) {
    return true;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x18c))))((int4)(a1),(int4)(2));
  if ((iVar1 == 0x1f) && (iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x260))))((int4)(a1)), (char)iVar1 != '\0')) {
    return true;
  }
  return false;
}

/* 57e550 */
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
void __thiscall PetSprite__FailSafe(int4 *this);
void __thiscall PetSprite__FailSafe(int4 *this)

{
  int4 *piVar1;
  
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x918))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x2c))))((int4)((int4 *)this[0xf54]),(int4)(((int4)(false)&0xff)!=0));
  if ((this[0xf41] != 0xe) && (this[0xf41] != 0xf)) {
    BallState__op(this + 0xc6e,this + 0xc21);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[0xf40] + 0x1c))))((int4)(this + 0xf40));
    PetSprite__NewState(this,0x55);
    return;
  }
  piVar1 = this + 0xedf;
  if (this[0xee2] != 0) {
    if ((int4 *)this[0xee0] != piVar1) {
      ((int4 *)this[0xee0])[2] = this[0xee1];
      *(int4 *)(this[0xee1] + 4) = this[0xee0];
      this[0xee1] = (int4)piVar1;
      this[0xee0] = (int4)piVar1;
    }
    this[0xee2] = 0;
  }
  this[0xee3] = -1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3a4))))((int4)(this));
  return;
}

/* 57e600 */
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
void __thiscall PetSprite__ResetPet(int4 *this);
void __thiscall PetSprite__ResetPet(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xbc))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(2));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(((int4)(true)&0xff)!=0));
  piVar2 = this + 0xf34;
  if (this[0xf37] != 0) {
    if ((int4 *)this[0xf35] != piVar2) {
      ((int4 *)this[0xf35])[2] = this[0xf36];
      *(int4 *)(this[0xf36] + 4) = this[0xf35];
      this[0xf36] = (int4)piVar2;
      this[0xf35] = (int4)piVar2;
    }
    this[0xf37] = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x600))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf55] + 4))))((int4)((int4 *)this[0xf55]),(int4)((int4)this));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3ac))))((int4)(this));
  *(xunknown1 *)(this + 0x1248) = 1;
  this[0x124b] = 0;
  iVar1 = this[0x12d3];
  piVar2 = (int4 *)this[0x12d2];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  this[0x12d3] = 0;
  *(xunknown1 *)(this + 0x12d5) = 0;
  *(xunknown1 *)(this + 0xca8) = 0;
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  return;
}

/* 57e710 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall PetSprite__SwitchToNewEnvironment(int4 *this);
#define iStack_8 (*(int4 *)(_stk+0))
#define xStack_4 (*(xunknown4 *)(_stk+4))
void __thiscall PetSprite__SwitchToNewEnvironment(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 a1;


  
  if ((char)this[0xf83] == '\0') {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x918))))((int4)(this));
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x948))))((int4)(this),(int4)(&iStack_8));
    this[0x1241] = *piVar1;
    this[0x1242] = piVar1[1];
    iVar2 = Get_ShlGlobals();
    iVar2 = *(int4 *)(iVar2 + 0x2ac);
    iVar3 = Get_ShlGlobals();
    piVar1 = piRam0066a820;
    iStack_8 = *(int4 *)(iVar3 + 0x2ac);
    xStack_4 = *(xunknown4 *)(iVar3 + 0x2b0);
    iVar3 = Get_ShlGlobals();
    iVar3 = *(int4 *)(iVar3 + 0x2b8);
    a1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xbc))))((int4)(piVar1),(int4)((int4)&iStack_8));
    iVar3 = rand2(a1,iVar3);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)(&iStack_8),(int4)(iVar2 + -500),(int4)(iVar3));
    this[0x124a] = 0x14;
    return;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3a4))))((int4)(this));
  return;
}
#undef piRam0066a820
#undef iStack_8
#undef xStack_4

/* 57e7d0 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall VeterinaryHistory__ctor_4ee250(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall AssociationMatrix__ctor_530c80(int4 *this);
#define pcRam005a740c (*(code **)A(0x5a740c))
void __thiscall PetSprite__InitNewPetSprite(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall PetSprite__InitNewPetSprite(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = this[0x12d9];
  iVar3 = rand2(1,3);
  *(int4 *)(iVar4 + 8) = iVar3;
  *(xunknown4 *)(this[0x12d9] + 0xc) = 10;
  *(xunknown4 *)(this[0x12d9] + 0x10) = 10;
  *(xunknown4 *)(this[0x12d9] + 0x14) = 1;
  *(xunknown4 *)(this[0x12d9] + 0x18) = 10;
  iVar4 = this[0x12d9];
  iVar3 = rand2(0x1e,0x32);
  *(int4 *)(iVar4 + 0x1c) = iVar3;
  iVar4 = this[0x12d9];
  iVar3 = rand2(0x50,100);
  *(int4 *)(iVar4 + 0x28) = iVar3;
  *(xunknown4 *)(this[0x12d9] + 0x20) = 0x65;
  *(xunknown4 *)(this[0x12d9] + 0x24) = 0x65;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x46c))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x88c))))((int4)(this));
  pcVar1 = pcRam005a740c;
  *(xunknown1 *)(this[0x12d9] + 0x2c) = 0;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *(int4 *)(this[0x12d9] + 0x30) = iVar4;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *(int4 *)(this[0x12d9] + 0x34) = iVar4;
  *(xunknown4 *)(this[0x12d9] + 0x38) = 0;
  iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *(int4 *)(this[0x12d9] + 0x3c) = iVar4;
  *(xunknown4 *)(this[0x12d9] + 0x40) = 0;
  *(xunknown4 *)(this[0x12d9] + 0x44) = 0;
  *(xunknown4 *)(this[0x12d9] + 0x48) = 0;
  *(xunknown1 *)(this[0x12d9] + 4) = 0;
  iVar4 = this[0x12d9];
  *(xunknown1 *)(iVar4 + 0x9c1) = 0;
  *(xunknown1 *)(iVar4 + 0x9c0) = 0;
  piVar5 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (piVar5 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = VeterinaryHistory__ctor_4ee250(piVar5);
  }
  iVar3 = this[0x12d9];
  xStack_4 = 0xffffffff;
  *(int4 *)(iVar3 + 0x5bb78) = iVar4;
  piVar5 = (int4 *)sub_463ff0(0x48);
  xStack_4 = 1;
  if (piVar5 == (int4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = AssociationMatrix__ctor_530c80(piVar5);
  }
  iVar3 = this[0x12d9];
  xStack_4 = 0xffffffff;
  *(int4 *)(iVar3 + 0x5bb7c) = iVar4;
  *(xunknown4 *)(this[0x12d9] + 0x5bb8c) = 0;
  *(xunknown4 *)(this[0x12d9] + 0x5bb98) = 0;
  iVar4 = this[0x12d9];
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(a1))&0xff)!=0);
  *(bool *)(iVar4 + 0x5bbb0) = bVar2;
  *(xunknown1 *)(this[0x12d9] + 0x5bbb1) = 0;
  iVar4 = this[0x12d9];
  if (*(char *)(iVar4 + 0x5bbb2) == '\0') {
    if (*(int4 *)(iVar4 + 0x4648) != 0) {
      *(xunknown1 *)(iVar4 + 0x5bbb0) = 1;
    }
    if (*(int4 *)(this[0x12d9] + 0x464c) != 0) {
      *(xunknown1 *)(this[0x12d9] + 0x5bbb0) = 0;
    }
  }
  iVar4 = this[0x12d9];
  iVar3 = rand2(100000,999999);
  *(int4 *)(iVar4 + 0x5bbcc) = iVar3;
  *(xunknown4 *)(this[0x12d9] + 0x5bbd0) = 0;
  *(xunknown4 *)(this[0x12d9] + 0x5bbd4) = 0;
  *(xunknown1 *)(this[0x12d9] + 0x5bbd8) = 0;
  *(xunknown4 *)(this[0x12d9] + 0x5bc00) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a740c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 57ea30 */
extern uint4 __thiscall Linez__GetRandSeed(int4 *this);
extern void __thiscall XBallz__LoadChangedColors(int4 *this, int4 *a1);
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __thiscall PetSprite__LoadPetzInfo(int4 *this, int4 a1);
void __thiscall PetSprite__LoadPetzInfo(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  uint4 uVar3;
  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8fc))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  if (iVar2 == -1) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x44c))))((int4)(this),(int4)(a1));
    iVar2 = this[0x12d9];
    uVar3 = Linez__GetRandSeed((int4 *)(iVar2 + 0x1414));
    *(uint4 *)(iVar2 + 0x4c) = uVar3;
  }
  else {
    piVar1 = this + 0x12d6;
    iVar2 = *(int4 *)(iVar2 * 0x10 + 0xc + iRam0066aa10);
    if (iVar2 != this[0x12d9]) {
      if ((int4 *)this[0x12d7] != piVar1) {
        ((int4 *)this[0x12d7])[2] = this[0x12d8];
        *(int4 *)(this[0x12d8] + 4) = this[0x12d7];
        this[0x12d8] = (int4)piVar1;
        this[0x12d7] = (int4)piVar1;
      }
      this[0x12d9] = iVar2;
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(iVar2 + 0x1408));
      }
    }
  }
  XBallz__LoadChangedColors((int4 *)this[0xc20],(int4 *)(this[0x12d9] + 0x9c0));
  return;
}
#undef iRam0066aa10

/* 57f9b0 */
bool __thiscall PetSprite__AmIAnAdultToYou(int4 *this, int4 *a1);
bool __thiscall PetSprite__AmIAnAdultToYou(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(8));
  if (0x31 < iVar1) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(a1),(int4)(8));
    if (iVar1 < 0x1f) {
      return true;
    }
  }
  return false;
}

/* 57f9f0 */
bool __thiscall PetSprite__AmIAChildToYou(int4 *this, int4 *a1);
bool __thiscall PetSprite__AmIAChildToYou(int4 *this, int4 *a1)

{
  bool bVar1;
  int4 iVar2;
  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (bVar1) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x920))))((int4)(a1),(int4)((int4)this));
    return SUB41(iVar2,0);
  }
  return false;
}

/* 57fa20 */
bool __thiscall PetSprite__AmIYourChild(int4 *this, int4 *a1);
bool __thiscall PetSprite__AmIYourChild(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if (*(char *)(a1[0x12d9] + 0x5bbb0) == '\0') {
    iVar1 = (*(int4 **)(this[0x12d9] + 0x5bbb4))[1];
  }
  else {
    iVar1 = **(int4 **)(this[0x12d9] + 0x5bbb4);
  }
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(*(int4 *)(a1[0x12d9] + 0x5bbb4) + 0x1c),(int4)(iVar1 + 0x1c),(int4)((int4)&a1));
  return iVar1 != 0;
}

/* 57fa80 */
bool __thiscall PetSprite__AmIYourParent(int4 *this, int4 *a1);
bool __thiscall PetSprite__AmIYourParent(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if (*(char *)(this[0x12d9] + 0x5bbb0) == '\0') {
    iVar1 = *(int4 *)(*(int4 *)(a1[0x12d9] + 0x5bbb4) + 4);
  }
  else {
    iVar1 = **(int4 **)(a1[0x12d9] + 0x5bbb4);
  }
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(*(int4 *)(this[0x12d9] + 0x5bbb4) + 0x1c),(int4)(iVar1 + 0x1c),(int4)((int4)&a1));
  return iVar1 != 0;
}

/* 57faf0 */
bool __thiscall PetSprite__AmIYoungerThanYou(int4 *this, int4 *a1);
bool __thiscall PetSprite__AmIYoungerThanYou(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(8));
  if (iVar1 < 0x1f) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(a1),(int4)(8));
    if (0x31 < iVar1) {
      return true;
    }
  }
  return false;
}

/* 57fb30 */
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam0066a820 (*(int4 **)A(0x66a820))
bool __thiscall PetSprite__PutUtilityAtMouseHole(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define axStack_8 (*(xunknown1 (*) [8])(_stk+8))
bool __thiscall PetSprite__PutUtilityAtMouseHole(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;



  
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xd0))))((int4)(piRam0066a820));
  iVar3 = piVar1[1];
  iVar2 = Get_ShlGlobals();
  if ((iVar2 != 0) && (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2b) != '\0')) {
    return false;
  }
  if (0 < iVar3) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar1 = *(int4 **)(*piVar1 + (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)iVar3) * 4);
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
    iVar3 = piVar1[1];
    iVar2 = piVar1[3];
    iStack_10 = (*piVar1 + piVar1[2]) / 2;
    iStack_c = (iVar3 + iVar2) / 2;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xbc))))((int4)(piRam0066a820),(int4)((int4)&iStack_10));
    iStack_c = iVar3 + 1;
    iVar3 = Get_ShlGlobals();
    if ((((*(int4 *)(iVar3 + 0x2ac) <= iStack_10) && (iStack_10 < *(int4 *)(iVar3 + 0x2b4))) &&
        (*(int4 *)(iVar3 + 0x2b0) <= iStack_c)) && (iStack_c < *(int4 *)(iVar3 + 0x2b8))) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x12bb] + 0x38))))((int4)((int4 *)this[0x12bb]),(int4)((int4)axStack_8),(int4)(iStack_10),(int4)(iStack_c));
      return true;
    }
  }
  return false;
}
#undef piRam0066a820
#undef iStack_10
#undef iStack_c
#undef axStack_8

/* 57fc20 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
bool __thiscall PetSprite__GetPointNearMouseHole(int4 *this, int4 *a1);
#define axStack_8 (*(xunknown1 (*) [4])(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
bool __thiscall PetSprite__GetPointNearMouseHole(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;


  
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x12bb] + 0x34))))((int4)((int4 *)this[0x12bb]),(int4)((int4)axStack_8))
  ;
  *a1 = *piVar3;
  iVar4 = piVar3[1];
  a1[1] = iVar4;
  iVar1 = *piVar3;
  iStack_4 = piVar3[1];
  a1[1] = iVar4 + 0x32;
  iVar4 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar4 + 0x2ac);
  iVar5 = Get_ShlGlobals();
  iVar2 = this[0xf81];
  iVar6 = *(int4 *)(iVar5 + 0x2b4) - iVar1;
  iVar5 = iVar2 * 3;
  if (iVar1 - iVar4 <= iVar5) {
    if (iVar5 < iVar6) {
      *a1 = iVar5 + iVar1;
      return true;
    }
    return false;
  }
  if (iVar5 < iVar6) {
    iVar4 = PickFrom2(iVar5,iVar2 * -3);
    *a1 = iVar4 + iVar1;
    return true;
  }
  *a1 = iVar1 + iVar2 * -3;
  return true;
}
#undef axStack_8
#undef iStack_4

/* 57fce0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define piRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall PetSprite__AreAnyMiceOut(int4 *this, bool a1);
#define piStack_28 (*(int4 **)(_stk+0))
#define xStack_24 (*(xunknown4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
bool __thiscall PetSprite__AreAnyMiceOut(int4 *this, bool a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  xStack_24 = 0;
  xStack_20 = 5;
  piStack_28 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a799c);
  xStack_10 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  iVar3 = sub_41b990(piRam0066a820,(int4)&piStack_28,(int4)&iStack_1c,0);
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  XDLink__dtor(&iStack_1c);
  iVar5 = 0;
  if (0 < iVar3) {
    piVar4 = piStack_28;
    do {
      iVar1 = *(int4 *)(*piVar4 + 0x3d04);
      if (a1) {
        if ((iVar1 != 1) && (iVar1 != 2)) {
code_r0x0057fde9:
          xStack_4 = 0xffffffff;
          if (piStack_28 != (int4 *)0x0) {
            PetzDelete(piStack_28);
          }
          bVar2 = true;
          goto code_r0x0057fdd4;
        }
      }
      else if (iVar1 != 1) goto code_r0x0057fde9;
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar3);
  }
  xStack_4 = 0xffffffff;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
  }
  bVar2 = false;
code_r0x0057fdd4:
  *unaff_FS_OFFSET = xStack_c;
  return bVar2;
}
#undef piRam0066a820
#undef piStack_28
#undef xStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 57ead0 */
#define iRam0066aacc (*(int4 *)A(0x66aacc))
int4 __thiscall PetSprite__GetAdptIcon(int4 *this);
int4 __thiscall PetSprite__GetAdptIcon(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x14))))((int4)(this));
  if ((char)iVar1 == '\0') {
    if (*(char *)(this[0x12d9] + 0x5bbb0) == '\0') {
      return *(int4 *)(iRam0066aacc + 0x3d14);
    }
    return *(int4 *)(iRam0066aacc + 0x3d10);
  }
  if (*(char *)(this[0x12d9] + 0x5bbb0) == '\0') {
    return *(int4 *)(iRam0066aacc + 0x3d0c);
  }
  return *(int4 *)(iRam0066aacc + 0x3d08);
}
#undef iRam0066aacc

/* 57eb30 */
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
bool __thiscall PetSprite__IsOffspringDue(int4 *this);
bool __thiscall PetSprite__IsOffspringDue(int4 *this)

{
  int4 iVar1;
  float8 fVar2;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  fVar2 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar1),(int4)(*(int4 *)(this[0x12d9] + 0x5bb98)));
  return 1 < (int4)(fVar2 * fRam005b9db0);
}
#undef fRam005b9db0

/* 57f770 */
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3);
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
bool __thiscall PetSprite__SavePetToDisk(int4 *this);
bool __thiscall PetSprite__SavePetToDisk(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  bool bVar3;
  int4 iVar4;
  
  bVar3 = false;
  iVar4 = Get_ShlGlobals();
  if ((iVar4 != 0) && (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x30) == 0)) {
    return false;
  }
  if ((((this[0xe6a] & 0x200U) != 0) || (iVar4 = Get_ShlGlobals(), iVar4 == 0)) ||
     (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2c) == '\0')) {
    return false;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8fc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  if (-1 < iVar4) {
    if (pxRam006597e4 != (int4 *)0x0) {
      iVar1 = *pxRam006597e4;
      *(xunknown1 *)(pxRam006597e4 + 5) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar1));
    }
    bVar3 = PetzInfo__SaveAnAdoptedPet
                      ((int4 *)(iVar4 * 0x430 + iRam0066aa00),
                       *(int4 **)(iVar4 * 0x10 + 0xc + iRam0066aa10),true);
    piVar2 = pxRam006597e4;
    if (pxRam006597e4 != (int4 *)0x0) {
      iVar4 = *pxRam006597e4;
      *(xunknown1 *)((int4)pxRam006597e4 + 0x15) = 1;
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iVar4));
      *(xunknown1 *)(piVar2 + 5) = 0;
    }
  }
  return bVar3;
}
#undef pxRam006597e4
#undef iRam0066aa10
#undef iRam0066aa00

/* 57f980 */
extern void __thiscall Fudger__Reset(int4 *this);
extern void __thiscall ScriptSprite__ResetStack(int4 *this, int4 a1, int4 a2);
void __thiscall PetSprite__ResetStack(int4 *this, int4 a1, int4 a2);
void __thiscall PetSprite__ResetStack(int4 *this, int4 a1, int4 a2)

{
  Fudger__Reset(this + 0x60a);
  ScriptSprite__ResetStack(this,a1,a2);
  return;
}

/* 57fe10 */
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
int4 __thiscall PetSprite__DetermineDistance(int4 *this, int4 a1_0, int4 a1_1, int4 a2_0, int4 a2_1);
int4 __thiscall PetSprite__DetermineDistance(int4 *this, volatile int4 a1_0, volatile int4 a1_1, volatile int4 a2_0, volatile int4 a2_1)

{
  float8 fVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  
  uVar4 = a1_0 - a2_0 >> 0x1f;
  iVar3 = (a1_0 - a2_0 ^ uVar4) - uVar4;
  uVar4 = a1_1 - a2_1 >> 0x1f;
  iVar2 = (a1_1 - a2_1 ^ uVar4) - uVar4;
  fVar1 = SQRT((float8)(uint4)(iVar2 * iVar2 + iVar3 * iVar3));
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

/* 57fed0 */
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam005b7da8 (*(int4 *)A(0x5b7da8))
#define piRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall PetSprite__GetHoardingSprite(int4 *this);
#define iStack_74 (*(int4 *)(_stk+0))
#define iStack_70 (*(int4 *)(_stk+4))
#define xStack_6c (*(xunknown4 *)(_stk+8))
#define aiStack_68 (*(int4 (*) [4])(_stk+12))
#define iStack_58 (*(int4 *)(_stk+28))
#define piStack_54 (*(int4 **)(_stk+32))
#define xStack_50 (*(xunknown4 *)(_stk+36))
#define iStack_4c (*(int4 *)(_stk+40))
#define iStack_48 (*(int4 *)(_stk+44))
#define xStack_44 (*(xunknown4 *)(_stk+48))
#define aiStack_40 (*(int4 (*) [3])(_stk+52))
#define xStack_34 (*(xunknown4 *)(_stk+64))
#define iStack_30 (*(int4 *)(_stk+68))
#define iStack_2c (*(int4 *)(_stk+72))
#define iStack_24 (*(int4 *)(_stk+80))
#define iStack_20 (*(int4 *)(_stk+84))
#define iStack_18 (*(int4 *)(_stk+92))
#define iStack_14 (*(int4 *)(_stk+96))
#define xStack_c (*(xunknown4 *)(_stk+104))
#define xStack_8 (*(xunknown4 *)(_stk+108))
#define iStack_4 (*(int4 *)(_stk+112))
int4 __thiscall PetSprite__GetHoardingSprite(int4 *this)

{
  char _stk[116] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  bool bVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar8;





















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_58 = 0;
  piStack_54 = (int4 *)0x0;
  xStack_50 = 0;
  iStack_58 = sub_463ff0(0);
  iStack_4 = 0;
  iStack_4c = 0;
  iStack_48 = 0;
  xStack_44 = 0;
  iStack_4c = sub_463ff0(0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iStack_70 = 0;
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
  aiStack_40[0] = A(0x5b1554);
  xStack_34 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  aiStack_68[0] = 6;
  xStack_6c = 0;
  iStack_74 = 0;
  sub_4b9240(&iStack_30,(int4)&iStack_74);
  sub_4b9240(&iStack_24,(int4)&xStack_6c);
  sub_4b9240(&iStack_18,(int4)aiStack_68);
  iStack_74 = 0x1b;
  xStack_6c = 3;
  aiStack_68[0] = 2;
  sub_4b9240(&iStack_30,(int4)aiStack_68);
  sub_4b9240(&iStack_24,(int4)&xStack_6c);
  sub_4b9240(&iStack_18,(int4)&iStack_74);
  iStack_74 = 0x10;
  xStack_6c = 3;
  aiStack_68[0] = 2;
  sub_4b9240(&iStack_30,(int4)aiStack_68);
  sub_4b9240(&iStack_24,(int4)&xStack_6c);
  sub_4b9240(&iStack_18,(int4)&iStack_74);
  iStack_74 = 99;
  xStack_6c = 2;
  aiStack_68[0] = 8;
  sub_4b9240(&iStack_30,(int4)aiStack_68);
  sub_4b9240(&iStack_24,(int4)&xStack_6c);
  sub_4b9240(&iStack_18,(int4)&iStack_74);
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if (bVar3) {
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar3) {
      iVar4 = Get_g_Case(aiStack_68);
      iVar4 = *(int4 *)(iVar4 + 0xc);
      (*(uint1*)((char*)&iStack_4+0)) = 6;
      (*(uint1*)((char*)&iStack_4+0)) = 6;
      iStack_70 = Host__GetHostList((int4 *)(iVar4 + 0x3430),&iStack_58,aiStack_40,0);
      (*(uint1*)((char*)&iStack_4+0)) = 5;
      (*(uint1*)((char*)&iStack_4+0)) = 5;
      aiStack_68[0] = A(0x5b1524);
      XDLink__dtor(aiStack_68);
    }
  }
  iVar4 = 0;
  iStack_74 = 0;
  if (0 < iStack_70) {
    do {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)(*(int4 **)(iStack_58 + iVar4 * 4)))&0xff)!=0);
      if (!bVar3) {
        pxVar1 = (xunknown4 *)(iStack_58 + iVar4 * 4);
        pxVar5 = (xunknown4 *)sub_48fae0(&iStack_4c);
        *pxVar5 = *pxVar1;
        iStack_74 = iStack_74 + 1;
      }
      iVar7 = iStack_74;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_70);
    if (0 < iStack_74) {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar4 = *(int4 *)(iStack_4c + (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)iVar7) * 4);
      (*(uint1*)((char*)&iStack_4+0)) = 9;
      (*(uint1*)((char*)&iStack_4+0)) = 9;
      sub_48ad00((int4)&iStack_18,iStack_14);
      (*(uint1*)((char*)&iStack_4+0)) = 8;
      (*(uint1*)((char*)&iStack_4+0)) = 8;
      sub_48ad00((int4)&iStack_24,iStack_20);
      (*(uint1*)((char*)&iStack_4+0)) = 7;
      (*(uint1*)((char*)&iStack_4+0)) = 7;
      sub_48ad00((int4)&iStack_30,iStack_2c);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      XSmartObject__dtor(aiStack_40);
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      sub_48ad00((int4)&iStack_4c,iStack_48);
      iStack_4 = 0xffffffff;
      sub_48ad00((int4)&iStack_58,(int4)piStack_54);
      goto code_r0x0058040f;
    }
  }
  CharacterSprite__DispatchGoals(&iStack_58,iStack_58,piStack_54);
  piStack_54 = (int4 *)0x0;
  iStack_70 = sub_41b990(piRam0066a820,(int4)&iStack_58,(int4)aiStack_40,0);
  iVar4 = 0;
  iStack_74 = 0;
  if (0 < iStack_70) {
    do {
      iVar7 = this[0x1242];
      iVar8 = this[0x1241];
      iVar2 = *this;
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x318))))((int4)(this),(int4)(aiStack_68),(int4)(*(int4 **)(iStack_58 + iVar4 * 4)));
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x944))))((int4)(this),(int4)(*piVar6),(int4)(piVar6[1]),(int4)(iVar8),(int4)(iVar7));
      if (iRam005b7da8 < iVar7) {
        pxVar1 = (xunknown4 *)(iStack_58 + iVar4 * 4);
        pxVar5 = (xunknown4 *)sub_48fae0(&iStack_4c);
        *pxVar5 = *pxVar1;
        iStack_74 = iStack_74 + 1;
      }
      iVar7 = iStack_74;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_70);
    if (0 < iStack_74) {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar4 = *(int4 *)(iStack_4c + (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % (int8)iVar7) * 4);
      (*(uint1*)((char*)&iStack_4+0)) = 0xf;
      (*(uint1*)((char*)&iStack_4+0)) = 0xf;
      sub_48ad00((int4)&iStack_18,iStack_14);
      (*(uint1*)((char*)&iStack_4+0)) = 0xe;
      (*(uint1*)((char*)&iStack_4+0)) = 0xe;
      sub_48ad00((int4)&iStack_24,iStack_20);
      (*(uint1*)((char*)&iStack_4+0)) = 0xd;
      (*(uint1*)((char*)&iStack_4+0)) = 0xd;
      sub_48ad00((int4)&iStack_30,iStack_2c);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      XSmartObject__dtor(aiStack_40);
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      sub_48ad00((int4)&iStack_4c,iStack_48);
      iStack_4 = 0xffffffff;
      CharacterSprite__DispatchGoals(&iStack_58,iStack_58,piStack_54);
      sub_406510((int4)&iStack_58);
code_r0x0058040f:
      *unaff_FS_OFFSET = xStack_c;
      return iVar4;
    }
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  sub_48ad00((int4)&iStack_30,iStack_2c);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  XSmartObject__dtor(aiStack_40);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  sub_48ad00((int4)&iStack_4c,iStack_48);
  iStack_4 = 0xffffffff;
  sub_48ad00((int4)&iStack_58,(int4)piStack_54);
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef iRam005b7da8
#undef piRam0066a820
#undef iStack_74
#undef iStack_70
#undef xStack_6c
#undef aiStack_68
#undef iStack_58
#undef piStack_54
#undef xStack_50
#undef iStack_4c
#undef iStack_48
#undef xStack_44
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

/* 580430 */
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall PetSprite__GetHaulToPoint(int4 *this, int4 *ret);
int4 __thiscall PetSprite__GetHaulToPoint(int4 *this, int4 *ret)

{
  int4 iVar1;
  int4 iVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  
  iVar4 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar4 + 0x2b4);
  iVar4 = *(int4 *)(iVar4 + 0x2ac);
  iVar5 = Get_ShlGlobals();
  pcVar3 = pcRam005a73a8;
  iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar5 = *(int4 *)(iVar5 + 0x2ac);
  iVar7 = Get_ShlGlobals();
  iVar2 = *(int4 *)(iVar7 + 0x2b8);
  iVar7 = *(int4 *)(iVar7 + 0x2b0);
  iVar8 = Get_ShlGlobals();
  iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar8 = *(int4 *)(iVar8 + 0x2b0);
  *ret = (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % (int8)((iVar1 - iVar4) + -100)) + 0x32 + iVar5;
  ret[1] = (int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % (int8)((iVar2 - iVar7) + -100)) + 0x32 +
           iVar8;
  return (int4)ret;
}
#undef pcRam005a73a8

/* 5804c0 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
bool __thiscall PetSprite__InMySnubCone(int4 *this, int4 *a1);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
bool __thiscall PetSprite__InMySnubCone(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;


  
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_10),(int4)(a1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(aiStack_8),(int4)(this));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x37c))))((int4)(this),(int4)(aiStack_8),(int4)(aiStack_10));
  if (iVar1 == 0x7fff) {
    iVar1 = 0;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  iVar1 = NormalizeAngleFunc(iVar2 - iVar1);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x314))))((int4)(this),(int4)(a1));
  if ((iVar2 < this[0xf81] * 2) && (iVar1 < 0x21)) {
    return true;
  }
  return false;
}
#undef aiStack_10
#undef aiStack_8

/* 580560 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall PetSprite__KnockRandomToyOffShelf(int4 *this);
#define iStack_5c (*(int4 *)(_stk+0))
#define iStack_54 (*(int4 *)(_stk+8))
#define iStack_50 (*(int4 *)(_stk+12))
#define piStack_4c (*(int4 **)(_stk+16))
#define iStack_48 (*(int4 *)(_stk+20))
#define xStack_44 (*(xunknown4 *)(_stk+24))
#define iStack_40 (*(int4 *)(_stk+28))
#define piStack_3c (*(int4 **)(_stk+32))
#define aiStack_30 (*(int4 (*) [5])(_stk+44))
#define aiStack_1c (*(int4 (*) [4])(_stk+64))
#define xStack_c (*(xunknown4 *)(_stk+80))
#define xStack_8 (*(xunknown4 *)(_stk+84))
#define xStack_4 (*(xunknown4 *)(_stk+88))
void __thiscall PetSprite__KnockRandomToyOffShelf(int4 *this)

{
  char _stk[92] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;













  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if (!bVar1) goto code_r0x005808a3;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xbc))))((int4)(this));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x374))))((int4)(this),(int4)(this));
  if ((iVar3 < 1) || (0x4a < iVar3)) {
    if ((iVar3 < 0) && (-0x4b < iVar3)) {
      iVar7 = -0x5a;
      iVar3 = -100;
      goto code_r0x005805cf;
    }
  }
  else {
    iVar7 = 100;
    iVar3 = 0x5a;
code_r0x005805cf:
    iVar3 = rand2(iVar3,iVar7);
    Fudger__SetFudgerNow(this + 0x78,iVar3);
  }
  iVar3 = *this;
  iVar7 = 0x19;
  iStack_50 = 0;
  iStack_54 = 0;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x374))))((int4)(this),(int4)(this));
  ProjectPoint(&iStack_54,iVar3,iVar7);
  iVar3 = Get_g_Case(&iStack_40);
  piVar4 = *(int4 **)(iVar3 + 0xc);
  iVar3 = *piVar4;
  xStack_4 = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x298))))((int4)(piVar4),(int4)(aiStack_30),(int4)(iStack_54),(int4)(iStack_50));
  xStack_4 = 0xffffffff;
  iStack_40 = A(0x5a76ac);
  if (piStack_3c != &iStack_40) {
    XDLink__Detach(&iStack_40);
  }
  iVar3 = Get_g_Case(&iStack_40);
  piVar4 = *(int4 **)(iVar3 + 0xc);
  iVar8 = 0;
  iVar6 = 0;
  iVar5 = 100;
  iVar3 = *piVar4;
  bVar1 = false;
  xStack_4 = 1;
  iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2a4))))((int4)(piVar4),(int4)(aiStack_30),(int4)((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 7) + 5),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(iVar5),(int4)(iVar6),(int4)(iVar8));
  xStack_4 = 0xffffffff;
  iStack_40 = A(0x5a76ac);
  if (piStack_3c != &iStack_40) {
    XDLink__Detach(&iStack_40);
  }
  iVar7 = 0;
  piStack_4c = (int4 *)0x0;
  iStack_48 = 0;
  xStack_44 = 0;
  piStack_4c = (int4 *)sub_463ff0(0);
  iVar3 = *this;
  xStack_4 = 2;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 900))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_4c),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
  bVar1 = false;
  iStack_5c = 0;
  if (0 < iVar3) {
    do {
      if (bVar1) break;
      if ((piStack_4c[iVar7 + 3] != 0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0), bVar2))
      {
        if (*(int4 **)(piStack_4c[iVar7 + 3] + 0x3b64) == (int4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = RTDynamicCast(*(int4 **)(piStack_4c[iVar7 + 3] + 0x3b64),0,A(0x63bf30),A(0x63bfb0),0);
        }
        iVar6 = Get_g_Case(&iStack_40);
        iVar6 = *(int4 *)(iVar6 + 0xc);
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
        if ((iVar5 != iVar6) || (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x34c))))((int4)(this))&0xff)!=0), bVar2)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
        iStack_40 = A(0x5a76ac);
        if (piStack_3c != &iStack_40) {
          XDLink__Detach(&iStack_40);
        }
        if (bVar2) {
          Oberon__MoveAlpoToHere((int4 *)A(0x66a810),(int4 *)piStack_4c[iVar7 + 3],-1);
          iVar5 = rand2(0x23,0x32);
          iVar6 = rand2(-0x32,-0x23);
          iVar5 = PickFrom2(iVar6,iVar5);
          iVar6 = rand2(0x23,0x32);
          iVar8 = rand2(-0x32,-0x23);
          iVar6 = PickFrom2(iVar8,iVar6);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)piStack_4c[iVar7 + 3] + 0x298))))((int4)((int4 *)piStack_4c[iVar7 + 3]),(int4)(aiStack_1c),(int4)(iVar5),(int4)(iVar6));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_4c[iVar7 + 3] + 0x274))))((int4)((int4 *)piStack_4c[iVar7 + 3]),(int4)(this));
          bVar1 = true;
        }
      }
      iStack_5c = iStack_5c + 1;
      iVar7 = iVar7 + 4;
    } while (iStack_5c < iVar3);
  }
  xStack_4 = 0xffffffff;
  if (iStack_48 != 0) {
    piVar4 = piStack_4c;
    iVar3 = iStack_48;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (piStack_4c != (int4 *)0x0) {
    PetzDelete(piStack_4c);
  }
code_r0x005808a3:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_5c
#undef iStack_54
#undef iStack_50
#undef piStack_4c
#undef iStack_48
#undef xStack_44
#undef iStack_40
#undef piStack_3c
#undef aiStack_30
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5808c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __cdecl PetzDelete(void *a1);
#define xRam005a9590 (*(float4 *)A(0x5a9590))
void __thiscall PetSprite__BumpNearbyToys(int4 *this);
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define iStack_28 (*(int4 *)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define piStack_20 (*(int4 **)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define xStack_18 (*(xunknown4 *)(_stk+24))
#define xStack_14 (*(xunknown4 *)(_stk+28))
#define xStack_10 (*(xunknown4 *)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+36))
void __thiscall PetSprite__BumpNearbyToys(int4 *this)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float10 fVar6;










  
  xStack_c = 0xffffffff;
  xStack_10 = 0;
  xStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_14;
  piStack_20 = (int4 *)0x0;
  iStack_1c = 0;
  xStack_18 = 0;
  piStack_20 = (int4 *)sub_463ff0(0);
  iVar3 = *this;
  xStack_c = 0;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 900))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_20),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
  if (0 < iVar3) {
    iVar1 = 0;
    do {
      /* DELUXE: same rule for nearby toy bumps. */
      if (piStack_20[iVar1+3] && !RTDynamicCast((int4*)piStack_20[iVar1+3],0,A(0x63bfb0),A(0x6456f0),0)) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x314))))((int4)(this),(int4)((int4 *)piStack_20[iVar1 + 3]));
        if ((iVar4 < 100) && (*(int4 **)(piStack_20[iVar1 + 3] + 0x3b64) != (int4 *)0x0)) {
          iVar4 = RTDynamicCast(*(int4 **)(piStack_20[iVar1 + 3] + 0x3b64),0,A(0x63bf30),A(0x643c98),0);
          if (iVar4 != 0) {
            bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_20[iVar1 + 3] + 0x214))))((int4)((int4 *)piStack_20[iVar1 + 3]))&0xff)!=0);
            if (bVar2) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_30),(int4)((int4 *)piStack_20[iVar1 + 3]));
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x318))))((int4)(this),(int4)(&iStack_28),(int4)(this));
              if ((iStack_2c - iStack_24 == 0) && (iStack_30 == iStack_28)) {
                fVar6 = (float10)xRam005a9590;
              }
              else {
                fVar6 = F8(fpatan((float10)(iStack_2c - iStack_24),
                                      (float10)(iStack_30 - iStack_28)));
              }
              ((float8(__attribute__((thiscall))*)(int4,float8))((int4)(*(code **)(*(int4 *)piStack_20[iVar1 + 3] + 0x288))))((int4)((int4 *)piStack_20[iVar1 + 3]),(float8)((float8)fVar6));
              ((float8(__attribute__((thiscall))*)(int4,float8))((int4)(*(code **)(*(int4 *)piStack_20[iVar1 + 3] + 0x280))))((int4)((int4 *)piStack_20[iVar1 + 3]),(float8)(5.0));
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_20[iVar1 + 3] + 0x274))))((int4)((int4 *)piStack_20[iVar1 + 3]),(int4)(this));
            }
          }
        }
      }
      iVar1 = iVar1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  xStack_c = 0xffffffff;
  if (iStack_1c != 0) {
    piVar5 = piStack_20;
    iVar3 = iStack_1c;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
      piVar5 = piVar5 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (piStack_20 != (int4 *)0x0) {
    PetzDelete(piStack_20);
  }
  *unaff_FS_OFFSET = xStack_14;
  return;
}
#undef xRam005a9590
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef piStack_20
#undef iStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c

/* 580a90 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall PetSprite__GetCloseToy(int4 *this, int4 *a1);
#define piStack_18 (*(int4 **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define xStack_10 (*(xunknown4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall PetSprite__GetCloseToy(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0;
  piStack_18 = (int4 *)0x0;
  iStack_14 = 0;
  xStack_10 = 0;
  piStack_18 = (int4 *)sub_463ff0(0);
  iVar8 = *this;
  xStack_4 = 0;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar8 + 900))))((int4)(this),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_18),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
  iVar8 = this[0xf81];
  bVar1 = false;
  if (0 < iVar4) {
    iVar2 = 0;
    do {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)((int4 *)piStack_18[iVar2 + 3]))&0xff)!=0);
      if ((!bVar3) &&
         (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x33c))))((int4)(this),(int4)((int4 *)piStack_18[iVar2 + 3])), iVar5 == 0)) {
        if ((*(int4 **)(piStack_18[iVar2 + 3] + 0x3b64) != (int4 *)0x0) &&
           (((iVar5 = RTDynamicCast(*(int4 **)(piStack_18[iVar2 + 3] + 0x3b64),0,A(0x63bf30),A(0x643c98),0
                                   ), iVar5 != 0 &&
             (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x314))))((int4)(this),(int4)((int4 *)piStack_18[iVar2 + 3])),
             iVar5 <= (int4)((float10)iVar8 + (float10)iVar8))) &&
            (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0), bVar3)))) {
          bVar1 = true;
        }
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_18[iVar2 + 3] + 0x18c))))((int4)((int4 *)piStack_18[iVar2 + 3]),(int4)(8));
        if (iVar5 == 100) {
          bVar1 = false;
        }
        else if (bVar1) {
          if ((int4 *)piStack_18[iVar2 + 3] != a1) {
            xStack_4 = 0xffffffff;
            iVar8 = piStack_18[iVar6 * 4 + 3];
            if (iStack_14 != 0) {
              piVar7 = piStack_18;
              iVar4 = iStack_14;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 8))))((int4)(piVar7),(int4)(0));
                piVar7 = piVar7 + 4;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            if (piStack_18 != (int4 *)0x0) {
              PetzDelete(piStack_18);
            }
            goto code_r0x00580c59;
          }
          bVar1 = false;
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar6 < iVar4);
  }
  xStack_4 = 0xffffffff;
  if (iStack_14 != 0) {
    piVar7 = piStack_18;
    iVar8 = iStack_14;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 8))))((int4)(piVar7),(int4)(0));
      piVar7 = piVar7 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (piStack_18 != (int4 *)0x0) {
    PetzDelete(piStack_18);
  }
  iVar8 = 0;
code_r0x00580c59:
  *unaff_FS_OFFSET = xStack_c;
  return iVar8;
}
#undef piStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 580c70 */
extern int4 __thiscall XDLink__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall PetSprite__GetLedgeNearby(int4 *this, int4 *ret);
#define iStack_38 (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define aiStack_30 (*(int4 (*) [2])(_stk+8))
#define piStack_28 (*(int4 **)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define xStack_20 (*(xunknown4 *)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+28))
#define piStack_18 (*(int4 **)(_stk+32))
#define iStack_14 (*(int4 *)(_stk+36))
#define iStack_10 (*(int4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define xStack_4 (*(xunknown4 *)(_stk+52))
int4 __thiscall PetSprite__GetLedgeNearby(int4 *this, int4 *ret)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  XDLink__ctor(&iStack_1c);
  iStack_10 = 0;
  iStack_1c = A(0x5b5a3c);
  xStack_4 = 1;
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iVar5 = *piRam0066a820;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0xac))))((int4)(piRam0066a820),(int4)((int4 *)&piStack_28),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
  iVar5 = *this;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this),(int4)(6));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this),(int4)(aiStack_30),(int4)(iVar1));
  iVar5 = *this;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this),(int4)(8));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0xf8))))((int4)(this),(int4)(&iStack_38),(int4)(iVar1));
  iVar5 = 0;
  if (0 < iStack_24) {
    piVar4 = piStack_28 + 3;
    do {
      iVar1 = *piVar4;
      iVar2 = *(int4 *)(iVar1 + 0xc) + -0x14;
      iVar3 = *(int4 *)(iVar1 + 0x14) + 0x14;
      /* DELUXE: test the projected rail height and allow a small
         overlap for carried pets released on a desktop platform. */
      extern int4 __cdecl dlx_platform_hit(int4*,int4*,int4,int4);
      extern int4 __cdecl dlx_fence_y(int4*,int4);
      int4 cx=(aiStack_30[0]+iStack_38)/2, top=dlx_fence_y((int4*)iVar1,cx);
      int4 hit=dlx_platform_hit(this,(int4*)iVar1,cx,iStack_34);
      if (hit>0 || (hit==0 &&
          (iVar2<aiStack_30[0] && aiStack_30[0]<iVar3 && iVar2<iStack_38 &&
           iStack_38<iVar3 && top-150<iStack_34 && iStack_34<top))) {
        ret[2] = (int4)ret;
        ret[1] = (int4)ret;
        *ret = A(0x5b5a3c);
        ret[3] = 0;
        iVar5 = piStack_28[iVar5 * 4 + 3];
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        sub_492870(ret,iVar5);
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
        if (iStack_24 != 0) {
          iVar5 = iStack_24;
          piVar4 = piStack_28;
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
            piVar4 = piVar4 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        if (piStack_28 != (int4 *)0x0) {
          PetzDelete(piStack_28);
          piStack_28 = (int4 *)0x0;
        }
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          XDLink__Detach(&iStack_1c);
        }
        goto code_r0x00580dff;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar5 < iStack_24);
  }
  ret[2] = (int4)ret;
  ret[1] = (int4)ret;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  ret[3] = 0;
  *ret = A(0x5b5a3c);
  sub_492870(ret,iStack_10);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  if (iStack_24 != 0) {
    iVar5 = iStack_24;
    piVar4 = piStack_28;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
  }
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = iStack_14;
    *(int4 **)(iStack_14 + 4) = piStack_18;
  }
code_r0x00580dff:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)ret;
}
#undef piRam0066a820
#undef iStack_38
#undef iStack_34
#undef aiStack_30
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 580eb0 */
void __thiscall PetSprite__HandleLedgeHasMoved(int4 *this, int4 *a1);
void __thiscall PetSprite__HandleLedgeHasMoved(int4 *this, int4 *a1)

{
  /* DELUXE: ride() already moves the rider. The original callback
     also starts a dismount, even for a one-pixel window adjustment. */
  extern int4 __cdecl dlx_is_shelf(int4*);
  if(this[0xf41]==0x30 && dlx_is_shelf(a1))return;
  int4 iVar1;
  
  if ((((this[0xf41] == 0x2f) && (iVar1 = this[0x125a], *(int4 *)(iVar1 + 0xc) == a1[3])) &&
      (*(int4 *)(iVar1 + 0x10) == a1[4])) &&
     ((*(int4 *)(iVar1 + 0x14) == a1[5] && (*(int4 *)(iVar1 + 0x18) == a1[6])))) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x520))))((int4)(this));
    return;
  }
  if ((((this[0xf41] == 0x30) &&
       ((iVar1 = this[0x125a], *(int4 *)(iVar1 + 0xc) == a1[3] && (*(int4 *)(iVar1 + 0x10) == a1[4])
        ))) && (*(int4 *)(iVar1 + 0x14) == a1[5])) && (*(int4 *)(iVar1 + 0x18) == a1[6])) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x524))))((int4)(this));
  }
  return;
}

/* 580f50 */
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
bool __thiscall PetSprite__CarryBaby(int4 *this);
#define aiStack_8 (*(int4 (*) [2])(_stk+0))
bool __thiscall PetSprite__CarryBaby(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;

  
  iVar3 = 0;
  if (0 < iRam0066a860) {
    piVar6 = piRam0066a85c;
    do {
      if (*(int2 *)(*piVar6 + 0x3694) == (int2)this[0x1240]) {
        piVar6 = (int4 *)piRam0066a85c[iVar3];
        goto code_r0x00580f8d;
      }
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar3 < iRam0066a860);
  }
  piVar6 = (int4 *)0x0;
code_r0x00580f8d:
  if (((int2)this[0x1240] != -1) && (piVar6 != (int4 *)0x0)) {
    iVar3 = *this;
    iVar1 = *piVar6;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(this),(int4)(3));
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0xf8))))((int4)(this),(int4)(aiStack_8),(int4)(iVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x38))))((int4)(piVar6),(int4)((int4)aiStack_8),(int4)(*piVar5),(int4)(piVar5[1]));
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38c))))((int4)(this),(int4)(piVar6),(int4)(this[0xf30]),(int4)(0x1e))&0xff)!=0);
    if (bVar2) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(1));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x394))))((int4)(this),(int4)(piVar6),(int4)(this[0xf30]),(int4)(0),(int4)((-(uint4)(iVar3 == 0) & 0xffffffee) + 0x36),(int4)((int4 *)0x0),(int4)(((int4)(true)&0xff)!=0),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x738))))((int4)(this),(int4)(piVar6));
      return true;
    }
  }
  return false;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef aiStack_8

/* 581040 */
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca670(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern bool __thiscall Personality__DoIKnowOfSprite(int4 *this, int4 *a1);
extern int4 __thiscall sub_4ca810(int4 *this, int4 a1);
int4 __thiscall PetSprite__RemoveSpritesWeDontKnowAbout(int4 *this, int4 *a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
int4 __thiscall PetSprite__RemoveSpritesWeDontKnowAbout(int4 *this, int4 *a1)

{
  char _stk[32] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 a1_00;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  piVar6 = a1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 0;
  piStack_18 = (int4 *)0x0;
  iStack_14 = 0;
  iStack_10 = 0;
  piStack_18 = (int4 *)sub_463ff0(0);
  xStack_4 = 0;
  bVar1 = false;
  iStack_20 = 0;
  if (0 < a1[1]) {
    do {
      bVar2 = Personality__DoIKnowOfSprite((int4 *)this[0xf51],(int4 *)(iVar4 + *a1));
      if (bVar2) {
        iVar7 = *a1;
        if (iStack_10 < iStack_14 + 1) {
          a1_00 = sub_42e0b0((int4 *)&piStack_18,iStack_14 + 1);
          sub_4ca670((int4 *)&piStack_18,a1_00);
        }
        iStack_14 = iStack_14 + 1;
        piVar3 = piStack_18 + iStack_14 * 4 + -4;
        sub_4b9460((int4)piVar3,1);
        sub_481e80(piVar3,*(int4 *)(iVar4 + iVar7 + 0xc));
      }
      else {
        bVar1 = true;
      }
      iStack_20 = iStack_20 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iStack_20 < a1[1]);
    if (bVar1) {
      sub_4ca810(a1,iStack_14);
      if (0 < a1[1]) {
        piVar3 = (int4 *)*a1;
        piVar5 = piStack_18;
        a1 = (int4 *)a1[1];
        while( true ) {
          iVar4 = piVar5[3];
          if (iVar4 != piVar3[3]) {
            if ((int4 *)piVar3[1] != piVar3) {
              XDLink__Detach(piVar3);
            }
            piVar3[3] = iVar4;
            if (iVar4 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
            }
          }
          a1 = (int4 *)((int4)a1 + -1);
          if (a1 == (int4 *)0x0) break;
          piVar3 = piVar3 + 4;
          piVar5 = piVar5 + 4;
        }
      }
    }
  }
  iVar4 = piVar6[1];
  xStack_4 = 0xffffffff;
  if (iStack_14 != 0) {
    piVar6 = piStack_18;
    iVar7 = iStack_14;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
      piVar6 = piVar6 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (piStack_18 != (int4 *)0x0) {
    PetzDelete(piStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iStack_20
#undef piStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 581200 */
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca670(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4ca810(int4 *this, int4 a1);
int4 __thiscall PetSprite__RemoveRootedSprites(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall PetSprite__RemoveRootedSprites(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 a1_00;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  piVar6 = a1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 0;
  piStack_18 = (int4 *)0x0;
  iStack_14 = 0;
  iStack_10 = 0;
  piStack_18 = (int4 *)sub_463ff0(0);
  xStack_4 = 0;
  bVar1 = false;
  iStack_1c = 0;
  if (0 < a1[1]) {
    do {
      piVar3 = *(int4 **)(iVar4 + 0xc + *a1);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x260))))((int4)(piVar3));
      if ((char)iVar2 == '\0') {
        iVar2 = *a1;
        if (iStack_10 < iStack_14 + 1) {
          a1_00 = sub_42e0b0((int4 *)&piStack_18,iStack_14 + 1);
          sub_4ca670((int4 *)&piStack_18,a1_00);
        }
        iStack_14 = iStack_14 + 1;
        piVar3 = piStack_18 + iStack_14 * 4 + -4;
        sub_4b9460((int4)piVar3,1);
        sub_481e80(piVar3,*(int4 *)(iVar4 + iVar2 + 0xc));
      }
      else {
        bVar1 = true;
      }
      iStack_1c = iStack_1c + 1;
      iVar4 = iVar4 + 0x10;
    } while (iStack_1c < a1[1]);
    if (bVar1) {
      sub_4ca810(a1,iStack_14);
      if (0 < a1[1]) {
        piVar3 = (int4 *)*a1;
        piVar5 = piStack_18;
        a1 = (int4 *)a1[1];
        while( true ) {
          iVar4 = piVar5[3];
          if (iVar4 != piVar3[3]) {
            if ((int4 *)piVar3[1] != piVar3) {
              XDLink__Detach(piVar3);
            }
            piVar3[3] = iVar4;
            if (iVar4 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
            }
          }
          a1 = (int4 *)((int4)a1 + -1);
          if (a1 == (int4 *)0x0) break;
          piVar3 = piVar3 + 4;
          piVar5 = piVar5 + 4;
        }
      }
    }
  }
  iVar4 = piVar6[1];
  xStack_4 = 0xffffffff;
  if (iStack_14 != 0) {
    piVar6 = piStack_18;
    iVar2 = iStack_14;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6),(int4)(0));
      piVar6 = piVar6 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (piStack_18 != (int4 *)0x0) {
    PetzDelete(piStack_18);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5813b0 */
bool __thiscall PetSprite__GetOkToBeGrabbed(int4 *this);
bool __thiscall PetSprite__GetOkToBeGrabbed(int4 *this)

{
  bool bVar1;
  
  if (this[0xf41] == 0xc) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(10))&0xff)!=0);
    return bVar1;
  }
  if (this[0xf41] == 0x41) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
    return bVar1;
  }
  return true;
}

/* 5813e0 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Allele__ctor_4bdb60(int4 *this, int4 a1, int4 a2, int4 a3, uint1 a4, uint1 a5);
extern int4 __thiscall Allele__op(int4 *this, int4 *a1);
void __thiscall PetSprite__EZSetGeneGoalTrait(int4 *this, int4 *a1, int4 a2, int4 a3);
#define aiStack_34 (*(int4 (*) [5])(_stk+0))
#define aiStack_20 (*(int4 (*) [5])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
void __thiscall PetSprite__EZSetGeneGoalTrait(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;
  uint1 uVar5;
  uint1 uVar6;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 0;
  switch((int4)(a3)) {
  case 0:
    iVar3 = 0;
    break;
  case 1:
    iVar3 = 0x14;
    goto code_r0x00581431;
  case 2:
    iVar3 = 0x46;
    iVar1 = 0x1e;
    goto code_r0x00581433;
  case 3:
    iVar3 = 100;
    iVar1 = 0x50;
    goto code_r0x00581433;
  case 4:
    iVar3 = 0x32;
    break;
  case 5:
    iVar3 = 100;
    break;
  case 6:
    iVar3 = 100;
code_r0x00581431:
    iVar1 = 0;
code_r0x00581433:
    iVar3 = rand2(iVar1,iVar3);
  }
  uVar6 = 0;
  uVar5 = 0;
  iVar4 = 100;
  iVar1 = rand2(0,0x32);
  piVar2 = (int4 *)Allele__ctor_4bdb60(aiStack_34,iVar3,iVar1,iVar4,uVar5,uVar6);
  xStack_4 = 0;
  Allele__op((int4 *)(*(int4 *)(*(int4 *)(*a1 + 4) + 4) + a2 * 0x14),piVar2);
  xStack_4 = 0xffffffff;
  Allele__dtor(aiStack_34);
  uVar6 = 0;
  uVar5 = 0;
  iVar4 = 100;
  iVar1 = rand2(0,0x32);
  piVar2 = (int4 *)Allele__ctor_4bdb60(aiStack_20,iVar3,iVar1,iVar4,uVar5,uVar6);
  iVar3 = a1[3];
  xStack_4 = 1;
  Allele__op((int4 *)(*(int4 *)(*(int4 *)(iVar3 + 4) + 4) + a2 * 0x14),piVar2);
  xStack_4 = 0xffffffff;
  Allele__dtor(aiStack_20);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_34
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 581510 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Allele__ctor_4bdb60(int4 *this, int4 a1, int4 a2, int4 a3, uint1 a4, uint1 a5);
extern int4 __thiscall Allele__op(int4 *this, int4 *a1);
void __thiscall PetSprite__EZSetGeneSpriteTrait(int4 *this, int4 *a1, int4 a2, int4 a3);
#define aiStack_34 (*(int4 (*) [5])(_stk+0))
#define aiStack_20 (*(int4 (*) [5])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
void __thiscall PetSprite__EZSetGeneSpriteTrait(int4 *this, int4 *a1, int4 a2, int4 a3)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *a1_00;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;
  uint1 uVar5;
  uint1 uVar6;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 0;
  switch((int4)(a3)) {
  case 0:
    iVar3 = 0;
    break;
  case 1:
    iVar3 = 0x14;
    goto code_r0x00581561;
  case 2:
    iVar3 = 0x46;
    iVar1 = 0x1e;
    goto code_r0x00581563;
  case 3:
    iVar3 = 100;
    iVar1 = 0x50;
    goto code_r0x00581563;
  case 4:
    iVar3 = 0x32;
    break;
  case 5:
    iVar3 = 100;
    break;
  case 6:
    iVar3 = 100;
code_r0x00581561:
    iVar1 = 0;
code_r0x00581563:
    iVar3 = rand2(iVar1,iVar3);
  }
  uVar6 = 0;
  uVar5 = 1;
  iVar4 = 100;
  iVar1 = rand2(0,0x32);
  piVar2 = (int4 *)Allele__ctor_4bdb60(aiStack_34,iVar3,iVar1,iVar4,uVar5,uVar6);
  xStack_4 = 0;
  Allele__op((int4 *)(*(int4 *)(*(int4 *)*a1 + 4) + a2 * 0x14),piVar2);
  xStack_4 = 0xffffffff;
  Allele__dtor(aiStack_34);
  uVar6 = 0;
  uVar5 = 1;
  iVar4 = 100;
  iVar1 = rand2(0,0x32);
  a1_00 = (int4 *)Allele__ctor_4bdb60(aiStack_20,iVar3,iVar1,iVar4,uVar5,uVar6);
  piVar2 = (int4 *)a1[3];
  xStack_4 = 1;
  Allele__op((int4 *)(*(int4 *)(*piVar2 + 4) + a2 * 0x14),a1_00);
  xStack_4 = 0xffffffff;
  Allele__dtor(aiStack_20);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_34
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 581640 */
int4 __thiscall PetSprite__GetSpriteDrawRectLog(int4 *this, int4 *ret, int4 *a1, int4 a2);
int4 __thiscall PetSprite__GetSpriteDrawRectLog(int4 *this, int4 *ret, int4 *a1, int4 a2)

{
  int4 *piVar1;
  
  if (a2 < a1[0xee9]) {
    piVar1 = (int4 *)(a1[0xee8] + a2 * 0x10);
  }
  else {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x28))))((int4)(a1));
  }
  *ret = *piVar1;
  ret[1] = piVar1[1];
  ret[2] = piVar1[2];
  ret[3] = piVar1[3];
  return (int4)ret;
}

/* 581690 */
int4 __thiscall PetSprite__GetSpriteDrawPointLog(int4 *this, int4 *ret, int4 *a1, int4 a2);
int4 __thiscall PetSprite__GetSpriteDrawPointLog(int4 *this, int4 *ret, int4 *a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  if (a2 < a1[0xee9]) {
    piVar3 = (int4 *)(a1[0xee8] + a2 * 0x10);
    iVar1 = piVar3[1];
    iVar2 = piVar3[3];
    *ret = (piVar3[2] + *piVar3) / 2;
    ret[1] = (iVar2 + iVar1) / 2;
    return (int4)ret;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x34))))((int4)(a1),(int4)((int4)ret));
  return (int4)ret;
}

/* 5816f0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PetSprite__GetOffEdgePoint(int4 *this, int4 *a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall PetSprite__GetOffEdgePoint(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;


  
  piVar1 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x318))))((int4)(piVar1),(int4)(&iStack_8),(int4)(piVar1));
  iVar2 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar2 + 0x2b4);
  iVar2 = *(int4 *)(iVar2 + 0x2ac);
  iVar3 = Get_ShlGlobals();
  iVar3 = *(int4 *)(iVar3 + 0x2ac);
  a2[1] = iStack_4;
  if (iStack_8 < iVar3 + (iVar4 - iVar2) / 2) {
    iVar4 = Get_ShlGlobals();
    *a2 = *(int4 *)(iVar4 + 0x2ac) + piVar1[0xf81] * -2;
    return;
  }
  iVar4 = Get_ShlGlobals();
  *a2 = *(int4 *)(iVar4 + 0x2b4) + piVar1[0xf81] * 2;
  return;
}
#undef iStack_8
#undef iStack_4

/* 5817b0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall PetSprite__GetAnyOffEdgePoint(int4 *this, int4 *a1, int4 *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
void __thiscall PetSprite__GetAnyOffEdgePoint(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;


  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x318))))((int4)(piVar2),(int4)(&iStack_8),(int4)(piVar2));
  a2[1] = iStack_4;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
  if (bVar1) {
    iVar3 = Get_ShlGlobals();
    *a2 = *(int4 *)(iVar3 + 0x2ac) + piVar2[0xf81] * -2;
    return;
  }
  iVar3 = Get_ShlGlobals();
  *a2 = *(int4 *)(iVar3 + 0x2b4) + piVar2[0xf81] * 2;
  return;
}
#undef iStack_8
#undef iStack_4

/* 582a70 */
int4 __thiscall PetSprite__GetWrestlerAction(int4 *this);
int4 __thiscall PetSprite__GetWrestlerAction(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  *(xunknown1 *)(this + 0x12e2) = 1;
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar1 = this[0xc0b];
  iVar3 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0x65);
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(0x11));
  if (iVar1 == iVar2) {
    if (iVar3 < 0x1e) {
      return 0xe6;
    }
    return ((0x3b < iVar3) - 1 & 0xfffffffc) + 0xec;
  }
  iVar1 = this[0xc0b];
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b4))))((int4)(this),(int4)(0x13));
  if (iVar1 != iVar2) {
    return 0;
  }
  if (iVar3 < 0xf) {
    return 0xf3;
  }
  if (iVar3 < 0x1e) {
    return 0xf1;
  }
  if (iVar3 < 0x37) {
    return 0xf2;
  }
  if (iVar3 < 0x3c) {
    return 0xee;
  }
  return ((0x40 < iVar3) - 1 & 0xfffffff3) + 0xfd;
}

/* 582b30 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall PetSprite__MapWrestlerMasterToSlave(int4 *this, int4 *a1);
int4 __thiscall PetSprite__MapWrestlerMasterToSlave(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *this_00;
  
  this_00 = (int4 *)CONCAT31((unkint3)((uint4)this >> 8),(char)a1[0x12e2]);
  if ((char)a1[0x12e2] != '\0') {
    *(xunknown1 *)(a1 + 0x12e2) = 0;
    iVar1 = a1[0x12cc];
    if (iVar1 - 0xe6U < 0x18) {
      this_00 = (int4 *)(uint4)*(uint1 *)(iVar1 + 0x582b02);
      switch((int4)(iVar1)) {
      case 0xe6:
        return 0xe7;
      case 0xe8:
        return 0xe9;
      case 0xec:
        return 0xf5;
      case 0xee:
        return 0xed;
      case 0xf0:
        return 0xef;
      case 0xf1:
        return 0xf6;
      case 0xf2:
        return 0xf7;
      case 0xf3:
        return 0xf8;
      case 0xfd:
        return 0xfb;
      }
    }
    AffinityDescriptor__dtor(this_00);
  }
  return 0;
}

/* 582c00 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
int4 __thiscall PetSprite__MapWrestlerSlaveToMaster(int4 *this, int4 *a1);
int4 __thiscall PetSprite__MapWrestlerSlaveToMaster(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = a1[0x12cc];
  if (iVar1 == 0xeb) {
    return 0xea;
  }
  if (iVar1 == 0xf9) {
    return 0xf4;
  }
  if (iVar1 == 0xfc) {
    return 0xfa;
  }
  AffinityDescriptor__dtor(this);
  return 0;
}

/* 582a00 */
void __thiscall PetSprite__CleanUpAfterWrestling(int4 *this, bool a1);
void __thiscall PetSprite__CleanUpAfterWrestling(int4 *this, bool a1)

{
  int4 iVar1;
  int4 *piVar2;
  
  if (*(char *)((int4)this + 0x4985) != '\0') {
    *(xunknown1 *)((int4)this + 0x4985) = 0;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x100))))((int4)(this));
    if (iVar1 != 0) {
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x100))))((int4)(this));
      iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2));
      if ((char)iVar1 != '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
      }
    }
    if (a1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x5c))))((int4)((int4 *)this[0xf54]),(int4)(3));
    }
  }
  return;
}
