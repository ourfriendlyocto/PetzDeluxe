#include "petz.h"

/* 46ebe0 */
#define xRam00665744 (*(xunknown4 *)A(0x665744))
#define iRam00665740 (*(int4 *)A(0x665740))
#define iRam005aa480 (*(int4 *)A(0x5aa480))
#define xRam005aa484 (*(xunknown4 *)A(0x5aa484))
int4 __cdecl sub_46ebe0(void);
int4 __cdecl sub_46ebe0(void)

{
  iRam00665740 = iRam005aa480;
  xRam00665744 = xRam005aa484;
  return iRam005aa480;
}
#undef xRam00665744
#undef iRam00665740
#undef iRam005aa480
#undef xRam005aa484

/* 46ec00 */
#define xRam005aa48c (*(xunknown4 *)A(0x5aa48c))
#define iRam00665730 (*(int4 *)A(0x665730))
#define xRam00665734 (*(xunknown4 *)A(0x665734))
#define iRam005aa488 (*(int4 *)A(0x5aa488))
int4 __cdecl sub_46ec00(void);
int4 __cdecl sub_46ec00(void)

{
  iRam00665730 = iRam005aa488;
  xRam00665734 = xRam005aa48c;
  return iRam005aa488;
}
#undef xRam005aa48c
#undef iRam00665730
#undef xRam00665734
#undef iRam005aa488

/* 46ec20 */
#define xRam00665754 (*(xunknown4 *)A(0x665754))
#define iRam00665750 (*(int4 *)A(0x665750))
#define xRam005aa494 (*(xunknown4 *)A(0x5aa494))
#define iRam005aa490 (*(int4 *)A(0x5aa490))
int4 __cdecl sub_46ec20(void);
int4 __cdecl sub_46ec20(void)

{
  iRam00665750 = iRam005aa490;
  xRam00665754 = xRam005aa494;
  return iRam005aa490;
}
#undef xRam00665754
#undef iRam00665750
#undef xRam005aa494
#undef iRam005aa490

/* 46ec40 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005aa480 (*(float8 *)A(0x5aa480))
#define fRam00665738 (*(float8 *)A(0x665738))
int4 __cdecl sub_46ec40(void);
int4 __cdecl sub_46ec40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665738 = fRam005a7668 / _iRam005aa480;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005aa480
#undef fRam00665738

/* 46ec60 */
#define fRam00665760 (*(float8 *)A(0x665760))
#define _iRam005aa480 (*(float8 *)A(0x5aa480))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_46ec60(void);
int4 __cdecl sub_46ec60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665760 = _iRam005aa480 * fRam005a7670;
  return in_EAX;
}
#undef fRam00665760
#undef _iRam005aa480
#undef fRam005a7670

/* 46ec80 */
#define fRam00665748 (*(float8 *)A(0x665748))
#define _iRam005aa490 (*(float8 *)A(0x5aa490))
#define fRam005a7678 (*(float8 *)A(0x5a7678))
int4 __cdecl sub_46ec80(void);
int4 __cdecl sub_46ec80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665748 = fRam005a7678 / _iRam005aa490;
  return in_EAX;
}
#undef fRam00665748
#undef _iRam005aa490
#undef fRam005a7678

/* 46eca0 */
#define _iRam005aa490 (*(float8 *)A(0x5aa490))
#define fRam00665758 (*(float8 *)A(0x665758))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_46eca0(void);
int4 __cdecl sub_46eca0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00665758 = _iRam005aa490 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005aa490
#undef fRam00665758
#undef fRam005a7680
