#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 591090 */
extern int4 __thiscall sub_58a010(int4 *this);
int4 __thiscall sub_591090(int4 *this);
int4 __thiscall sub_591090(int4 *this)

{
  int4 iVar1;
  
  *(xunknown1 *)((int4)this + 0x4482) = 0;
  *(xunknown1 *)((int4)this + 0x4481) = 0;
  *(xunknown1 *)(this + 0x1120) = 0;
  *(xunknown1 *)((int4)this + 0x3c69) = 1;
  this[0xf1b] = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x30c))))((int4)(this),(int4)(0));
  iVar1 = sub_58a010((int4 *)this[0x10a0]);
  return iVar1;
}

/* 591920 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_589fb0(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_58a850(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_591920(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_591920(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 extraout_EAX=0;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  piStack_24 = (int4 *)0x0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)aiStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)0);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar4 = ((int4 *)this[0x10a0])[0xf09];
  iVar2 = *(int4 *)(iVar4 + 0x114);
  if ((*(int4 *)(iVar2 + 0x98) < *(int4 *)(iVar2 + 0x90)) ||
     (iVar2 = *(int4 *)(*(int4 *)(this[0x10c5] + 0x3c24) + 0x114),
     *(int4 *)(iVar2 + 0x98) < *(int4 *)(iVar2 + 0x90))) {
    iStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&piStack_28,(int4)piStack_28,piStack_24);
  }
  else {
    if (*(char *)((int4)this + 0x4482) != '\0') {
      iVar4 = *(int4 *)(iVar4 + 0x114);
      if (((*(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98)) &&
          (iVar4 = *(int4 *)(*(int4 *)(this[0x10c5] + 0x3c24) + 0x114),
          *(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98))) &&
         ((iVar4 = *(int4 *)(*(int4 *)(this[0x109e] + 0x3c24) + 0x114),
          *(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98) || ((char)this[0x109f] == '\0')))) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
      }
      iStack_4 = 0xffffffff;
      iVar4 = 0;
      if (piStack_28 != (int4 *)0x0) {
        PetzDelete(piStack_28);
        iVar4 = extraout_EAX;
      }
      goto code_r0x00591b5a;
    }
    sub_589fb0((int4 *)this[0x10a0]);
    *(xunknown1 *)((int4)this + 0x4482) = 1;
    piVar1 = this + 0x10aa;
    iVar4 = 9;
    do {
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
      *(xunknown1 *)(iVar2 + 0x3c64) = 0;
    } while (iVar4 != 0);
    piVar1 = this + 0x10a1;
    iVar4 = 9;
    do {
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
      *(xunknown1 *)(iVar2 + 0x3c64) = 0;
    } while (iVar4 != 0);
    iVar4 = 0x10b3;
    piVar1 = this + 0x10c7;
    do {
      iVar2 = 0;
      do {
        if (*piVar1 != 2) {
          if (*piVar1 == 1) {
            iVar3 = this[iVar4 + iVar2 + 9];
          }
          else {
            iVar3 = this[iVar4 + iVar2];
          }
          *(xunknown1 *)(iVar3 + 0x3c64) = 1;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (iVar2 < 3);
      iVar4 = iVar4 + 3;
    } while (iVar4 < 0x10bc);
    sub_58a850((int4 *)this[0x10c5],1);
    *(xunknown1 *)(this + 0x109f) = 0;
    if (0 < (int4)piStack_24) {
      piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc60);
      *piVar1 = *piVar1 + 1;
    }
    iStack_4 = 0xffffffff;
  }
  iVar4 = sub_406510((int4)&piStack_28);
code_r0x00591b5a:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iRam0066a820
#undef piStack_28
#undef piStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 591b70 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_589fb0(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_58a850(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_591b70(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_591b70(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 extraout_EAX=0;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  piStack_24 = (int4 *)0x0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)aiStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)0);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar4 = ((int4 *)this[0x10a0])[0xf09];
  iVar2 = *(int4 *)(iVar4 + 0x114);
  if ((*(int4 *)(iVar2 + 0x98) < *(int4 *)(iVar2 + 0x90)) ||
     (iVar2 = *(int4 *)(*(int4 *)(this[0x10c5] + 0x3c24) + 0x114),
     *(int4 *)(iVar2 + 0x98) < *(int4 *)(iVar2 + 0x90))) {
    iStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&piStack_28,(int4)piStack_28,piStack_24);
  }
  else {
    if (*(char *)((int4)this + 0x4482) != '\0') {
      iVar4 = *(int4 *)(iVar4 + 0x114);
      if (((*(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98)) &&
          (iVar4 = *(int4 *)(*(int4 *)(this[0x10c5] + 0x3c24) + 0x114),
          *(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98))) &&
         ((iVar4 = *(int4 *)(*(int4 *)(this[0x109e] + 0x3c24) + 0x114),
          *(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98) || ((char)this[0x109f] == '\0')))) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
      }
      iStack_4 = 0xffffffff;
      iVar4 = 0;
      if (piStack_28 != (int4 *)0x0) {
        PetzDelete(piStack_28);
        iVar4 = extraout_EAX;
      }
      goto code_r0x00591daa;
    }
    sub_589fb0((int4 *)this[0x10a0]);
    *(xunknown1 *)((int4)this + 0x4482) = 1;
    piVar1 = this + 0x10aa;
    iVar4 = 9;
    do {
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
      *(xunknown1 *)(iVar2 + 0x3c64) = 0;
    } while (iVar4 != 0);
    piVar1 = this + 0x10a1;
    iVar4 = 9;
    do {
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
      *(xunknown1 *)(iVar2 + 0x3c64) = 0;
    } while (iVar4 != 0);
    iVar4 = 0x10b3;
    piVar1 = this + 0x10c7;
    do {
      iVar2 = 0;
      do {
        if (*piVar1 != 2) {
          if (*piVar1 == 1) {
            iVar3 = this[iVar4 + iVar2 + 9];
          }
          else {
            iVar3 = this[iVar4 + iVar2];
          }
          *(xunknown1 *)(iVar3 + 0x3c64) = 1;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (iVar2 < 3);
      iVar4 = iVar4 + 3;
    } while (iVar4 < 0x10bc);
    sub_58a850((int4 *)this[0x10c5],1);
    *(xunknown1 *)(this + 0x109f) = 0;
    if (0 < (int4)piStack_24) {
      piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc60);
      *piVar1 = *piVar1 + 1;
    }
    iStack_4 = 0xffffffff;
  }
  iVar4 = sub_406510((int4)&piStack_28);
code_r0x00591daa:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iRam0066a820
#undef piStack_28
#undef piStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 591dc0 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_589f50(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_58a850(int4 *this, int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_591dc0(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define piStack_24 (*(int4 **)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_591dc0(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 extraout_EAX=0;
  int4 extraout_EAX_00=0;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  piStack_24 = (int4 *)0x0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)aiStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)0);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar4 = ((int4 *)this[0x10a0])[0xf09];
  iVar2 = *(int4 *)(iVar4 + 0x114);
  if ((*(int4 *)(iVar2 + 0x98) < *(int4 *)(iVar2 + 0x90)) ||
     (iVar2 = *(int4 *)(*(int4 *)(this[0x10c5] + 0x3c24) + 0x114),
     *(int4 *)(iVar2 + 0x98) < *(int4 *)(iVar2 + 0x90))) {
    iStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&piStack_28,(int4)piStack_28,piStack_24);
    iVar4 = sub_406510((int4)&piStack_28);
  }
  else if (*(char *)((int4)this + 0x4482) == '\0') {
    *(xunknown1 *)((int4)this + 0x4482) = 1;
    sub_589f50((int4 *)this[0x10a0]);
    piVar1 = this + 0x10aa;
    iVar4 = 9;
    do {
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
      *(xunknown1 *)(iVar2 + 0x3c64) = 0;
    } while (iVar4 != 0);
    piVar1 = this + 0x10a1;
    iVar4 = 9;
    do {
      iVar2 = *piVar1;
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
      *(xunknown1 *)(iVar2 + 0x3c64) = 0;
    } while (iVar4 != 0);
    iVar4 = 0x10b3;
    piVar1 = this + 0x10c7;
    do {
      iVar2 = 0;
      do {
        if (*piVar1 != 2) {
          if (*piVar1 == 1) {
            iVar3 = this[iVar4 + iVar2 + 9];
          }
          else {
            iVar3 = this[iVar4 + iVar2];
          }
          *(xunknown1 *)(iVar3 + 0x3c64) = 1;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (iVar2 < 3);
      iVar4 = iVar4 + 3;
    } while (iVar4 < 0x10bc);
    sub_58a850((int4 *)this[0x10c5],1);
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x308))))((int4)(this));
    if (0 < (int4)piStack_24) {
      *(int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc5c) =
           *(int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc5c) + 1;
      piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc60);
      *piVar1 = *piVar1 + 1;
    }
    *(xunknown1 *)(this + 0x109f) = 1;
    iStack_4 = 0xffffffff;
    iVar4 = 0;
    if (piStack_28 != (int4 *)0x0) {
      PetzDelete(piStack_28);
      iVar4 = extraout_EAX;
    }
  }
  else {
    iVar4 = *(int4 *)(iVar4 + 0x114);
    if ((*(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98)) &&
       (iVar4 = *(int4 *)(*(int4 *)(this[0x10c5] + 0x3c24) + 0x114),
       *(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98))) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
    }
    iStack_4 = 0xffffffff;
    iVar4 = 0;
    if (piStack_28 != (int4 *)0x0) {
      PetzDelete(piStack_28);
      iVar4 = extraout_EAX_00;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iRam0066a820
#undef piStack_28
#undef piStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 5910d0 */
extern int4 __thiscall sub_593570(int4 *this);
int4 __thiscall sub_5910d0(int4 *this);
int4 __thiscall sub_5910d0(int4 *this)

{
  int4 iVar1;
  
  *(xunknown1 *)(this + 0xf1a) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(this[0xf19] + 0x21c) + 0x2d8))))((int4)(*(int4 **)(this[0xf19] + 0x21c)),(int4)(1));
  iVar1 = sub_593570((int4 *)this[0xf18]);
  return iVar1;
}

/* 591100 */
int4 __thiscall sub_591100(int4 *this, int4 a1);
int4 __thiscall sub_591100(int4 *this, int4 a1)

{
  int4 iVar1;
  unkuint3 Var2;
  
  iVar1 = *(int4 *)a1;
  Var2 = (unkuint3)((uint4)iVar1 >> 8);
  if ((iVar1 == 2) ||
     ((((iVar1 != *(int4 *)(a1 + 4) || (iVar1 != *(int4 *)(a1 + 8))) &&
       ((iVar1 != *(int4 *)(a1 + 0xc) || (iVar1 != *(int4 *)(a1 + 0x18))))) &&
      ((iVar1 != *(int4 *)(a1 + 0x10) || (iVar1 != *(int4 *)(a1 + 0x20))))))) {
    return (uint4)Var2 << 8;
  }
  if (iVar1 == 0) {
    this[0x10c6] = 0;
    return 1;
  }
  this[0x10c6] = 1;
  return CONCAT31(Var2,1);
}

/* 591150 */
int4 __thiscall sub_591150(int4 *this, int4 a1);
int4 __thiscall sub_591150(int4 *this, int4 a1)

{
  int4 iVar1;
  unkuint3 Var2;
  
  iVar1 = *(int4 *)(a1 + 8);
  Var2 = (unkuint3)((uint4)iVar1 >> 8);
  if ((iVar1 == 2) ||
     (((iVar1 != *(int4 *)(a1 + 0x10) || (iVar1 != *(int4 *)(a1 + 0x18))) &&
      ((iVar1 != *(int4 *)(a1 + 0x14) || (iVar1 != *(int4 *)(a1 + 0x20))))))) {
    return (uint4)Var2 << 8;
  }
  if (iVar1 == 0) {
    this[0x10c6] = 0;
    return 1;
  }
  this[0x10c6] = 1;
  return CONCAT31(Var2,1);
}

/* 5911a0 */
extern int4 __thiscall sub_591840(int4 *this);
extern int4 __thiscall sub_5914c0(int4 *this);
extern int4 __thiscall sub_591dc0(int4 *this);
extern int4 __thiscall sub_591920(int4 *this);
extern int4 __thiscall sub_591610(int4 *this);
extern int4 __thiscall sub_592010(int4 *this);
extern int4 __thiscall sub_592130(int4 *this);
extern int4 __thiscall sub_592250(int4 *this);
extern int4 __thiscall sub_592290(int4 *this);
extern int4 __thiscall sub_5922d0(int4 *this);
extern int4 __thiscall sub_591b70(int4 *this);
int4 __thiscall sub_5911a0(int4 *this);
int4 __thiscall sub_5911a0(int4 *this)

{
  uint4 uVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  
  iVar2 = this[0xf1b];
  switch((int4)(iVar2)) {
  case 0:
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2d8))))((int4)(this));
    return iVar2;
  case 1:
    iVar2 = *(int4 *)(*(int4 *)(this[0x10a0] + 0x3c24) + 0x114);
    if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
      this[0x111d] = -1;
      this[0x111a] = 0;
      this[0x111b] = 0;
      piVar5 = this + 0x10c7;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = 2;
        piVar5 = piVar5 + 1;
      }
      this[0xf1b] = 0xd;
      return 2;
    }
    break;
  case 3:
    this[0x111a] = this[0x111a] + 1;
    this[0x111b] = this[0x111b] + 1;
    iVar2 = sub_591610(this);
    return iVar2;
  case 4:
    iVar2 = sub_5914c0(this);
    return iVar2;
  case 6:
    iVar2 = sub_591b70(this);
    return iVar2;
  case 7:
    iVar2 = sub_591dc0(this);
    return iVar2;
  case 8:
    iVar2 = sub_591920(this);
    return iVar2;
  case 0xb:
    this[0x111a] = this[0x111a] + 1;
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((iVar2 >> 2) + 100) % 100 < 6) {
      iVar4 = 0;
      piVar5 = this + 0x10c7;
      do {
        iVar2 = 0;
        piVar3 = piVar5;
        do {
          if (*piVar3 == 2) {
            iVar2 = iVar2 + iVar4 * 3;
            this[iVar2 + 0x10c7] = 0;
            this[0x111e] = iVar2;
            this[0xf1b] = 0xc;
            goto code_r0x005912e6;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < 3);
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar4 < 3);
    }
    else {
      iVar2 = sub_592010(this);
      if (((char)iVar2 == '\0') && (iVar2 = sub_592130(this), (char)iVar2 == '\0')) {
        sub_592250(this);
        sub_592290(this);
        iVar2 = sub_5922d0(this);
      }
    }
code_r0x005912e6:
    *(xunknown1 *)((int4)this + 0x447e) = 0;
    *(xunknown1 *)((int4)this + 0x447f) = 0;
    *(xunknown1 *)(this + 0x111f) = 0;
    *(xunknown1 *)((int4)this + 0x447d) = 0;
    return iVar2;
  case 0xc:
    iVar2 = sub_591840(this);
    return iVar2;
  case 0xd:
    iVar2 = *(int4 *)(*(int4 *)(this[0x10a0] + 0x3c24) + 0x114);
    if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
      uVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar1 = uVar1 & 0x80000001;
      if ((int4)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
      }
      if (uVar1 == 0) {
        this[0xf1b] = 0xb;
        this[0x1119] = 0;
        return 0;
      }
      this[0xf1b] = 3;
      this[0x1119] = 1;
      return uVar1;
    }
    break;
  case 0xe:
    *(xunknown1 *)(this[this[0x111d] + 0x10a1] + 0x3c64) = 1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(2));
    this[0xf1b] = 4;
  }
  return iVar2;
}

/* 591420 */
extern int4 __thiscall sub_58a850(int4 *this, int4 a1);
extern int4 __thiscall sub_58a070(int4 *this);
int4 __thiscall sub_591420(int4 *this);
int4 __thiscall sub_591420(int4 *this)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(*(int4 *)(this[0x10a0] + 0x3c24) + 0x114);
  if ((*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) &&
     (*(char *)((int4)this + 0x4482) == '\0')) {
    *(xunknown1 *)((int4)this + 0x4482) = 1;
    sub_58a850((int4 *)this[0x10c5],0);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(0));
  }
  iVar1 = *(int4 *)(*(int4 *)(this[0x10c5] + 0x3c24) + 0x114);
  if ((*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) &&
     (iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),*(char *)((int4)this + 0x4482)),
     *(char *)((int4)this + 0x4482) != '\0')) {
    this[0xf1b] = 1;
    *(xunknown1 *)((int4)this + 0x4482) = 0;
    iVar1 = sub_58a070((int4 *)this[0x10a0]);
  }
  return iVar1;
}

/* 5914c0 */
extern int4 __thiscall sub_591100(int4 *this, int4 a1);
extern int4 __thiscall sub_591150(int4 *this, int4 a1);
int4 __thiscall sub_5914c0(int4 *this);
int4 __thiscall sub_5914c0(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *a1;
  
  iVar1 = *(int4 *)(*(int4 *)(this[0x10a0] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar1 + 0x98) < *(int4 *)(iVar1 + 0x90)) {
    return iVar1;
  }
  a1 = this + 0x10c7;
  this[0x10c6] = 2;
  iVar1 = sub_591100(this,(int4)a1);
  if (((char)iVar1 == '\0') && (iVar1 = sub_591150(this,(int4)a1), (char)iVar1 == '\0')) {
    iVar1 = this[0x10c8];
    if ((iVar1 == 2) || ((iVar1 != this[0x10cb] || (iVar1 != this[0x10ce])))) {
      iVar1 = this[0x10ca];
      if ((iVar1 != 2) && ((iVar1 == this[0x10cb] && (iVar1 == this[0x10cc])))) {
        this[0x10c6] = (uint4)(iVar1 != 0);
        goto code_r0x005915bd;
      }
      iVar1 = this[0x10cd];
      if (((iVar1 == 2) || (iVar1 != this[0x10ce])) || (iVar1 != this[0x10cf])) {
        iVar1 = 0;
        do {
          iVar2 = 0;
          piVar3 = a1;
          do {
            if (*piVar3 == 2) {
              iVar1 = this[0x1119];
              if (this[0x1119] == 0) {
                this[0xf1b] = 0xb;
                return iVar1;
              }
              this[0xf1b] = 3;
              return iVar1;
            }
            iVar2 = iVar2 + 1;
            piVar3 = piVar3 + 1;
          } while (iVar2 < 3);
          iVar1 = iVar1 + 1;
          a1 = a1 + 3;
        } while (iVar1 < 3);
        this[0xf1b] = 8;
        goto code_r0x005915f5;
      }
    }
    this[0x10c6] = (uint4)(iVar1 != 0);
  }
code_r0x005915bd:
  if (this[0x10c6] == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(3));
    this[0xf1b] = 6;
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(4));
    this[0xf1b] = 7;
  }
code_r0x005915f5:
  *(xunknown1 *)((int4)this + 0x4482) = 0;
  iVar1 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)(this + 0x1121)));
  return iVar1;
}

/* 591610 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_591610(int4 *this);
#define aiStack_28 (*(int4 (*) [3])(_stk+0))
#define xStack_1c (*(xunknown4 *)(_stk+12))
#define pxStack_18 (*(xunknown4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_591610(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxStack_18 = (xunknown4 *)0x0;
  piStack_14 = (int4 *)0x0;
  xStack_10 = 0;
  pxStack_18 = (xunknown4 *)sub_463ff0(0);
  iStack_4 = 0;
  Match__ctor(aiStack_28,0);
  aiStack_28[0] = A(0x5a76e0);
  xStack_1c = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pxStack_18,(int4)aiStack_28,0);
  dlx_player((int4 *)&pxStack_18,(int4)0);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_28);
  if (piStack_14 != (int4 *)0x1) {
    this[0xf1b] = 8;
    iStack_4 = 0xffffffff;
    CharacterSprite__DispatchGoals((int4 *)&pxStack_18,(int4)pxStack_18,piStack_14);
    goto code_r0x005917e7;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*pxStack_18 + 0x21c))))((int4)((int4 *)*pxStack_18));
  iVar2 = Get_g_CursorSprite();
  if (*(char *)((int4)this + 0x4481) == '\0') {
    cVar1 = (char)this[0x1120];
    if (cVar1 == '\0') {
code_r0x00591806:
      if (iVar5 == iVar2) {
        *(xunknown1 *)(this + 0x1120) = 1;
        iStack_4 = 0xffffffff;
        goto code_r0x005917e7;
      }
      if (cVar1 == '\0') {
        iStack_4 = 0xffffffff;
        goto code_r0x005917e7;
      }
    }
    else if (iVar5 == iVar2) {
      if (cVar1 == '\0') goto code_r0x00591806;
    }
    else {
      *(xunknown1 *)((int4)this + 0x4481) = 1;
    }
    iStack_4 = 0xffffffff;
  }
  else {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)*pxStack_18 + 0x34))))((int4)((int4 *)*pxStack_18),(int4)((int4)aiStack_28));
    iVar5 = 0;
    piVar4 = this + 0x1126;
    do {
      if ((((piVar4[-1] <= *piVar3) && (*piVar3 < piVar4[1])) && (*piVar4 <= piVar3[1])) &&
         (piVar3[1] < piVar4[2])) goto code_r0x0059172c;
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar5 < 9);
    iVar5 = -1;
code_r0x0059172c:
    this[0x111d] = iVar5;
    if (-1 < iVar5) {
      iVar5 = iVar5 % 3 + (iVar5 / 3) * 3;
      if (this[iVar5 + 0x10c7] == 2) {
        this[iVar5 + 0x10c7] = 1;
        this[0xf1b] = 0xe;
        this[0x1119] = 0;
        iStack_4 = 0xffffffff;
      }
      else {
        *(xunknown1 *)((int4)this + 0x4481) = 0;
        *(xunknown1 *)(this + 0x1120) = 0;
        iStack_4 = 0xffffffff;
      }
      goto code_r0x005917e7;
    }
    *(xunknown1 *)((int4)this + 0x4481) = 0;
    *(xunknown1 *)(this + 0x1120) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(5));
    iStack_4 = 0xffffffff;
  }
  iStack_4 = 0xffffffff;
code_r0x005917e7:
  iVar5 = sub_406510((int4)&pxStack_18);
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef iRam0066a820
#undef aiStack_28
#undef xStack_1c
#undef pxStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 591840 */
extern int4 __thiscall sub_58a010(int4 *this);
extern int4 __thiscall sub_58a070(int4 *this);
int4 __thiscall sub_591840(int4 *this);
int4 __thiscall sub_591840(int4 *this)

{
  int4 *this_00;
  int4 iVar1;
  
  this_00 = (int4 *)this[0x10a0];
  iVar1 = *(int4 *)(this_00[0xf09] + 0x114);
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    if (*(char *)((int4)this + 0x447e) == '\0') {
      *(xunknown1 *)((int4)this + 0x447e) = 1;
      iVar1 = sub_58a010(this_00);
      return iVar1;
    }
    if ((char)this[0x111f] == '\0') {
      *(xunknown1 *)(this + 0x111f) = 1;
      *(xunknown1 *)(this[this[0x111e] + 0x10aa] + 0x3c64) = 1;
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(1));
      return iVar1;
    }
    iVar1 = *(int4 *)(*(int4 *)(this[this[0x111e] + 0x10aa] + 0x3c24) + 0x114);
    if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
      *(xunknown1 *)((int4)this + 0x447d) = 1;
      iVar1 = sub_58a070(this_00);
      *(xunknown1 *)((int4)this + 0x4481) = 0;
      *(xunknown1 *)(this + 0x1120) = 0;
      this[0x1119] = 1;
      this[0xf1b] = 4;
    }
  }
  return iVar1;
}
