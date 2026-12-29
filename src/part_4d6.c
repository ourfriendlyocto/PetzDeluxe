#include "petz.h"

/* 4d6570 */
#define iRam005b9d00 (*(int4 *)A(0x5b9d00))
#define xRam005b9d04 (*(xunknown4 *)A(0x5b9d04))
#define iRam0066a940 (*(int4 *)A(0x66a940))
#define xRam0066a944 (*(xunknown4 *)A(0x66a944))
int4 __cdecl sub_4d6570(void);
int4 __cdecl sub_4d6570(void)

{
  iRam0066a940 = iRam005b9d00;
  xRam0066a944 = xRam005b9d04;
  return iRam005b9d00;
}
#undef iRam005b9d00
#undef xRam005b9d04
#undef iRam0066a940
#undef xRam0066a944

/* 4d6590 */
#define iRam0066a930 (*(int4 *)A(0x66a930))
#define xRam0066a934 (*(xunknown4 *)A(0x66a934))
#define xRam005b9d0c (*(xunknown4 *)A(0x5b9d0c))
#define iRam005b9d08 (*(int4 *)A(0x5b9d08))
int4 __cdecl sub_4d6590(void);
int4 __cdecl sub_4d6590(void)

{
  iRam0066a930 = iRam005b9d08;
  xRam0066a934 = xRam005b9d0c;
  return iRam005b9d08;
}
#undef iRam0066a930
#undef xRam0066a934
#undef xRam005b9d0c
#undef iRam005b9d08

/* 4d65b0 */
#define xRam005b9d14 (*(xunknown4 *)A(0x5b9d14))
#define iRam0066a960 (*(int4 *)A(0x66a960))
#define iRam005b9d10 (*(int4 *)A(0x5b9d10))
#define xRam0066a964 (*(xunknown4 *)A(0x66a964))
int4 __cdecl sub_4d65b0(void);
int4 __cdecl sub_4d65b0(void)

{
  iRam0066a960 = iRam005b9d10;
  xRam0066a964 = xRam005b9d14;
  return iRam005b9d10;
}
#undef xRam005b9d14
#undef iRam0066a960
#undef iRam005b9d10
#undef xRam0066a964

/* 4d65d0 */
#define fRam005b9d00 (*(float8 *)A(0x5b9d00))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066a938 (*(float8 *)A(0x66a938))
int4 __cdecl sub_4d65d0(void);
int4 __cdecl sub_4d65d0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a938 = fRam005a7668 / fRam005b9d00;
  return in_EAX;
}
#undef fRam005b9d00
#undef fRam005a7668
#undef fRam0066a938

/* 4d65f0 */
#define fRam005b9d00 (*(float8 *)A(0x5b9d00))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066a988 (*(float8 *)A(0x66a988))
int4 __cdecl sub_4d65f0(void);
int4 __cdecl sub_4d65f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a988 = fRam005b9d00 * fRam005a7670;
  return in_EAX;
}
#undef fRam005b9d00
#undef fRam005a7670
#undef fRam0066a988

/* 4d6610 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005b9d10 (*(float8 *)A(0x5b9d10))
#define fRam0066a958 (*(float8 *)A(0x66a958))
int4 __cdecl sub_4d6610(void);
int4 __cdecl sub_4d6610(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a958 = fRam005a7678 / _iRam005b9d10;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005b9d10
#undef fRam0066a958

/* 4d6630 */
#define _iRam005b9d10 (*(float8 *)A(0x5b9d10))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066a978 (*(float8 *)A(0x66a978))
int4 __cdecl sub_4d6630(void);
int4 __cdecl sub_4d6630(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a978 = _iRam005b9d10 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005b9d10
#undef fRam005a7680
#undef fRam0066a978

/* 4d6650 */
extern char fn_4d6670[] __asm__("_sub_4d6670");
extern int4 __cdecl sub_59428c(int4 a1);
#define xRam0066a968 (*(xunknown4 *)A(0x66a968))
#define xRam0066a96c (*(xunknown4 *)A(0x66a96c))
#define xRam0066a970 (*(xunknown4 *)A(0x66a970))
int4 __cdecl sub_4d6650(void);
int4 __cdecl sub_4d6650(void)

{
  int4 iVar1;
  
  xRam0066a968 = 0;
  xRam0066a96c = 0;
  xRam0066a970 = 0;
  iVar1 = sub_59428c(FN(fn_4d6670));
  return iVar1;
}
#undef xRam0066a968
#undef xRam0066a96c
#undef xRam0066a970

/* 4d6670 */
#define xRam0066a96c (*(int4 *)A(0x66a96c))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define xRam0066a970 (*(int4 *)A(0x66a970))
#define xRam0066a968 (*(int4 *)A(0x66a968))
#define uRam0066a980 (*(uint1 *)A(0x66a980))
int4 __cdecl sub_4d6670(void);
int4 __cdecl sub_4d6670(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  code *pcVar1;
  xunknown4 in_EAX=_rEAX;
  int4 iVar2;
  
  pcVar1 = pcRam005a70bc;
  iVar2 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam0066a980 & 1) == 0) {
    uRam0066a980 = uRam0066a980 | 1;
    if (xRam0066a968 != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(xRam0066a968));
      xRam0066a968 = 0;
    }
    if (xRam0066a96c != 0) {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(xRam0066a96c));
      xRam0066a96c = 0;
    }
    iVar2 = 0;
    if (xRam0066a970 != 0) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(xRam0066a970));
      xRam0066a970 = 0;
    }
  }
  return iVar2;
}
#undef xRam0066a96c
#undef pcRam005a70bc
#undef xRam0066a970
#undef xRam0066a968
#undef uRam0066a980

/* 4d66e0 */
extern char fn_4d67a0[] __asm__("_sub_4d67a0");
extern int4 __thiscall PetzText__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4d66e0(void);
int4 __cdecl sub_4d66e0(void)

{
  int4 iVar1;
  
  PetzText__ctor((int4 *)A(0x66a948));
  iVar1 = sub_59428c(FN(fn_4d67a0));
  return iVar1;
}

/* 4d6770 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_4d6770(int4 *this);
int4 __thiscall sub_4d6770(int4 *this)

{
  int4 iVar1;
  
  iVar1 = sub_594394((int4)this,4,2,FN(fn_482160));
  return iVar1;
}

/* 4d67a0 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
#define uRam0066a980 (*(uint1 *)A(0x66a980))
int4 __cdecl sub_4d67a0(void);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __cdecl sub_4d67a0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  if ((uRam0066a980 & 2) == 0) {
    uRam0066a980 = uRam0066a980 | 2;
    xStack_4 = 0xffffffff;
    xStack_8 = 0;
    xStack_c = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &xStack_c;
    xStack_4 = 0;
    sub_594394(A(0x66a950),4,2,FN(fn_482160));
    xStack_4 = 0xffffffff;
    iVar1 = sub_594394(A(0x66a948),4,2,FN(fn_482160));
    *unaff_FS_OFFSET = xStack_c;
    return iVar1;
  }
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),2);
}
#undef uRam0066a980
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d6820 */
extern char fn_4d6860[] __asm__("_sub_4d6860");
extern int4 __thiscall DownloadInfo__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4d6820(void);
int4 __cdecl sub_4d6820(void)

{
  int4 iVar1;
  
  DownloadInfo__ctor((int4 *)A(0x66a920));
  iVar1 = sub_59428c(FN(fn_4d6860));
  return iVar1;
}

/* 4d6860 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a924 (*(int4 *)A(0x66a924))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define pvRam0066a920 (*(void **)A(0x66a920))
#define uRam0066a918 (*(uint1 *)A(0x66a918))
int4 __cdecl sub_4d6860(void);
#define iStack_14 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define xStack_4 (*(xunknown4 *)(_stk+16))
int4 __cdecl sub_4d6860(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[20] __attribute__((aligned(4)));

  code *pcVar1;
  void *pvVar2;
  xunknown4 in_EAX=_rEAX;
  int4 extraout_EAX=0;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  if ((uRam0066a918 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam0066a918 = uRam0066a918 | 1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar1 = pcRam005a70bc;
  xStack_4 = 0;
  if (-1 < iRam0066a924 + -1) {
    iVar3 = (iRam0066a924 + -1) * 0x10;
    iStack_14 = iRam0066a924;
    do {
      pvVar2 = pvRam0066a920;
      iVar4 = *(int4 *)((int4)pvRam0066a920 + iVar3 + 4);
      if (iVar4 != 0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar4));
        *(xunknown4 *)((int4)pvVar2 + iVar3 + 4) = 0;
      }
      iVar3 = iVar3 + -0x10;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  if (iRam0066a924 != 0) {
    iVar3 = (int4)pvRam0066a920 + 8;
    iVar4 = iRam0066a924;
    do {
      sub_594394(iVar3,4,2,FN(fn_482160));
      iVar3 = iVar3 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iRam0066a924 = 0;
  xStack_4 = 0xffffffff;
  iVar3 = 0;
  if (pvRam0066a920 != (void *)0x0) {
    PetzDelete(pvRam0066a920);
    pvRam0066a920 = (void *)0x0;
    iVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef iRam0066a924
#undef pcRam005a70bc
#undef pvRam0066a920
#undef uRam0066a918
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d6950 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern char fn_4d6780[] __asm__("_mystring__ctor_4d6780");
extern int4 __cdecl DownloadInfo__GetClassLoadInfo(int4 a1, char *a2);
extern int4 __stdcall sub_4d7360(int4 a1, int4 a2);
extern int4 __thiscall mystring__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_4d7210(int4 *this, int4 a1);
extern int4 __thiscall sub_4d7250(int4 *this, int4 a1);
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern int4 __cdecl PetzIcons__LoadAnIcon(int4 *a1, int4 a2, bool a3);
extern int4 __thiscall mystring__op_4911d0(int4 *this, char *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7524 (*(code **)A(0x5a7524))
int4 __thiscall sub_4d6950(int4 *this, int4 a1);
#define aiStack_11c (*(int2 (*) [2])(_stk+0))
#define xStack_118 (*(xunknown4 *)(_stk+4))
#define axStack_114 (*(xunknown1 (*) [8])(_stk+8))
#define acStack_10c (*(char (*) [256])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+272))
#define xStack_8 (*(xunknown4 *)(_stk+276))
#define xStack_4 (*(xunknown4 *)(_stk+280))
int4 __thiscall sub_4d6950(int4 *this, int4 a1)

{
  char _stk[284] __attribute__((aligned(4)));

  code *pcVar1;
  int2 *piVar2;
  int4 iVar3;
  int4 *this_00;
  int4 *piVar4;
  int4 *this_01;
  int2 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool a2;
  int4 iVar6;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int2 *)DownloadInfo__GetClassLoadInfo(*(int4 *)(a1 + 0x310),(char *)(a1 + 0x102));
  iVar3 = 0;
  if (0 < this[1]) {
    piVar5 = (int2 *)*this;
    do {
      if (*piVar5 == *piVar2) {
        this_01 = (int4 *)((int2 *)*this + iVar3 * 8);
        goto code_r0x004d6adf;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 8;
    } while (iVar3 < this[1]);
  }
  aiStack_11c[0] = *piVar2;
  xStack_118 = 0;
  sub_594312((int4)axStack_114,4,2,FN(fn_4d6780),FN(fn_482160));
  iVar3 = this[1];
  xStack_4 = 0;
  sub_4d7250(this,iVar3 + 1);
  iVar3 = this[1];
  this[1] = iVar3 + 1;
  this_01 = (int4 *)((iVar3 + 1) * 0x10 + -0x10 + *this);
  sub_4d7360((int4)this_01,1);
  sub_4d7210(this_01,(int4)aiStack_11c);
  xStack_4 = 0xffffffff;
  sub_594394((int4)axStack_114,4,2,FN(fn_482160));
  iVar6 = -1;
  iVar3 = -1;
  a2 = false;
  piVar4 = (int4 *)(piVar2 + 0x101);
  this_00 = (int4 *)Get_ShlGlobals();
  piVar4 = (int4 *)CShlGlobals__LoadAndCheckLibrary(this_00,(char *)piVar4,a2,iVar3,iVar6);
  if (piVar4 != (int4 *)0x0) {
    iVar3 = PetzIcons__LoadAnIcon
                      (piVar4,0x41a,(bool)(~(uint1)(*(uint4 *)(piVar2 + 0x18a) >> 3) & 1));
    pcVar1 = pcRam005a7524;
    this_01[1] = iVar3;
    iVar3 = 0;
    do {
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)((int4)piVar4),(int4)(iVar3 + 0x44c),(int4)((int4)acStack_10c),(int4)(0x100));
      if (iVar6 < 1) {
        if (iVar3 == 1) {
          mystring__op(this_01 + 3,this_01 + 2);
        }
        else {
          AffinityDescriptor__dtor((int4 *)(piVar2 + 0x101));
        }
      }
      else {
        mystring__op_4911d0(this_01 + iVar3 + 2,acStack_10c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7118)))((int4)((int4)piVar4));
  }
code_r0x004d6adf:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this_01;
}
#undef pcRam005a7524
#undef aiStack_11c
#undef xStack_118
#undef axStack_114
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d6b80 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_4d6b80(int4 *this);
int4 __thiscall sub_4d6b80(int4 *this)

{
  int4 iVar1;
  
  iVar1 = sub_594394((int4)(this + 2),4,2,FN(fn_482160));
  return iVar1;
}
