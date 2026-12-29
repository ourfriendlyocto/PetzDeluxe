#include "petz.h"

/* 4c69f0 */
int4 __thiscall sub_4c69f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_4c69f0(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (0 < a2) {
    iVar1 = (int4)this - a1;
    do {
      *(xunknown1 *)(a1 + iVar1) = *(xunknown1 *)a1;
      a1 = a1 + 1;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return (int4)this;
}

/* 4c6a20 */
int4 __thiscall sub_4c6a20(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_4c6a20(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (0 < a2) {
    iVar1 = (int4)this - a1;
    do {
      *(xunknown4 *)(iVar1 + a1) = *(xunknown4 *)a1;
      a1 = a1 + 4;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return (int4)this;
}

/* 4c6a50 */
int4 __thiscall sub_4c6a50(int4 *this);
int4 __thiscall sub_4c6a50(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5a79ec);
  return (int4)this;
}

/* 4c6a70 */
#define xRam0066a6ec (*(xunknown4 *)A(0x66a6ec))
#define xRam005b6fe4 (*(xunknown4 *)A(0x5b6fe4))
#define iRam0066a6e8 (*(int4 *)A(0x66a6e8))
#define iRam005b6fe0 (*(int4 *)A(0x5b6fe0))
int4 __cdecl sub_4c6a70(void);
int4 __cdecl sub_4c6a70(void)

{
  iRam0066a6e8 = iRam005b6fe0;
  xRam0066a6ec = xRam005b6fe4;
  return iRam005b6fe0;
}
#undef xRam0066a6ec
#undef xRam005b6fe4
#undef iRam0066a6e8
#undef iRam005b6fe0

/* 4c6a90 */
#define iRam0066a6d8 (*(int4 *)A(0x66a6d8))
#define xRam005b6fec (*(xunknown4 *)A(0x5b6fec))
#define iRam005b6fe8 (*(int4 *)A(0x5b6fe8))
#define xRam0066a6dc (*(xunknown4 *)A(0x66a6dc))
int4 __cdecl sub_4c6a90(void);
int4 __cdecl sub_4c6a90(void)

{
  iRam0066a6d8 = iRam005b6fe8;
  xRam0066a6dc = xRam005b6fec;
  return iRam005b6fe8;
}
#undef iRam0066a6d8
#undef xRam005b6fec
#undef iRam005b6fe8
#undef xRam0066a6dc

/* 4c6ab0 */
#define xRam0066a6fc (*(xunknown4 *)A(0x66a6fc))
#define iRam005b6ff0 (*(int4 *)A(0x5b6ff0))
#define xRam005b6ff4 (*(xunknown4 *)A(0x5b6ff4))
#define iRam0066a6f8 (*(int4 *)A(0x66a6f8))
int4 __cdecl sub_4c6ab0(void);
int4 __cdecl sub_4c6ab0(void)

{
  iRam0066a6f8 = iRam005b6ff0;
  xRam0066a6fc = xRam005b6ff4;
  return iRam005b6ff0;
}
#undef xRam0066a6fc
#undef iRam005b6ff0
#undef xRam005b6ff4
#undef iRam0066a6f8

/* 4c6ad0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b6fe0 (*(float8 *)A(0x5b6fe0))
#define fRam0066a6e0 (*(float8 *)A(0x66a6e0))
int4 __cdecl sub_4c6ad0(void);
int4 __cdecl sub_4c6ad0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a6e0 = fRam005a7668 / _iRam005b6fe0;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005b6fe0
#undef fRam0066a6e0

/* 4c6af0 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b6fe0 (*(float8 *)A(0x5b6fe0))
#define fRam0066a708 (*(float8 *)A(0x66a708))
int4 __cdecl sub_4c6af0(void);
int4 __cdecl sub_4c6af0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a708 = _iRam005b6fe0 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b6fe0
#undef fRam0066a708

/* 4c6b10 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a6f0 (*(float8 *)A(0x66a6f0))
#define _iRam005b6ff0 (*(float8 *)A(0x5b6ff0))
int4 __cdecl sub_4c6b10(void);
int4 __cdecl sub_4c6b10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a6f0 = fRam005a7678 / _iRam005b6ff0;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a6f0
#undef _iRam005b6ff0

/* 4c6b30 */
#define fRam0066a700 (*(float8 *)A(0x66a700))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b6ff0 (*(float8 *)A(0x5b6ff0))
int4 __cdecl sub_4c6b30(void);
int4 __cdecl sub_4c6b30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a700 = _iRam005b6ff0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a700
#undef fRam005a7680
#undef _iRam005b6ff0

/* 4c6be0 */
extern void __thiscall Ledge__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4c6be0(int4 *this, int4 a1);
int4 __thiscall sub_4c6be0(int4 *this, int4 a1)

{
  Ledge__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4c6d80 */
#define xRam005b7014 (*(xunknown4 *)A(0x5b7014))
#define iRam005b7010 (*(int4 *)A(0x5b7010))
#define iRam0066a720 (*(int4 *)A(0x66a720))
#define xRam0066a724 (*(xunknown4 *)A(0x66a724))
int4 __cdecl sub_4c6d80(void);
int4 __cdecl sub_4c6d80(void)

{
  iRam0066a720 = iRam005b7010;
  xRam0066a724 = xRam005b7014;
  return iRam005b7010;
}
#undef xRam005b7014
#undef iRam005b7010
#undef iRam0066a720
#undef xRam0066a724

/* 4c6da0 */
#define iRam0066a710 (*(int4 *)A(0x66a710))
#define xRam0066a714 (*(xunknown4 *)A(0x66a714))
#define xRam005b701c (*(xunknown4 *)A(0x5b701c))
#define iRam005b7018 (*(int4 *)A(0x5b7018))
int4 __cdecl sub_4c6da0(void);
int4 __cdecl sub_4c6da0(void)

{
  iRam0066a710 = iRam005b7018;
  xRam0066a714 = xRam005b701c;
  return iRam005b7018;
}
#undef iRam0066a710
#undef xRam0066a714
#undef xRam005b701c
#undef iRam005b7018

/* 4c6dc0 */
#define iRam005b7020 (*(int4 *)A(0x5b7020))
#define iRam0066a730 (*(int4 *)A(0x66a730))
#define xRam005b7024 (*(xunknown4 *)A(0x5b7024))
#define xRam0066a734 (*(xunknown4 *)A(0x66a734))
int4 __cdecl sub_4c6dc0(void);
int4 __cdecl sub_4c6dc0(void)

{
  iRam0066a730 = iRam005b7020;
  xRam0066a734 = xRam005b7024;
  return iRam005b7020;
}
#undef iRam005b7020
#undef iRam0066a730
#undef xRam005b7024
#undef xRam0066a734

/* 4c6de0 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b7010 (*(float8 *)A(0x5b7010))
#define fRam0066a718 (*(float8 *)A(0x66a718))
int4 __cdecl sub_4c6de0(void);
int4 __cdecl sub_4c6de0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a718 = fRam005a7668 / _iRam005b7010;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005b7010
#undef fRam0066a718

/* 4c6e00 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a740 (*(float8 *)A(0x66a740))
#define _iRam005b7010 (*(float8 *)A(0x5b7010))
int4 __cdecl sub_4c6e00(void);
int4 __cdecl sub_4c6e00(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a740 = _iRam005b7010 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066a740
#undef _iRam005b7010

/* 4c6e20 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a728 (*(float8 *)A(0x66a728))
#define _iRam005b7020 (*(float8 *)A(0x5b7020))
int4 __cdecl sub_4c6e20(void);
int4 __cdecl sub_4c6e20(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a728 = fRam005a7678 / _iRam005b7020;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a728
#undef _iRam005b7020

/* 4c6e40 */
#define _iRam005b7020 (*(float8 *)A(0x5b7020))
#define fRam0066a738 (*(float8 *)A(0x66a738))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
int4 __cdecl sub_4c6e40(void);
int4 __cdecl sub_4c6e40(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a738 = _iRam005b7020 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b7020
#undef fRam0066a738
#undef fRam005a7680

/* 4c6e60 */
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __cdecl DownloadInfo__FindBreedClassLoadInfo(int2 a1);
extern int4 __thiscall XLibraryListLarge__ctor_46d2c0(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall XLibraryListLarge__Append(int4 *this, int4 *a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall mystring__op_491130(int4 *this, char *a1);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall sub_4c6e60(int4 *this, int4 a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define pcStack_18 (*(char **)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define piStack_10 (*(int4 **)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define iStack_4 (*(int4 *)(_stk+24))
int4 __thiscall sub_4c6e60(int4 *this, int4 a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *a1_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a2;
  int4 a3;
  int4 a4;
  int4 a5;







  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  a1_00 = this + 0x372;
  sub_45b3a0((int4)a1_00);
  if ((1 < this[0x374]) || (a1 == 0)) {
    pcStack_18 = (char *)sub_463ff0(1);
    *pcStack_18 = '\0';
    iVar1 = this[0x374];
    iStack_4 = 0;
    iStack_1c = 0;
    iStack_14 = 0;
    if (0 < iVar1) {
      do {
        iVar1 = DownloadInfo__FindBreedClassLoadInfo(*(int2 *)(this[0x373] + iStack_14 * 8));
        if (iVar1 == 0) {
          piVar2 = (int4 *)0x0;
          if (iStack_1c == 0) {
            mystring__op_491130((int4 *)&pcStack_18,(char *)A(0x649270));
          }
          mystring__op_491130((int4 *)&pcStack_18,*(char **)(this[0x373] + 4 + iStack_14 * 8));
          iStack_1c = iStack_1c + 1;
        }
        else {
          a5 = 0;
          a4 = A(0x6477a0);
          a3 = A(0x63bf48);
          a2 = 0;
          piVar2 = (int4 *)XDownload__DLLNew(0,(char *)(iVar1 + 0x202),0);
          piVar2 = (int4 *)RTDynamicCast(piVar2,a2,a3,a4,a5);
          if (iStack_1c == 0) {
            if ((int4 *)*a1_00 == (int4 *)0x0) {
              piStack_10 = (int4 *)sub_463ff0(0x1c);
              (*(uint1*)((char*)&iStack_4+0)) = 1;
              (*(uint1*)((char*)&iStack_4+0)) = 1;
              if (piStack_10 == (int4 *)0x0) {
                iVar1 = 0;
              }
              else {
                iVar1 = XLibraryListLarge__ctor_46d2c0(piStack_10,(int4 *)piVar2[1],2);
              }
              piVar3 = (int4 *)*a1_00;
              (*(uint1*)((char*)&iStack_4+0)) = 0;
              iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
              if (piVar3 != (int4 *)0x0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
                *a1_00 = 0;
              }
              *a1_00 = iVar1;
            }
            else {
              XLibraryListLarge__Append((int4 *)*a1_00,(int4 *)piVar2[1]);
            }
          }
        }
        if (piVar2 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
        }
        iVar1 = this[0x374];
        iStack_14 = iStack_14 + 1;
      } while (iStack_14 < iVar1);
      if (iStack_1c != 0) {
        piVar2 = (int4 *)*a1_00;
        if (piVar2 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
          *a1_00 = 0;
        }
        SafeStringCopy((char *)A(0x6444a8),pcStack_18,0x3ff);
        iRam006696c0 = 0x46;
        AffinityDescriptor__dtor(this_00);
        a1 = iRam006696c0;
        CxxThrowException((int4)&a1,A(0x5d7a48));
      }
    }
    iStack_4 = 0xffffffff;
    if (pcStack_18 != (char *)0x0) {
      PetzDelete(pcStack_18);
      pcStack_18 = (char *)0x0;
    }
  }
  if (*a1_00 == 0) {
    piStack_10 = (int4 *)sub_463ff0(0x1c);
    iStack_4 = 2;
    if (piStack_10 == (int4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = XLibraryListLarge__ctor_46d2c0(piStack_10,(int4 *)a1,2);
    }
    piVar2 = (int4 *)*a1_00;
    iStack_4 = 0xffffffff;
    if (piVar2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
      *a1_00 = 0;
    }
    *a1_00 = iVar1;
  }
  iVar1 = Get_ShlGlobals();
  if ((iVar1 == 0) || (iVar1 = Get_ShlGlobals(), *(char *)(iVar1 + 0x2b) == '\0')) {
    piVar2 = (int4 *)*a1_00;
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piRam0066a820 + 0xa8))))((int4)(piRam0066a820));
    XLibraryListLarge__Append(piVar2,piVar3);
  }
  iVar1 = *a1_00;
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef piRam0066a820
#undef iRam006696c0
#undef iStack_1c
#undef pcStack_18
#undef iStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
