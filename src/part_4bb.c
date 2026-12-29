#include "petz.h"

/* 4bb010 */
#define fRam0066a588 (*(float8 *)A(0x66a588))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005b67c8 (*(float8 *)A(0x5b67c8))
int4 __cdecl sub_4bb010(void);
int4 __cdecl sub_4bb010(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a588 = fRam005a7668 / _iRam005b67c8;
  return in_EAX;
}
#undef fRam0066a588
#undef fRam005a7668
#undef _iRam005b67c8

/* 4bb030 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005b67c8 (*(float8 *)A(0x5b67c8))
#define fRam0066a5c8 (*(float8 *)A(0x66a5c8))
int4 __cdecl sub_4bb030(void);
int4 __cdecl sub_4bb030(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a5c8 = _iRam005b67c8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005b67c8
#undef fRam0066a5c8

/* 4bb050 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066a5a8 (*(float8 *)A(0x66a5a8))
#define _iRam005b67d8 (*(float8 *)A(0x5b67d8))
int4 __cdecl sub_4bb050(void);
int4 __cdecl sub_4bb050(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a5a8 = fRam005a7678 / _iRam005b67d8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066a5a8
#undef _iRam005b67d8

/* 4bb070 */
#define fRam0066a5b8 (*(float8 *)A(0x66a5b8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005b67d8 (*(float8 *)A(0x5b67d8))
int4 __cdecl sub_4bb070(void);
int4 __cdecl sub_4bb070(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066a5b8 = _iRam005b67d8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066a5b8
#undef fRam005a7680
#undef _iRam005b67d8

/* 4bb090 */
extern char fn_4bb0b0[] __asm__("_sub_4bb0b0");
extern int4 __thiscall DownloadInfo__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4bb090(void);
int4 __cdecl sub_4bb090(void)

{
  int4 iVar1;
  
  DownloadInfo__ctor((int4 *)A(0x66a598));
  iVar1 = sub_59428c(FN(fn_4bb0b0));
  return iVar1;
}

/* 4bb0b0 */
extern void __cdecl PetzDelete(void *a1);
#define pvRam0066a598 (*(void **)A(0x66a598))
#define uRam0066a5c0 (*(uint1 *)A(0x66a5c0))
int4 __cdecl sub_4bb0b0(void);
int4 __cdecl sub_4bb0b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 extraout_EAX=0;
  int4 iVar1;
  xunknown4 in_EAX=_rEAX;
  
  if ((uRam0066a5c0 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam0066a5c0 = uRam0066a5c0 | 1;
  iVar1 = 0;
  if (pvRam0066a598 != (void *)0x0) {
    PetzDelete(pvRam0066a598);
    pvRam0066a598 = (void *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef pvRam0066a598
#undef uRam0066a5c0

/* 4bb0d0 */
extern char fn_4bb0f0[] __asm__("_sub_4bb0f0");
extern int4 __thiscall DownloadInfo__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4bb0d0(void);
int4 __cdecl sub_4bb0d0(void)

{
  int4 iVar1;
  
  DownloadInfo__ctor((int4 *)A(0x66a348));
  iVar1 = sub_59428c(FN(fn_4bb0f0));
  return iVar1;
}

/* 4bb0f0 */
extern void __cdecl PetzDelete(void *a1);
#define uRam0066a340 (*(uint1 *)A(0x66a340))
#define pvRam0066a348 (*(void **)A(0x66a348))
int4 __cdecl sub_4bb0f0(void);
int4 __cdecl sub_4bb0f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 extraout_EAX=0;
  int4 iVar1;
  xunknown4 in_EAX=_rEAX;
  
  if ((uRam0066a340 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam0066a340 = uRam0066a340 | 1;
  iVar1 = 0;
  if (pvRam0066a348 != (void *)0x0) {
    PetzDelete(pvRam0066a348);
    pvRam0066a348 = (void *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef uRam0066a340
#undef pvRam0066a348

/* 4bb110 */
extern char fn_4bb130[] __asm__("_sub_4bb130");
extern int4 __thiscall DownloadInfo__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4bb110(void);
int4 __cdecl sub_4bb110(void)

{
  int4 iVar1;
  
  DownloadInfo__ctor((int4 *)A(0x66a578));
  iVar1 = sub_59428c(FN(fn_4bb130));
  return iVar1;
}

/* 4bb130 */
extern void __cdecl PetzDelete(void *a1);
#define uRam0066a340 (*(uint1 *)A(0x66a340))
#define pvRam0066a578 (*(void **)A(0x66a578))
int4 __cdecl sub_4bb130(void);
int4 __cdecl sub_4bb130(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 extraout_EAX=0;
  int4 iVar1;
  xunknown4 in_EAX=_rEAX;
  
  if ((uRam0066a340 & 2) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),2);
  }
  uRam0066a340 = uRam0066a340 | 2;
  iVar1 = 0;
  if (pvRam0066a578 != (void *)0x0) {
    PetzDelete(pvRam0066a578);
    pvRam0066a578 = (void *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef uRam0066a340
#undef pvRam0066a578

/* 4bb9b0 */
extern int4 __thiscall DownloadInfo__FindLoadInfo(int4 *this, int4 *a1);
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define pvRam0066a578 (*(void **)A(0x66a578))
#define pvRam0066a348 (*(void **)A(0x66a348))
#define iRam0066a598 (*(int4 *)A(0x66a598))
int4 __cdecl sub_4bb9b0(int4 a1, int4 a2);
#define pxStack_8 (*(xunknown4 **)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __cdecl sub_4bb9b0(int4 a1, int4 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  void **this;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;


  
  if (a2 == -1) {
    iVar3 = 0;
    iStack_4 = a1;
    pxStack_8 = (xunknown4 *)A(0x5b67f8);
    if (0 < iRam0066a59c) {
      iVar2 = 0;
      do {
        iVar4 = iVar2 + iRam0066a598;
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)*pxStack_8)))((int4)((int4 *)&pxStack_8),(int4)(iVar4));
        if ((char)iVar1 != '\0') {
          if (iVar4 != 0) {
            return iVar4 + 0x330;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x430;
      } while (iVar3 < iRam0066a59c);
    }
    iVar3 = 0;
    iStack_4 = a1;
    pxStack_8 = (xunknown4 *)A(0x5b67f8);
    if (iRam0066a59c < 1) {
      return a1;
    }
    iVar2 = 0;
    do {
      iVar4 = iVar2 + iRam0066a598;
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)*pxStack_8)))((int4)((int4 *)&pxStack_8),(int4)(iVar4));
      if ((char)iVar1 != '\0') {
        if (iVar4 == 0) {
          return a1;
        }
        return iVar4 + 0x330;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x430;
    } while (iVar3 < iRam0066a59c);
    return a1;
  }
  iStack_4 = a1;
  pxStack_8 = (xunknown4 *)A(0x5b67f8);
  switch((int4)(a2)) {
  case 0:
  case 1:
    iVar2 = 0;
    if (iRam0066a59c < 1) {
      return a1;
    }
    iVar4 = 0;
    while( true ) {
      iVar3 = iVar4 + iRam0066a598;
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)*pxStack_8)))((int4)((int4 *)&pxStack_8),(int4)(iVar3));
      if ((char)iVar1 != '\0') break;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x430;
      if (iRam0066a59c <= iVar2) {
        return a1;
      }
    }
    goto code_r0x004bbaef;
  case 2:
  case 3:
    this = &pvRam0066a348;
    break;
  case 4:
    this = &pvRam0066a578;
    break;
  default:
    goto code_r0x004bbac6;
  }
  iVar3 = DownloadInfo__FindLoadInfo((int4 *)this,(int4 *)&pxStack_8);
code_r0x004bbaef:
  if (iVar3 != 0) {
    return iVar3 + 0x330;
  }
code_r0x004bbac6:
  return a1;
}
#undef iRam0066a59c
#undef pvRam0066a578
#undef pvRam0066a348
#undef iRam0066a598
#undef pxStack_8
#undef iStack_4

/* 4bb150 */
extern char fn_4bb170[] __asm__("_sub_4bb170");
extern int4 __thiscall sub_4bb190(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4bb150(void);
int4 __cdecl sub_4bb150(void)

{
  int4 iVar1;
  
  sub_4bb190((int4 *)A(0x66a360));
  iVar1 = sub_59428c(FN(fn_4bb170));
  return iVar1;
}

/* 4bb170 */
extern void __cdecl PetzDelete(void *a1);
#define uRam0066a340 (*(uint1 *)A(0x66a340))
#define xRam0066a360 (*(xunknown4 *)A(0x66a360))
#define pvRam0066a364 (*(void **)A(0x66a364))
int4 __cdecl sub_4bb170(void);
int4 __cdecl sub_4bb170(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 extraout_EAX=0;
  int4 iVar1;
  xunknown4 in_EAX=_rEAX;
  
  if ((uRam0066a340 & 4) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),4);
  }
  uRam0066a340 = uRam0066a340 | 4;
  xRam0066a360 = A(0x5aa73c);
  iVar1 = 0;
  if (pvRam0066a364 != (void *)0x0) {
    PetzDelete(pvRam0066a364);
    pvRam0066a364 = (void *)0x0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
#undef uRam0066a340
#undef xRam0066a360
#undef pvRam0066a364

/* 4bb190 */
extern int4 __thiscall FindFiles__ctor(int4 *this);
int4 __thiscall sub_4bb190(int4 *this);
int4 __thiscall sub_4bb190(int4 *this)

{
  FindFiles__ctor(this);
  *this = A(0x5b67e4);
  return (int4)this;
}

/* 4bb290 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall mystring__op_491130(int4 *this, char *a1);
extern int4 __thiscall mystring__ctor_490ef0(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall mystring__StreamIn(int4 *this, int4 *a1);
#define puRam00648660 (*(uint1 **)A(0x648660))
#define pxRam005a72b4 (*(int4 **)A(0x5a72b4))
int4 __thiscall sub_4bb290(int4 *this, int4 a1, int4 a2);
#define pvStack_6c (*(void **)(_stk+0))
#define aiStack_68 (*(int4 (*) [3])(_stk+4))
#define aiStack_5c (*(int4 (*) [20])(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
#define iStack_4 (*(int4 *)(_stk+104))
int4 __thiscall sub_4bb290(int4 *this, int4 a1, int4 a2)

{
  char _stk[108] __attribute__((aligned(4)));

  uint1 uVar1;
  int4 iVar2;
  uint1 *puVar3;
  xunknown4 extraout_EAX=0;
  xunknown4 xVar4;
  xunknown1 xVar5;
  uint1 *puVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar7;






  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = Get_ShlGlobals();
  mystring__ctor_490ef0((int4 *)&pvStack_6c,(char *)(iVar2 + 0x38));
  iStack_4 = 0;
  mystring__op_491130((int4 *)&pvStack_6c,(char *)(this + 4));
  mystring__op_491130((int4 *)&pvStack_6c,(char *)a1);
  mystring__op_491130((int4 *)&pvStack_6c,(char *)A(0x63b5a4));
  mystring__op_491130((int4 *)&pvStack_6c,(char *)a2);
  xVar5 = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a72b8)))((int4)(aiStack_68),(int4)((int4)pvStack_6c),(int4)(0x81),(int4)(*pxRam005a72b4),(int4)(1));
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  a1 = sub_463ff0(1);
  *(xunknown1 *)a1 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  a2 = -1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(aiStack_68),(int4)((int4)&a2),(int4)(4));
  if (a2 == 0x5000000) {
    mystring__StreamIn(&a1,aiStack_68);
    puVar3 = (uint1 *)a1;
    puVar6 = puRam00648660;
    do {
      uVar1 = *puVar3;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
code_r0x004bb3d8:
        iVar2 = (1 - (uint4)bVar7) - (uint4)(bVar7 != 0);
        goto code_r0x004bb3dd;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto code_r0x004bb3d8;
      puVar3 = puVar3 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar2 = 0;
code_r0x004bb3dd:
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    if (iVar2 == 0) {
      if (a1 != 0) {
        PetzDelete((void *)a1);
        a1 = 0;
      }
      goto code_r0x004bb411;
    }
    if (a1 != 0) {
      PetzDelete((void *)a1);
      a1 = 0;
    }
  }
  else {
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    if (a1 != 0) {
      PetzDelete((void *)a1);
      a1 = 0;
      xVar5 = 0;
      goto code_r0x004bb411;
    }
  }
  xVar5 = 0;
code_r0x004bb411:
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d0)))((int4)(aiStack_5c));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c));
  iStack_4 = 0xffffffff;
  xVar4 = 0;
  if (pvStack_6c != (void *)0x0) {
    PetzDelete(pvStack_6c);
    xVar4 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)xVar4 >> 8),xVar5);
}
#undef puRam00648660
#undef pxRam005a72b4
#undef pvStack_6c
#undef aiStack_68
#undef aiStack_5c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4bbda0 */
int4 __cdecl sub_4bbda0(int4 a1, int4 a2);
int4 __cdecl sub_4bbda0(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(a1 + 2),(int4)(a2 + 2));
  return iVar1;
}

/* 4bbdc0 */
int4 __cdecl sub_4bbdc0(int4 a1, int4 a2);
int4 __cdecl sub_4bbdc0(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  
  uVar1 = *(uint4 *)(a1 + 0x314);
  if (((*(uint4 *)(a2 + 0x314) ^ uVar1) & 8) != 0) {
    return (-(uint4)((uVar1 & 8) != 0) & 2) - 1;
  }
  if ((uVar1 & 8) == 0) {
    if (*(int4 *)(a1 + 0x310) != *(int4 *)(a2 + 0x310)) {
      return *(int4 *)(a2 + 0x310) - *(int4 *)(a1 + 0x310);
    }
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(a1 + 0x330),(int4)(a2 + 0x330));
  return iVar2;
}

/* 4bbe20 */
int4 __cdecl sub_4bbe20(int4 a1, int4 a2);
int4 __cdecl sub_4bbe20(int4 a1, int4 a2)

{
  return (int4)*(int2 *)a2 - (int4)*(int2 *)a1;
}

/* 4bbeb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_4bbff0(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_4bbfc0(int4 a1, int4 a2);
int4 __thiscall sub_4bbeb0(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_4bbeb0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  xunknown4 *pxVar5;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < a1) {
      piVar3 = aiStack_c + 2;
    }
    iVar2 = *piVar3;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 * 0x208);
    *this = iVar2;
    sub_4bbfc0(iVar2,this[1]);
    sub_4bbff0(*this,a1,this[1]);
    sub_48ad00((int4)&a1,this[1]);
  }
  iVar2 = this[1];
  if (iVar1 <= iVar2) {
    this[1] = iVar1;
    return (int4)this;
  }
  pxVar5 = (xunknown4 *)(*this + iVar2 * 0x208);
  for (uVar4 = (uint4)((iVar1 - iVar2) * 0x208) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar5 = 0;
    pxVar5 = pxVar5 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar5 = 0;
    pxVar5 = (xunknown4 *)((int4)pxVar5 + 1);
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 4bbf90 */
int4 __thiscall sub_4bbf90(int4 *this, int4 a1);
int4 __thiscall sub_4bbf90(int4 *this, int4 a1)

{
  if (1 < this[1]) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7380)))((int4)(*this),(int4)(this[1]),(int4)(0x430),(int4)(a1));
  }
  return (int4)this;
}

/* 4bbfc0 */
int4 __stdcall sub_4bbfc0(int4 a1, int4 a2);
int4 __stdcall sub_4bbfc0(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x208) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return 0;
}

/* 4bbff0 */
int4 __stdcall sub_4bbff0(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_4bbff0(int4 a1, int4 a2, int4 a3)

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
      pxVar1 = pxVar2 + 0x82;
      a3 = a3 + -1;
      pxVar5 = pxVar4;
      for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar2 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar2 = pxVar2 + 1;
      }
      pxVar2 = pxVar1;
      pxVar4 = pxVar4 + 0x82;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}
