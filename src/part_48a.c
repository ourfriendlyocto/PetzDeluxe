#include "petz.h"

/* 48a8b0 */
int4 __cdecl sub_48a8b0(int4 a1);
int4 __cdecl sub_48a8b0(int4 a1)

{
  if ((9 < a1) && (a1 < 0x96)) {
    a1 = (((a1 + -10) / 10) * 5 + 5) * 2;
  }
  return a1;
}

/* 48a8e0 */
int4 __cdecl sub_48a8e0(int4 a1);
int4 __cdecl sub_48a8e0(int4 a1)

{
  int4 iVar1;
  
  iVar1 = 0;
  if ((9 < a1) && (a1 < 0x96)) {
    iVar1 = (a1 + -10) % 10;
  }
  return iVar1;
}

/* 48a910 */
int4 __thiscall sub_48a910(int4 *this, int4 a1);
int4 __thiscall sub_48a910(int4 *this, int4 a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = this;
  iVar2 = 0xf;
  do {
    *this = *(int4 *)a1;
    this = this + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)piVar1;
}

/* 48a9a0 */
int4 __thiscall sub_48a9a0(int4 *this, int4 a1);
int4 __thiscall sub_48a9a0(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)this[3];
  if ((int4 *)a1 != piVar1) {
    if ((int4 *)this[1] != this) {
      piVar1[3] = piVar1[3] + -1;
      if ((int4 *)this[1] != this) {
        ((int4 *)this[1])[2] = this[2];
        *(int4 *)(this[2] + 4) = this[1];
        this[2] = (int4)this;
        this[1] = (int4)this;
      }
    }
    this[3] = a1;
    if (a1 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(a1));
      *(int4 *)(a1 + 0xc) = *(int4 *)(a1 + 0xc) + 1;
    }
    if ((piVar1 != (int4 *)0x0) && (piVar1[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  return a1;
}

/* 48aa00 */
int4 __thiscall sub_48aa00(int4 *this);
int4 __thiscall sub_48aa00(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5aaa44);
  return (int4)this;
}

/* 48aa20 */
int4 __thiscall sub_48aa20(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_48aa20(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5aaa44);
  piVar1 = (int4 *)this[3];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    if ((int4 *)this[1] != this) {
      piVar1[3] = piVar1[3] + -1;
      if ((int4 *)this[1] != this) {
        ((int4 *)this[1])[2] = this[2];
        *(int4 *)(this[2] + 4) = this[1];
        this[2] = (int4)this;
        this[1] = (int4)this;
      }
    }
    this[3] = 0;
    if ((piVar1 != (int4 *)0x0) && (piVar1[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  piVar1 = (int4 *)this[1];
  *this = A(0x5a76ac);
  if (piVar1 != this) {
    piVar1[2] = this[2];
    piVar1 = (int4 *)this[1];
    *(int4 **)(this[2] + 4) = piVar1;
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 48aac0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_48aac0(int4 *this, int4 a1);
int4 __thiscall sub_48aac0(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 * 0xc);
  *this = iVar1;
  return (int4)this;
}

/* 48a420 */
extern void __thiscall XPhenotype_AncestorList__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48a420(int4 *this, int4 a1);
int4 __thiscall sub_48a420(int4 *this, int4 a1)

{
  XPhenotype_AncestorList__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 48a4f0 */
extern void __thiscall XSex__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48a4f0(int4 *this, int4 a1);
int4 __thiscall sub_48a4f0(int4 *this, int4 a1)

{
  XSex__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 48aaf0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_474d70(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __thiscall sub_48aaf0(int4 *this, int4 a1);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_48aaf0(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;


  
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    aiStack_c[1] = iVar1;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar2 = aiStack_c;
    if (0 < iVar1) {
      piVar2 = aiStack_c + 1;
    }
    if (*piVar2 < a1) {
      piVar2 = aiStack_c + 2;
    }
    iVar1 = *piVar2;
    pxStack_10 = (xunknown4 *)*this;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 0xc);
    *this = iVar1;
    sub_474d70(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      pxVar4 = pxStack_10;
      do {
        iVar1 = iVar1 + -1;
        *pxVar3 = *pxVar4;
        pxVar3[1] = pxVar4[1];
        pxVar3[2] = pxVar4[2];
        pxVar3 = pxVar3 + 3;
        pxVar4 = pxVar4 + 3;
      } while (iVar1 != 0);
    }
    CharacterSprite__DispatchGoals(this,(int4)pxStack_10,(int4 *)this[1]);
    sub_406510((int4)&pxStack_10);
  }
  iVar1 = this[1];
  if (iVar1 < a1) {
    sub_474d70(*this + iVar1 * 0xc,a1 - iVar1);
  }
  this[1] = a1;
  return (int4)this;
}
#undef pxStack_10
#undef aiStack_c

/* 48abe0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_48abe0(int4 *this, int4 a1);
int4 __thiscall sub_48abe0(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 << 3);
  *this = iVar1;
  return (int4)this;
}

/* 48ac10 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_48ac10(int4 *this, int4 a1);
int4 __thiscall sub_48ac10(int4 *this, int4 a1)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = a1;
  iVar1 = sub_463ff0(a1);
  *this = iVar1;
  return (int4)this;
}

/* 48ac40 */
int4 __thiscall sub_48ac40(int4 *this);
int4 __thiscall sub_48ac40(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 == 0) {
    this[1] = 0;
    return (int4)this;
  }
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
    piVar2 = piVar2 + 0x44;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[1] = 0;
  return (int4)this;
}

/* 48ac80 */
int4 __thiscall sub_48ac80(int4 *this);
int4 __thiscall sub_48ac80(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 == 0) {
    this[1] = 0;
    return (int4)this;
  }
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
    piVar2 = piVar2 + 0x4a;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[1] = 0;
  return (int4)this;
}

/* 48acc0 */
extern int4 __thiscall sub_48aa20(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48acc0(int4 *this, int4 a1);
int4 __thiscall sub_48acc0(int4 *this, int4 a1)

{
  sub_48aa20(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 48ace0 */
int4 __thiscall sub_48ace0(int4 *this);
int4 __thiscall sub_48ace0(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5aaa68);
  return (int4)this;
}

/* 48ad00 */
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_48ad00(int4 a1, int4 a2);
int4 __stdcall sub_48ad00(int4 a1, int4 a2)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  
  iVar1 = 0;
  if (*(void **)a1 != (void *)0x0) {
    PetzDelete(*(void **)a1);
    *(xunknown4 *)a1 = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 48ad20 */
int4 __thiscall sub_48ad20(int4 *this, int4 a1);
int4 __thiscall sub_48ad20(int4 *this, int4 a1)

{
  *this = *this * a1;
  this[1] = this[1] * a1;
  this[2] = this[2] * a1;
  return (int4)this;
}

/* 48ad50 */
int4 __thiscall sub_48ad50(int4 *this, int4 a1);
int4 __thiscall sub_48ad50(int4 *this, int4 a1)

{
  *this = *this / a1;
  this[1] = this[1] / a1;
  this[2] = this[2] / a1;
  return (int4)this;
}

/* 48ad80 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_474d70(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_48ad80(int4 *this, int4 a1);
int4 __thiscall sub_48ad80(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  int4 a1_01;
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  a1_01 = sub_463ff0(a1 * 0xc);
  *this = a1_01;
  sub_474d70(a1_01,this[1]);
  a1 = this[1];
  if (0 < a1) {
    pxVar1 = (xunknown4 *)*this;
    pxVar2 = a1_00;
    do {
      *pxVar1 = *pxVar2;
      pxVar1[1] = pxVar2[1];
      pxVar1[2] = pxVar2[2];
      a1 = a1 + -1;
      pxVar1 = pxVar1 + 3;
      pxVar2 = pxVar2 + 3;
    } while (a1 != 0);
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 48ae00 */
int4 __stdcall sub_48ae00(int4 a1, int4 a2);
int4 __stdcall sub_48ae00(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0x1fffffffU) << 1; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)a1 = 0;
        *(xunknown4 *)(a1 + 4) = 0xffffffff;
      }
      a1 = a1 + 8;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 48ae50 */
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
int4 __stdcall sub_48ae50(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_48ae50(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  int4 *a1_00;
  int4 *this;
  
  iVar1 = a3 + -1;
  if (0 < a3) {
    a1_00 = (int4 *)a2;
    this = (int4 *)a1;
    do {
      iVar1 = TextureLookup__op(this,a1_00);
      a3 = a3 + -1;
      a1_00 = a1_00 + 1;
      this = this + 1;
    } while (a3 != 0);
  }
  return iVar1;
}

/* 48ae90 */
int4 __stdcall sub_48ae90(int4 a1, int4 a2);
int4 __stdcall sub_48ae90(int4 a1, int4 a2)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int8 iVar1;
  int4 in_EAX=_rEAX;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  
  iVar3 = 0;
  if (0 < a2) {
    piVar4 = (int4 *)a1;
    do {
      iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar1 = B8(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2));
      in_EAX = (int4)(iVar1 / (int8)a2);
      iVar2 = (int4)(iVar1 % (int8)a2);
      if (iVar3 != iVar2) {
        in_EAX = *piVar4;
        *piVar4 = *(int4 *)(a1 + iVar2 * 4);
        *(int4 *)(a1 + iVar2 * 4) = in_EAX;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < a2);
  }
  return in_EAX;
}

/* 48aed0 */
extern char fn_48aee0[] __asm__("_sub_48aee0");
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_48aed0(void);
int4 __cdecl sub_48aed0(void)

{
  int4 iVar1;
  
  iVar1 = sub_59428c(FN(fn_48aee0));
  return iVar1;
}

/* 48aee0 */
extern void __thiscall XSkeleton__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __cdecl sub_48aee0(void);
int4 __cdecl sub_48aee0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 *this;
  int4 in_EAX=_rEAX;
  int4 extraout_EAX=0;
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)A(0x668c20);
  iVar1 = 4;
  do {
    this = (int4 *)*pxVar2;
    if (this != (int4 *)0x0) {
      XSkeleton__dtor(this);
      PetzDelete(this);
      *pxVar2 = 0;
      in_EAX = extraout_EAX;
    }
    pxVar2 = pxVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return in_EAX;
}
