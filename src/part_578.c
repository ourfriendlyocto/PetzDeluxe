#include "petz.h"

/* 578000 */
#define xRam005bf65c (*(xunknown4 *)A(0x5bf65c))
#define iRam005bf658 (*(int4 *)A(0x5bf658))
#define xRam0066b624 (*(xunknown4 *)A(0x66b624))
#define iRam0066b620 (*(int4 *)A(0x66b620))
int4 __cdecl sub_578000(void);
int4 __cdecl sub_578000(void)

{
  iRam0066b620 = iRam005bf658;
  xRam0066b624 = xRam005bf65c;
  return iRam005bf658;
}
#undef xRam005bf65c
#undef iRam005bf658
#undef xRam0066b624
#undef iRam0066b620

/* 578020 */
#define iRam0066b640 (*(int4 *)A(0x66b640))
#define iRam005bf660 (*(int4 *)A(0x5bf660))
#define xRam005bf664 (*(xunknown4 *)A(0x5bf664))
#define xRam0066b644 (*(xunknown4 *)A(0x66b644))
int4 __cdecl sub_578020(void);
int4 __cdecl sub_578020(void)

{
  iRam0066b640 = iRam005bf660;
  xRam0066b644 = xRam005bf664;
  return iRam005bf660;
}
#undef iRam0066b640
#undef iRam005bf660
#undef xRam005bf664
#undef xRam0066b644

/* 578040 */
#define _iRam005bf650 (*(float8 *)A(0x5bf650))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066b628 (*(float8 *)A(0x66b628))
int4 __cdecl sub_578040(void);
int4 __cdecl sub_578040(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b628 = fRam005a7668 / _iRam005bf650;
  return in_EAX;
}
#undef _iRam005bf650
#undef fRam005a7668
#undef fRam0066b628

/* 578060 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bf650 (*(float8 *)A(0x5bf650))
#define fRam0066b650 (*(float8 *)A(0x66b650))
int4 __cdecl sub_578060(void);
int4 __cdecl sub_578060(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b650 = _iRam005bf650 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bf650
#undef fRam0066b650

/* 578080 */
#define fRam0066b638 (*(float8 *)A(0x66b638))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf660 (*(float8 *)A(0x5bf660))
int4 __cdecl sub_578080(void);
int4 __cdecl sub_578080(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b638 = fRam005a7678 / _iRam005bf660;
  return in_EAX;
}
#undef fRam0066b638
#undef fRam005a7678
#undef _iRam005bf660

/* 5780a0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b648 (*(float8 *)A(0x66b648))
#define _iRam005bf660 (*(float8 *)A(0x5bf660))
int4 __cdecl sub_5780a0(void);
int4 __cdecl sub_5780a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b648 = _iRam005bf660 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam0066b648
#undef _iRam005bf660

/* 5780c0 */
#define xRam005bf69c (*(xunknown4 *)A(0x5bf69c))
#define xRam0066b66c (*(xunknown4 *)A(0x66b66c))
#define iRam005bf698 (*(int4 *)A(0x5bf698))
#define iRam0066b668 (*(int4 *)A(0x66b668))
int4 __cdecl sub_5780c0(void);
int4 __cdecl sub_5780c0(void)

{
  iRam0066b668 = iRam005bf698;
  xRam0066b66c = xRam005bf69c;
  return iRam005bf698;
}
#undef xRam005bf69c
#undef xRam0066b66c
#undef iRam005bf698
#undef iRam0066b668

/* 5780e0 */
#define iRam005bf6a0 (*(int4 *)A(0x5bf6a0))
#define xRam0066b65c (*(xunknown4 *)A(0x66b65c))
#define iRam0066b658 (*(int4 *)A(0x66b658))
#define xRam005bf6a4 (*(xunknown4 *)A(0x5bf6a4))
int4 __cdecl sub_5780e0(void);
int4 __cdecl sub_5780e0(void)

{
  iRam0066b658 = iRam005bf6a0;
  xRam0066b65c = xRam005bf6a4;
  return iRam005bf6a0;
}
#undef iRam005bf6a0
#undef xRam0066b65c
#undef iRam0066b658
#undef xRam005bf6a4

/* 578100 */
#define iRam0066b678 (*(int4 *)A(0x66b678))
#define iRam005bf6a8 (*(int4 *)A(0x5bf6a8))
#define xRam0066b67c (*(xunknown4 *)A(0x66b67c))
#define xRam005bf6ac (*(xunknown4 *)A(0x5bf6ac))
int4 __cdecl sub_578100(void);
int4 __cdecl sub_578100(void)

{
  iRam0066b678 = iRam005bf6a8;
  xRam0066b67c = xRam005bf6ac;
  return iRam005bf6a8;
}
#undef iRam0066b678
#undef iRam005bf6a8
#undef xRam0066b67c
#undef xRam005bf6ac

/* 578120 */
#define fRam0066b660 (*(float8 *)A(0x66b660))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf698 (*(float8 *)A(0x5bf698))
int4 __cdecl sub_578120(void);
int4 __cdecl sub_578120(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b660 = fRam005a7668 / _iRam005bf698;
  return in_EAX;
}
#undef fRam0066b660
#undef fRam005a7668
#undef _iRam005bf698

/* 578140 */
#define fRam0066b688 (*(float8 *)A(0x66b688))
#define fRam005bf698 (*(float8 *)A(0x5bf698))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_578140(void);
int4 __cdecl sub_578140(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b688 = fRam005bf698 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066b688
#undef fRam005bf698
#undef fRam005a7670

/* 578160 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005bf6a8 (*(float8 *)A(0x5bf6a8))
#define fRam0066b670 (*(float8 *)A(0x66b670))
int4 __cdecl sub_578160(void);
int4 __cdecl sub_578160(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b670 = fRam005a7678 / fRam005bf6a8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005bf6a8
#undef fRam0066b670

/* 578180 */
#define fRam005bf6a8 (*(float8 *)A(0x5bf6a8))
#define fRam0066b680 (*(float8 *)A(0x66b680))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_578180(void);
int4 __cdecl sub_578180(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b680 = fRam005bf6a8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005bf6a8
#undef fRam0066b680
#undef fRam005a7680

/* 578a70 */
#define iRam0066b6b0 (*(int4 *)A(0x66b6b0))
#define iRam005bf6e8 (*(int4 *)A(0x5bf6e8))
#define xRam005bf6ec (*(xunknown4 *)A(0x5bf6ec))
#define xRam0066b6b4 (*(xunknown4 *)A(0x66b6b4))
int4 __cdecl sub_578a70(void);
int4 __cdecl sub_578a70(void)

{
  iRam0066b6b0 = iRam005bf6e8;
  xRam0066b6b4 = xRam005bf6ec;
  return iRam005bf6e8;
}
#undef iRam0066b6b0
#undef iRam005bf6e8
#undef xRam005bf6ec
#undef xRam0066b6b4

/* 578a90 */
#define fRam0066b698 (*(float8 *)A(0x66b698))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005bf6d8 (*(float8 *)A(0x5bf6d8))
int4 __cdecl sub_578a90(void);
int4 __cdecl sub_578a90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b698 = fRam005a7668 / _iRam005bf6d8;
  return in_EAX;
}
#undef fRam0066b698
#undef fRam005a7668
#undef _iRam005bf6d8

/* 578ab0 */
#define _iRam005bf6d8 (*(float8 *)A(0x5bf6d8))
#define fRam0066b6c0 (*(float8 *)A(0x66b6c0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_578ab0(void);
int4 __cdecl sub_578ab0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b6c0 = _iRam005bf6d8 * fRam005a7670;
  return in_EAX;
}
#undef _iRam005bf6d8
#undef fRam0066b6c0
#undef fRam005a7670

/* 578ad0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005bf6e8 (*(float8 *)A(0x5bf6e8))
#define fRam0066b6a8 (*(float8 *)A(0x66b6a8))
int4 __cdecl sub_578ad0(void);
int4 __cdecl sub_578ad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b6a8 = fRam005a7678 / _iRam005bf6e8;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005bf6e8
#undef fRam0066b6a8

/* 578af0 */
#define _iRam005bf6e8 (*(float8 *)A(0x5bf6e8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066b6b8 (*(float8 *)A(0x66b6b8))
int4 __cdecl sub_578af0(void);
int4 __cdecl sub_578af0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066b6b8 = _iRam005bf6e8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bf6e8
#undef fRam005a7680
#undef fRam0066b6b8

/* 578a30 */
#define iRam005bf6d8 (*(int4 *)A(0x5bf6d8))
#define xRam0066b6a4 (*(xunknown4 *)A(0x66b6a4))
#define iRam0066b6a0 (*(int4 *)A(0x66b6a0))
#define xRam005bf6dc (*(xunknown4 *)A(0x5bf6dc))
int4 __cdecl sub_578a30(void);
int4 __cdecl sub_578a30(void)

{
  iRam0066b6a0 = iRam005bf6d8;
  xRam0066b6a4 = xRam005bf6dc;
  return iRam005bf6d8;
}
#undef iRam005bf6d8
#undef xRam0066b6a4
#undef iRam0066b6a0
#undef xRam005bf6dc

/* 578a50 */
#define iRam005bf6e0 (*(int4 *)A(0x5bf6e0))
#define xRam005bf6e4 (*(xunknown4 *)A(0x5bf6e4))
#define xRam0066b694 (*(xunknown4 *)A(0x66b694))
#define iRam0066b690 (*(int4 *)A(0x66b690))
int4 __cdecl sub_578a50(void);
int4 __cdecl sub_578a50(void)

{
  iRam0066b690 = iRam005bf6e0;
  xRam0066b694 = xRam005bf6e4;
  return iRam005bf6e0;
}
#undef iRam005bf6e0
#undef xRam005bf6e4
#undef xRam0066b694
#undef iRam0066b690
