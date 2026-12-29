#include "petz.h"

/* 4f1fe0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4f37b0(int4 a1, int4 a2);
#define iRam0066a7c4 (*(int4 *)A(0x66a7c4))
#define iRam0066a7c8 (*(int4 *)A(0x66a7c8))
#define piRam0066a7c0 (*(int4 **)A(0x66a7c0))
int4 __thiscall PetModule__ctor(int4 *this);
#define piStack_10 (*(int4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall PetModule__ctor(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *this_00;


  
  *this = A(0x5bdcb4);
  if (iRam0066a7c8 < 5) {
    aiStack_c[2] = 5;
    aiStack_c[1] = iRam0066a7c8 * 2;
    aiStack_c[0] = 1;
    piVar1 = aiStack_c;
    if (0 < iRam0066a7c8 * 2) {
      piVar1 = aiStack_c + 1;
    }
    if (*piVar1 < 5) {
      piVar1 = aiStack_c + 2;
    }
    iRam0066a7c8 = *piVar1;
    piStack_10 = piRam0066a7c0;
    piRam0066a7c0 = (int4 *)sub_463ff0(iRam0066a7c8 << 4);
    sub_4f37b0((int4)piRam0066a7c0,iRam0066a7c4);
    if (0 < iRam0066a7c4) {
      iVar2 = iRam0066a7c4;
      piVar1 = piStack_10;
      this_00 = piRam0066a7c0;
      do {
        sub_481e80(this_00,piVar1[3]);
        iVar2 = iVar2 + -1;
        piVar1 = piVar1 + 4;
        this_00 = this_00 + 4;
      } while (iVar2 != 0);
    }
    sub_4b9b60((int4)&piStack_10,iRam0066a7c4);
  }
  if (iRam0066a7c4 < 5) {
    sub_4f37b0((int4)(piRam0066a7c0 + iRam0066a7c4 * 4),5 - iRam0066a7c4);
    iRam0066a7c4 = 5;
    return (int4)this;
  }
  if (5 < iRam0066a7c4) {
    iVar2 = iRam0066a7c4 + -5;
    piVar1 = piRam0066a7c0 + 0x14;
    if (iVar2 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(0));
        piVar1 = piVar1 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  iRam0066a7c4 = 5;
  return (int4)this;
}
#undef iRam0066a7c4
#undef iRam0066a7c8
#undef piRam0066a7c0
#undef piStack_10
#undef aiStack_c

/* 4f2190 */
extern void __thiscall Oberon__KillOberon(int4 *this);
extern void __cdecl SBehaviorRegistry__Finalize(void);
extern void __cdecl PetzInfo__DeallocatePetzInfoArray(void);
#define iRam0066a7c4 (*(int4 *)A(0x66a7c4))
#define piRam0066a7c0 (*(int4 **)A(0x66a7c0))
void __thiscall PetModule__dtor(int4 *this);
void __thiscall PetModule__dtor(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  *this = A(0x5bdcb4);
  Oberon__KillOberon((int4 *)A(0x66a810));
  if (iRam0066a7c4 != 0) {
    piVar1 = piRam0066a7c0;
    iVar2 = iRam0066a7c4;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(0));
      piVar1 = piVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iRam0066a7c4 = 0;
  SBehaviorRegistry__Finalize();
  PetzInfo__DeallocatePetzInfoArray();
  return;
}
#undef iRam0066a7c4
#undef piRam0066a7c0

/* 4f21e0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall Oberon__InitOberon(int4 *this);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall MouseSprite__ctor(int4 *this, int4 x0);
extern void __cdecl SBehaviorRegistry__Initialize(void);
extern void __thiscall MouseSprite__InitMouseSprite(int4 *this, int2 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a7c4 (*(int4 *)A(0x66a7c4))
#define piRam0066a7c0 (*(int4 *)A(0x66a7c0))
void __thiscall PetModule__InitPetModule(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall PetModule__InitPetModule(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 0;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  SBehaviorRegistry__Initialize();
  Oberon__InitOberon((int4 *)A(0x66a810));
  iVar4 = 0;
  if (0 < iRam0066a7c4) {
    do {
      piVar1 = (int4 *)sub_463ff0(0x3dd4);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      if (piVar1 == (int4 *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = MouseSprite__ctor(piVar1,1);
      }
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      piVar1 = (int4 *)(iVar3 + piRam0066a7c0);
      if (iVar2 != *(int4 *)(iVar3 + 0xc + piRam0066a7c0)) {
        if ((int4 *)piVar1[1] != piVar1) {
          XDLink__Detach(piVar1);
        }
        piVar1[3] = iVar2;
        if (iVar2 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2))
          ;
        }
      }
      MouseSprite__InitMouseSprite
                (*(int4 **)(iVar3 + 0xc + piRam0066a7c0),((int2)iVar4 * 5 + 500) * 2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar4 < iRam0066a7c4);
  }
  iVar3 = 0;
  if (0 < iRam0066a7c4) {
    iVar4 = 0;
    do {
      piVar1 = *(int4 **)(*(int4 *)(iVar4 + 0xc + piRam0066a7c0) + 0x3d48);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x20))))((int4)(piVar1),(int4)(1));
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < iRam0066a7c4);
  }
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0x1d) != '\0') {
    iVar3 = Get_ShlGlobals();
    if (*(int4 *)(iVar3 + 0x368) == 0) {
      iVar3 = Get_ShlGlobals();
      *(xunknown4 *)(iVar3 + 0x370) = 0x14;
    }
  }
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  iStack_1c = A(0x5a79b8);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  Match__ScreenList_4c9720(&iStack_1c,(int4 *)A(0x66a85c),(int4 *)&pvStack_28,false);
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  iVar3 = 0;
  if (0 < iStack_24) {
    do {
      piVar1 = (int4 *)(*(int4 *)((int4)pvStack_28 + iVar3 * 4) + 0x3430);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(1));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a7c4
#undef piRam0066a7c0
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4f2400 */
extern int4 __cdecl Get_ShlGlobals(void);
void __thiscall PetModule__GetPetToComeOutOnStartup(int4 *this, int4 *a1);
void __thiscall PetModule__GetPetToComeOutOnStartup(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar1 = Get_ShlGlobals();
  if (((*(int2 *)(iVar1 + 0x348) != 0) && (iVar1 = Get_ShlGlobals(), *(int4 *)(iVar1 + 0x274) != 0))
     && ((iVar1 = Get_ShlGlobals(), *(int4 *)(iVar1 + 0x368) == 1 ||
         (iVar1 = Get_ShlGlobals(), (*(int4 *)(iVar1 + 0x368) % 0x50 == 0 && *(int4 *)(iVar1 + 0x368) < 0x300))))) {
    iVar3 = 0;
    iVar1 = 0x348;
    do {
      iVar2 = Get_ShlGlobals();
      if (*(int2 *)(iVar2 + iVar1) != 0) {
        *a1 = iVar3;
      }
      iVar1 = iVar1 + 2;
      iVar3 = iVar3 + 1;
    } while (iVar1 < 0x358);
  }
  return;
}

/* 4f2470 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall PetModule__GetNonDependentPetsArray(int4 *this, int4 *a1, bool *a2, int4 *a3);
#define iStack_2c (*(int4 *)(_stk+0))
#define pvStack_28 (*(void **)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define xStack_20 (*(xunknown4 *)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
void __thiscall PetModule__GetNonDependentPetsArray(int4 *this, int4 *a1, bool *a2, int4 *a3)

{
  char _stk[44] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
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
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,2);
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
  iStack_2c = 0;
  if (0 < iStack_24) {
    do {
      piVar1 = *(int4 **)((int4)pvStack_28 + iStack_2c * 4);
      if ((piVar1 != (int4 *)0x0) &&
         (iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x138))))((int4)(piVar1)), (char)iVar2 == '\0')) {
        sub_434070(a1,a1[1] + 1);
        iVar2 = a1[1];
        a1[1] = iVar2 + 1;
        a1_00 = (xunknown4 *)(*a1 + -4 + (iVar2 + 1) * 4);
        sub_481f90((int4)a1_00,1);
        *a1_00 = piVar1;
        iVar2 = *a3;
        if ((iVar2 != -1) &&
           (iVar4 = piVar1[0xda5], iVar3 = Get_ShlGlobals(),
           (int2)iVar4 == *(int2 *)(iVar3 + 0x348 + iVar2 * 2))) {
          *a2 = true;
          iVar2 = *a3;
          iVar4 = Get_ShlGlobals();
          *(xunknown2 *)(iVar4 + 0x348 + iVar2 * 2) = 0;
          *a3 = -1;
        }
      }
      iStack_2c = iStack_2c + 1;
    } while (iStack_2c < iStack_24);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef iStack_2c
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4f2600 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern bool __thiscall Sprite_Adpt__PickLoadPetz(int4 *this);
extern bool __thiscall Sprite_Case__PickLoadPetz(int4 *this);
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define piRam0066aacc (*(int4 **)A(0x66aacc))
bool __thiscall PetModule__GetIsFreeToTakeOutPet(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
bool __thiscall PetModule__GetIsFreeToTakeOutPet(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *this_00;
  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar4;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  bVar1 = false;
  iVar3 = a1[1];
  iVar2 = Get_ShlGlobals();
  if (iVar2 == 0) {
code_r0x004f265d:
    int4 dq = Get_ShlGlobals(), dk, dm = 2;   /* DELUXE: petz from last time may be eight */
    for (dk = 0; dq && dk < 8; dk++) if (*(int2 *)(dq + 0x348 + dk * 2)) dm = 8;
    if (iVar3 < dm) {
      iVar3 = Get_ShlGlobals();
      if (*(char *)(iVar3 + 0x554) == '\0') {
        iVar3 = Get_ShlGlobals();
        if (*(int4 *)(iVar3 + 0x550) == 0) {
          iVar3 = Get_ShlGlobals();
          bVar4 = *(int4 *)(iVar3 + 0x274) != 0;
          if (bVar4) {
            iVar3 = Get_g_Case(&iStack_1c);
            this_00 = *(int4 **)(iVar3 + 0xc);
            xStack_4 = 0;
            bVar1 = Sprite_Case__PickLoadPetz(this_00);
          }
          else {
            bVar1 = Sprite_Adpt__PickLoadPetz(piRam0066aacc);
          }
          xStack_4 = 0xffffffff;
          if (bVar4) {
            iStack_1c = A(0x5a76ac);
            if (piStack_18 != &iStack_1c) {
              piStack_18[2] = (int4)piStack_14;
              piStack_14[1] = (int4)piStack_18;
              piStack_18 = &iStack_1c;
              piStack_14 = &iStack_1c;
            }
          }
        }
      }
    }
  }
  else {
    iVar2 = Get_ShlGlobals();
    if (*(char *)(iVar2 + 0x2b) == '\0') goto code_r0x004f265d;
    if ((iVar3 < 2) && (0 < iRam0066aa04)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  if ((a1[1] < 1) || (*(char *)(*(int4 *)*a1 + 0x3e0c) != ((char)0x01))) {
code_r0x004f2754:
    *unaff_FS_OFFSET = xStack_c;
    return bVar1;
  }
  iVar3 = Get_ShlGlobals();
  if (iVar3 != 0) {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2b) != '\0') goto code_r0x004f2754;
  }
  *unaff_FS_OFFSET = xStack_c;
  return false;
}
#undef iRam0066aa04
#undef piRam0066aacc
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f2770 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern bool __thiscall PetzInfo__GetIsRunaway(int4 *this);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
void __thiscall PetModule__GetPetsNotOut(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define piStack_8 (*(int4 **)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
void __thiscall PetModule__GetPetsNotOut(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 *a4)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  bool bVar2;
  int2 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 **ppiVar7;
  int4 iVar8;
  int2 *piVar9;
  int4 iVar10;




  
  this_00 = a1;
  iVar8 = 0;
  if (0 < iRam0066aa04) {
    iStack_10 = 0;
    iStack_c = 0;
    do {
      iVar10 = *a3;
      if ((iVar10 != -1) &&
         (piVar9 = (int2 *)(iStack_c + iRam0066aa00), iVar4 = Get_ShlGlobals(),
         *(int2 *)(iVar4 + 0x348 + iVar10 * 2) == *piVar9)) {
        *a2 = iVar8;
      }
      iVar10 = 0;
      if (0 < a4[1]) {
        do {
          iVar4 = *(int4 *)(*a4 + iVar10 * 4);
          iVar5 = Get_ShlGlobals();
          if ((iVar5 == 0) || (iVar5 = Get_ShlGlobals(), *(char *)(iVar5 + 0x2b) == '\0')) {
            iVar3 = *(int2 *)(iVar4 + 0x3694);
          }
          else {
            iVar3 = *(int2 *)(iVar4 + 0x3e16);
          }
        } while ((*(int2 *)(iStack_c + iRam0066aa00) != iVar3) &&
                (iVar10 = iVar10 + 1, iVar10 < a4[1]));
      }
      if ((((a4[1] <= iVar10) &&
           ((bVar2 = PetzInfo__GetIsRunaway(*(int4 **)(iStack_10 + 0xc + iRam0066aa10)), !bVar2
            && (bVar2 = PetzInfo__GetIsDependent(*(int4 **)(iStack_10 + 0xc + iRam0066aa10)),
               !bVar2)))) &&
          ((iVar10 = Get_ShlGlobals(), iVar10 == 0 ||
           ((iVar10 = Get_ShlGlobals(), *(char *)(iVar10 + 0x2b) == '\0' ||
            (*(int4 *)(*(int4 *)(iStack_10 + 0xc + iRam0066aa10) + 0x5bc10) == 0)))))) &&
         ((iVar10 = Get_ShlGlobals(), iVar10 == 0 ||
          ((iVar10 = Get_ShlGlobals(), *(char *)(iVar10 + 0x2b) == '\0' ||
           (*(int4 *)(*(int4 *)(iStack_10 + 0xc + iRam0066aa10) + 0x5bb90) == 0)))))) {
        piVar6 = (int4 *)(this_00[1] + 1);
        if (this_00[2] < (int4)piVar6) {
          piVar1 = (int4 *)(this_00[2] * 2);
          piStack_4 = piVar6;
          piStack_8 = piVar1;
          a1 = (int4 *)0x1;
          ppiVar7 = &a1;
          if (0 < (int4)piVar1) {
            ppiVar7 = &piStack_8;
          }
          if ((int4)*ppiVar7 < (int4)piVar6) {
            ppiVar7 = &piStack_4;
          }
          sub_4efa00(this_00,(int4)*ppiVar7);
        }
        iVar10 = this_00[1];
        this_00[1] = iVar10 + 1;
        piVar6 = (int4 *)(*this_00 + -4 + (iVar10 + 1) * 4);
        *piVar6 = 0;
        *piVar6 = iVar8;
      }
      iVar8 = iVar8 + 1;
      iStack_c = iStack_c + 0x430;
      iStack_10 = iStack_10 + 0x10;
    } while (iVar8 < iRam0066aa04);
  }
  iVar8 = *a3;
  if (iVar8 != -1) {
    iVar10 = Get_ShlGlobals();
    *(xunknown2 *)(iVar10 + 0x348 + iVar8 * 2) = 0;
  }
  return;
}
#undef iRam0066aa00
#undef iRam0066aa10
#undef iRam0066aa04
#undef iStack_10
#undef iStack_c
#undef piStack_8
#undef piStack_4

/* 4f2950 */
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __thiscall PetModule__GetMostNeglectedPet(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall PetModule__GetMostNeglectedPet(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  float8 fVar5;
  
  iVar4 = 0;
  if (0 < a1[1]) {
    do {
      iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
      fVar5 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar1),(int4)(*(int4 *)(*(int4 *)(*(int4 *)(*a1 + iVar4 * 4) * 0x10 + 0xc +
                                                  iRam0066aa10) + 0x44)));
      if (0 < (int4)(fVar5 * fRam005b9db0)) {
        iVar1 = *(int4 *)(*(int4 *)(*(int4 *)(*a1 + iVar4 * 4) * 0x10 + 0xc + iRam0066aa10) +
                         0x9b0);
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar1 + 0x134) + 0xc))))((int4)((int4 *)(iVar1 + 0x134)));
        iVar1 = *(int4 *)(*(int4 *)(*(int4 *)(*a1 + iVar4 * 4) * 0x10 + 0xc + iRam0066aa10) +
                         0x1c);
        if (((*a3 < iVar2) ||
            (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
            (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32)) && (iVar1 <= iVar2)) {
          *a2 = *(int4 *)(*a1 + iVar4 * 4);
          *a3 = iVar2;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < a1[1]);
  }
  return;
}
#undef fRam005b9db0
#undef iRam0066aa10

/* 4f2a30 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall PetModule__GetRandomPetToComeOut(int4 *this, int4 *a1, int4 *a2, int4 *a3);
void __thiscall PetModule__GetRandomPetToComeOut(int4 *this, int4 *a1, int4 *a2, int4 *a3)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar4 = Get_ShlGlobals();
  if ((iVar4 != 0) &&
     (iVar4 = Get_ShlGlobals(), pcVar3 = pcRam005a73a8, *(char *)(iVar4 + 0x2b) != '\0')) {
    if (a1[1] < 1) {
      return;
    }
    iVar4 = a3[1];
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) <
        (int4)((-(uint4)(iVar4 != 0) & 0xffffffce) + 100)) {
      iVar4 = a1[1];
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      *a2 = *(int4 *)(*a1 + (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar4) * 4);
      return;
    }
    return;
  }
  iVar4 = Get_ShlGlobals();
  if (*(int4 *)(iVar4 + 0x274) == 0) {
    iVar4 = a3[1];
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)((-(uint4)(iVar4 != 0) & 0xffffffd3) + 0x32) <=
        (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) {
      return;
    }
    if (iRam0066a59c + -2 < 1) {
      return;
    }
    iVar4 = rand2(0,iRam0066a59c + -3);
    *a2 = iVar4;
    return;
  }
  if (a1[1] < 1) {
    return;
  }
  bVar1 = true;
  if (a3[1] == 0) {
    iVar4 = Get_ShlGlobals();
    iVar5 = Get_ShlGlobals();
    bVar2 = true;
    if (0x960 < *(int4 *)(iVar5 + 0x368) - *(int4 *)(iVar4 + 0x36c)) goto code_r0x004f2b4c;
  }
  bVar2 = false;
code_r0x004f2b4c:
  iVar4 = Get_ShlGlobals();
  if ((*(char *)(iVar4 + 0x1d) == '\0') ||
     (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x368) != 0x14)) {
    bVar1 = false;
  }
  pcVar3 = pcRam005a73a8;
  iVar4 = a3[1];
  iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  if ((((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) <
        (int4)((-(uint4)(iVar4 != 0) & 0xfffffff1) + 0x14)) || (bVar2)) || (bVar1)) {
    if ((a3[1] != 0) && (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x368) < 0x4b1)) {
      return;
    }
    iVar4 = a1[1];
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *a2 = *(int4 *)(*a1 + (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)iVar4) * 4);
  }
  return;
}
#undef iRam0066a59c
#undef pcRam005a73a8
