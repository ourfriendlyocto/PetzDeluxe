#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 585340 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_585340(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_585340(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c13a8);
  this[0xd0c] = A(0x5c1374);
  this[0xd93] = A(0x5c1364);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c1354);
  xStack_4 = 0;
  piVar3 = this + 0xf19;
  iVar2 = 4;
  do {
    piVar1 = (int4 *)*piVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5853e0 */
int4 __thiscall sub_5853e0(int4 *this, int4 a1);
int4 __thiscall sub_5853e0(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  
  iVar3 = 0;
  iVar2 = this[0xf1d];
  *(char *)(this + 0xf1e) = (char)a1;
  if (0 < iVar2) {
    piVar4 = this + 0xf19;
    do {
      piVar1 = (int4 *)*piVar4;
      if (*(char *)((int4)this + iVar3 + 0x3c90) == '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2dc))))((int4)(piVar1),(int4)(a1));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x2dc))))((int4)(piVar1),(int4)(CONCAT31((unkint3)((uint4)iVar2 >> 8),(char)a1 == '\0')));
      }
      iVar2 = this[0xf1d];
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  return iVar2;
}

/* 585440 */
int4 __thiscall sub_585440(int4 *this, int4 a1);
int4 __thiscall sub_585440(int4 *this, int4 a1)

{
  int4 iVar1;
  
  *(xunknown1 *)(a1 + 0x3c90 + (int4)this) = 1;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2dc))))((int4)(this),(int4)(1));
  return iVar1;
}

/* 585460 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_584d50(int4 *this, int4 a1, int4 a2);
extern int2 __cdecl GetNewSessionID(int2 a1);
int4 __thiscall sub_585460(int4 *this, int4 a1, int4 a2);
#define xStack_450 (*(xunknown4 *)(_stk+0))
#define xStack_44c (*(xunknown4 *)(_stk+4))
#define xStack_448 (*(xunknown4 *)(_stk+8))
#define xStack_444 (*(xunknown4 *)(_stk+12))
#define piStack_440 (*(int4 **)(_stk+16))
#define aiStack_43c (*(int4 (*) [268])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+1092))
#define xStack_8 (*(xunknown4 *)(_stk+1096))
#define xStack_4 (*(xunknown4 *)(_stk+1100))
int4 __thiscall sub_585460(int4 *this, int4 a1, int4 a2)

{
  char _stk[1104] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  xunknown2 extraout_var=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;









  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar7 = 4;
  iVar3 = *this;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x654e30));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar7));
  piVar2 = (int4 *)this[1];
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2));
  }
  this[1] = iVar3;
  piStack_440 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piStack_440 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piStack_440,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,(char *)A(0x654e04));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  *(xunknown2 *)(this[0xf09] + 0x112) = 0;
  iVar3 = *this;
  xStack_450 = 0;
  xStack_44c = 0;
  xStack_448 = 0;
  xStack_444 = 0;
  pxVar4 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(this));
  xStack_450 = *pxVar4;
  xStack_448 = pxVar4[2];
  xStack_44c = pxVar4[1];
  xStack_444 = pxVar4[3];
  iVar3 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)((int4)&xStack_450));
  this[0xedb] = -30000;
  *(xunknown1 *)(this + 0xede) = 1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  iVar3 = 0;
  piVar2 = this + 0xf19;
  do {
    piStack_440 = (int4 *)sub_463ff0(0x3c8c);
    xStack_4 = 1;
    if (piStack_440 == (int4 *)0x0) {
      piVar5 = (int4 *)0x0;
    }
    else {
      piVar5 = (int4 *)sub_584d50(piStack_440,(int4)this,1);
    }
    *piVar2 = (int4)piVar5;
    iVar7 = *piVar5;
    xStack_4 = 0xffffffff;
    iVar6 = a2;
    iVar8 = iVar3;
    iVar1 = GetNewSessionID(4000);
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x2d8))))((int4)((int4 *)*piVar2),(int4)(CONCAT22(extraout_var,iVar1)),(int4)(iVar6),(int4)(iVar8));
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 4);
  *(xunknown1 *)((int4)this + 0x3c79) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return iVar7;
}
#undef xStack_450
#undef xStack_44c
#undef xStack_448
#undef xStack_444
#undef piStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 585620 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
int4 __thiscall sub_585620(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_585620(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),(char)this[0xf1e]);
  if ((char)this[0xf1e] != '\0') {
    AlpoSprite__Draw(this,(int4 *)a1,(int4 *)a2,(int4 *)a3,a4);
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 585650 */
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_590200(int4 *this, int4 a1);
int4 __thiscall sub_585650(int4 *this);
int4 __thiscall sub_585650(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  if ((char)this[0x212] != '\0') {
    piVar1 = this + -0xd0c;
    iVar4 = 1;
    iVar3 = *piVar1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)(piVar1),(int4)(iVar2),(int4)(iVar4));
  }
  AlpoSprite__RunClicks(this);
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0x2da) != '\0') {
    iVar2 = Get_ShlGlobals();
    iVar3 = iVar2 + 0x2f8;
    if ((((7 < *(int4 *)(iVar2 + 0x2f8)) && (*(int4 *)(iVar2 + 0x2f8) < 0x4b)) &&
        (iVar3 = *(int4 *)(iVar2 + 0x2fc), 9 < iVar3)) && (iVar3 < 100)) {
      iVar3 = sub_590200((int4 *)this[0x20c],0);
    }
  }
  return iVar3;
}

/* 5856d0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
int4 __thiscall sub_5856d0(int4 *this);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define uStack_8 (*(uint4 *)(_stk+8))
#define uStack_4 (*(uint4 *)(_stk+12))
int4 __thiscall sub_5856d0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;




  
  AlpoSprite__RunUpdate(this);
  iVar1 = CONCAT31((unkint3)((uint4)extraout_EAX >> 8),*(char *)((int4)this + 0x84a));
  if (*(char *)((int4)this + 0x84a) == '\0') {
    *(xunknown1 *)((int4)this + 0x84a) = 1;
    Petz5Filmstrip__Reset((int4 *)this[0x1fd],false);
    piVar2 = this + -0xd0c;
    *(xunknown2 *)(this[0x1fd] + 0x112) = 0;
    iVar1 = this[0x1fd];
    xStack_10 = 0;
    xStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    uStack_8 = (uint4)*(uint2 *)(*(int4 *)(**(int4 **)(*(int4 *)(iVar1 + 0x148) + 0x84) + 0x18) + 10
                                );
    uStack_4 = (uint4)*(uint2 *)(*(int4 *)(**(int4 **)(*(int4 *)(iVar1 + 0x148) + 0x84) + 0x18) + 8)
    ;
    iVar1 = *piVar2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2c))))((int4)(piVar2),(int4)((int4)&xStack_10));
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x1f8))))((int4)(piVar2));
  }
  return iVar1;
}
#undef xStack_10
#undef xStack_c
#undef uStack_8
#undef uStack_4

/* 585780 */
extern int4 __thiscall sub_585340(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_585780(int4 *this, int4 a1);
int4 __thiscall sub_585780(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_585340(this_00);
  XSmartObject__dtor(this + 0x193);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 585080 */
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_58fef0(int4 *this, int4 a1);
extern int4 __thiscall sub_590240(int4 *this);
#define cRam0066b938 (*(char *)A(0x66b938))
int4 __thiscall sub_585080(int4 *this);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define axStack_10 (*(xunknown1 (*) [12])(_stk+16))
#define uStack_4 (*(uint4 *)(_stk+28))
int4 __thiscall sub_585080(int4 *this)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 extraout_EAX=0;
  unkbyte3 Var7;
  uint4 uVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar8;






  
  AlpoSprite__RunClicks(this);
  Var7 = (unkbyte3)((uint4)extraout_EAX >> 8);
  iVar3 = CONCAT31(Var7,(char)this[0x212]);
  if ((char)this[0x212] != '\0') {
    uVar2 = CONCAT31(Var7,cRam0066b938);
    if (cRam0066b938 == '\0') {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)axStack_10));
      uVar2 = *(uint2 *)(this + 0x210) + 1;
      if (0x3b < uVar2) {
        uVar2 = *(uint2 *)(this + 0x210) - 0x3b;
      }
      if ((int4)(uStack_4 & 0xffff) < (int4)uVar2) {
        return uVar2;
      }
    }
    cRam0066b938 = ((char)0x01);
    iVar3 = CONCAT31((unkint3)(uVar2 >> 8),(char)this[0x212]);
    if (((char)this[0x212] != '\0') && (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2da) != '\0'))
    {
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x28))))((int4)(this + -0xd0c));
      iVar6 = *piVar4;
      iVar8 = piVar4[1];
      iVar1 = piVar4[2];
      iStack_14 = piVar4[3];
      iVar5 = Get_ShlGlobals();
      iVar3 = iVar5 + 0x2f8;
      if ((iVar6 <= *(int4 *)(iVar5 + 0x2f8)) &&
         (((*(int4 *)(iVar5 + 0x2f8) < iVar1 && (iVar3 = *(int4 *)(iVar5 + 0x2fc), iVar8 <= iVar3))
          && (iVar3 < iStack_14)))) {
        iVar6 = this[0x211];
        piVar4 = (int4 *)this[0x20c];
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)&iStack_20));
        iVar3 = iStack_14;
        if ((int2)piVar4[0xf23] != (int2)iStack_14) {
          piVar4[0xf20] = iStack_20;
          piVar4[0xf21] = iStack_1c;
          piVar4[0xf22] = iStack_18;
          piVar4[0xf23] = iStack_14;
          iVar3 = sub_590240((int4 *)piVar4[0xf18]);
          if ((char)iVar3 != '\0') {
            sub_58fef0((int4 *)piVar4[0xf18],iVar6);
          }
          iVar3 = *piVar4;
          iVar8 = 1;
          iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(piVar4));
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)(piVar4),(int4)(iVar6),(int4)(iVar8));
        }
      }
    }
  }
  return iVar3;
}
#undef cRam0066b938
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef axStack_10
#undef uStack_4

/* 5851c0 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_5851c0(int4 *this);
int4 __thiscall sub_5851c0(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 extraout_EAX=0;
  int4 iVar4;
  
  if ((char)this[0x212] != '\0') {
    piVar1 = this + -0xd0c;
    iVar4 = 1;
    iVar2 = *piVar1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x28))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(piVar1),(int4)(iVar3),(int4)(iVar4));
  }
  AlpoSprite__RunUpdate(this);
  return extraout_EAX;
}

/* 5851f0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_5851f0(int4 *this, int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5851f0(int4 *this, int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 != 0) {
    piVar1 = this + 0xf26;
    this[0x4c] = A(0x5c1694);
    this[0xd0d] = A(0x5c168c);
    this[0xf28] = (int4)piVar1;
    this[0xf27] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c13a8);
  this[0xd0c] = A(0x5c1374);
  this[0xd93] = A(0x5c1364);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c1354);
  *(xunknown1 *)((int4)this + 0x3c79) = 0;
  *(xunknown1 *)((int4)this + 0x3c7a) = 0;
  this[0xf1f] = -1;
  *(xunknown1 *)(this + 0xf1e) = 0;
  this[0xf1d] = 4;
  this[0xf19] = 0;
  this[0xf1a] = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf24] = 0;
  *(xunknown2 *)(this + 0xf25) = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf18] = a1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 585310 */
extern int4 __thiscall sub_585340(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_585310(int4 *this, int4 a1);
int4 __thiscall sub_585310(int4 *this, int4 a1)

{
  sub_585340(this);
  XSmartObject__dtor(this + 0xf26);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 585790 */
extern int4 __thiscall sub_585340(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_585790(int4 *this, int4 a1);
int4 __thiscall sub_585790(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf26;
  sub_585340(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5857a0 */
extern int4 __thiscall sub_584e90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5857a0(int4 *this, int4 a1);
int4 __thiscall sub_5857a0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_584e90(this_00);
  XSmartObject__dtor(this + 0x18d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5857b0 */
extern int4 __thiscall sub_584e90(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_5857b0(int4 *this, int4 a1);
int4 __thiscall sub_5857b0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf20;
  sub_584e90(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5857c0 */
#define iRam005c16a8 (*(int4 *)A(0x5c16a8))
#define xRam0066b954 (*(xunknown4 *)A(0x66b954))
#define iRam0066b950 (*(int4 *)A(0x66b950))
#define xRam005c16ac (*(xunknown4 *)A(0x5c16ac))
int4 __cdecl sub_5857c0(void);
int4 __cdecl sub_5857c0(void)

{
  iRam0066b950 = iRam005c16a8;
  xRam0066b954 = xRam005c16ac;
  return iRam005c16a8;
}
#undef iRam005c16a8
#undef xRam0066b954
#undef iRam0066b950
#undef xRam005c16ac

/* 5857e0 */
#define iRam0066b940 (*(int4 *)A(0x66b940))
#define xRam005c16b4 (*(xunknown4 *)A(0x5c16b4))
#define iRam005c16b0 (*(int4 *)A(0x5c16b0))
#define xRam0066b944 (*(xunknown4 *)A(0x66b944))
int4 __cdecl sub_5857e0(void);
int4 __cdecl sub_5857e0(void)

{
  iRam0066b940 = iRam005c16b0;
  xRam0066b944 = xRam005c16b4;
  return iRam005c16b0;
}
#undef iRam0066b940
#undef xRam005c16b4
#undef iRam005c16b0
#undef xRam0066b944

/* 585800 */
#define xRam0066b964 (*(xunknown4 *)A(0x66b964))
#define iRam0066b960 (*(int4 *)A(0x66b960))
#define xRam005c16bc (*(xunknown4 *)A(0x5c16bc))
#define iRam005c16b8 (*(int4 *)A(0x5c16b8))
int4 __cdecl sub_585800(void);
int4 __cdecl sub_585800(void)

{
  iRam0066b960 = iRam005c16b8;
  xRam0066b964 = xRam005c16bc;
  return iRam005c16b8;
}
#undef xRam0066b964
#undef iRam0066b960
#undef xRam005c16bc
#undef iRam005c16b8

/* 585820 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b948 (*(float8 *)A(0x66b948))
#define _iRam005c16a8 (*(float8 *)A(0x5c16a8))
int4 __cdecl sub_585820(void);
int4 __cdecl sub_585820(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b948 = fRam005a7668 / _iRam005c16a8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam0066b948
#undef _iRam005c16a8

/* 585840 */
#define fRam005c16a8 (*(float8 *)A(0x5c16a8))
#define fRam0066b970 (*(float8 *)A(0x66b970))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_585840(void);
int4 __cdecl sub_585840(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b970 = fRam005c16a8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005c16a8
#undef fRam0066b970
#undef fRam005a7670

/* 585860 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005c16b8 (*(float8 *)A(0x5c16b8))
#define fRam0066b958 (*(float8 *)A(0x66b958))
int4 __cdecl sub_585860(void);
int4 __cdecl sub_585860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b958 = fRam005a7678 / fRam005c16b8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005c16b8
#undef fRam0066b958

/* 585880 */
#define fRam005c16b8 (*(float8 *)A(0x5c16b8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b968 (*(float8 *)A(0x66b968))
int4 __cdecl sub_585880(void);
int4 __cdecl sub_585880(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b968 = fRam005c16b8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005c16b8
#undef fRam005a7680
#undef fRam0066b968

/* 5858a0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
#define xRam0066b978 (*(xunknown1 *)A(0x66b978))
int4 __thiscall sub_5858a0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5858a0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a4 != 0) {
    piVar1 = this + 0xf1c;
    this[0x4c] = A(0x5c1a04);
    this[0xd0d] = A(0x5c19fc);
    this[0xf1e] = (int4)piVar1;
    this[0xf1d] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c1718);
  this[0xd0c] = A(0x5c16e4);
  this[0xd93] = A(0x5c16d4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c16c4);
  this[0xf19] = a2;
  this[0xf1a] = a3;
  this[0xf18] = a1;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  this[0xf1b] = 0;
  xRam0066b978 = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xRam0066b978
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 585990 */
extern int4 __thiscall sub_5859c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_585990(int4 *this, int4 a1);
int4 __thiscall sub_585990(int4 *this, int4 a1)

{
  sub_5859c0(this);
  XSmartObject__dtor(this + 0xf1c);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5859c0 */
extern int4 __thiscall Host__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_5859c0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5859c0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *a1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c1718);
  this[0xd0c] = A(0x5c16e4);
  this[0xd93] = A(0x5c16d4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c16c4);
  a1 = (int4 *)this[0xf1b];
  xStack_4 = 0;
  if (a1 != (int4 *)0x0) {
    Host__RemAlpo((int4 *)this[0xf18],a1);
    this[0xf1b] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 585a60 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
#define xRam0066b978 (*(xunknown1 *)A(0x66b978))
int4 __thiscall sub_585a60(int4 *this, int4 a1, int4 a2);
#define axStack_838 (*(xunknown1 (*) [8])(_stk+0))
#define acStack_830 (*(char (*) [1024])(_stk+8))
#define aiStack_430 (*(int4 (*) [268])(_stk+1032))
int4 __thiscall sub_585a60(int4 *this, int4 a1, int4 a2)

{
  char _stk[2104] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 a4;
  int4 iVar3;
  int4 a5;



  
  xRam0066b978 = 0;
  iVar3 = 4;
  iVar2 = *this;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_430,(int2)a1,(char *)A(0x654f8c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_830),(int4)(A(0x63fac4)),(int4)(A(0x648a40)),(int4)(A(0x654f80)),(int4)(A(0x640b10)));
  a5 = 0;
  a4 = A(0x6450a8);
  iVar3 = A(0x63bf48);
  iVar2 = 0;
  piVar1 = (int4 *)XDownload__DLLNew(2,acStack_830,0);
  iVar2 = RTDynamicCast(piVar1,iVar2,iVar3,a4,a5);
  this[0xf1b] = iVar2;
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  iVar2 = Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  piVar1 = (int4 *)this[0xf1b];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2d8))))((int4)(piVar1),(int4)(1),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf1b] + 0x38))))((int4)((int4 *)this[0xf1b]),(int4)((int4)axStack_838),(int4)(0x200),(int4)(600));
    *(xunknown1 *)(this[0xf1b] + 0x365d) = 0;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf18] + 0x14))))((int4)((int4 *)this[0xf18]),(int4)(this[0xf1b]),(int4)(0));
  }
  return iVar2;
}
#undef xRam0066b978
#undef axStack_838
#undef acStack_830
#undef aiStack_430

/* 585b60 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
int4 __thiscall sub_585b60(int4 *this);
int4 __thiscall sub_585b60(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  AlpoSprite__RunUpdate(this);
  piVar2 = this + -0xd0c;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2d8))))((int4)(piVar2));
  if ((char)iVar1 != '\0') {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x2dc))))((int4)(piVar2));
  }
  return iVar1;
}

/* 585b90 */
extern int4 __thiscall sub_590170(int4 *this, int4 a1);
int4 __thiscall sub_585b90(int4 *this);
int4 __thiscall sub_585b90(int4 *this)

{
  int4 iVar1;
  
  iVar1 = sub_590170((int4 *)this[0xf19],this[0xf1a]);
  return iVar1;
}

/* 585bb0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall sub_590200(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define xRam0066b978 (*(char *)A(0x66b978))
int4 __thiscall sub_585bb0(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_585bb0(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  uint4 uVar1;
  xunknown4 extraout_EAX=0;
  xunknown4 xVar2;
  uint4 extraout_EAX_00=0;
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
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)&iStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)0);   /* DELUXE */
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
  if (iStack_24 == 1) {
    if (*(int4 *)(*piStack_28 + 0x4b30) == 0x20e) {
      xRam0066b978 = ((char)0x01);
      iStack_4 = 0xffffffff;
    }
    else {
      iStack_4 = 0xffffffff;
      if (xRam0066b978 != '\0') {
        xVar2 = 0;
        if (piStack_28 != (int4 *)0x0) {
          PetzDelete(piStack_28);
          xVar2 = extraout_EAX;
        }
        *unaff_FS_OFFSET = xStack_c;
        return CONCAT31((unkint3)((uint4)xVar2 >> 8),1);
      }
    }
    uVar1 = 0;
    if (piStack_28 != (int4 *)0x0) {
      iStack_4 = 0xffffffff;
      PetzDelete(piStack_28);
      uVar1 = extraout_EAX_00;
    }
  }
  else {
    sub_590200((int4 *)this[0xf19],this[0xf1a]);
    iStack_4 = 0xffffffff;
    uVar1 = sub_406510((int4)&piStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return uVar1 & 0xffffff00;
}
#undef iRam0066a820
#undef xRam0066b978
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 585d00 */
extern int4 __thiscall sub_5859c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_585d00(int4 *this, int4 a1);
int4 __thiscall sub_585d00(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_5859c0(this_00);
  XSmartObject__dtor(this + 0x189);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 585d10 */
extern int4 __thiscall sub_5859c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_585d10(int4 *this, int4 a1);
int4 __thiscall sub_585d10(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1c;
  sub_5859c0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 585d20 */
#define iRam0066b990 (*(int4 *)A(0x66b990))
#define xRam005c1a1c (*(xunknown4 *)A(0x5c1a1c))
#define iRam005c1a18 (*(int4 *)A(0x5c1a18))
#define xRam0066b994 (*(xunknown4 *)A(0x66b994))
int4 __cdecl sub_585d20(void);
int4 __cdecl sub_585d20(void)

{
  iRam0066b990 = iRam005c1a18;
  xRam0066b994 = xRam005c1a1c;
  return iRam005c1a18;
}
#undef iRam0066b990
#undef xRam005c1a1c
#undef iRam005c1a18
#undef xRam0066b994

/* 585d40 */
#define iRam005c1a20 (*(int4 *)A(0x5c1a20))
#define xRam0066b984 (*(xunknown4 *)A(0x66b984))
#define iRam0066b980 (*(int4 *)A(0x66b980))
#define xRam005c1a24 (*(xunknown4 *)A(0x5c1a24))
int4 __cdecl sub_585d40(void);
int4 __cdecl sub_585d40(void)

{
  iRam0066b980 = iRam005c1a20;
  xRam0066b984 = xRam005c1a24;
  return iRam005c1a20;
}
#undef iRam005c1a20
#undef xRam0066b984
#undef iRam0066b980
#undef xRam005c1a24

/* 585d60 */
#define iRam005c1a28 (*(int4 *)A(0x5c1a28))
#define xRam005c1a2c (*(xunknown4 *)A(0x5c1a2c))
#define xRam0066b9a4 (*(xunknown4 *)A(0x66b9a4))
#define iRam0066b9a0 (*(int4 *)A(0x66b9a0))
int4 __cdecl sub_585d60(void);
int4 __cdecl sub_585d60(void)

{
  iRam0066b9a0 = iRam005c1a28;
  xRam0066b9a4 = xRam005c1a2c;
  return iRam005c1a28;
}
#undef iRam005c1a28
#undef xRam005c1a2c
#undef xRam0066b9a4
#undef iRam0066b9a0

/* 585d80 */
#define _iRam005c1a18 (*(float8 *)A(0x5c1a18))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b988 (*(float8 *)A(0x66b988))
int4 __cdecl sub_585d80(void);
int4 __cdecl sub_585d80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b988 = fRam005a7668 / _iRam005c1a18;
  return in_EAX;
}
#undef _iRam005c1a18
#undef fRam005a7668
#undef fRam0066b988

/* 585da0 */
#define _iRam005c1a18 (*(float8 *)A(0x5c1a18))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066b9b0 (*(float8 *)A(0x66b9b0))
int4 __cdecl sub_585da0(void);
int4 __cdecl sub_585da0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b9b0 = _iRam005c1a18 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005c1a18
#undef fRam005a7670
#undef fRam0066b9b0

/* 585dc0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c1a28 (*(float8 *)A(0x5c1a28))
#define fRam0066b998 (*(float8 *)A(0x66b998))
int4 __cdecl sub_585dc0(void);
int4 __cdecl sub_585dc0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b998 = fRam005a7678 / _iRam005c1a28;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c1a28
#undef fRam0066b998

/* 585de0 */
#define fRam0066b9a8 (*(float8 *)A(0x66b9a8))
#define _iRam005c1a28 (*(float8 *)A(0x5c1a28))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_585de0(void);
int4 __cdecl sub_585de0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b9a8 = _iRam005c1a28 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066b9a8
#undef _iRam005c1a28
#undef fRam005a7680

/* 585e00 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_585e00(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_585e00(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a4 != 0) {
    piVar1 = this + 0xf26;
    this[0x4c] = A(0x5c1d6c);
    this[0xd0d] = A(0x5c1d64);
    this[0xf28] = (int4)piVar1;
    this[0xf27] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c1a88);
  this[0xd0c] = A(0x5c1a54);
  this[0xd93] = A(0x5c1a44);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c1a34);
  this[0xf1c] = a2;
  this[0xf19] = a1;
  this[0xf1b] = 0;
  this[0xf1a] = 0;
  *(xunknown1 *)(this + 0xf25) = 0;
  this[0xf18] = a3;
  this[0xf1d] = 0;
  this[0xf1e] = 0;
  this[0xf1f] = 0;
  this[0xf20] = 0;
  this[0xf21] = 0;
  this[0xf22] = 0;
  this[0xf23] = 0;
  this[0xf24] = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 585f20 */
extern int4 __thiscall sub_585f50(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_585f20(int4 *this, int4 a1);
int4 __thiscall sub_585f20(int4 *this, int4 a1)

{
  sub_585f50(this);
  XSmartObject__dtor(this + 0xf26);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 585f50 */
extern void __thiscall Area__RemoveLedge(int4 *this, int4 *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_585f50(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_585f50(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *a1;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c1a88);
  this[0xd0c] = A(0x5c1a54);
  this[0xd93] = A(0x5c1a44);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c1a34);
  a1 = (int4 *)this[0xf1a];
  xStack_4 = 0;
  if (a1 != (int4 *)0x0) {
    Area__RemoveLedge((int4 *)this[0xf19],a1);
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 585fe0 */
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Ledge__SetBounds(int4 *this, int4 *a1);
extern void __thiscall Area__AddLedge(int4 *this, int4 *a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Ledge__ctor(int4 *this, int4 *a1, bool a2, bool a3);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XDLink__Detach(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_585fe0(int4 *this, int4 a1, int4 a2);
#define iStack_46c (*(int4 *)(_stk+0))
#define piStack_468 (*(int4 **)(_stk+4))
#define iStack_464 (*(int4 *)(_stk+8))
#define iStack_460 (*(int4 *)(_stk+12))
#define iStack_45c (*(int4 *)(_stk+16))
#define iStack_458 (*(int4 *)(_stk+20))
#define iStack_454 (*(int4 *)(_stk+24))
#define iStack_450 (*(int4 *)(_stk+28))
#define piStack_44c (*(int4 **)(_stk+32))
#define piStack_448 (*(int4 **)(_stk+36))
#define xStack_444 (*(xunknown4 *)(_stk+40))
#define xStack_440 (*(xunknown4 *)(_stk+44))
#define aiStack_43c (*(int4 (*) [268])(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+1120))
#define xStack_8 (*(xunknown4 *)(_stk+1124))
#define iStack_4 (*(int4 *)(_stk+1128))
int4 __thiscall sub_585fe0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1132] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;
















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_448 = (int4 *)0x0;
  xStack_444 = 0;
  xStack_440 = 0;
  piStack_448 = (int4 *)sub_463ff0(0);
  iVar2 = *this;
  iVar4 = 4;
  iStack_4 = 0;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x6550dc));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar4));
  if (a2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a2 + 8))))((int4)((int4 *)a2));
  }
  this[1] = iVar2;
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  piStack_44c = (int4 *)sub_463ff0(0x150);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (piStack_44c == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piStack_44c,(int4 *)this[1]);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,(char *)A(0x654568));
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  Petz5Filmstrip__Reset((int4 *)this[0xf09],false);
  Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],(char *)A(0x6550cc));
  Get_ShlGlobals();
  Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],&iStack_45c,(char *)A(0x6550cc));
  iStack_45c = iStack_45c + 0x15e;
  iStack_454 = iStack_454 + 0x15e;
  iStack_458 = iStack_458 + 0x1c2;
  iStack_450 = iStack_450 + 0x1c2;
  iVar2 = *this;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(this),(int4)((int4)&iStack_45c));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x1f8))))((int4)(this));
  piVar1 = (int4 *)this[0xf19];
  if (piVar1 != (int4 *)0x0) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iStack_46c = *piVar3;
    piStack_468 = (int4 *)piVar3[1];
    iStack_464 = piVar3[2];
    iStack_460 = piVar3[3];
    piStack_44c = (int4 *)sub_463ff0(0x30);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    if (piStack_44c == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)Ledge__ctor(piStack_44c,&iStack_46c,true,true);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    this[0xf1a] = (int4)piVar3;
    Ledge__SetBounds(piVar3,&iStack_46c);
    Area__AddLedge(piVar1,(int4 *)this[0xf1a]);
  }
  XDLink__ctor(&iStack_46c);
  iStack_46c = A(0x5a76e0);
  iStack_460 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  sub_41b990(iRam0066a820,(int4)&piStack_448,(int4)&iStack_46c,0);
  dlx_player((int4 *)&piStack_448,(int4)0);   /* DELUXE */
  iStack_46c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  if (piStack_468 != &iStack_46c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_468)))((int4)(piStack_468));
    } while (piStack_468 != &iStack_46c);
  }
  iStack_46c = A(0x5a76ac);
  if (piStack_468 != &iStack_46c) {
    XDLink__Detach(&iStack_46c);
  }
  iStack_4 = 0xffffffff;
  this[0xf1b] = *piStack_448;
  iVar2 = 0;
  if (piStack_448 != (int4 *)0x0) {
    PetzDelete(piStack_448);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a820
#undef iStack_46c
#undef piStack_468
#undef iStack_464
#undef iStack_460
#undef iStack_45c
#undef iStack_458
#undef iStack_454
#undef iStack_450
#undef piStack_44c
#undef piStack_448
#undef xStack_444
#undef xStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef iStack_4
