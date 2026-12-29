#include "petz.h"

/* 496700 */
#define xRam0066995c (*(xunknown4 *)A(0x66995c))
#define iRam005ad8c8 (*(int4 *)A(0x5ad8c8))
#define iRam00669958 (*(int4 *)A(0x669958))
#define xRam005ad8cc (*(xunknown4 *)A(0x5ad8cc))
int4 __cdecl sub_496700(void);
int4 __cdecl sub_496700(void)

{
  iRam00669958 = iRam005ad8c8;
  xRam0066995c = xRam005ad8cc;
  return iRam005ad8c8;
}
#undef xRam0066995c
#undef iRam005ad8c8
#undef iRam00669958
#undef xRam005ad8cc

/* 496720 */
#define xRam005ad8d4 (*(xunknown4 *)A(0x5ad8d4))
#define xRam0066994c (*(xunknown4 *)A(0x66994c))
#define iRam00669948 (*(int4 *)A(0x669948))
#define iRam005ad8d0 (*(int4 *)A(0x5ad8d0))
int4 __cdecl sub_496720(void);
int4 __cdecl sub_496720(void)

{
  iRam00669948 = iRam005ad8d0;
  xRam0066994c = xRam005ad8d4;
  return iRam005ad8d0;
}
#undef xRam005ad8d4
#undef xRam0066994c
#undef iRam00669948
#undef iRam005ad8d0

/* 496740 */
#define iRam00669968 (*(int4 *)A(0x669968))
#define xRam0066996c (*(xunknown4 *)A(0x66996c))
#define xRam005ad8dc (*(xunknown4 *)A(0x5ad8dc))
#define iRam005ad8d8 (*(int4 *)A(0x5ad8d8))
int4 __cdecl sub_496740(void);
int4 __cdecl sub_496740(void)

{
  iRam00669968 = iRam005ad8d8;
  xRam0066996c = xRam005ad8dc;
  return iRam005ad8d8;
}
#undef iRam00669968
#undef xRam0066996c
#undef xRam005ad8dc
#undef iRam005ad8d8

/* 496760 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00669950 (*(float8 *)A(0x669950))
#define _iRam005ad8c8 (*(float8 *)A(0x5ad8c8))
int4 __cdecl sub_496760(void);
int4 __cdecl sub_496760(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669950 = fRam005a7668 / _iRam005ad8c8;
  return in_EAX;
}
#undef fRam005a7668
#undef fRam00669950
#undef _iRam005ad8c8

/* 496780 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam00669978 (*(float8 *)A(0x669978))
#define _iRam005ad8c8 (*(float8 *)A(0x5ad8c8))
int4 __cdecl sub_496780(void);
int4 __cdecl sub_496780(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669978 = _iRam005ad8c8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam00669978
#undef _iRam005ad8c8

/* 4967a0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam00669960 (*(float8 *)A(0x669960))
#define _iRam005ad8d8 (*(float8 *)A(0x5ad8d8))
int4 __cdecl sub_4967a0(void);
int4 __cdecl sub_4967a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669960 = fRam005a7678 / _iRam005ad8d8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam00669960
#undef _iRam005ad8d8

/* 4967c0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005ad8d8 (*(float8 *)A(0x5ad8d8))
#define fRam00669970 (*(float8 *)A(0x669970))
int4 __cdecl sub_4967c0(void);
int4 __cdecl sub_4967c0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00669970 = _iRam005ad8d8 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005ad8d8
#undef fRam00669970

/* 4968b0 */
extern void __thiscall Clot__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4968b0(int4 *this, int4 a1);
int4 __thiscall sub_4968b0(int4 *this, int4 a1)

{
  Clot__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 496ce0 */
extern void __thiscall Sprite_Clot_Flat__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_496ce0(int4 *this, int4 a1);
int4 __thiscall sub_496ce0(int4 *this, int4 a1)

{
  Sprite_Clot_Flat__dtor(this);
  XSmartObject__dtor(this + 0xf22);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 496690 */
int4 __thiscall sub_496690(int4 *this, int4 a1);
int4 __thiscall sub_496690(int4 *this, int4 a1)

{
  if ((*this <= *(int4 *)a1) && (*(int4 *)a1 <= this[2])) {
    if (((this[1] <= *(int4 *)(a1 + 4)) &&
        (((*(int4 *)(a1 + 4) <= this[3] && (*this <= *(int4 *)(a1 + 8))) &&
         (*(int4 *)(a1 + 8) <= this[2])))) &&
       ((this[1] <= *(int4 *)(a1 + 0xc) && (*(int4 *)(a1 + 0xc) <= this[3])))) {
      return 1;
    }
  }
  return 0;
}

/* 4966e0 */
extern void __thiscall Sprite_Cloc__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4966e0(int4 *this, int4 a1);
int4 __thiscall sub_4966e0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  Sprite_Cloc__dtor(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4966f0 */
extern void __thiscall Sprite_Cloc__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4966f0(int4 *this, int4 a1);
int4 __thiscall sub_4966f0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  Sprite_Cloc__dtor(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}
