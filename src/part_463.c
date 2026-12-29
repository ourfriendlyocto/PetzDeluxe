#include "petz.h"

/* 4633e0 */
#define iRam005aa2f0 (*(int4 *)A(0x5aa2f0))
#define fRam006632d0 (*(float8 *)A(0x6632d0))
#define xRam005aa2f4 (*(xunknown4 *)A(0x5aa2f4))
int4 __cdecl sub_4633e0(void);
int4 __cdecl sub_4633e0(void)

{
  (*(uint4*)((char*)&fRam006632d0+0)) = iRam005aa2f0;
  (*(uint4*)((char*)&fRam006632d0+4)) = xRam005aa2f4;
  return iRam005aa2f0;
}
#undef iRam005aa2f0
#undef fRam006632d0
#undef xRam005aa2f4

/* 463400 */
#define fRam006632b8 (*(float8 *)A(0x6632b8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005aa2e0 (*(float8 *)A(0x5aa2e0))
int4 __cdecl sub_463400(void);
int4 __cdecl sub_463400(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006632b8 = fRam005a7668 / _iRam005aa2e0;
  return in_EAX;
}
#undef fRam006632b8
#undef fRam005a7668
#undef _iRam005aa2e0

/* 463420 */
#define _iRam005aa2e0 (*(float8 *)A(0x5aa2e0))
#define fRam006632e0 (*(float8 *)A(0x6632e0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_463420(void);
int4 __cdecl sub_463420(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006632e0 = _iRam005aa2e0 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005aa2e0
#undef fRam006632e0
#undef fRam005a7670

/* 463440 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005aa2f0 (*(float8 *)A(0x5aa2f0))
#define fRam006632c8 (*(float8 *)A(0x6632c8))
int4 __cdecl sub_463440(void);
int4 __cdecl sub_463440(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006632c8 = fRam005a7678 / _iRam005aa2f0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005aa2f0
#undef fRam006632c8

/* 463460 */
#define _iRam005aa2f0 (*(float8 *)A(0x5aa2f0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam006632d8 (*(float8 *)A(0x6632d8))
int4 __cdecl sub_463460(void);
int4 __cdecl sub_463460(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006632d8 = _iRam005aa2f0 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aa2f0
#undef fRam005a7680
#undef fRam006632d8

/* 463480 */
#define iRam006632f8 (*(int4 *)A(0x6632f8))
#define xRam006632fc (*(xunknown4 *)A(0x6632fc))
#define iRam005aa300 (*(int4 *)A(0x5aa300))
#define xRam005aa304 (*(xunknown4 *)A(0x5aa304))
int4 __cdecl sub_463480(void);
int4 __cdecl sub_463480(void)

{
  iRam006632f8 = iRam005aa300;
  xRam006632fc = xRam005aa304;
  return iRam005aa300;
}
#undef iRam006632f8
#undef xRam006632fc
#undef iRam005aa300
#undef xRam005aa304

/* 4634a0 */
#define iRam006632e8 (*(int4 *)A(0x6632e8))
#define iRam005aa308 (*(int4 *)A(0x5aa308))
#define xRam005aa30c (*(xunknown4 *)A(0x5aa30c))
#define xRam006632ec (*(xunknown4 *)A(0x6632ec))
int4 __cdecl sub_4634a0(void);
int4 __cdecl sub_4634a0(void)

{
  iRam006632e8 = iRam005aa308;
  xRam006632ec = xRam005aa30c;
  return iRam005aa308;
}
#undef iRam006632e8
#undef iRam005aa308
#undef xRam005aa30c
#undef xRam006632ec

/* 4634c0 */
#define iRam00663308 (*(int4 *)A(0x663308))
#define xRam005aa314 (*(xunknown4 *)A(0x5aa314))
#define iRam005aa310 (*(int4 *)A(0x5aa310))
#define xRam0066330c (*(xunknown4 *)A(0x66330c))
int4 __cdecl sub_4634c0(void);
int4 __cdecl sub_4634c0(void)

{
  iRam00663308 = iRam005aa310;
  xRam0066330c = xRam005aa314;
  return iRam005aa310;
}
#undef iRam00663308
#undef xRam005aa314
#undef iRam005aa310
#undef xRam0066330c

/* 4634e0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam006632f0 (*(float8 *)A(0x6632f0))
#define _iRam005aa300 (*(float8 *)A(0x5aa300))
int4 __cdecl sub_4634e0(void);
int4 __cdecl sub_4634e0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam006632f0 = fRam005a7668 / _iRam005aa300;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam006632f0
#undef _iRam005aa300

/* 463500 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00663318 (*(float8 *)A(0x663318))
#define _iRam005aa300 (*(float8 *)A(0x5aa300))
int4 __cdecl sub_463500(void);
int4 __cdecl sub_463500(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663318 = _iRam005aa300 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00663318
#undef _iRam005aa300

/* 463520 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00663300 (*(float8 *)A(0x663300))
#define _iRam005aa310 (*(float8 *)A(0x5aa310))
int4 __cdecl sub_463520(void);
int4 __cdecl sub_463520(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663300 = fRam005a7678 / _iRam005aa310;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00663300
#undef _iRam005aa310

/* 463540 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005aa310 (*(float8 *)A(0x5aa310))
#define fRam00663310 (*(float8 *)A(0x663310))
int4 __cdecl sub_463540(void);
int4 __cdecl sub_463540(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663310 = _iRam005aa310 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005aa310
#undef fRam00663310

/* 463570 */
int4 __thiscall sub_463570(int4 *this, int4 a1);
int4 __thiscall sub_463570(int4 *this, int4 a1)

{
  int4 *piVar1;
  
  *this = A(0x5aa31c);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  if ((a1 & 1U) != 0) {
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73f0)))((int4)((int4)this));
  }
  return (int4)this;
}

/* 4633a0 */
#define iRam006632c0 (*(int4 *)A(0x6632c0))
#define xRam006632c4 (*(xunknown4 *)A(0x6632c4))
#define xRam005aa2e4 (*(xunknown4 *)A(0x5aa2e4))
#define iRam005aa2e0 (*(int4 *)A(0x5aa2e0))
int4 __cdecl sub_4633a0(void);
int4 __cdecl sub_4633a0(void)

{
  iRam006632c0 = iRam005aa2e0;
  xRam006632c4 = xRam005aa2e4;
  return iRam005aa2e0;
}
#undef iRam006632c0
#undef xRam006632c4
#undef xRam005aa2e4
#undef iRam005aa2e0

/* 4633c0 */
#define iRam005aa2e8 (*(int4 *)A(0x5aa2e8))
#define iRam006632b0 (*(int4 *)A(0x6632b0))
#define xRam006632b4 (*(xunknown4 *)A(0x6632b4))
#define xRam005aa2ec (*(xunknown4 *)A(0x5aa2ec))
int4 __cdecl sub_4633c0(void);
int4 __cdecl sub_4633c0(void)

{
  iRam006632b0 = iRam005aa2e8;
  xRam006632b4 = xRam005aa2ec;
  return iRam005aa2e8;
}
#undef iRam005aa2e8
#undef iRam006632b0
#undef xRam006632b4
#undef xRam005aa2ec

/* 463f60 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define xRam006696c0 (*(uint4 *)A(0x6696c0))
int4 __cdecl PetzNew(uint4 a1);
#define uStack_4 (*(uint4 *)(_stk+0))
int4 __cdecl PetzNew(uint4 a1)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  char _stk[4] __attribute__((aligned(4)));

  uint4 uVar1;
  uint4 *puVar2;
  int4 iVar3;
  uint4 in_ECX=_rECX;
  int4 *this;

  
  uVar1 = a1;
  puVar2 = &uStack_4;
  uStack_4 = in_ECX;
  uStack_4 = 1;
  if (a1 != 0) {
    puVar2 = &a1;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73fc)))((int4)(*puVar2),(int4)(1));
  if (iVar3 == 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(uVar1));
    xRam006696c0 = 1;
    AffinityDescriptor__dtor(this);
    a1 = xRam006696c0;
    iVar3 = CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  return iVar3;
}
#undef xRam006696c0
#undef uStack_4

/* 463fe0 */
void __cdecl PetzDelete(void *a1);
void __cdecl PetzDelete(void *a1)

{
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73f0)))((int4)((int4)a1));
  return;
}

/* 463ff0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define xRam006696c0 (*(int4 *)A(0x6696c0))
int4 __cdecl sub_463ff0(int4 a1);
#define iStack_4 (*(int4 *)(_stk+0))
int4 __cdecl sub_463ff0(int4 a1)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 in_ECX=_rECX;
  int4 *this;
  bool bVar4;

  
  iVar1 = a1;
  iStack_4 = in_ECX;
  bVar4 = a1 != 0;
  iStack_4 = a1;
  a1 = 1;
  piVar2 = &a1;
  if (bVar4) {
    piVar2 = &iStack_4;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73fc)))((int4)(*piVar2),(int4)(1));
  if (iVar3 == 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(iVar1));
    xRam006696c0 = 1;
    AffinityDescriptor__dtor(this);
    a1 = xRam006696c0;
    iVar3 = CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  return iVar3;
}
#undef xRam006696c0
#undef iStack_4
