#include "petz.h"

/* 406370 */
int4 __thiscall sub_406370(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_406370(int4 *this, int4 a1, int4 a2)

{
  *this = *this + a1;
  this[1] = this[1] + a2;
  this[2] = this[2] + a1;
  this[3] = this[3] + a2;
  return (int4)this;
}

/* 4063a0 */
int4 __thiscall sub_4063a0(int4 *this, int4 a1);
int4 __thiscall sub_4063a0(int4 *this, int4 a1)

{
  *this = *(int4 *)a1;
  this[2] = *(int4 *)(a1 + 8);
  this[1] = *(int4 *)(a1 + 4);
  this[3] = *(int4 *)(a1 + 0xc);
  return (int4)this;
}

/* 4063c0 */
int4 __thiscall sub_4063c0(int4 *this, int4 a1);
int4 __thiscall sub_4063c0(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar1 = *(int4 *)(a1 + 0xc);
  iVar2 = *(int4 *)(a1 + 8);
  iVar3 = *(int4 *)a1;
  this[1] = *(int4 *)(a1 + 4);
  this[2] = iVar2;
  *this = iVar3;
  this[3] = iVar1;
  return (int4)this;
}

/* 4063f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4064c0(int4 a1, int4 a2);
int4 __thiscall sub_4063f0(int4 *this, int4 a1);
int4 __thiscall sub_4063f0(int4 *this, int4 a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar1 = *(int4 *)(a1 + 4);
  this[2] = iVar1;
  iVar1 = sub_463ff0(iVar1 * 0x14);
  *this = iVar1;
  sub_4064c0(iVar1,this[1]);
  iVar1 = this[1];
  if (iVar1 < 1) {
    return (int4)this;
  }
  pxVar2 = (xunknown4 *)*this;
  pxVar4 = *(xunknown4 **)a1;
  do {
    iVar1 = iVar1 + -1;
    pxVar5 = pxVar4;
    pxVar6 = pxVar2;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pxVar6 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      pxVar6 = pxVar6 + 1;
    }
    pxVar2 = pxVar2 + 5;
    pxVar4 = pxVar4 + 5;
  } while (iVar1 != 0);
  return (int4)this;
}

/* 406460 */
int4 __thiscall sub_406460(int4 *this);
int4 __thiscall sub_406460(int4 *this)

{
  this[1] = 0;
  return (int4)this;
}

/* 406470 */
int4 __thiscall sub_406470(int4 *this);
int4 __thiscall sub_406470(int4 *this)

{
  int4 iVar1;
  
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xc))))((int4)(this));
  this[3] = 0;
  return iVar1;
}

/* 4064a0 */
int4 __thiscall sub_4064a0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_4064a0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4)

{
  *this = a1;
  this[1] = a2;
  this[2] = a3;
  this[3] = a4;
  return (int4)this;
}

/* 4064c0 */
int4 __stdcall sub_4064c0(int4 a1, int4 a2);
int4 __stdcall sub_4064c0(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x14) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)a1 = 0xffffffff;
      }
      a1 = a1 + 0x14;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 406510 */
extern void __cdecl PetzDelete(void *a1);
int4 __cdecl sub_406510(int4 a1);
int4 __cdecl sub_406510(int4 a1)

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

/* 406530 */
int4 __cdecl sub_406530(int4 a1);
int4 __cdecl sub_406530(int4 a1)

{
  return *(int4 *)a1;
}

/* 406540 */
#define iRam005a7700 (*(int4 *)A(0x5a7700))
#define xRam00658844 (*(xunknown4 *)A(0x658844))
#define xRam005a7704 (*(xunknown4 *)A(0x5a7704))
#define iRam00658840 (*(int4 *)A(0x658840))
int4 __cdecl sub_406540(void);
int4 __cdecl sub_406540(void)

{
  iRam00658840 = iRam005a7700;
  xRam00658844 = xRam005a7704;
  return iRam005a7700;
}
#undef iRam005a7700
#undef xRam00658844
#undef xRam005a7704
#undef iRam00658840

/* 406560 */
#define xRam00658834 (*(xunknown4 *)A(0x658834))
#define iRam00658830 (*(int4 *)A(0x658830))
#define xRam005a770c (*(xunknown4 *)A(0x5a770c))
#define iRam005a7708 (*(int4 *)A(0x5a7708))
int4 __cdecl sub_406560(void);
int4 __cdecl sub_406560(void)

{
  iRam00658830 = iRam005a7708;
  xRam00658834 = xRam005a770c;
  return iRam005a7708;
}
#undef xRam00658834
#undef iRam00658830
#undef xRam005a770c
#undef iRam005a7708

/* 406580 */
#define xRam005a7714 (*(xunknown4 *)A(0x5a7714))
#define xRam00658854 (*(xunknown4 *)A(0x658854))
#define iRam00658850 (*(int4 *)A(0x658850))
#define iRam005a7710 (*(int4 *)A(0x5a7710))
int4 __cdecl sub_406580(void);
int4 __cdecl sub_406580(void)

{
  iRam00658850 = iRam005a7710;
  xRam00658854 = xRam005a7714;
  return iRam005a7710;
}
#undef xRam005a7714
#undef xRam00658854
#undef iRam00658850
#undef iRam005a7710

/* 4065a0 */
#define fRam00658838 (*(float8 *)A(0x658838))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005a7700 (*(float8 *)A(0x5a7700))
int4 __cdecl sub_4065a0(void);
int4 __cdecl sub_4065a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658838 = fRam005a7668 / _iRam005a7700;
  return in_EAX;
}
#undef fRam00658838
#undef fRam005a7668
#undef _iRam005a7700

/* 4065c0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00658860 (*(float8 *)A(0x658860))
#define _iRam005a7700 (*(float8 *)A(0x5a7700))
int4 __cdecl sub_4065c0(void);
int4 __cdecl sub_4065c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658860 = _iRam005a7700 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00658860
#undef _iRam005a7700

/* 4065e0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00658848 (*(float8 *)A(0x658848))
#define _iRam005a7710 (*(float8 *)A(0x5a7710))
int4 __cdecl sub_4065e0(void);
int4 __cdecl sub_4065e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658848 = fRam005a7678 / _iRam005a7710;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00658848
#undef _iRam005a7710

/* 406600 */
#define fRam00658858 (*(float8 *)A(0x658858))
#define _iRam005a7710 (*(float8 *)A(0x5a7710))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_406600(void);
int4 __cdecl sub_406600(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00658858 = _iRam005a7710 * fRam005a7680;
  return in_EAX;
}
#undef fRam00658858
#undef _iRam005a7710
#undef fRam005a7680

/* 406620 */
extern void __thiscall WinMenu__EndMenu(int4 *this, int4 *a1);
#define piRam00658868 (*(int4 **)A(0x658868))
int4 __stdcall sub_406620(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_406620(int4 a1, int4 a2, int4 a3)

{
  int4 *piVar1;
  uint4 uVar2;
  int4 *this;
  int4 iVar3;
  
  this = piRam00658868;
  if (a1 < 0) {
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7510)))((int4)(piRam00658868[0x1e]),(int4)(a1),(int4)(a2),(int4)(a3));
    return iVar3;
  }
  piVar1 = piRam00658868 + 0xe;
  if (*(int4 **)a3 != (int4 *)*piVar1) {
    uVar2 = *(uint4 *)(a3 + 4);
    if (uVar2 < 0x202) {
      if (((uVar2 != 0x201) && (uVar2 != 0xa1)) && (uVar2 != 0xa4)) {
        return 0;
      }
    }
    else if (uVar2 != 0x204) {
      return 0;
    }
    if (*(int4 **)a3 == (int4 *)piRam00658868[0xd]) {
      piRam00658868[0x10] = -1;
      WinMenu__EndMenu(this,(int4 *)*piVar1);
    }
  }
  return 0;
}
#undef piRam00658868

/* 4066a0 */
#define piRam00658868 (*(int4 *)A(0x658868))
int4 __stdcall sub_4066a0(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_4066a0(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  
  if (a1 < 0) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7510)))((int4)(*(int4 *)(piRam00658868 + 0x7c)),(int4)(a1),(int4)(a2),(int4)(a3));
    return iVar1;
  }
  if ((a3 & 0x80000000U) != 0) {
    return 0;
  }
  if (a2 == 0xd) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(*(int4 *)(piRam00658868 + 0x38)),(int4)(0x102),(int4)(0xd),(int4)(0));
    return 1;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(*(int4 *)(piRam00658868 + 0x38)),(int4)(0x100),(int4)(a2),(int4)(a3));
  return 1;
}
#undef piRam00658868

/* 406710 */
extern int4 __thiscall WinMenu__DoMenuWndProc(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4);
#define piRam00658868 (*(int4 **)A(0x658868))
int4 __stdcall sub_406710(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __stdcall sub_406710(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 iVar1;
  
  iVar1 = WinMenu__DoMenuWndProc(piRam00658868,(int4 *)a1,a2,a3,a4);
  return iVar1;
}
#undef piRam00658868
