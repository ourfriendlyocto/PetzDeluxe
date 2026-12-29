#include "petz.h"

/* 463750 */
bool __thiscall DownloadInfo__MatchByDLL__IsEqual(int4 *this, int4 *a1);
bool __thiscall DownloadInfo__MatchByDLL__IsEqual(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  if (this[2] == a1[0xc2]) {
    iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(this[1]),(int4)((int4)a1 + 0x202));
    if (iVar1 == 0) {
      return true;
    }
  }
  return false;
}

/* 4bb740 */
int4 __thiscall DownloadInfo__FindLoadInfo(int4 *this, int4 *a1);
int4 __thiscall DownloadInfo__FindLoadInfo(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar4 = 0;
  if (0 < this[1]) {
    iVar3 = 0;
    do {
      iVar1 = *this;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a1)))((int4)(a1),(int4)(iVar3 + iVar1));
      if ((char)iVar2 != '\0') {
        return iVar3 + iVar1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x430;
    } while (iVar4 < this[1]);
  }
  return 0;
}

/* 4bb790 */
#define iRam0066a57c (*(int4 *)A(0x66a57c))
#define iRam0066a598 (*(int4 *)A(0x66a598))
#define pvRam0066a578 (*(int4 *)A(0x66a578))
#define iRam0066a34c (*(int4 *)A(0x66a34c))
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define pvRam0066a348 (*(int4 *)A(0x66a348))
int4 __cdecl DownloadInfo__FindLoadInfo_4bb790(int4 a1, int4 *a2);
int4 __cdecl DownloadInfo__FindLoadInfo_4bb790(int4 a1, int4 *a2)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  switch((int4)(a1)) {
  case 0:
  case 1:
    iVar3 = 0;
    if (0 < iRam0066a59c) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 + iRam0066a598;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a2)))((int4)(a2),(int4)(iVar1));
        if ((char)iVar2 != '\0') {
          return iVar1;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x430;
      } while (iVar3 < iRam0066a59c);
      return 0;
    }
    break;
  case 2:
  case 3:
    iVar3 = 0;
    if (0 < iRam0066a34c) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 + pvRam0066a348;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a2)))((int4)(a2),(int4)(iVar1));
        if ((char)iVar2 != '\0') {
          return iVar1;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x430;
      } while (iVar3 < iRam0066a34c);
      return 0;
    }
    break;
  case 4:
    iVar3 = 0;
    if (0 < iRam0066a57c) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 + pvRam0066a578;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a2)))((int4)(a2),(int4)(iVar1));
        if ((char)iVar2 != '\0') {
          return iVar1;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x430;
      } while (iVar3 < iRam0066a57c);
    }
  }
  return 0;
}
#undef iRam0066a57c
#undef iRam0066a598
#undef pvRam0066a578
#undef iRam0066a34c
#undef iRam0066a59c
#undef pvRam0066a348

/* 4bb880 */
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define iRam0066a598 (*(int4 *)A(0x66a598))
int4 __cdecl DownloadInfo__FindBreedClassLoadInfo(int2 a1);
#define pxStack_8 (*(xunknown4 **)(_stk+0))
#define iStack_4 (*(int2 *)(_stk+4))
int4 __cdecl DownloadInfo__FindBreedClassLoadInfo(int2 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;


  
  iStack_4 = a1;
  iVar3 = 0;
  pxStack_8 = (xunknown4 *)A(0x5b67f0);
  if (0 < iRam0066a59c) {
    iVar4 = 0;
    do {
      iVar1 = iVar4 + iRam0066a598;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)*pxStack_8)))((int4)((int4 *)&pxStack_8),(int4)(iVar1));
      if ((char)iVar2 != '\0') {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x430;
    } while (iVar3 < iRam0066a59c);
  }
  return 0;
}
#undef iRam0066a59c
#undef iRam0066a598
#undef pxStack_8
#undef iStack_4

/* 4bb8e0 */
bool __thiscall DownloadInfo__MatchByClassID__IsEqual(int4 *this, int4 *a1);
bool __thiscall DownloadInfo__MatchByClassID__IsEqual(int4 *this, int4 *a1)

{
  return (int2)this[1] == (int2)*a1;
}

/* 4bb900 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
#define iRam0066a598 (*(int4 *)A(0x66a598))
#define a1 (*(int2*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define pxStack_8 (*(xunknown4 **)(_stk+0))
#define iStack_4 (*(int2 *)(_stk+4))
int4 __cdecl DownloadInfo__GetBreedClassLoadInfo(uint4 a1_w)

{
  int4 _rESI;__asm__ volatile("":"=S"(_rESI));
  char _stk[8] __attribute__((aligned(4)));

  int2 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 *this;
  int4 iVar4;
  int4 unaff_ESI=_rESI;
  int4 iVar5;
  xunknown2 in_stack_00000006=0;


  
  iVar1 = a1;
  xVar2 = _a1;
  iVar4 = 0;
  iStack_4 = iVar1;
  pxStack_8 = (xunknown4 *)A(0x5b67f0);
  _a1 = xVar2;
  if (0 < iRam0066a59c) {
    iVar5 = 0;
    do {
      unaff_ESI = iVar5 + iRam0066a598;
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)*pxStack_8)))((int4)((int4 *)&pxStack_8),(int4)(unaff_ESI));
      if ((char)iVar3 != '\0') {
        if (unaff_ESI != 0) {
          return unaff_ESI;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x430;
    } while (iVar4 < iRam0066a59c);
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)((int4)iVar1));
  xRam006696c0 = 4;
  AffinityDescriptor__dtor(this);
  _a1 = xRam006696c0;
  CxxThrowException((int4)&a1,A(0x5d7a48));
  return unaff_ESI;
}
#undef iRam0066a59c
#undef xRam006696c0
#undef iRam0066a598
#undef a1
#undef _a1
#undef pxStack_8
#undef iStack_4

/* 4bbb20 */
bool __thiscall DownloadInfo__MatchByName__IsEqual(int4 *this, int4 *a1);
bool __thiscall DownloadInfo__MatchByName__IsEqual(int4 *this, int4 *a1)

{
  uint1 uVar1;
  uint1 *puVar2;
  uint1 *puVar3;
  bool bVar4;
  
  puVar3 = (uint1 *)((int4)a1 + 0x102);
  puVar2 = (uint1 *)this[1];
  while( true ) {
    uVar1 = *puVar2;
    bVar4 = uVar1 < *puVar3;
    if (uVar1 != *puVar3) break;
    if (uVar1 == 0) {
      return true;
    }
    uVar1 = puVar2[1];
    bVar4 = uVar1 < puVar3[1];
    if (uVar1 != puVar3[1]) break;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 2;
    if (uVar1 == 0) {
      return true;
    }
  }
  return 1 - bVar4 == (uint4)(bVar4 != 0);
}

/* 4bbb70 */
extern char fn_4bbda0[] __asm__("_sub_4bbda0");
extern char fn_4bbdc0[] __asm__("_sub_4bbdc0");
extern char fn_4bbe20[] __asm__("_sub_4bbe20");
extern void __thiscall DownloadInfo__FindDownloadedFile(int4 *this, char *a1, char *a2, int4 a3);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern int4 __stdcall sub_464080(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_4640c0(int4 a1, int4 a2);
extern int4 __thiscall sub_41de00(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4bbeb0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4bbf90(int4 *this, int4 a1);
#define iRam0066a350 (*(int4 *)A(0x66a350))
#define iRam0066a57c (*(int4 *)A(0x66a57c))
#define pvRam0066a348 (*(void **)A(0x66a348))
#define pvRam0066a578 (*(void **)A(0x66a578))
#define v1pvRam0066a578 (*(int4 *)A(0x66a578))
#define iRam0066a34c (*(int4 *)A(0x66a34c))
#define iRam0066a5a0 (*(int4 *)A(0x66a5a0))
#define iRam0066a580 (*(int4 *)A(0x66a580))
#define xRam0066a360 (*(xunknown4 *)A(0x66a360))
#define pcRam005a7380 (*(code **)A(0x5a7380))
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define pvRam0066a364 (*(void **)A(0x66a364))
#define v1pvRam0066a348 (*(int4 *)A(0x66a348))
#define iRam0066a598 (*(int4 *)A(0x66a598))
void __cdecl DownloadInfo__LoadAll(void);
#define iStack_4 (*(int4 *)(_stk+0))
void __cdecl DownloadInfo__LoadAll(void)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  char _stk[4] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 in_ECX=_rECX;

  
  iStack_4 = in_ECX;
  iRam0066a34c = 0;
  DownloadInfo__FindDownloadedFile((int4 *)&pvRam0066a348,(char *)A(0x63bdb0),(char *)A(0x63bee8),2)
  ;
  DownloadInfo__FindDownloadedFile((int4 *)&pvRam0066a348,(char *)A(0x63bd9c),(char *)A(0x63bef0),2)
  ;
  iRam0066a59c = 0;
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x278) != 0) {
    DownloadInfo__FindDownloadedFile(&iRam0066a598,(char *)A(0x63bd8c),(char *)A(0x63bf00),1);
  }
  iVar2 = Get_ShlGlobals();
  if (*(int4 *)(iVar2 + 0x278) != 1) {
    DownloadInfo__FindDownloadedFile(&iRam0066a598,(char *)A(0x63bd7c),(char *)A(0x63bef8),0);
  }
  iRam0066a57c = 0;
  sub_4bbeb0((int4 *)&pvRam0066a364,0);
  FindFiles__Find(&xRam0066a360,(char *)A(0x63bd6c),(char *)A(0x63bf08),0);
  DownloadInfo__FindDownloadedFile((int4 *)&pvRam0066a578,(char *)A(0x63bd6c),(char *)A(0x63bf08),4)
  ;
  if (iRam0066a34c < iRam0066a350) {
    iRam0066a350 = iRam0066a34c;
    iStack_4 = v1pvRam0066a348;
    v1pvRam0066a348 = sub_463ff0(iRam0066a34c * 0x430);
    sub_41e140(v1pvRam0066a348,iRam0066a34c);
    sub_464080(v1pvRam0066a348,iStack_4,iRam0066a34c);
    sub_4640c0((int4)&iStack_4,iRam0066a34c);
  }
  if (iRam0066a59c < iRam0066a5a0) {
    sub_41de00(&iRam0066a598,iRam0066a59c);
  }
  if (iRam0066a57c < iRam0066a580) {
    iRam0066a580 = iRam0066a57c;
    iStack_4 = v1pvRam0066a578;
    v1pvRam0066a578 = sub_463ff0(iRam0066a57c * 0x430);
    sub_41e140(v1pvRam0066a578,iRam0066a57c);
    sub_464080(v1pvRam0066a578,iStack_4,iRam0066a57c);
    sub_4640c0((int4)&iStack_4,iRam0066a57c);
  }
  pcVar1 = pcRam005a7380;
  if (1 < iRam0066a57c) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(v1pvRam0066a578),(int4)(iRam0066a57c),(int4)(0x430),(int4)(FN(fn_4bbda0)));
  }
  if (1 < iRam0066a59c) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(iRam0066a598),(int4)(iRam0066a59c),(int4)(0x430),(int4)(FN(fn_4bbdc0)));
  }
  sub_4bbf90((int4 *)&pvRam0066a348,FN(fn_4bbe20));
  return;
}
#undef iRam0066a350
#undef iRam0066a57c
#undef pvRam0066a348
#undef pvRam0066a578
#undef v1pvRam0066a578
#undef iRam0066a34c
#undef iRam0066a5a0
#undef iRam0066a580
#undef xRam0066a360
#undef pcRam005a7380
#undef iRam0066a59c
#undef pvRam0066a364
#undef v1pvRam0066a348
#undef iRam0066a598
#undef iStack_4

/* 4bb4d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall mystring__StreamIn(int4 *this, int4 *a1);
#define puRam00648660 (*(uint1 **)A(0x648660))
bool __cdecl DownloadInfo__IsValidUserArea(int4 *a1);
#define puStack_14 (*(uint1 **)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define xStack_4 (*(xunknown4 *)(_stk+16))
bool __cdecl DownloadInfo__IsValidUserArea(int4 *a1)

{
  char _stk[20] __attribute__((aligned(4)));

  uint1 uVar1;
  uint1 *puVar2;
  int4 iVar3;
  uint1 *puVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar5;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  puStack_14 = (uint1 *)sub_463ff0(1);
  *puStack_14 = 0;
  xStack_4 = 0;
  iStack_10 = -1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&iStack_10),(int4)(4));
  if (iStack_10 == 0x5000000) {
    mystring__StreamIn((int4 *)&puStack_14,a1);
    puVar2 = puStack_14;
    puVar4 = puRam00648660;
    do {
      uVar1 = *puVar2;
      bVar5 = uVar1 < *puVar4;
      if (uVar1 != *puVar4) {
code_r0x004bb590:
        iVar3 = (1 - (uint4)bVar5) - (uint4)(bVar5 != 0);
        goto code_r0x004bb594;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar5 = uVar1 < puVar4[1];
      if (uVar1 != puVar4[1]) goto code_r0x004bb590;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
code_r0x004bb594:
    xStack_4 = 0xffffffff;
    if (iVar3 == 0) {
      if (puStack_14 != (uint1 *)0x0) {
        PetzDelete(puStack_14);
      }
      *unaff_FS_OFFSET = xStack_c;
      return true;
    }
    if (puStack_14 != (uint1 *)0x0) {
      PetzDelete(puStack_14);
    }
  }
  else {
    xStack_4 = 0xffffffff;
    if (puStack_14 != (uint1 *)0x0) {
      PetzDelete(puStack_14);
      *unaff_FS_OFFSET = xStack_c;
      return false;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return false;
}
#undef puRam00648660
#undef puStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bb5e0 */
extern int4 __thiscall FindFiles__ctor(int4 *this);
extern void __thiscall FindFiles__GetFoundFile(int4 *this, int4 a1, char *a2);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern void __thiscall FindFiles__dtor(int4 *this);
extern void __cdecl XDownload__GetLoadInfoFromDLL(int4 *a1, int4 a2, char *a3);
#define iRam0066a368 (*(int4 *)A(0x66a368))
#define xRam0066a360 (*(xunknown4 *)A(0x66a360))
#define pcRam005a7350 (*(code **)A(0x5a7350))
void __thiscall DownloadInfo__FindDownloadedFile(int4 *this, char *a1, char *a2, int4 a3);
#define acStack_530 (*(char (*) [260])(_stk+0))
#define aiStack_42c (*(int4 (*) [2])(_stk+260))
#define iStack_424 (*(int4 *)(_stk+268))
#define acStack_214 (*(char (*) [260])(_stk+796))
#define acStack_110 (*(char (*) [260])(_stk+1056))
#define xStack_c (*(xunknown4 *)(_stk+1316))
#define xStack_8 (*(xunknown4 *)(_stk+1320))
#define xStack_4 (*(xunknown4 *)(_stk+1324))
void __thiscall DownloadInfo__FindDownloadedFile(int4 *this, char *a1, char *a2, int4 a3)

{
  char _stk[1328] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 a1_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  FindFiles__ctor(aiStack_42c);
  a1_00 = 0;
  xStack_4 = 0;
  FindFiles__Find(aiStack_42c,a1,a2,0);
  pcVar1 = pcRam005a7350;
  if (0 < iStack_424) {
    do {
      FindFiles__GetFoundFile(aiStack_42c,a1_00,acStack_530);
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_530),(int4)(0x2e));
      if (iVar2 != 0) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x63bea4)),(int4)((int4)a1),(int4)((int4)acStack_530));
        if (a3 == 4) {
          iVar2 = 0;
          if (0 < iRam0066a368) {
            do {
              FindFiles__GetFoundFile(&xRam0066a360,iVar2,acStack_214);
              iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_530),(int4)((int4)acStack_214));
              if (iVar3 == 0) break;
              iVar2 = iVar2 + 1;
            } while (iVar2 < iRam0066a368);
          }
          if (iVar2 != iRam0066a368) goto code_r0x004bb6fd;
        }
        XDownload__GetLoadInfoFromDLL(this,a3,acStack_110);
      }
code_r0x004bb6fd:
      a1_00 = a1_00 + 1;
    } while (a1_00 < iStack_424);
  }
  xStack_4 = 0xffffffff;
  FindFiles__dtor(aiStack_42c);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a368
#undef xRam0066a360
#undef pcRam005a7350
#undef acStack_530
#undef aiStack_42c
#undef iStack_424
#undef acStack_214
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4bbe40 */
extern char fn_4bbda0[] __asm__("_sub_4bbda0");
extern char fn_4bbdc0[] __asm__("_sub_4bbdc0");
extern char fn_4bbe20[] __asm__("_sub_4bbe20");
#define iRam0066a57c (*(int4 *)A(0x66a57c))
#define pvRam0066a578 (*(int4 *)A(0x66a578))
#define pvRam0066a348 (*(int4 *)A(0x66a348))
#define iRam0066a34c (*(int4 *)A(0x66a34c))
#define pcRam005a7380 (*(code **)A(0x5a7380))
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define iRam0066a598 (*(int4 *)A(0x66a598))
void __cdecl DownloadInfo__SortAndCheckLists(void);
void __cdecl DownloadInfo__SortAndCheckLists(void)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a7380;
  if (1 < iRam0066a57c) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(pvRam0066a578),(int4)(iRam0066a57c),(int4)(0x430),(int4)(FN(fn_4bbda0)));
  }
  if (1 < iRam0066a59c) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(iRam0066a598),(int4)(iRam0066a59c),(int4)(0x430),(int4)(FN(fn_4bbdc0)));
  }
  if (1 < iRam0066a34c) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(pvRam0066a348),(int4)(iRam0066a34c),(int4)(0x430),(int4)(FN(fn_4bbe20)));
  }
  return;
}
#undef iRam0066a57c
#undef pvRam0066a578
#undef pvRam0066a348
#undef iRam0066a34c
#undef pcRam005a7380
#undef iRam0066a59c
#undef iRam0066a598

/* 4d6840 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall DownloadInfo__ctor(int4 *this);
int4 __thiscall DownloadInfo__ctor(int4 *this)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  iVar1 = sub_463ff0(0);
  *this = iVar1;
  return (int4)this;
}

/* 4d6b00 */
extern int4 __cdecl DownloadInfo__FindLoadInfo_4bb790(int4 a1, int4 *a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam006696c0 (*(char **)A(0x6696c0))
int4 __cdecl DownloadInfo__GetClassLoadInfo(int4 a1, char *a2);
#define iStack_8 (*(int4 *)(_stk+0))
#define pcStack_4 (*(char **)(_stk+4))
int4 __cdecl DownloadInfo__GetClassLoadInfo(int4 a1, char *a2)

{
  char _stk[8] __attribute__((aligned(4)));

  char *a2_00;
  int4 iVar1;
  int4 *this;


  
  a2_00 = a2;
  pcStack_4 = a2;
  iStack_8 = A(0x5b67f8);
  iVar1 = DownloadInfo__FindLoadInfo_4bb790(a1,&iStack_8);
  if (iVar1 == 0) {
    SafeStringCopy((char *)A(0x6444a8),a2_00,0x3ff);
    pcRam006696c0 = (char *)0x6;
    AffinityDescriptor__dtor(this);
    a2 = pcRam006696c0;
    iVar1 = CxxThrowException((int4)&a2,A(0x5d7a48));
  }
  return iVar1;
}
#undef pcRam006696c0
#undef iStack_8
#undef pcStack_4
