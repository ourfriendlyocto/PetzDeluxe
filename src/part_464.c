#include "petz.h"

/* 464080 */
int4 __stdcall sub_464080(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_464080(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a1;
    pxVar4 = (xunknown4 *)a2;
    do {
      pxVar1 = pxVar2 + 0x10c;
      a3 = a3 + -1;
      pxVar5 = pxVar4;
      for (iVar3 = 0x10c; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar2 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar2 = pxVar2 + 1;
      }
      pxVar2 = pxVar1;
      pxVar4 = pxVar4 + 0x10c;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 4640c0 */
int4 __stdcall sub_4640c0(int4 a1, int4 a2);
int4 __stdcall sub_4640c0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = 0;
  if (*(int4 *)a1 != 0) {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73f0)))((int4)(*(int4 *)a1));
    *(xunknown4 *)a1 = 0;
  }
  return iVar1;
}

/* 4640e0 */
extern char fn_464110[] __asm__("_sub_464110");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define xRam00663518 (*(xunknown4 *)A(0x663518))
#define iRam00663510 (*(int4 *)A(0x663510))
#define xRam00663514 (*(xunknown4 *)A(0x663514))
int4 __cdecl sub_4640e0(void);
int4 __cdecl sub_4640e0(void)

{
  int4 iVar1;
  
  iRam00663510 = 0;
  xRam00663514 = 0;
  xRam00663518 = 0;
  iRam00663510 = sub_463ff0(0);
  iVar1 = sub_59428c(FN(fn_464110));
  return iVar1;
}
#undef xRam00663518
#undef iRam00663510
#undef xRam00663514

/* 464110 */
extern void __cdecl PetzDelete(void *a1);
#define uRam00665608 (*(uint1 *)A(0x665608))
#define iRam00663510 (*(void **)A(0x663510))
int4 __cdecl sub_464110(void);
int4 __cdecl sub_464110(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam00665608 & 1) == 0) {
    uRam00665608 = uRam00665608 | 1;
    iVar1 = 0;
    if (iRam00663510 != (void *)0x0) {
      PetzDelete(iRam00663510);
      iRam00663510 = (void *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef uRam00665608
#undef iRam00663510

/* 464150 */
extern char fn_464170[] __asm__("_sub_464170");
extern int4 __thiscall sub_464190(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_464150(void);
int4 __cdecl sub_464150(void)

{
  int4 iVar1;
  
  sub_464190((int4 *)A(0x663328));
  iVar1 = sub_59428c(FN(fn_464170));
  return iVar1;
}

/* 464170 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
#define uRam00665608 (*(uint1 *)A(0x665608))
int4 __cdecl sub_464170(void);
int4 __cdecl sub_464170(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  
  if ((uRam00665608 & 2) == 0) {
    uRam00665608 = uRam00665608 | 2;
    iVar1 = sub_594394(A(0x663328),0xc,8,FN(fn_482160));
    return iVar1;
  }
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),2);
}
#undef uRam00665608

/* 464190 */
extern char fn_464270[] __asm__("_sub_464270");
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall sub_464190(int4 *this);
int4 __thiscall sub_464190(int4 *this)

{
  sub_594312((int4)this,0xc,8,FN(fn_464270),FN(fn_482160));
  return (int4)this;
}

/* 464250 */
extern void __thiscall XDrawPort__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_464250(int4 *this, int4 a1);
int4 __thiscall sub_464250(int4 *this, int4 a1)

{
  XDrawPort__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 464270 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_464270(int4 *this);
int4 __thiscall sub_464270(int4 *this)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  iVar1 = sub_463ff0(0);
  *this = iVar1;
  return iVar1;
}

/* 464ba0 */
float8 __cdecl sub_464ba0(float8 a1, float8 a2);
float8 __cdecl sub_464ba0(float8 a1, float8 a2)

{
  return SQRT(a2 * a2 - a1 * a1);
}

/* 464bc0 */
#define fRam005a9570 (*(float8 *)A(0x5a9570))
float8 __cdecl sub_464bc0(int4 a1, int4 a2, float8 a3);
float8 __cdecl sub_464bc0(int4 a1, int4 a2, float8 a3)

{
  float10 fVar1;
  
  fVar1 = F8(f2xm1((float10)F8(CONCAT44(a2,a1)) / (float10)a3));
  return (float8)(fVar1 * (float10)a3 * (float10)a3 * (float10)fRam005a9570 +
                 (float10)F8(CONCAT44(a2,a1)) * (float10)fRam005a9570 *
                 SQRT((float10)a3 * (float10)a3 -
                      (float10)F8(CONCAT44(a2,a1)) * (float10)F8(CONCAT44(a2,a1))));
}
#undef fRam005a9570
