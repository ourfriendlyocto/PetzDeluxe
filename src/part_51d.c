#include "petz.h"

/* 51d0a0 */
int4 __stdcall sub_51d0a0(int4 a1, int4 a2);
int4 __stdcall sub_51d0a0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x3c;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 51d0d0 */
int4 __stdcall sub_51d0d0(int4 a1, int4 a2);
int4 __stdcall sub_51d0d0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = a2 + -1;
  if (a2 != 0) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a1)))((int4)((int4 *)a1),(int4)(0));
      a1 = a1 + 0x140;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar1;
}

/* 51d100 */
extern int4 __thiscall PlanToken__op(int4 *this, int4 *a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __stdcall sub_51d260(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_51d100(int4 *this, int4 a1);
int4 __thiscall sub_51d100(int4 *this, int4 a1)

{
  int4 *this_00;
  int4 *a1_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar2 = sub_463ff0(a1 * 0x140);
  *this = iVar2;
  sub_51d260(iVar2,this[1]);
  a1 = this[1];
  if (0 < a1) {
    piVar3 = a1_00;
    iVar2 = *this;
    while( true ) {
      *(int4 *)(iVar2 + 4) = piVar3[1];
      sub_481e80((int4 *)(iVar2 + 8),piVar3[5]);
      iVar1 = piVar3[9];
      this_00 = (int4 *)(iVar2 + 0x18);
      if (iVar1 != *(int4 *)(iVar2 + 0x24)) {
        if (*(int4 **)(iVar2 + 0x1c) != this_00) {
          XDLink__Detach(this_00);
        }
        *(int4 *)(iVar2 + 0x24) = iVar1;
        if (iVar1 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1));
        }
      }
      *(int4 *)(iVar2 + 0x28) = piVar3[10];
      *(int4 *)(iVar2 + 0x2c) = piVar3[0xb];
      *(int4 *)(iVar2 + 0x30) = piVar3[0xc];
      *(int4 *)(iVar2 + 0x34) = piVar3[0xd];
      *(int4 *)(iVar2 + 0x38) = piVar3[0xe];
      *(int4 *)(iVar2 + 0x3c) = piVar3[0xf];
      PlanToken__op((int4 *)(iVar2 + 0x40),piVar3 + 0x10);
      *(int4 *)(iVar2 + 0x134) = piVar3[0x4d];
      *(char *)(iVar2 + 0x138) = (char)piVar3[0x4e];
      a1 = a1 + -1;
      *(int4 *)(iVar2 + 0x13c) = piVar3[0x4f];
      if (a1 == 0) break;
      piVar3 = piVar3 + 0x50;
      iVar2 = iVar2 + 0x140;
    }
  }
  iVar2 = this[1];
  if (iVar2 != 0) {
    piVar3 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 0x50;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 51d260 */
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4d3ff0(int4 *this);
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
extern int4 __thiscall sub_4acbd0(int4 *this);
extern void __thiscall PlanToken__InternalInitialize(int4 *this);
int4 __stdcall sub_51d260(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_51d260(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this;
  uint4 uVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar4 = (xunknown4 *)a1;
  for (uVar2 = (uint4)(a2 * 0x140) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar4 = 0;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  if (a2 != 0) {
    do {
      xStack_4 = 0;
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        piVar1 = (int4 *)(a1 + 8);
        XDLink__ctor(piVar1);
        *(xunknown4 *)(a1 + 0x14) = 0;
        *piVar1 = A(0x5b57ec);
        this = (int4 *)(a1 + 0x18);
        XDLink__ctor(this);
        *(xunknown4 *)(a1 + 0x24) = 0;
        *this = A(0x5b57ec);
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        *(xunknown4 *)a1 = A(0x5b87c8);
        *(xunknown4 *)(a1 + 4) = 0xffffffff;
        sub_481e80(piVar1,0);
        sub_481e80(this,0);
        *(xunknown4 *)a1 = A(0x5b883c);
        *(xunknown4 *)(a1 + 0x28) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x2c) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x30) = 0xffffffff;
        piVar1 = (int4 *)(a1 + 0x40);
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        InteractionToken__ctor_519270(piVar1);
        *piVar1 = A(0x5b883c);
        *(xunknown4 *)(a1 + 0x68) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x6c) = 0xffffffff;
        *(xunknown4 *)(a1 + 0x70) = 0xffffffff;
        XDLink__ctor((int4 *)(a1 + 0x100));
        *(xunknown4 *)(a1 + 0x10c) = 0;
        *(xunknown4 *)(a1 + 0x100) = A(0x5b5a3c);
        sub_4d3ff0((int4 *)(a1 + 0x110));
        sub_4acbd0((int4 *)(a1 + 0x124));
        (*(uint1*)((char*)&xStack_4+0)) = 5;
        (*(uint1*)((char*)&xStack_4+0)) = 5;
        *piVar1 = A(0x5b8824);
        PlanToken__InternalInitialize(piVar1);
        iVar3 = *piVar1;
        (*(uint1*)((char*)&xStack_4+0)) = 6;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
        *(xunknown4 *)a1 = A(0x5b8830);
        *(xunknown4 *)(a1 + 0x38) = 0;
        *(xunknown4 *)(a1 + 0x34) = 0;
        *(xunknown4 *)(a1 + 0x3c) = 0;
        *(xunknown4 *)(a1 + 0x134) = 0;
        *(xunknown1 *)(a1 + 0x138) = 0;
        *(xunknown4 *)(a1 + 0x13c) = 0;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 4))))((int4)(piVar1));
      }
      a1 = a1 + 0x140;
      a2 = a2 + -1;
      xStack_4 = 0xffffffff;
    } while (a2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 51d3f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_51d490(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_51d3f0(int4 *this, int4 a1);
int4 __thiscall sub_51d3f0(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0xc);
  *this = iVar1;
  sub_51d490(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    piVar2 = a1_00;
    iVar3 = *this;
    do {
      iVar1 = iVar1 + -1;
      *(int4 *)(iVar3 + 4) = piVar2[1];
      *(int4 *)(iVar3 + 8) = piVar2[2];
      piVar2 = piVar2 + 3;
      iVar3 = iVar3 + 0xc;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar2 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 51d490 */
#define pcRam005a740c (*(code **)A(0x5a740c))
int4 __stdcall sub_51d490(int4 a1, int4 a2);
int4 __stdcall sub_51d490(int4 a1, int4 a2)

{
  code *pcVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  
  pxVar5 = (xunknown4 *)a1;
  for (uVar3 = (uint4)(a2 * 0xc) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (iVar4 = 0; pcVar1 = pcRam005a740c, iVar4 != 0; iVar4 = iVar4 + -1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  if (a2 != 0) {
    iVar4 = a2;
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        *(int4 *)(a1 + 8) = iVar2;
        *(xunknown4 *)a1 = A(0x5bf1e4);
        *(xunknown4 *)(a1 + 4) = 0xffffffff;
        a2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        *(int4 *)(a1 + 8) = a2;
      }
      a1 = a1 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return a2;
}
#undef pcRam005a740c

/* 51d500 */
#define iRam0066b170 (*(int4 *)A(0x66b170))
#define iRam005bf260 (*(int4 *)A(0x5bf260))
#define xRam005bf264 (*(xunknown4 *)A(0x5bf264))
#define xRam0066b174 (*(xunknown4 *)A(0x66b174))
int4 __cdecl sub_51d500(void);
int4 __cdecl sub_51d500(void)

{
  iRam0066b170 = iRam005bf260;
  xRam0066b174 = xRam005bf264;
  return iRam005bf260;
}
#undef iRam0066b170
#undef iRam005bf260
#undef xRam005bf264
#undef xRam0066b174

/* 51d520 */
#define iRam0066b160 (*(int4 *)A(0x66b160))
#define xRam005bf26c (*(xunknown4 *)A(0x5bf26c))
#define xRam0066b164 (*(xunknown4 *)A(0x66b164))
#define iRam005bf268 (*(int4 *)A(0x5bf268))
int4 __cdecl sub_51d520(void);
int4 __cdecl sub_51d520(void)

{
  iRam0066b160 = iRam005bf268;
  xRam0066b164 = xRam005bf26c;
  return iRam005bf268;
}
#undef iRam0066b160
#undef xRam005bf26c
#undef xRam0066b164
#undef iRam005bf268

/* 51d540 */
#define xRam0066b184 (*(xunknown4 *)A(0x66b184))
#define iRam005bf270 (*(int4 *)A(0x5bf270))
#define xRam005bf274 (*(xunknown4 *)A(0x5bf274))
#define iRam0066b180 (*(int4 *)A(0x66b180))
int4 __cdecl sub_51d540(void);
int4 __cdecl sub_51d540(void)

{
  iRam0066b180 = iRam005bf270;
  xRam0066b184 = xRam005bf274;
  return iRam005bf270;
}
#undef xRam0066b184
#undef iRam005bf270
#undef xRam005bf274
#undef iRam0066b180

/* 51d560 */
#define _iRam005bf260 (*(float8 *)A(0x5bf260))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b168 (*(float8 *)A(0x66b168))
int4 __cdecl sub_51d560(void);
int4 __cdecl sub_51d560(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b168 = fRam005a7668 / _iRam005bf260;
  return in_EAX;
}
#undef _iRam005bf260
#undef fRam005a7668
#undef fRam0066b168

/* 51d580 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf260 (*(float8 *)A(0x5bf260))
#define fRam0066b190 (*(float8 *)A(0x66b190))
int4 __cdecl sub_51d580(void);
int4 __cdecl sub_51d580(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b190 = _iRam005bf260 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf260
#undef fRam0066b190

/* 51d5a0 */
#define fRam0066b178 (*(float8 *)A(0x66b178))
#define _iRam005bf270 (*(float8 *)A(0x5bf270))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_51d5a0(void);
int4 __cdecl sub_51d5a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b178 = fRam005a7678 / _iRam005bf270;
  return in_EAX;
}
#undef fRam0066b178
#undef _iRam005bf270
#undef fRam005a7678

/* 51d5c0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005bf270 (*(float8 *)A(0x5bf270))
#define fRam0066b188 (*(float8 *)A(0x66b188))
int4 __cdecl sub_51d5c0(void);
int4 __cdecl sub_51d5c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b188 = _iRam005bf270 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005bf270
#undef fRam0066b188
