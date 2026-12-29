#include "petz.h"

/* 4d7ad0 */
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __cdecl PetzInfo__DeallocatePetzInfoArray(void);
void __cdecl PetzInfo__DeallocatePetzInfoArray(void)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  
  iVar3 = 0;
  if (0 < iRam0066aa14) {
    iVar2 = 0;
    do {
      piVar1 = *(int4 **)(iVar2 + 0xc + iRam0066aa10);
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < iRam0066aa14);
  }
  return;
}
#undef iRam0066aa14
#undef iRam0066aa10

/* 4d7b10 */
extern char fn_4acbf0[] __asm__("_XDLink__dtor");
extern char fn_4c6a50[] __asm__("_sub_4c6a50");
extern int4 __thiscall PetzInfoPOD__ctor(int4 *this);
extern int4 __thiscall LnzInfo__ctor(int4 *this);
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall PetzInfo__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PetzInfo__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  PetzInfoPOD__ctor(this);
  *this = A(0x5b9d80);
  this[0x501] = 0;
  piVar3 = this + 0x502;
  xStack_4 = 0;
  this[0x504] = (int4)piVar3;
  this[0x503] = (int4)piVar3;
  *piVar3 = A(0x5a76d0);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  LnzInfo__ctor(this + 0x505);
  this[0x16ede] = 0;
  this[0x16edf] = 0;
  this[0x16ee0] = 0;
  this[0x16ee1] = 0;
  this[0x16ee2] = 0;
  this[0x16ee4] = 0;
  this[0x16ee5] = 0;
  this[0x16ee6] = 0;
  *(xunknown1 *)(this + 0x16ee7) = 0;
  *(xunknown1 *)(this + 0x16eec) = 1;
  *(xunknown1 *)((int4)this + 0x5bbb1) = 0;
  *(xunknown1 *)((int4)this + 0x5bbb2) = 0;
  this[0x16eed] = 0;
  this[0x16eee] = 0;
  this[0x16eef] = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  this[0x16ef0] = 0;
  this[0x16ef1] = 0;
  this[0x16ef2] = 0;
  iVar1 = sub_463ff0(0);
  this[0x16ef0] = iVar1;
  this[0x16ef3] = 0;
  this[0x16ef4] = 0;
  this[0x16ef5] = 0;
  *(xunknown1 *)(this + 0x16ef6) = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  this[0x16ef7] = 0;
  this[0x16ef8] = 0;
  this[0x16ef9] = 0;
  iVar1 = sub_463ff0(0);
  this[0x16ef7] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  this[0x16efa] = 0;
  this[0x16efb] = 0;
  this[0x16efc] = 0;
  iVar1 = sub_463ff0(0);
  this[0x16efa] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  this[0x16efd] = 0;
  this[0x16efe] = 0;
  this[0x16eff] = 0;
  iVar1 = sub_463ff0(0);
  this[0x16efd] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
  this[0x16f00] = 0;
  sub_594312((int4)(this + 0x16f01),0x10,4,FN(fn_4c6a50),FN(fn_4acbf0));
  *piVar3 = A(0x5b9da4);
  this[0x16f21] = 0;
  *this = A(0x5b9d90);
  piVar3 = this + 0x16f11;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  piVar3 = this + 0x16f1b;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  piVar3 = this + 0x16ee8;
  piVar2 = this + 0x16f02;
  iVar1 = 4;
  do {
    *piVar3 = 0;
    if (piVar2[2] != 0) {
      if ((int4 *)*piVar2 != piVar2 + -1) {
        ((int4 *)*piVar2)[2] = piVar2[1];
        *(int4 *)(piVar2[1] + 4) = *piVar2;
        piVar2[1] = (int4)(piVar2 + -1);
        *piVar2 = (int4)(piVar2 + -1);
      }
      piVar2[2] = 0;
    }
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[0x16ee3] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d7d40 */
extern char fn_4acbf0[] __asm__("_XDLink__dtor");
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall LnzInfo__dtor(int4 *this);
extern int4 __cdecl sub_4dc780(int4 a1);
extern int4 __thiscall sub_4dc7b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4dc7f0(int4 *this, int4 a1);
extern int4 __thiscall sub_4dc7d0(int4 *this, int4 a1);
extern int4 __thiscall sub_4dc810(int4 *this, int4 a1);
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall PetzInfoPOD__dtor(int4 *this);
void __thiscall PetzInfo__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall PetzInfo__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b9d90);
  this[0x502] = A(0x5b9da4);
  piVar2 = (int4 *)this[0x16ede];
  xStack_4 = 7;
  if (piVar2 != (int4 *)0x0) {
    sub_4dc7b0(piVar2,1);
    this[0x16ede] = 0;
  }
  piVar2 = (int4 *)this[0x16edf];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    this[0x16edf] = 0;
  }
  piVar2 = (int4 *)this[0x16ee0];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x16ee0] = 0;
  }
  piVar2 = (int4 *)this[0x16ee1];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x16ee1] = 0;
  }
  if ((int4 *)this[0x16ee2] != (int4 *)0x0) {
    sub_4dc7d0((int4 *)this[0x16ee2],1);
    this[0x16ee2] = 0;
  }
  if ((int4 *)this[0x16ee4] != (int4 *)0x0) {
    sub_4dc7d0((int4 *)this[0x16ee4],1);
    this[0x16ee4] = 0;
  }
  if ((int4 *)this[0x16ee5] != (int4 *)0x0) {
    sub_4dc7f0((int4 *)this[0x16ee5],1);
    this[0x16ee5] = 0;
  }
  if ((int4 *)this[0x16eed] != (int4 *)0x0) {
    sub_4dc7f0((int4 *)this[0x16eed],1);
    this[0x16eed] = 0;
  }
  piVar2 = (int4 *)this[0x16eee];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x16eee] = 0;
  }
  piVar2 = (int4 *)this[0x16eef];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x16eef] = 0;
  }
  sub_42c660(this[0x16ef0],this[0x16ef1]);
  piVar2 = this + 0x16f04;
  iVar1 = 4;
  do {
    piVar3 = (int4 *)*piVar2;
    if ((piVar3 != (int4 *)0x0) && (((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1)), *piVar2 != 0)) {
      if ((int4 *)piVar2[-2] != piVar2 + -3) {
        XDLink__Detach(piVar2 + -3);
      }
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((this[0x16ee4] != 0) && (piVar2 = (int4 *)this[0x16eec], piVar2 != (int4 *)0x0)) {
    if (piVar2 != (int4 *)0x0) {
      sub_4dc810(piVar2,1);
      this[0x16eec] = 0;
    }
    this[0x16eec] = 0;
  }
  if ((void *)this[0x16f21] != (void *)0x0) {
    PetzDelete((void *)this[0x16f21]);
    this[0x16f21] = 0;
  }
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  sub_594394((int4)(this + 0x16f01),0x10,4,FN(fn_4acbf0));
  iVar1 = this[0x16efe];
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_48ad00((int4)(this + 0x16efd),iVar1);
  iVar1 = this[0x16efb];
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_48ad00((int4)(this + 0x16efa),iVar1);
  iVar1 = this[0x16ef8];
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_48ad00((int4)(this + 0x16ef7),iVar1);
  iVar1 = this[0x16ef1];
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_48ad00((int4)(this + 0x16ef0),iVar1);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  LnzInfo__dtor(this + 0x505);
  piVar3 = (int4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0x502));
  *piVar3 = A(0x5a76d0);
  piVar2 = (int4 *)piVar3[1];
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
  while (piVar2 != piVar3) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar2)))((int4)(piVar2));
    piVar2 = (int4 *)piVar3[1];
  }
  XDLink__dtor(piVar3);
  *this = A(0x5b9d80);
  xStack_4 = 9;
  sub_4dc780((int4)(this + 0x501));
  xStack_4 = 0xffffffff;
  PetzInfoPOD__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d8000 */
#define piRam0066aa00 (*(int2 **)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
int4 __cdecl PetzInfo__SessionIDtoIndex(int2 a1);
int4 __cdecl PetzInfo__SessionIDtoIndex(int2 a1)

{
  int4 iVar1;
  int2 *piVar2;
  
  iVar1 = 0;
  if (0 < iRam0066aa04) {
    piVar2 = piRam0066aa00;
    do {
      if (a1 == *piVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x218;
    } while (iVar1 < iRam0066aa04);
  }
  return iVar1;
}
#undef piRam0066aa00
#undef iRam0066aa04

/* 4d8030 */
uint2 __cdecl PetzInfo__CheckSum(void *a1, uint4 a2);
uint2 __cdecl PetzInfo__CheckSum(void *a1, uint4 a2)

{
  uint2 uVar2;
  uint2 uVar1;
  uint4 uVar3;
  
  uVar2 = 0;
  uVar1 = 0;
  uVar3 = 0;
  if (a2 != 0) {
    do {
      uVar1 = uVar2 + *(uint1 *)(uVar3 + (int4)a1);
      uVar3 = uVar3 + 1;
      uVar2 = uVar1;
    } while (uVar3 < a2);
  }
  return uVar1;
}

/* 4d8060 */
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern bool __cdecl XSystem__DoesFileExist(char *a1);
extern int4 __cdecl GetFilename(char *a1, char *a2);
void __cdecl PetzInfo__MoveBadPetzFile(char *a1, char *a2);
#define acStack_30c (*(char (*) [260])(_stk+0))
#define acStack_208 (*(char (*) [260])(_stk+260))
#define acStack_104 (*(char (*) [260])(_stk+520))
void __cdecl PetzInfo__MoveBadPetzFile(char *a1, char *a2)

{
  char _stk[780] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  uint4 uVar3;
  int4 iVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;



  
  CShlGlobals__MakeFullPath(a1,acStack_104);
  CShlGlobals__MakeFullPath(a2,acStack_30c);
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)((int4)acStack_30c),(int4)(0));
  GetFilename(acStack_208,a1);
  uVar3 = 0xffffffff;
  pcVar6 = (char *)A(0x63b5a4);
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = acStack_30c;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = acStack_208;
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = acStack_30c;
  do {
    pcVar7 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  bVar2 = XSystem__DoesFileExist(acStack_30c);
  if (bVar2) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71c8)))((int4)((int4)acStack_30c));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a719c)))((int4)((int4)acStack_104),(int4)((int4)acStack_30c));
  return;
}
#undef acStack_30c
#undef acStack_208
#undef acStack_104

/* 4d8eb0 */
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl GetFilename(char *a1, char *a2);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern int4 __cdecl sub_4d8150(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern bool __cdecl XSystem__DoesFileExist(char *a1);
extern int4 __cdecl Get_DlgGlobals(void);
#define pxRam005a72b4 (*(int4 **)A(0x5a72b4))
#define a5 (*(bool*)&a5_w)
#define _a5 (*(int4*)&a5_w)
#define cStack_39a (*(char *)(_stk+2))
#define cStack_399 (*(char *)(_stk+3))
#define iStack_398 (*(int4 *)(_stk+4))
#define aiStack_394 (*(int4 (*) [22])(_stk+8))
#define axStack_33c (*(xunknown1 (*) [28])(_stk+96))
#define iStack_320 (*(int4 *)(_stk+124))
#define iStack_31c (*(int4 *)(_stk+128))
#define acStack_318 (*(char (*) [260])(_stk+132))
#define acStack_214 (*(char (*) [260])(_stk+392))
#define acStack_110 (*(char (*) [260])(_stk+652))
#define xStack_c (*(xunknown4 *)(_stk+912))
#define xStack_8 (*(xunknown4 *)(_stk+916))
#define xStack_4 (*(xunknown4 *)(_stk+920))
bool __cdecl PetzInfo__LoadAnAdoptedPet(char *a1, int4 *a2, int4 *a3, int4 *a4, uint4 a5_w)

{
  char _stk[924] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  uint4 uVar7;
  char *pcVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  unkbyte3 in_stack_00000015=0;
  int4 iVar9;
  char *pcVar10;
  char *pcVar11;
  int4 iVar12;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = *pxRam005a72b4;
  iVar12 = 1;
  iVar9 = 0xa1;
  iVar3 = CShlGlobals__MakeFullPath(a1,(char *)0x0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a72b8)))((int4)(&iStack_398),(int4)(iVar3),(int4)(iVar9),(int4)(iVar4),(int4)(iVar12));
  xStack_4 = 0;
  if (*(int4 *)(*(int4 *)((int4)aiStack_394 + *(int4 *)(iStack_398 + 4)) + 0x4c) == -1) {
    iVar4 = Get_SSvGlobals();
    if (*(char *)(iVar4 + 0x10) == '\0') {
      iVar4 = 6;
code_r0x004d90c3:
      sub_401380(iVar4,(int4)a1,0x1597,0x1598,-0x7b5b0000,1);
    }
  }
  else {
    iVar4 = sub_4d8150((int4)&iStack_398,(int4)a2,(int4)a3,_a5,(int4)&cStack_399,(int4)&cStack_39a);
    if ((char)iVar4 != '\0') {
      if (!a5) {
        *(xunknown1 *)(a3 + 1) = 0;
        if (a4 != (int4 *)0x0) {
          iVar4 = *(int4 *)(*(int4 *)((int4)aiStack_394 + *(int4 *)(iStack_398 + 4)) + 0x4c);
          if (iVar4 == -1) {
            iVar4 = -1;
          }
          iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7390)))((int4)(iVar4),(int4)((int4)axStack_33c));
          if (iVar4 == 0) {
            piVar5 = &iStack_320;
            if (iStack_320 <= iStack_31c) {
              piVar5 = &iStack_31c;
            }
            *a4 = *piVar5;
          }
          else {
            *a4 = 0x7fffffff;
          }
        }
      }
      xStack_4 = 0xffffffff;
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d0)))((int4)(aiStack_394 + 2));
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_394 + 2));
      bVar2 = true;
      goto code_r0x004d916f;
    }
    if (cStack_39a == '\0') {
      iVar4 = Get_SSvGlobals();
      if ((*(char *)(iVar4 + 0x10) == '\0') && (cStack_399 == '\0')) {
        iVar4 = 9;
        goto code_r0x004d90c3;
      }
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72bc)))((int4)(&iStack_398));
      CShlGlobals__MakeFullPath(a1,acStack_110);
      CShlGlobals__MakeFullPath((char *)A(0x63be74),acStack_318);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)((int4)acStack_318),(int4)(0));
      GetFilename(acStack_214,a1);
      uVar6 = 0xffffffff;
      pcVar10 = (char *)A(0x63b5a4);
      do {
        pcVar11 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = acStack_318;
      do {
        pcVar8 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar8 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar8;
      } while (cVar1 != '\0');
      pcVar10 = pcVar11 + -uVar6;
      pcVar11 = pcVar8 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = acStack_214;
      do {
        pcVar11 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = acStack_318;
      do {
        pcVar8 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar8 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar8;
      } while (cVar1 != '\0');
      pcVar10 = pcVar11 + -uVar6;
      pcVar11 = pcVar8 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      bVar2 = XSystem__DoesFileExist(acStack_318);
      if (bVar2) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71c8)))((int4)((int4)acStack_318));
      }
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a719c)))((int4)((int4)acStack_110),(int4)((int4)acStack_318));
      iVar4 = Get_SSvGlobals();
      if (*(char *)(iVar4 + 0x10) == '\0') {
        iVar3 = 0;
        pcVar11 = (char *)0x0;
        pcVar10 = (char *)0x0;
        uVar6 = 0;
        iVar4 = Get_DlgGlobals();
        WarnErr__WarningMessageWithShutoff
                  (0x44,0x1588,0x15b2,(bool *)(iVar4 + 0x173),uVar6,pcVar10,pcVar11,iVar3);
      }
    }
  }
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d0)))((int4)(aiStack_394 + 2));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_394 + 2));
  bVar2 = false;
code_r0x004d916f:
  *unaff_FS_OFFSET = xStack_c;
  return bVar2;
}
#undef pxRam005a72b4
#undef a5
#undef _a5
#undef cStack_39a
#undef cStack_399
#undef iStack_398
#undef aiStack_394
#undef axStack_33c
#undef iStack_320
#undef iStack_31c
#undef acStack_318
#undef acStack_214
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d9d20 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern bool __cdecl PetzInfo__SaveAPet(char *a1, int4 *a2, int4 *a3);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define cRam006587d0 (*(char *)A(0x6587d0))
extern bool __cdecl dlx_save_pet(char*,int4*,int4*);   /* DELUXE: deluxe_saves.c */
bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3);
#define bStack_135 (*(bool *)(_stk+3))
#define pvStack_134 (*(void **)(_stk+4))
#define iStack_130 (*(int4 *)(_stk+8))
#define xStack_12c (*(xunknown4 *)(_stk+12))
#define iStack_128 (*(int4 *)(_stk+16))
#define piStack_124 (*(int4 **)(_stk+20))
#define xStack_11c (*(xunknown4 *)(_stk+28))
#define aiStack_118 (*(int4 (*) [2])(_stk+32))
#define acStack_110 (*(char (*) [260])(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+300))
#define xStack_8 (*(xunknown4 *)(_stk+304))
#define iStack_4 (*(int4 *)(_stk+308))
bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3)

{
  char _stk[312] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;












  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_134 = (void *)0x0;
  iStack_130 = 0;
  xStack_12c = 0;
  pvStack_134 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x64a188)),(int4)((int4)a1 + 2));
  if (a3) {
    XSmartObject__ctor(&iStack_128);
    iStack_128 = A(0x5a76e0);
    xStack_11c = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Match__ScreenList_4c9720(&iStack_128,(int4 *)A(0x66a85c),(int4 *)&pvStack_134,false);
    iStack_128 = A(0x5a76d0);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    if (piStack_124 != &iStack_128) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_124)))((int4)(piStack_124));
      } while (piStack_124 != &iStack_128);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XDLink__dtor(&iStack_128);
    iVar2 = iStack_130 + -1;
    if (-1 < iVar2) {
      piVar3 = (int4 *)((int4)pvStack_134 + iVar2 * 4);
      do {
        if (*(int2 *)(*piVar3 + 0x3694) == (int2)*a1) {
          piVar3 = *(int4 **)((int4)pvStack_134 + iVar2 * 4);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x910))))((int4)(piVar3),(int4)(((int4)(false)&0xff)!=0));
          break;
        }
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + -1;
      } while (-1 < iVar2);
    }
  }
  if (a2[0x26f] == 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7150)))((int4)((int4)aiStack_118));
    a2[0x26f] = aiStack_118[0];
  }
  bStack_135 = false;
  iVar2 = 2;
  bVar1 = dlx_save_pet(acStack_110,a1,a2);
  while (!bVar1) {
    if (cRam006587d0 == '\0') {
      iVar2 = sub_401380(0x33,(int4)a1 + 2,0x15a0,0x1589,0x15,1);
    }
    if (iVar2 != 4) goto code_r0x004d9ebf;
    bVar1 = dlx_save_pet(acStack_110,a1,a2);
  }
  bStack_135 = true;
code_r0x004d9ebf:
  iStack_4 = 0xffffffff;
  if (pvStack_134 != (void *)0x0) {
    PetzDelete(pvStack_134);
  }
  *unaff_FS_OFFSET = xStack_c;
  return bStack_135;
}
#undef cRam006587d0
#undef bStack_135
#undef pvStack_134
#undef iStack_130
#undef xStack_12c
#undef iStack_128
#undef piStack_124
#undef xStack_11c
#undef aiStack_118
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4db1a0 */
bool __thiscall PetzInfo__GetIsNewborn(int4 *this);
bool __thiscall PetzInfo__GetIsNewborn(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x160) + 0xc))))((int4)((int4 *)(this[0x26c] + 0x160)));
  if ((iVar1 < 0) || (5 < iVar1)) {
    return false;
  }
  return true;
}

/* 4db1d0 */
int4 __cdecl PetzInfo__GetInfantAge(void);
int4 __cdecl PetzInfo__GetInfantAge(void)

{
  return 6;
}

/* 4db1e0 */
bool __thiscall PetzInfo__GetIsInfant(int4 *this);
bool __thiscall PetzInfo__GetIsInfant(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x160) + 0xc))))((int4)((int4 *)(this[0x26c] + 0x160)));
  if ((iVar1 < 6) || (0xb < iVar1)) {
    return false;
  }
  return true;
}

/* 4db210 */
int4 __cdecl PetzInfo__GetJuvenileAge(void);
int4 __cdecl PetzInfo__GetJuvenileAge(void)

{
  return 0xc;
}

/* 4db220 */
#define fRam005b9df8 (*(float8 *)A(0x5b9df8))
bool __thiscall PetzInfo__GetIsJuvenile(int4 *this);
bool __thiscall PetzInfo__GetIsJuvenile(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x160) + 0xc))))((int4)((int4 *)(this[0x26c] + 0x160)));
  if (iVar1 < 0xc) {
    return false;
  }
  if (iVar1 < 0x1e) {
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    return (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) <
           (int4)((float8)(iVar1 + -0xc) * fRam005b9df8);
  }
  return false;
}
#undef fRam005b9df8

/* 4db280 */
bool __thiscall PetzInfo__GetIsReallyJuvenile(int4 *this);
bool __thiscall PetzInfo__GetIsReallyJuvenile(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x160) + 0xc))))((int4)((int4 *)(this[0x26c] + 0x160)));
  if ((iVar1 < 0xc) || (0x1d < iVar1)) {
    return false;
  }
  return true;
}

/* 4db2b0 */
int4 __cdecl PetzInfo__GetAdultAge(void);
int4 __cdecl PetzInfo__GetAdultAge(void)

{
  return 0x1e;
}

/* 4db2c0 */
#define fRam005b9df8 (*(float8 *)A(0x5b9df8))
bool __thiscall PetzInfo__GetIsAdult(int4 *this);
bool __thiscall PetzInfo__GetIsAdult(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x160) + 0xc))))((int4)((int4 *)(this[0x26c] + 0x160)));
  if (iVar1 < 0xc) {
    return false;
  }
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x160) + 0xc))))((int4)((int4 *)(this[0x26c] + 0x160)));
  if (((iVar1 < 0xc) || (0x1d < iVar1)) ||
     (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
     (int4)((float8)(iVar1 + -0xc) * fRam005b9df8) <=
     (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100))) {
    return true;
  }
  return false;
}
#undef fRam005b9df8

/* 4d9f00 */
extern int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, bool a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall VeterinaryHistory__RecordBiorhythms(int4 *this, int4 *a1);
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define pcRam005a740c (*(code **)A(0x5a740c))
bool __cdecl PetzInfo__UpdatePetsStuff(void);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
bool __cdecl PetzInfo__UpdatePetsStuff(void)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *a1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float8 fVar6;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  iVar3 = Get_ShlGlobals();
  if ((((iVar3 != 0) && (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) == 0)) ||
      (iVar3 = Get_ShlGlobals(), iVar3 == 0)) ||
     (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2c) == '\0')) {
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&pvStack_28,iStack_24);
    *unaff_FS_OFFSET = xStack_c;
    return false;
  }
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Match__ScreenList_4c9720(aiStack_1c,(int4 *)A(0x66a85c),(int4 *)&pvStack_28,false);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  pcVar2 = pcRam005a740c;
  iVar3 = iStack_24;
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    piVar1 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
    a1 = (int4 *)piVar1[0x12d9];
  ;
    if ((a1 != (int4 *)0x0) && ((int4 *)a1[0x16ede] != (int4 *)0x0)) {
      VeterinaryHistory__RecordBiorhythms((int4 *)a1[0x16ede],a1);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x910))))((int4)(piVar1),(int4)(((int4)(false)&0xff)!=0));
    pcVar2 = pcRam005a740c;
  }
  iVar3 = 0;
  ;
  if (0 < iRam0066aa14) {
    iVar5 = 0;
    do {
      if (*(int4 *)(iVar5 + 0xc + iRam0066aa10) != 0) {
        iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar6 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar4),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0xc + iRam0066aa10) + 0x30)));
        if (0 < (int4)(fVar6 * fRam005b9db0)) {
          iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
          *(int4 *)(*(int4 *)(iVar5 + 0xc + iRam0066aa10) + 0x34) = iVar4;
        }
        iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar6 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar4),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0xc + iRam0066aa10) + 0x38)));
        if (0 < (int4)(fVar6 * fRam005b9db0)) {
          iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
          *(int4 *)(*(int4 *)(iVar5 + 0xc + iRam0066aa10) + 0x3c) = iVar4;
        }
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar3 < iRam0066aa14);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return true;
}
#undef fRam005b9db0
#undef iRam0066aa14
#undef iRam0066aa10
#undef pcRam005a740c
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4da0f0 */
extern bool __cdecl PetzInfo__UpdatePetsStuff(void);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
#define iRam0066aa08 (*(int4 *)A(0x66aa08))
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define uRam0066aa18 (*(int4 *)A(0x66aa18))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define piRam0066aa00 (*(xunknown4 **)A(0x66aa00))
#define iRam0066aa10 (*(int4 **)A(0x66aa10))
void __cdecl PetzInfo__SaveAdoptedPets(void);
#define iStack_8 (*(int4 *)(_stk+0))
void __cdecl PetzInfo__SaveAdoptedPets(void)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *a1;
  bool bVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;
  int4 *piVar8;
  int4 *this;
  xunknown4 *pxVar9;
  xunknown4 *pxVar10;
  int4 iVar11;

  
  bVar4 = PetzInfo__UpdatePetsStuff();
  if (bVar4) {
    iVar11 = 0;
    iVar5 = CShlGlobals__MakeFullPath((char *)A(0x64906c),(char *)0x0);
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(iVar5),(int4)(iVar11));
    iVar11 = 0;
    iVar5 = iRam0066aa04;
    if (0 < iRam0066aa04) {
      iVar3 = 0;
      iVar2 = 0;
      do {
        piVar1 = (int4 *)iRam0066aa10[iVar2 + 3];
        if ((piVar1 != (int4 *)0x0) && (*(char *)((int4)piVar1 + 0x5bbb2) == '\0')) {
          PetzInfo__SaveAnAdoptedPet(piRam0066aa00 + iVar3,piVar1,false);
          iVar5 = iRam0066aa04;
        }
        iVar11 = iVar11 + 1;
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 0x10c;
      } while (iVar11 < iVar5);
    }
    a1 = piRam0066aa00;
    if (iVar5 < iRam0066aa08) {
      iRam0066aa08 = iVar5;
      piRam0066aa00 = (xunknown4 *)sub_463ff0(iVar5 * 0x430);
      sub_41e140((int4)piRam0066aa00,iRam0066aa04);
      if (0 < iRam0066aa04) {
        pxVar6 = piRam0066aa00;
        pxVar7 = a1;
        iVar5 = iRam0066aa04;
        do {
          iVar5 = iVar5 + -1;
          pxVar9 = pxVar7;
          pxVar10 = pxVar6;
          for (iVar11 = 0x10c; iVar11 != 0; iVar11 = iVar11 + -1) {
            *pxVar10 = *pxVar9;
            pxVar9 = pxVar9 + 1;
            pxVar10 = pxVar10 + 1;
          }
          pxVar6 = pxVar6 + 0x10c;
          pxVar7 = pxVar7 + 0x10c;
        } while (iVar5 != 0);
      }
      if (a1 != (xunknown4 *)0x0) {
        PetzDelete(a1);
      }
    }
    piVar1 = iRam0066aa10;
    if (iRam0066aa14 < uRam0066aa18) {
      uRam0066aa18 = iRam0066aa14;
      iRam0066aa10 = (int4 *)sub_463ff0(iRam0066aa14 << 4);
      sub_41b3a0((int4)iRam0066aa10,iRam0066aa14);
      if (0 < iRam0066aa14) {
        iStack_8 = iRam0066aa14;
        piVar8 = piVar1;
        this = iRam0066aa10;
        do {
          iVar5 = piVar8[3];
          if (iVar5 != this[3]) {
            if ((int4 *)this[1] != this) {
              XDLink__Detach(this);
            }
            this[3] = iVar5;
            if (iVar5 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)(iVar5 + 0x1408));
            }
          }
          iStack_8 = iStack_8 + -1;
          piVar8 = piVar8 + 4;
          this = this + 4;
        } while (iStack_8 != 0);
      }
      if (iRam0066aa14 != 0) {
        piVar8 = piVar1;
        iVar5 = iRam0066aa14;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 8))))((int4)(piVar8),(int4)(0));
          piVar8 = piVar8 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (piVar1 != (int4 *)0x0) {
        PetzDelete(piVar1);
      }
    }
  }
  return;
}
#undef iRam0066aa08
#undef iRam0066aa14
#undef uRam0066aa18
#undef iRam0066aa04
#undef piRam0066aa00
#undef iRam0066aa10
#undef iStack_8

/* 4da2c0 */
bool __thiscall PetzInfo__IsAdopted(int4 *this);
bool __thiscall PetzInfo__IsAdopted(int4 *this)

{
  return *(int4 *)this[0x16eed] == 0;
}

/* 4daf00 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__Detach(int4 *this);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
void __cdecl PetzInfo__FixUpVersionIIPetz(bool a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define piStack_18 (*(int4 **)(_stk+8))
#define piStack_14 (*(int4 **)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
void __cdecl PetzInfo__FixUpVersionIIPetz(bool a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar6;
  int4 iVar7;
  int4 a3;
  int4 a4;
  int4 a5;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 0;
  iStack_20 = 0;
  if (0 < iRam0066aa04) {
    iVar5 = 0;
    do {
      if (*(int4 *)(*(int4 *)(iRam0066aa10 + 0xc + iVar4) + 0x5bc84) != 0) {
        a5 = 0;
        a4 = A(0x6477a0);
        a3 = A(0x63bf48);
        iVar7 = 0;
        piVar2 = (int4 *)XDownload__DLLNew(0,(char *)(iVar5 + 0x202 + iRam0066aa00),
                                           *(int4 *)(iVar5 + 0x308 + iRam0066aa00));
        piVar2 = (int4 *)RTDynamicCast(piVar2,iVar7,a3,a4,a5);
        if (piVar2 != (int4 *)0x0) {
          iVar7 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
          *(int4 *)(*(int4 *)(*(int4 *)(iRam0066aa10 + 0xc + iVar4) + 0x5bbb4) + 0x18) = iVar7;
          uVar3 = *(uint4 *)(iVar5 + 0x314 + iRam0066aa00);
          bVar6 = (uVar3 & 0xc00) == 0;
          if (!bVar6) {
            *(uint1 *)(*(int4 *)(iRam0066aa10 + 0xc + iVar4) + 0x5bbb0) =
                 (uint1)(uVar3 >> 0xb) & 1;
            iVar7 = *(int4 *)(iRam0066aa10 + 0xc + iVar4);
            *(xunknown1 *)(*(int4 *)(iVar7 + 0x5bbb4) + 0x31) = *(xunknown1 *)(iVar7 + 0x5bbb0);
            *(uint4 *)(iVar5 + 0x314 + iRam0066aa00) =
                 *(uint4 *)(iVar5 + 0x314 + iRam0066aa00) & 0xfffff3ff;
          }
          piVar1 = (int4 *)piVar2[0x12d9];
          if (piVar1 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
          }
          piStack_14 = &iStack_1c;
          piStack_18 = &iStack_1c;
          iStack_1c = A(0x5a79ec);
          xStack_4 = 0;
          iStack_10 = 0;
          sub_41b350(&iStack_1c,*(int4 *)(iRam0066aa10 + 0xc + iVar4));
          xStack_4 = 1;
          sub_41b350(piVar2 + 0x12d6,iStack_10);
          xStack_4 = 0xffffffff;
          iStack_1c = A(0x5a76ac);
          if (piStack_18 != &iStack_1c) {
            XDLink__Detach(&iStack_1c);
          }
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x468))))((int4)(piVar2),(int4)(iVar5 + iRam0066aa00),(int4)(1));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x474))))((int4)(piVar2),(int4)(0xf3));
          uVar3 = *(uint4 *)(iVar5 + 0x314 + iRam0066aa00);
          if (a1) {
            piVar2[0xe6a] = piVar2[0xe6a] | 0x200;
          }
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
          if (bVar6) {
            uVar3 = uVar3 | 0xc00;
          }
          *(uint4 *)(iVar5 + 0x314 + iRam0066aa00) = uVar3;
          *(xunknown4 *)(iVar5 + 0x318 + iRam0066aa00) = 0xacb0003;
        }
      }
      iStack_20 = iStack_20 + 1;
      iVar4 = iVar4 + 0x10;
      iVar5 = iVar5 + 0x430;
    } while (iStack_20 < iRam0066aa04);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066aa00
#undef iRam0066aa10
#undef iRam0066aa04
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4db140 */
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define cRam0066a9a8 (*(char *)A(0x66a9a8))
int4 __cdecl PetzInfo__GetBreedText(int4 a1);
int4 __cdecl PetzInfo__GetBreedText(int4 a1)

{
  if (*(char *)(*(int4 *)(*(int4 *)(a1 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb4) + 0x30) != '\0')
  {
    return a1 * 0x430 + 0x330 + iRam0066aa00;
  }
  if (cRam0066a9a8 == '\0') {
    GetPetzString(0x1c05,(char *)A(0x66a9a8),0x32);
  }
  return A(0x66a9a8);
}
#undef iRam0066aa00
#undef iRam0066aa10
#undef cRam0066a9a8

/* 4db340 */
bool __thiscall PetzInfo__GetIsAtBreedableAge(int4 *this);
bool __thiscall PetzInfo__GetIsAtBreedableAge(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x160) + 0xc))))((int4)((int4 *)(this[0x26c] + 0x160)));
  return 0x1d < iVar1;
}

/* 4db360 */
bool __thiscall PetzInfo__GetIsDependent(int4 *this);
bool __thiscall PetzInfo__GetIsDependent(int4 *this)

{
  return (bool)*(xunknown1 *)((int4)this + 0x5bbb2);
}

/* 4db3b0 */
bool __thiscall PetzInfo__GetIsRunaway(int4 *this);
#define aiStack_10 (*(int4 (*) [4])(_stk+0))
bool __thiscall PetzInfo__GetIsRunaway(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  bool bVar5;

  
  iVar2 = this[10];
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x134) + 0xc))))((int4)((int4 *)(this[0x26c] + 0x134)));
  if ((iVar2 <= iVar1) && (this[0x16f1b] != 2)) {
    if ((*(char *)((int4)this + 0x5bbb2) == '\0') && (this[0x16f04] == 0)) {
      aiStack_10[0] = 0;
      aiStack_10[1] = 0;
      aiStack_10[2] = 0;
      bVar5 = true;
      aiStack_10[3] = 0;
      iVar2 = 4;
      piVar3 = this + 0x16f1c;
      piVar4 = aiStack_10;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *piVar3 == *piVar4;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70f0)))((int4)((int4)(this + 0x16f1c)));
      }
      return true;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0x26c] + 0x134) + 0x10))))((int4)((int4 *)(this[0x26c] + 0x134)),(int4)(iVar2 / 2));
  }
  return false;
}
#undef aiStack_10

/* 4db450 */
extern void __thiscall PetzInfoPOD__StreamOut(int4 *this, int4 *a1);
extern void __thiscall LnzInfo__StreamOut(int4 *this, int4 *a1);
extern void __thiscall AncestryInfo__StreamOut(int4 *this, int4 *a1);
extern void __thiscall VeterinaryHistory__StreamOut(int4 *this, int4 *a1);
extern void __thiscall Genome__StreamOut(int4 *this, int4 *a1);
extern void __thiscall BehaviorDescriptor__StreamOut(int4 *this, int4 *a1);
extern void __thiscall AssociationMatrix__StreamOut(int4 *this, int4 *a1);
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall PetzInfo__StreamOut(int4 *this, int4 *a1);
#define bStack_d (*(bool *)(_stk+3))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
void __thiscall PetzInfo__StreamOut(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  int4 *a1_00;
  int4 iVar3;
  int4 *piVar4;




  
  a1_00 = a1;
  PetzInfoPOD__StreamOut(this,a1);
  pcVar2 = pcRam005a72e0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x501)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(A(0x5b9d38)),(int4)(0x11));
  LnzInfo__StreamOut(this + 0x505,a1_00);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(A(0x5b9d38)),(int4)(0x11));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16eec)),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)this + 0x5bbb1),(int4)(1));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)this + 0x5bbb2),(int4)(1));
  iVar3 = this[0x16ee4];
  (*(uint1*)((char*)&a1+0)) = iVar3 != 0;
  a1 = (int4 *)CONCAT31((((uint4)a1>>8)&0xffffff),iVar3 != 0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&a1),(int4)(1));
  VeterinaryHistory__StreamOut((int4 *)this[0x16ede],a1_00);
  if ((int4 *)this[0x16ee2] != (int4 *)0x0) {
    Genome__StreamOut((int4 *)this[0x16ee2],a1_00);
  }
  piVar4 = this + 0x16ee3;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)piVar4),(int4)(4));
  if ((char)a1 != '\0') {
    Genome__StreamOut((int4 *)this[0x16ee4],a1_00);
    iVar3 = *piVar4;
    iStack_8 = 0;
    if (0 < iVar3) {
      piStack_4 = this + 0x16ee8;
      do {
        if ((int4 *)*piStack_4 != (int4 *)0x0) {
          LnzInfo__StreamOut((int4 *)*piStack_4,a1_00);
        }
        iVar3 = *piVar4;
        iStack_8 = iStack_8 + 1;
        piStack_4 = piStack_4 + 1;
      } while (iStack_8 < iVar3);
    }
    AncestryInfo__StreamOut((int4 *)this[0x16ee5],a1_00);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16ee6)),(int4)(4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16ee7)),(int4)(1));
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(A(0x5b9d38)),(int4)(0x11));
  if ((int4 *)this[0x16ee0] != (int4 *)0x0) {
    BehaviorDescriptor__StreamOut((int4 *)this[0x16ee0],a1_00);
  }
  if ((int4 *)this[0x16ee1] != (int4 *)0x0) {
    BehaviorDescriptor__StreamOut((int4 *)this[0x16ee1],a1_00);
  }
  if ((int4 *)this[0x16edf] != (int4 *)0x0) {
    AssociationMatrix__StreamOut((int4 *)this[0x16edf],a1_00);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(A(0x5b9d5c)),(int4)(0xf));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16f00)),(int4)(4));
  if ((int4 *)this[0x16eed] != (int4 *)0x0) {
    AncestryInfo__StreamOut((int4 *)this[0x16eed],a1_00);
  }
  piVar4 = (int4 *)this[0x16eee];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)((int4)a1_00));
  }
  piVar4 = (int4 *)this[0x16eef];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)((int4)a1_00));
  }
  iStack_c = this[0x16ef1];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_c),(int4)(4));
  iVar3 = 0;
  if (0 < iStack_c) {
    do {
      piVar4 = *(int4 **)(this[0x16ef0] + iVar3 * 4);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)((int4)a1_00));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_c);
  }
  piVar4 = this + 0x16f04;
  bStack_d = this[0x16f04] != 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&bStack_d),(int4)(1));
  iVar3 = this[0x16ee3];
  iStack_8 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = (int4 *)*piVar4;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)((int4)a1_00));
      }
      iVar3 = this[0x16ee3];
      iStack_8 = iStack_8 + 1;
      piVar4 = piVar4 + 4;
    } while (iStack_8 < iVar3);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16f11)),(int4)(0x28));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16f1b)),(int4)(0x18));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16ef3)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16ef4)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16ef5)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this + 0x16ef6)),(int4)(1));
  iStack_c = this[0x16ef8];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_c),(int4)(4));
  iVar3 = 0;
  if (0 < iStack_c) {
    piStack_4 = (int4 *)0x0;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(this[0x16ef7] + (int4)piStack_4),(int4)(0x18));
      iVar3 = iVar3 + 1;
      piStack_4 = piStack_4 + 6;
    } while (iVar3 < iStack_c);
  }
  iStack_c = this[0x16efb];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_c),(int4)(4));
  iVar3 = 0;
  if (0 < iStack_c) {
    piStack_4 = (int4 *)0x0;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(this[0x16efa] + (int4)piStack_4),(int4)(0x18));
      iVar3 = iVar3 + 1;
      piStack_4 = piStack_4 + 6;
    } while (iVar3 < iStack_c);
  }
  iStack_c = this[0x16efe];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_c),(int4)(4));
  iVar3 = 0;
  if (0 < iStack_c) {
    piStack_4 = (int4 *)0x0;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)piStack_4 + this[0x16efd]),(int4)(0x18));
      iVar3 = iVar3 + 1;
      piStack_4 = (int4 *)((int4)piStack_4 + 0x18);
    } while (iVar3 < iStack_c);
  }
  return;
}
#undef pcRam005a72e0
#undef bStack_d
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 4db7d0 */
extern int4 __thiscall Genome__ctor_4bc580(int4 *this);
extern int4 __thiscall LnzInfo__ctor(int4 *this);
extern int4 __thiscall AncestryInfo__ctor_4eed80(int4 *this);
extern int4 __thiscall AssociationMatrix__ctor_530c80(int4 *this);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __thiscall AncestryInfo__StreamIn(int4 *this, int4 *a1);
extern int4 __thiscall GoalDescriptor__ctor_532a90(int4 *this);
extern int4 __thiscall TextInfo__ctor_4b9e10(int4 *this);
extern int4 __thiscall CommentInfo__ctor_4ba090(int4 *this);
extern int4 __thiscall PetzInfo__ctor(int4 *this);
extern void __thiscall PetzInfoPOD__StreamIn(int4 *this, int4 *a1);
extern void __thiscall LnzInfo__StreamIn(int4 *this, int4 *a1);
extern void __thiscall VeterinaryHistory__StreamIn(int4 *this, int4 *a1);
extern void __thiscall BehaviorDescriptor__StreamIn(int4 *this, int4 *a1);
extern int4 __thiscall sub_4dc6a0(int4 *this, int4 a1);
extern int4 __thiscall sub_4dc5a0(int4 *this);
extern int4 __thiscall VeterinaryHistory__ctor_4ee250(int4 *this);
extern void __thiscall Genome__StreamIn(int4 *this, int4 *a1);
extern void __thiscall AssociationMatrix__StreamIn(int4 *this, int4 *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall SpriteDescriptor__ctor_5324f0(int4 *this);
#define iRam0066aa28 (*(int4 *)A(0x66aa28))
#define pcRam005a72dc (*(code **)A(0x5a72dc))
#define pcRam005a740c (*(code **)A(0x5a740c))
void __thiscall PetzInfo__StreamIn(int4 *this, int4 *a1);
#define cStack_4d (*(char *)(_stk+3))
#define piStack_4c (*(int4 **)(_stk+4))
#define piStack_48 (*(int4 **)(_stk+8))
#define apiStack_44 (*(int4 *(*) [5])(_stk+12))
#define iStack_30 (*(int4 *)(_stk+32))
#define piStack_2c (*(int4 **)(_stk+36))
#define piStack_28 (*(int4 **)(_stk+40))
#define piStack_24 (*(int4 **)(_stk+44))
#define acStack_20 (*(char (*) [20])(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+68))
#define xStack_8 (*(xunknown4 *)(_stk+72))
#define xStack_4 (*(xunknown4 *)(_stk+76))
void __thiscall PetzInfo__StreamIn(int4 *this, int4 *a1)

{
  char _stk[80] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 **ppiVar4;
  int4 **ppiVar5;
  int4 iVar6;
  uint4 uVar7;
  int4 iVar8;
  char *pcVar9;
  xunknown4 *pxVar10;
  char *pcVar11;
  code *pcVar12;
  xunknown4 *pxVar13;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar14;
  int4 *piVar15;












  
  piVar15 = a1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  apiStack_44[4] = this;
  PetzInfoPOD__StreamIn(this,a1);
  pcVar12 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)(apiStack_44 + 3)),(int4)(4));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)acStack_20),(int4)(0x11));
  piVar2 = (int4 *)(*(int4 *)(*piVar15 + 4) + (int4)piVar15);
  piStack_48 = piVar2;
  if (piVar2[2] == 0) {
    iVar6 = 0x11;
    bVar14 = true;
    pcVar9 = acStack_20;
    pcVar11 = "p.f.magicpetzIII";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar14 = *pcVar9 == *pcVar11;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    } while (bVar14);
    if (!bVar14) goto code_r0x004dc22f;
    LnzInfo__StreamIn(this + 0x505,piVar15);
    if (*(int4 *)(*(int4 *)(*piVar15 + 4) + 8 + (int4)piVar15) != 0) goto code_r0x004dc25e;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)acStack_20),(int4)(0x11));
    pcVar12 = pcRam005a72dc;
    iVar6 = *(int4 *)(*(int4 *)(*piVar15 + 4) + 8 + (int4)piVar15);
    piVar2 = (int4 *)(*(int4 *)(*piVar15 + 4) + (int4)piVar15);
    piStack_48 = piVar2;
    if (iVar6 == 0) {
      iVar6 = 0x11;
      bVar14 = true;
      pcVar9 = acStack_20;
      pcVar11 = "p.f.magicpetzIII";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar14 = *pcVar9 == *pcVar11;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      } while (bVar14);
      if (!bVar14) goto code_r0x004dc207;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)(this + 0x16eec)),(int4)(1));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)this + 0x5bbb1),(int4)(1));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)this + 0x5bbb2),(int4)(1));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)&a1),(int4)(1));
      apiStack_44[3] = (int4 *)sub_463ff0(0x18);
      xStack_4 = 0;
      if (apiStack_44[3] == (int4 *)0x0) {
        piVar2 = (int4 *)0x0;
      }
      else {
        piVar2 = (int4 *)VeterinaryHistory__ctor_4ee250(apiStack_44[3]);
      }
      xStack_4 = 0xffffffff;
      this[0x16ede] = (int4)piVar2;
      VeterinaryHistory__StreamIn(piVar2,piVar15);
      apiStack_44[3] = (int4 *)sub_463ff0(0x18);
      xStack_4 = 1;
      if (apiStack_44[3] == (int4 *)0x0) {
        piVar2 = (int4 *)0x0;
      }
      else {
        piVar2 = (int4 *)Genome__ctor_4bc580(apiStack_44[3]);
      }
      xStack_4 = 0xffffffff;
      this[0x16ee2] = (int4)piVar2;
      Genome__StreamIn(piVar2,piVar15);
      if (iRam0066aa28 == 0xacb0002) {
        if ((char)a1 != '\0') {
          this[0x16ee3] = 1;
          goto code_r0x004db98a;
        }
        this[0x16ee3] = 0;
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)(this + 0x16ee3)),(int4)(4));
code_r0x004db98a:
        if ((char)a1 != '\0') {
          apiStack_44[3] = (int4 *)sub_463ff0(0x18);
          xStack_4 = 2;
          if (apiStack_44[3] == (int4 *)0x0) {
            piVar2 = (int4 *)0x0;
          }
          else {
            piVar2 = (int4 *)Genome__ctor_4bc580(apiStack_44[3]);
          }
          xStack_4 = 0xffffffff;
          this[0x16ee4] = (int4)piVar2;
          Genome__StreamIn(piVar2,piVar15);
          iVar6 = 0;
          if (0 < this[0x16ee3]) {
            piStack_48 = this + 0x16ee8;
            do {
              apiStack_44[3] = (int4 *)sub_463ff0(0x5a764);
              xStack_4 = 3;
              if (apiStack_44[3] == (int4 *)0x0) {
                piVar2 = (int4 *)0x0;
              }
              else {
                piVar2 = (int4 *)LnzInfo__ctor(apiStack_44[3]);
              }
              xStack_4 = 0xffffffff;
              *piStack_48 = (int4)piVar2;
              LnzInfo__StreamIn(piVar2,piVar15);
              iVar8 = this[0x16ee3];
              iVar6 = iVar6 + 1;
              piStack_48 = piStack_48 + 1;
            } while (iVar6 < iVar8);
          }
          apiStack_44[3] = (int4 *)sub_463ff0(0x34);
          xStack_4 = 4;
          if (apiStack_44[3] == (int4 *)0x0) {
            piVar2 = (int4 *)0x0;
          }
          else {
            piVar2 = (int4 *)AncestryInfo__ctor_4eed80(apiStack_44[3]);
          }
          xStack_4 = 0xffffffff;
          this[0x16ee5] = (int4)piVar2;
          AncestryInfo__StreamIn(piVar2,piVar15);
          pcVar12 = pcRam005a72dc;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)(this + 0x16ee6)),(int4)(4));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)(this + 0x16ee7)),(int4)(1));
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)acStack_20),(int4)(0x11));
      iVar6 = 0x11;
      bVar14 = true;
      pcVar9 = acStack_20;
      pcVar11 = "p.f.magicpetzIII";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar14 = *pcVar9 == *pcVar11;
        pcVar9 = pcVar9 + 1;
        pcVar11 = pcVar11 + 1;
      } while (bVar14);
      if (bVar14) {
        apiStack_44[3] = (int4 *)sub_463ff0(0x10);
        xStack_4 = 5;
        if (apiStack_44[3] == (int4 *)0x0) {
          piVar2 = (int4 *)0x0;
        }
        else {
          piVar2 = (int4 *)SpriteDescriptor__ctor_5324f0(apiStack_44[3]);
        }
        xStack_4 = 0xffffffff;
        this[0x16ee0] = (int4)piVar2;
        BehaviorDescriptor__StreamIn(piVar2,piVar15);
        apiStack_44[3] = (int4 *)sub_463ff0(0x10);
        xStack_4 = 6;
        if (apiStack_44[3] == (int4 *)0x0) {
          piVar2 = (int4 *)0x0;
        }
        else {
          piVar2 = (int4 *)GoalDescriptor__ctor_532a90(apiStack_44[3]);
        }
        xStack_4 = 0xffffffff;
        this[0x16ee1] = (int4)piVar2;
        BehaviorDescriptor__StreamIn(piVar2,piVar15);
        apiStack_44[3] = (int4 *)sub_463ff0(0x48);
        xStack_4 = 7;
        if (apiStack_44[3] == (int4 *)0x0) {
          piVar2 = (int4 *)0x0;
        }
        else {
          piVar2 = (int4 *)AssociationMatrix__ctor_530c80(apiStack_44[3]);
        }
        xStack_4 = 0xffffffff;
        this[0x16edf] = (int4)piVar2;
        AssociationMatrix__StreamIn(piVar2,piVar15);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)acStack_20),(int4)(0xf));
        pcVar12 = pcRam005a72dc;
        iVar6 = *(int4 *)(*(int4 *)(*piVar15 + 4) + 8 + (int4)piVar15);
        piVar2 = (int4 *)(*(int4 *)(*piVar15 + 4) + (int4)piVar15);
        piStack_48 = piVar2;
        if (iVar6 == 0) {
          iVar6 = 0xf;
          bVar14 = true;
          pcVar9 = acStack_20;
          pcVar11 = "PfMaGiCpEtZIII";
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar14 = *pcVar9 == *pcVar11;
            pcVar9 = pcVar9 + 1;
            pcVar11 = pcVar11 + 1;
          } while (bVar14);
          if (bVar14) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)(this + 0x16f00)),(int4)(4));
            apiStack_44[3] = (int4 *)sub_463ff0(0x34);
            xStack_4 = 8;
            if (apiStack_44[3] == (int4 *)0x0) {
              piVar2 = (int4 *)0x0;
            }
            else {
              piVar2 = (int4 *)AncestryInfo__ctor_4eed80(apiStack_44[3]);
            }
            xStack_4 = 0xffffffff;
            this[0x16eed] = (int4)piVar2;
            AncestryInfo__StreamIn(piVar2,piVar15);
            apiStack_44[3] = (int4 *)sub_463ff0(0xc);
            xStack_4 = 9;
            if (apiStack_44[3] == (int4 *)0x0) {
              piVar2 = (int4 *)0x0;
            }
            else {
              piVar2 = (int4 *)TextInfo__ctor_4b9e10(apiStack_44[3]);
            }
            this[0x16eee] = (int4)piVar2;
            iVar6 = *piVar2;
            xStack_4 = 0xffffffff;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 8))))((int4)(piVar2),(int4)((int4)piVar15));
            apiStack_44[3] = (int4 *)sub_463ff0(0x10);
            xStack_4 = 10;
            if (apiStack_44[3] == (int4 *)0x0) {
              piVar2 = (int4 *)0x0;
            }
            else {
              piVar2 = (int4 *)CommentInfo__ctor_4ba090(apiStack_44[3]);
            }
            this[0x16eef] = (int4)piVar2;
            iVar6 = *piVar2;
            xStack_4 = 0xffffffff;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 8))))((int4)(piVar2),(int4)((int4)piVar15));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)&piStack_4c),(int4)(4));
            piStack_48 = (int4 *)0x0;
            if (0 < (int4)piStack_4c) {
              do {
                apiStack_44[3] = (int4 *)sub_463ff0(0x10);
                xStack_4 = 0xb;
                if (apiStack_44[3] == (int4 *)0x0) {
                  piVar2 = (int4 *)0x0;
                }
                else {
                  piVar2 = (int4 *)CommentInfo__ctor_4ba090(apiStack_44[3]);
                }
                iVar6 = *piVar2;
                xStack_4 = 0xffffffff;
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 8))))((int4)(piVar2),(int4)((int4)piVar15));
                piVar3 = (int4 *)(this[0x16ef1] + 1);
                if (this[0x16ef2] < (int4)piVar3) {
                  piVar1 = (int4 *)(this[0x16ef2] * 2);
                  apiStack_44[2] = piVar3;
                  apiStack_44[1] = piVar1;
                  apiStack_44[0] = (int4 *)0x1;
                  ppiVar4 = apiStack_44;
                  if (0 < (int4)piVar1) {
                    ppiVar4 = apiStack_44 + 1;
                  }
                  ppiVar5 = apiStack_44 + 2;
                  if ((int4)piVar3 <= (int4)*ppiVar4) {
                    ppiVar5 = ppiVar4;
                  }
                  sub_4efa00(this + 0x16ef0,(int4)*ppiVar5);
                }
                iVar6 = this[0x16ef1];
                this[0x16ef1] = iVar6 + 1;
                pxVar10 = (xunknown4 *)(this[0x16ef0] + -4 + (iVar6 + 1) * 4);
                *pxVar10 = 0;
                *pxVar10 = piVar2;
                piStack_48 = (int4 *)((int4)piStack_48 + 1);
              } while ((int4)piStack_48 < (int4)piStack_4c);
              pcVar12 = pcRam005a72dc;
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)&cStack_4d),(int4)(1));
            if ((cStack_4d != '\0') && (iVar6 = this[0x16ee3], piStack_48 = (int4 *)0x0, 0 < iVar6))
            {
              piVar2 = this + 0x16f02;
              do {
                apiStack_44[3] = (int4 *)sub_463ff0(0x5bc88);
                xStack_4 = 0xc;
                if (apiStack_44[3] == (int4 *)0x0) {
                  piVar3 = (int4 *)0x0;
                }
                else {
                  piVar3 = (int4 *)PetzInfo__ctor(apiStack_44[3]);
                }
                iVar6 = *piVar3;
                xStack_4 = 0xffffffff;
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 8))))((int4)(piVar3),(int4)((int4)piVar15));
                piStack_28 = &iStack_30;
                piStack_2c = &iStack_30;
                xStack_4 = 0xd;
                piStack_24 = (int4 *)0x0;
                iStack_30 = A(0x5a79ec);
                if (piVar3 != (int4 *)0x0) {
                  piStack_24 = piVar3;
                  ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a79f0)))((int4)(&iStack_30),(int4)((int4)(piVar3 + 0x502)));
                }
                piVar3 = (int4 *)piVar2[2];
                xStack_4 = 0xe;
                if (piStack_24 != piVar3) {
                  if ((int4 *)*piVar2 != piVar2 + -1) {
                    ((int4 *)*piVar2)[2] = piVar2[1];
                    *(int4 *)(piVar2[1] + 4) = *piVar2;
                    piVar2[1] = (int4)(piVar2 + -1);
                    *piVar2 = (int4)(piVar2 + -1);
                  }
                  piVar2[2] = (int4)piStack_24;
                  if (piStack_24 != (int4 *)0x0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(piVar2[-1] + 4))))((int4)(piVar2 + -1),(int4)((int4)(piStack_24 + 0x502)));
                  }
                }
                xStack_4 = 0xffffffff;
                iStack_30 = A(0x5a76ac);
                if (piStack_2c != &iStack_30) {
                  piStack_2c[2] = (int4)piStack_28;
                  piStack_28[1] = (int4)piStack_2c;
                  piStack_2c = &iStack_30;
                  piStack_28 = &iStack_30;
                }
                iVar6 = this[0x16ee3];
                piStack_48 = (int4 *)((int4)piStack_48 + 1);
                piVar2 = piVar2 + 4;
              } while ((int4)piStack_48 < iVar6);
            }
            pcVar12 = pcRam005a72dc;
            if (iRam0066aa28 == 0xacb0003) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)(this + 0x16f11)),(int4)(0x28));
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)(this + 0x16f1b)),(int4)(0x18));
            }
            else {
              piVar2 = this + 0x16f11;
              for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
                *piVar2 = 0;
                piVar2 = piVar2 + 1;
              }
              piVar2 = this + 0x16f1b;
              for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
                *piVar2 = 0;
                piVar2 = piVar2 + 1;
              }
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)(this + 0x16ef3)),(int4)(4));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)(this + 0x16ef4)),(int4)(4));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)(this + 0x16ef5)),(int4)(4));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)(this + 0x16ef6)),(int4)(1));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar12))((int4)(piVar15),(int4)((int4)&piStack_4c),(int4)(4));
            piVar2 = piStack_4c;
            iVar6 = this[0x16ef9];
            apiStack_44[3] = piStack_4c;
            if (iVar6 < (int4)piStack_4c) {
              piVar3 = (int4 *)(iVar6 * 2);
              apiStack_44[0] = piStack_4c;
              apiStack_44[1] = piVar3;
              apiStack_44[2] = (int4 *)0x1;
              ppiVar4 = apiStack_44 + 2;
              if (0 < (int4)piVar3) {
                ppiVar4 = apiStack_44 + 1;
              }
              ppiVar5 = apiStack_44;
              if ((int4)piStack_4c <= (int4)*ppiVar4) {
                ppiVar5 = ppiVar4;
              }
              sub_4dc6a0(this + 0x16ef7,(int4)*ppiVar5);
            }
            iVar6 = this[0x16ef8];
            if (iVar6 < (int4)piVar2) {
              iVar8 = (int4)piVar2 - iVar6;
              piStack_48 = (int4 *)(this[0x16ef7] + iVar6 * 0x18);
              piVar2 = piStack_48;
              for (uVar7 = (uint4)(iVar8 * 0x18) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *piVar2 = 0;
                piVar2 = piVar2 + 1;
              }
              for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
                *(xunknown1 *)piVar2 = 0;
                piVar2 = (int4 *)((int4)piVar2 + 1);
              }
              if (iVar8 != 0) {
                do {
                  piVar2 = piStack_48;
                  apiStack_44[2] = piStack_48;
                  xStack_4 = 0xf;
                  if (piStack_48 != (int4 *)0x0) {
                    sub_4dc5a0(piStack_48);
                  }
                  piStack_48 = piVar2 + 6;
                  iVar8 = iVar8 + -1;
                  xStack_4 = 0xffffffff;
                } while (iVar8 != 0);
              }
              piVar2 = apiStack_44[3];
            }
            iVar6 = 0;
            this[0x16ef8] = (int4)piVar2;
            if (0 < (int4)piStack_4c) {
              iVar8 = 0;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)(iVar8 + this[0x16ef7]),(int4)(0x18));
                iVar6 = iVar6 + 1;
                iVar8 = iVar8 + 0x18;
              } while (iVar6 < (int4)piStack_4c);
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)&piStack_4c),(int4)(4));
            piVar2 = piStack_4c;
            iVar6 = this[0x16efc];
            apiStack_44[0] = piStack_4c;
            if (iVar6 < (int4)piStack_4c) {
              piVar3 = (int4 *)(iVar6 * 2);
              apiStack_44[1] = piStack_4c;
              apiStack_44[2] = piVar3;
              apiStack_44[3] = (int4 *)0x1;
              ppiVar4 = apiStack_44 + 3;
              if (0 < (int4)piVar3) {
                ppiVar4 = apiStack_44 + 2;
              }
              if ((int4)*ppiVar4 < (int4)piStack_4c) {
                ppiVar4 = apiStack_44 + 1;
              }
              sub_4dc6a0(this + 0x16efa,(int4)*ppiVar4);
            }
            iVar6 = this[0x16efb];
            if (iVar6 < (int4)piVar2) {
              iVar8 = (int4)piVar2 - iVar6;
              pxVar10 = (xunknown4 *)(this[0x16efa] + iVar6 * 0x18);
              pxVar13 = pxVar10;
              for (uVar7 = (uint4)(iVar8 * 0x18) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *pxVar13 = 0;
                pxVar13 = pxVar13 + 1;
              }
              for (iVar6 = 0; pcVar12 = pcRam005a740c, iVar6 != 0; iVar6 = iVar6 + -1) {
                *(xunknown1 *)pxVar13 = 0;
                pxVar13 = (xunknown4 *)((int4)pxVar13 + 1);
              }
              if (iVar8 != 0) {
                do {
                  if (pxVar10 != (xunknown4 *)0x0) {
                    *pxVar10 = 0;
                    pxVar10[1] = 0;
                    pxVar10[2] = 0;
                    pxVar10[3] = 0;
                    iVar6 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar12))((int4)(0));
                    pxVar10[4] = iVar6;
                  }
                  pxVar10 = pxVar10 + 6;
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
              }
              this = apiStack_44[4];
              piVar2 = apiStack_44[0];
            }
            iVar6 = 0;
            this[0x16efb] = (int4)piVar2;
            if (0 < (int4)piStack_4c) {
              iVar8 = 0;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)(this[0x16efa] + iVar8),(int4)(0x18));
                iVar6 = iVar6 + 1;
                iVar8 = iVar8 + 0x18;
              } while (iVar6 < (int4)piStack_4c);
            }
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)((int4)&piStack_4c),(int4)(4));
            piVar3 = piStack_4c;
            iVar6 = this[0x16eff];
            piVar2 = this + 0x16efd;
            apiStack_44[0] = piStack_4c;
            apiStack_44[1] = piVar2;
            if (iVar6 < (int4)piStack_4c) {
              piVar1 = (int4 *)(iVar6 * 2);
              apiStack_44[2] = piStack_4c;
              apiStack_44[3] = piVar1;
              apiStack_44[4] = (int4 *)0x1;
              ppiVar4 = apiStack_44 + 4;
              if (0 < (int4)piVar1) {
                ppiVar4 = apiStack_44 + 3;
              }
              ppiVar5 = apiStack_44 + 2;
              if ((int4)piStack_4c <= (int4)*ppiVar4) {
                ppiVar5 = ppiVar4;
              }
              sub_4dc6a0(piVar2,(int4)*ppiVar5);
            }
            iVar6 = this[0x16efe];
            if (iVar6 < (int4)piVar3) {
              iVar8 = (int4)piVar3 - iVar6;
              pxVar10 = (xunknown4 *)(*piVar2 + iVar6 * 0x18);
              pxVar13 = pxVar10;
              for (uVar7 = (uint4)(iVar8 * 0x18) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *pxVar13 = 0;
                pxVar13 = pxVar13 + 1;
              }
              for (iVar6 = 0; pcVar12 = pcRam005a740c, iVar6 != 0; iVar6 = iVar6 + -1) {
                *(xunknown1 *)pxVar13 = 0;
                pxVar13 = (xunknown4 *)((int4)pxVar13 + 1);
              }
              if (iVar8 != 0) {
                do {
                  if (pxVar10 != (xunknown4 *)0x0) {
                    *pxVar10 = 0;
                    pxVar10[1] = 0;
                    pxVar10[2] = 0;
                    pxVar10[3] = 0;
                    iVar6 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar12))((int4)(0));
                    pxVar10[4] = iVar6;
                  }
                  pxVar10 = pxVar10 + 6;
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
              }
              piVar2 = apiStack_44[1];
              piVar3 = apiStack_44[0];
            }
            piVar2[1] = (int4)piVar3;
            iVar6 = 0;
            if (0 < (int4)piStack_4c) {
              iVar8 = 0;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(piVar15),(int4)(*piVar2 + iVar8),(int4)(0x18));
                iVar6 = iVar6 + 1;
                iVar8 = iVar8 + 0x18;
              } while (iVar6 < (int4)piStack_4c);
            }
            goto code_r0x004dc25e;
          }
        }
        if (-1 < piVar2[0xd]) goto code_r0x004dc21b;
        piVar15 = piVar2 + 0xe;
        goto code_r0x004dc212;
      }
      piVar2 = (int4 *)(*(int4 *)(*piVar15 + 4) + (int4)piVar15);
      if (piVar2[0xd] < 0) {
        piVar15 = piVar2 + 0xe;
        goto code_r0x004dc212;
      }
    }
    else {
code_r0x004dc207:
      if (piVar2[0xd] < 0) {
        piVar15 = piVar2 + 0xe;
code_r0x004dc212:
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72a4)))((int4)((int4)piVar15));
      }
    }
code_r0x004dc21b:
    piVar2[2] = 2;
    iVar6 = piVar2[0xd];
  }
  else {
code_r0x004dc22f:
    if (piVar2[0xd] < 0) {
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72a4)))((int4)((int4)(piVar2 + 0xe)));
    }
    iVar6 = piVar2[0xd];
    piVar2[2] = 2;
  }
  if (iVar6 < 0) {
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7244)))((int4)((int4)(piVar2 + 0xe)));
  }
code_r0x004dc25e:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066aa28
#undef pcRam005a72dc
#undef pcRam005a740c
#undef cStack_4d
#undef piStack_4c
#undef piStack_48
#undef apiStack_44
#undef iStack_30
#undef piStack_2c
#undef piStack_28
#undef piStack_24
#undef acStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4
