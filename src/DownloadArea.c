#include "petz.h"
extern void __cdecl dlx_snd_kind(int4*,int4);   /* DELUXE */
extern int4 __cdecl dlx_col(int4 *map,int4 x);

/* 4afae0 */
extern int4 __thiscall Area__ctor(int4 *this, int4 x0);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XSound__ctor(int4 *this);
int4 __thiscall DownloadArea__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall DownloadArea__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0x31b;
    this[1] = A(0x5b5bb4);
    this[0x31d] = (int4)piVar1;
    this[0x31c] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  Area__ctor(this,0);
  xStack_4 = 1;
  XSound__ctor(this + 0x2ba);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  this[0x307] = 0;
  this[0x308] = 0;
  this[0x309] = 0;
  iVar2 = sub_463ff0(0);
  this[0x307] = iVar2;
  this[0x306] = A(0x5b5814);
  *this = A(0x5b5a7c);
  this[0x2ba] = A(0x5b5a70);
  this[0x306] = A(0x5b5a60);
  *(xunknown4 *)(*(int4 *)(this[1] + 4) + 4 + (int4)this) = A(0x5b5a50);
  this[0x30a] = 0;
  this[0x30b] = 0;
  this[0x30c] = 1;
  this[0x30d] = 2;
  this[0x30e] = 0;
  this[0x30f] = 0;
  this[0x310] = 0;
  this[0x311] = 5;
  this[0x312] = 0;
  this[0x313] = 0;
  this[0x314] = 0;
  this[0x315] = 0;
  this[0x316] = 1;
  this[0x317] = 3;
  this[0x318] = 0;
  this[0x319] = 0;
  this[0x31a] = 0;
  this[0x197] = 0;
  this[0x19d] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4afc40 */
bool __thiscall DownloadArea__GetIsNeeded(int4 *this);
bool __thiscall DownloadArea__GetIsNeeded(int4 *this)

{
  return (bool)((uint1)((uint4)this[0x14f] >> 2) & 1);
}

/* 4afc50 */
bool __thiscall DownloadArea__GetIsTravelEnv(int4 *this);
bool __thiscall DownloadArea__GetIsTravelEnv(int4 *this)

{
  return (bool)((uint1)((uint4)this[0x14f] >> 6) & 1);
}

/* 4afc60 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall DownloadArea__GetSurfaceAt(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall DownloadArea__GetSurfaceAt(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;


  
  iVar1 = this[0x30a];
  iVar5 = a1[1];
  iVar6 = *a1;
  iStack_8 = iVar6;
  iStack_4 = iVar5;
  iVar3 = Get_ShlGlobals();
  piVar4 = &iStack_8;
  if (iVar6 <= *(int4 *)(iVar3 + 0x2ac)) {
    piVar4 = (int4 *)(iVar3 + 0x2ac);
  }
  iVar6 = *piVar4;
  iVar2 = *(int4 *)(iVar3 + 0x2b4);
  piVar4 = (int4 *)(iVar3 + 0x2b4);
  iStack_8 = iVar6;
  if (iVar6 < iVar2) {
    piVar4 = &iStack_8;
  }
  iVar6 = *piVar4;
  iVar2 = *(int4 *)(iVar3 + 0x2b0);
  piVar4 = (int4 *)(iVar3 + 0x2b0);
  iStack_8 = iVar6;
  if (iVar2 < iVar5) {
    piVar4 = &iStack_4;
  }
  iVar5 = *piVar4;
  iVar2 = *(int4 *)(iVar3 + 0x2b8);
  piVar4 = (int4 *)(iVar3 + 0x2b8);
  iStack_4 = iVar5;
  if (iVar5 < iVar2) {
    piVar4 = &iStack_4;
  }
  iVar5 = *piVar4;
  iVar3 = Get_ShlGlobals();
  if (iVar6 == *(int4 *)(iVar3 + 0x2b4)) {
    iVar6 = iVar6 + -1;
  }
  iVar3 = Get_ShlGlobals();
  if (iVar5 == *(int4 *)(iVar3 + 0x2b8)) {
    iVar5 = iVar5 + -1;
  }
  return (uint4)*(uint1 *)((iVar5 / *(int4 *)(iVar1 + 0x14)) * *(int4 *)(iVar1 + 0x10) +
                           dlx_col((int4 *)iVar1,iVar6) + *(int4 *)(iVar1 + 8));
}
#undef iStack_8
#undef iStack_4

/* 4afd20 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall DownloadArea__GetHorizonAt(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall DownloadArea__GetHorizonAt(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;


  
  iVar1 = this[0x30a];
  iVar5 = *a1;
  iStack_4 = a1[1];
  iStack_8 = iVar5;
  iVar3 = Get_ShlGlobals();
  piVar4 = &iStack_8;
  if (iVar5 <= *(int4 *)(iVar3 + 0x2ac)) {
    piVar4 = (int4 *)(iVar3 + 0x2ac);
  }
  iVar5 = *piVar4;
  iVar2 = *(int4 *)(iVar3 + 0x2b4);
  piVar4 = (int4 *)(iVar3 + 0x2b4);
  iStack_8 = iVar5;
  if (iVar5 < iVar2) {
    piVar4 = &iStack_8;
  }
  iVar5 = *piVar4;
  iVar3 = Get_ShlGlobals();
  if (iVar5 == *(int4 *)(iVar3 + 0x2b4)) {
    iVar5 = iVar5 + -1;
  }
  Get_ShlGlobals();
  return *(int4 *)(*(int4 *)(iVar1 + 0x18) + (dlx_col((int4 *)iVar1,iVar5)) * 4);
}
#undef iStack_8
#undef iStack_4

/* 4afda0 */
extern int4 __thiscall SurfaceMap__GetLowestHorizonAt(int4 *this, int4 a1, int4 a2);
int4 __thiscall DownloadArea__GetLowestHorizonAt(int4 *this, int4 a1, int4 a2);
int4 __thiscall DownloadArea__GetLowestHorizonAt(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = SurfaceMap__GetLowestHorizonAt((int4 *)this[0x30a],a1,a2);
  return iVar1;
}

/* 4afdc0 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall DownloadArea__GetTheWallAt(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall DownloadArea__GetTheWallAt(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;


  
  iVar1 = this[0x30a];
  iVar5 = *a1;
  iStack_4 = a1[1];
  iStack_8 = iVar5;
  iVar3 = Get_ShlGlobals();
  piVar4 = &iStack_8;
  if (iVar5 <= *(int4 *)(iVar3 + 0x2ac)) {
    piVar4 = (int4 *)(iVar3 + 0x2ac);
  }
  iVar5 = *piVar4;
  iVar2 = *(int4 *)(iVar3 + 0x2b4);
  piVar4 = (int4 *)(iVar3 + 0x2b4);
  iStack_8 = iVar5;
  if (iVar5 < iVar2) {
    piVar4 = &iStack_8;
  }
  iVar5 = *piVar4;
  iVar3 = Get_ShlGlobals();
  if (iVar5 == *(int4 *)(iVar3 + 0x2b4)) {
    iVar5 = iVar5 + -1;
  }
  Get_ShlGlobals();
  return *(int4 *)(*(int4 *)(iVar1 + 0x1c) + (dlx_col((int4 *)iVar1,iVar5)) * 4);
}
#undef iStack_8
#undef iStack_4

/* 4afe40 */
float8 __thiscall DownloadArea__GetBounceyAt(int4 *this, int4 *a1, float8 a2);
float8 __thiscall DownloadArea__GetBounceyAt(int4 *this, int4 *a1, float8 a2)

{
  float8 fVar1;
  
  fVar1 = ((float8(__attribute__((thiscall))*)(int4,int4,float8))((int4)(*(code **)(*(int4 *)this[0x30a] + 8))))((int4)((int4 *)this[0x30a]),(int4)(a1),(float8)(a2));
  return fVar1;
}

/* 4afe60 */
extern void __thiscall SurfaceMap__ComputeSmoothHorizon(int4 *this);
int4 __thiscall DownloadArea__GetSmoothHorizonAt(int4 *this, int4 *a1);
int4 __thiscall DownloadArea__GetSmoothHorizonAt(int4 *this, int4 *a1)

{
  int4 *this_00;
  
  this_00 = (int4 *)this[0x30a];
  if (this_00[1] == -1) {
    SurfaceMap__ComputeSmoothHorizon(this_00);
  }
  return this_00[1];
}

/* 4afe80 */
int4 __thiscall DownloadArea__GetAreaLibraryList(int4 *this);
int4 __thiscall DownloadArea__GetAreaLibraryList(int4 *this)

{
  return this[699];
}

/* 4afe90 */
int4 __thiscall DownloadArea__GetLibraryListForBanner(int4 *this);
int4 __thiscall DownloadArea__GetLibraryListForBanner(int4 *this)

{
  return this[-0x4b];
}

/* 4afee0 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall XSound__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Area__dtor(int4 *this);
#define iRam0066a0d4 (*(int4 *)A(0x66a0d4))
#define xRam0066a0d8 (*(xunknown1 *)A(0x66a0d8))
#define iRam0066a0c8 (*(int4 *)A(0x66a0c8))
#define iRam0066a0d0 (*(int4 *)A(0x66a0d0))
#define iRam0066a0cc (*(int4 *)A(0x66a0cc))
void __thiscall DownloadArea__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall DownloadArea__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown1 xVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[-0x2ba] = A(0x5b5a7c);
  *this = A(0x5b5a70);
  this[0x4c] = A(0x5b5a60);
  *(xunknown4 *)(*(int4 *)(this[-0x2b9] + 4) + -0xae4 + (int4)this) = A(0x5b5a50);
  iVar3 = this[-0x123];
  pxVar4 = (xunknown4 *)this[-0x124];
  iStack_4 = 2;
  if (iVar3 != 0) {
    do {
      piVar1 = (int4 *)*pxVar4;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
        *pxVar4 = 0;
      }
      pxVar4 = pxVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  piVar1 = (int4 *)this[0x50];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x50] = 0;
  }
  xVar2 = xRam0066a0d8;
  if ((iRam0066a0c8 < iRam0066a0d0) && (iRam0066a0cc < iRam0066a0d4)) {
    xRam0066a0d8 = 0;
    CDataFile__SetInstData((int4 *)A(0x6658d0),"DownloadArea\'s AreaRect",&iRam0066a0c8,0x14,3);
    iRam0066a0c8 = 0;
    iRam0066a0cc = 0;
    iRam0066a0d0 = 0;
    iRam0066a0d4 = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar4 = (xunknown4 *)(-(uint4)(this != (int4 *)0xae8) & (uint4)(this + 0x4c));
  xRam0066a0d8 = xVar2;
  *pxVar4 = A(0x5b5814);
  if ((void *)pxVar4[1] != (void *)0x0) {
    PetzDelete((void *)pxVar4[1]);
    pxVar4[1] = 0;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSound__dtor((int4 *)(-(uint4)(this != (int4 *)0xae8) & (uint4)this));
  iStack_4 = 0xffffffff;
  Area__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a0d4
#undef xRam0066a0d8
#undef iRam0066a0c8
#undef iRam0066a0d0
#undef iRam0066a0cc
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4b0050 */
#define piRam00663500 (*(int4 **)A(0x663500))
void __thiscall DownloadArea__SeeAllSurfaces(int4 *this);
#define iStack_410 (*(int4 *)(_stk+0))
#define iStack_40c (*(int4 *)(_stk+4))
#define iStack_408 (*(int4 *)(_stk+8))
#define iStack_404 (*(int4 *)(_stk+12))
#define auStack_400 (*(uint4 (*) [5])(_stk+16))
#define xStack_3ec (*(xunknown4 *)(_stk+36))
#define xStack_3e8 (*(xunknown4 *)(_stk+40))
#define xStack_3e0 (*(xunknown4 *)(_stk+48))
#define xStack_3d4 (*(xunknown4 *)(_stk+60))
#define xStack_3d0 (*(xunknown4 *)(_stk+64))
#define xStack_3cc (*(xunknown4 *)(_stk+68))
#define xStack_3c8 (*(xunknown4 *)(_stk+72))
void __thiscall DownloadArea__SeeAllSurfaces(int4 *this)

{
  char _stk[1040] __attribute__((aligned(4)));

  uint1 *puVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  uint4 *puVar6;
  int4 iVar7;
  uint4 uVar8;












  
  iVar2 = this[0x30a];
  iVar7 = 0;
  uVar5 = 0;
  puVar6 = auStack_400;
  do {
    *puVar6 = uVar5;
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar5 < 0x100);
  iStack_408 = *(int4 *)(iVar2 + 0x14);
  uVar5 = 0;
  iStack_404 = iStack_408;
  iVar3 = *(int4 *)(iVar2 + 0xc);
  auStack_400[1] = 1;
  auStack_400[2] = 2;
  auStack_400[3] = 3;
  xStack_3ec = 5;
  xStack_3e8 = 6;
  xStack_3e0 = 0xf4;
  xStack_3d4 = 0xf9;
  xStack_3d0 = 0xfa;
  xStack_3cc = 0xfb;
  xStack_3c8 = 0xfc;
  iStack_410 = 0;
  iStack_40c = 0;
  if (iVar3 != 0) {
    do {
      iStack_410 = 0;
      uVar8 = 0;
      if (*(int4 *)(iVar2 + 0x10) != 0) {
        do {
          puVar1 = (uint1 *)(*(int4 *)(iVar2 + 8) + iVar7);
          iVar7 = iVar7 + 1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam00663500 + 0x18))))((int4)(piRam00663500),(int4)((int4)&iStack_410),(int4)(auStack_400[*puVar1]));
          iStack_410 = iStack_410 + *(int4 *)(iVar2 + 0x14);
          iStack_408 = iStack_408 + *(int4 *)(iVar2 + 0x14);
          uVar4 = *(uint4 *)(iVar2 + 0x10);
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar4);
      }
      iVar3 = *(int4 *)(iVar2 + 0x14);
      iStack_408 = iStack_408 - iStack_410;
      iStack_410 = 0;
      uVar8 = *(uint4 *)(iVar2 + 0xc);
      iStack_40c = iStack_40c + iVar3;
      iStack_404 = iStack_404 + iVar3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar8);
  }
  return;
}
#undef piRam00663500
#undef iStack_410
#undef iStack_40c
#undef iStack_408
#undef iStack_404
#undef auStack_400
#undef xStack_3ec
#undef xStack_3e8
#undef xStack_3e0
#undef xStack_3d4
#undef xStack_3d0
#undef xStack_3cc
#undef xStack_3c8

/* 4b0060 */
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern int4 __thiscall Oberon__AddArea(int4 *this, int4 *a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
extern int4 __thiscall SurfaceMap__ctor_4eaff0(int4 *this, char *a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define iRam0066a0d4 (*(int4 **)A(0x66a0d4))
#define iRam0066a0c8 (*(int4 *)A(0x66a0c8))
#define iRam0066a0d0 (*(int4 *)A(0x66a0d0))
#define iRam0066a0cc (*(int4 *)A(0x66a0cc))
#define xRam00658824 (*(char *)A(0x658824))
void __thiscall DownloadArea__RealInitArea(int4 *this);
#define piStack_218 (*(int4 **)(_stk+0))
#define iStack_214 (*(int4 *)(_stk+4))
#define cStack_210 (*(char *)(_stk+8))
#define xStack_20f (*(xunknown4 *)(_stk+9))
#define cStack_110 (*(char *)(_stk+264))
#define xStack_10f (*(xunknown4 *)(_stk+265))
#define xStack_c (*(xunknown4 *)(_stk+524))
#define xStack_8 (*(xunknown4 *)(_stk+528))
#define xStack_4 (*(xunknown4 *)(_stk+532))
void __thiscall DownloadArea__RealInitArea(int4 *this)

{
  char _stk[536] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  cStack_210 = xRam00658824;
  pxVar4 = &xStack_20f;
  for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  *(xunknown2 *)pxVar4 = 0;
  *(xunknown1 *)((int4)pxVar4 + 2) = 0;
  cStack_110 = xRam00658824;
  pxVar4 = &xStack_10f;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  piVar2 = (int4 *)this[699];
  *(xunknown2 *)pxVar4 = 0;
  *(xunknown1 *)((int4)pxVar4 + 2) = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)A(0x663324);
  }
  else {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar2),(int4)(0x3ea),(int4)((int4)&cStack_210),(int4)(0x100));
  pcVar1 = pcRam005a7324;
  if (iVar3 < 1) {
    cStack_210 = '\0';
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_110),(int4)(A(0x6476f0)),(int4)(A(0x647708)),(int4)((int4)&cStack_210),(int4)((int4)&cStack_210),(int4)(A(0x64771c)));
  XSound__XSoundInit(this + 0x2ba,&cStack_110); dlx_snd_kind(this+0x2ba,2);
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_110),(int4)(A(0x6476dc)),(int4)(A(0x647708)),(int4)((int4)&cStack_210),(int4)((int4)&cStack_210),(int4)(A(0x64771c)));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0x306] + 8))))((int4)(this + 0x306),(int4)((int4)&cStack_110),(int4)((int4)(this + 0x307)));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_110),(int4)(A(0x6459e4)),(int4)(A(0x647708)),(int4)((int4)&cStack_210),(int4)((int4)&cStack_210),(int4)(A(0x6476d4)));
  piStack_218 = (int4 *)sub_463ff0(0x20);
  xStack_4 = 0;
  if (piStack_218 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = SurfaceMap__ctor_4eaff0(piStack_218,&cStack_110,(int4 *)this[699]);
  }
  this[0x30a] = iVar3;
  xStack_4 = 0xffffffff;
  if ((iRam0066a0d0 <= iRam0066a0c8) || ((int4)iRam0066a0d4 <= iRam0066a0cc)) {
    iVar3 = *this;
    iStack_214 = 0x7fffffff;
    piStack_218 = (int4 *)0x7fffffff;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x4c))))((int4)(this),(int4)(&iStack_214),(int4)((int4 *)&piStack_218));
    iRam0066a0c8 = 0;
    iRam0066a0cc = 0;
    iRam0066a0d0 = iStack_214;
    iRam0066a0d4 = piStack_218;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x34))))((int4)(this),(int4)("DownloadArea\'s AreaRect"),(int4)(&iRam0066a0c8));
  }
  Oberon__AddArea((int4 *)A(0x66a810),this);
  Host__InitHost(this,3,false,0);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xf4))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0xc))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef iRam0066a0d4
#undef iRam0066a0c8
#undef iRam0066a0d0
#undef iRam0066a0cc
#undef xRam00658824
#undef piStack_218
#undef iStack_214
#undef cStack_210
#undef xStack_20f
#undef cStack_110
#undef xStack_10f
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b0290 */
extern void __thiscall XDownload__DoInitDownload(int4 *this, int4 *a1, int4 *a2);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall DownloadArea__DoInitDownload(int4 *this, int4 *a1, int4 *a2);
#define axStack_34 (*(xunknown1 (*) [52])(_stk+0))
void __thiscall DownloadArea__DoInitDownload(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[52] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;

  
  XDownload__DoInitDownload(this,a1,a2);
  piVar2 = a1;
  piVar4 = this + -0x230;
  for (iVar3 = 0x10c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  piVar2 = (int4 *)this[1];
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)A(0x663324);
  }
  else {
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar2),(int4)(0x3ea),(int4)((int4)axStack_34),(int4)(0x32));
  pcVar1 = pcRam005a7324;
  if (iVar3 < 1) {
    axStack_34[0] = 0;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)this + -0x43e),(int4)(A(0x6459e4)),(int4)(A(0x647708)),(int4)((int4)axStack_34),(int4)((int4)axStack_34),(int4)(A(0x63b90c)));
  if ((char)this[-0x115] != '\0') {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)this + -0x33a),(int4)(A(0x647724)),(int4)(A(0x647708)),(int4)((int4)axStack_34),(int4)((int4)axStack_34),(int4)(0x6e),(int4)(A(0x63b90c)))
    ;
  }
  if (*(char *)((int4)this + -0x43f) != '\0') {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)this + -0x236),(int4)(A(0x647724)),(int4)(A(0x647708)),(int4)((int4)axStack_34),(int4)((int4)axStack_34),(int4)(0x72),(int4)(A(0x63b90c)))
    ;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0x2ba] + 0x30))))((int4)(this + -0x2ba));
  return;
}
#undef pcRam005a7324
#undef axStack_34

/* 4b0390 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XStage__LoadTilePort(int4 *this, int4 *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern bool __thiscall Petz5Filmstrip__LoadBMP_4361b0(int4 *this, char *a1, bool a2, bool a3, bool a4);
#define piRam00668e30 (*(int4 **)A(0x668e30))
/* DELUXE: a room's pictures for day, night and rain */
extern void __thiscall Petz5Filmstrip__dtor(int4 *this); extern void __cdecl PetzDelete(void *a1);
void __cdecl dlx_free_scenes(int4 *area){ for(int4 k=0x1a6;k<0x1a9;k++){ int4 *p=(int4*)area[k]; area[k]=0; if(p){Petz5Filmstrip__dtor(p);PetzDelete(p);} } }
void __thiscall DownloadArea__LoadBackground(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall DownloadArea__LoadBackground(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  dlx_free_scenes(this);
  if ((char)this[0x1a5] != '\0') {
    piVar1 = (int4 *)sub_463ff0(0x150);
    xStack_4 = 0;
    if (piVar1 == (int4 *)0x0) {
      piVar1 = (int4 *)0x0;
    }
    else {
      piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[699]);
    }
    xStack_4 = 0xffffffff;
    this[0x1a7] = (int4)piVar1;
    Petz5Filmstrip__LoadBMP_4361b0(piVar1,(char *)((int4)this + 0x7ae),false,true,true);
  }
  if (*(char *)((int4)this + 0x6a9) != '\0') {
    piVar1 = (int4 *)sub_463ff0(0x150);
    xStack_4 = 1;
    if (piVar1 == (int4 *)0x0) {
      piVar1 = (int4 *)0x0;
    }
    else {
      piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[699]);
    }
    xStack_4 = 0xffffffff;
    this[0x1a8] = (int4)piVar1;
    Petz5Filmstrip__LoadBMP_4361b0(piVar1,(char *)((int4)this + 0x8b2),false,true,true);
  }
  piVar1 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 2;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[699]);
  }
  xStack_4 = 0xffffffff;
  this[0x1a6] = (int4)piVar1;
  Petz5Filmstrip__LoadBMP_4361b0(piVar1,(char *)((int4)this + 0x6aa),false,true,true);
  XStage__LoadTilePort(piRam00668e30,(int4 *)this[0x1a6]);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam00668e30
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b04e0 */
int4 __thiscall DownloadArea__GetSurfaceAdjAt(int4 *this, int4 *a1);
int4 __thiscall DownloadArea__GetSurfaceAdjAt(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)(a1));
  iVar1 = this[iVar1 + 0x30b];
  if (iVar1 == 3) {
    return 0;
  }
  if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 4)) {
    return 1;
  }
  return (iVar1 != 5) + 2;
}

/* 4b0530 */
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Sprite_Foot__ctor(int4 *this, int4 x0);
extern void __thiscall Sprite_Foot__InitFoot(int4 *this, int2 a1, int4 *a2, char *a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
void __thiscall DownloadArea__PlayFootstep(int4 *this, int4 *a1, bool a2, int4 a3, bool a4);
#define aiStack_54 (*(int4 (*) [5])(_stk+0))
#define acStack_40 (*(char (*) [52])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+72))
#define xStack_8 (*(xunknown4 *)(_stk+76))
#define xStack_4 (*(xunknown4 *)(_stk+80))
void __thiscall DownloadArea__PlayFootstep(int4 *this, int4 *a1, bool a2, int4 a3, bool a4)

{
  char _stk[84] __attribute__((aligned(4)));

  char cVar1;
  int2 a1_00;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)((int4)a1));
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 300))))((int4)(this),(int4)(aiStack_54),(int4)((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 10) +
             (this[iVar2 + 0x30b] + (a3 + (uint4)a2 * 3) * 4) * 10),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
  if ((a3 != 2) && (!a4)) {
    switch((int4)(iVar2)) {
    case 1:
      pcVar7 = (char *)A(0x647740);
      break;
    case 2:
      pcVar7 = (char *)A(0x64773c);
      break;
    default:
      goto code_r0x004b068b;
    case 5:
      pcVar7 = (char *)A(0x647738);
      break;
    case 0xb:
      pcVar7 = (char *)A(0x647734);
      break;
    case 0xc:
      pcVar7 = (char *)A(0x647730);
    }
    uVar5 = 0xffffffff;
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar8 + -uVar5;
    pcVar8 = acStack_40;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    piVar4 = (int4 *)sub_463ff0(0x3c6c);
    xStack_4 = 0;
    if (piVar4 == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      piVar4 = (int4 *)Sprite_Foot__ctor(piVar4,1);
    }
    xStack_4 = 0xffffffff;
    if (piVar4 != (int4 *)0x0) {
      pcVar7 = acStack_40;
      a1_00 = GetNewSessionID(4000);
      Sprite_Foot__InitFoot(piVar4,a1_00,a1,pcVar7);
      Oberon__MoveAlpoToHost((int4 *)A(0x66a810),piVar4,this,-1);
    }
  }
code_r0x004b068b:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_54
#undef acStack_40
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b06d0 */
bool __thiscall DownloadArea__GetHoleTypeName(int4 *this, int4 *a1, char *a2);
bool __thiscall DownloadArea__GetHoleTypeName(int4 *this, int4 *a1, char *a2)

{
  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)((int4)a1));
  if (iVar2 == 1) {
    pcVar5 = (char *)A(0x647740);
  }
  else if (iVar2 == 2) {
    pcVar5 = (char *)A(0x64773c);
  }
  else {
    if (iVar2 != 0xb) {
      return false;
    }
    pcVar5 = (char *)A(0x647734);
  }
  uVar3 = 0xffffffff;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = a2;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar6 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  return true;
}

/* 4b0740 */
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern void __thiscall Sprite_Hole__InitHole(int4 *this, int2 a1, int4 *a2, char *a3);
extern int4 __thiscall Sprite_Hole__ctor(int4 *this, int4 x0);
int4 __thiscall DownloadArea__MakeHoleHere(int4 *this, int4 *a1);
#define acStack_40 (*(char (*) [52])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
int4 __thiscall DownloadArea__MakeHoleHere(int4 *this, int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  bool bVar1;
  int2 a1_00;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  char *a3;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x128))))((int4)(this),(int4)(a1),(int4)(acStack_40))&0xff)!=0);
  if (bVar1) {
    piVar2 = (int4 *)sub_463ff0(0x3c8c);
    xStack_4 = 0;
    if (piVar2 == (int4 *)0x0) {
      piVar2 = (int4 *)0x0;
    }
    else {
      piVar2 = (int4 *)Sprite_Hole__ctor(piVar2,1);
    }
    xStack_4 = 0xffffffff;
    if (piVar2 != (int4 *)0x0) {
      a3 = acStack_40;
      a1_00 = GetNewSessionID(2000);
      Sprite_Hole__InitHole(piVar2,a1_00,a1,a3);
      Oberon__MoveAlpoToHost((int4 *)A(0x66a810),piVar2,this,-1);
      *unaff_FS_OFFSET = xStack_c;
      return (int4)piVar2;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef acStack_40
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b0810 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall Sprite_Dirt__ctor(int4 *this, int4 x0);
int4 __thiscall DownloadArea__MakeDirtHere(int4 *this, int4 *a1);
#define acStack_40 (*(char (*) [52])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
#define xStack_4 (*(xunknown4 *)(_stk+60))
int4 __thiscall DownloadArea__MakeDirtHere(int4 *this, int4 *a1)

{
  char _stk[64] __attribute__((aligned(4)));

  char cVar1;
  int2 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown2 extraout_var=0;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xb4))))((int4)(this),(int4)((int4)a1));
  if (iVar3 == 2) {
    pcVar7 = (char *)A(0x647744);
  }
  else if (iVar3 == 0xb) {
    pcVar7 = (char *)A(0x64774c);
  }
  else {
    pcVar7 = (char *)A(0x645e7c);
  }
  uVar5 = 0xffffffff;
  do {
    pcVar8 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar8 + -uVar5;
  pcVar8 = acStack_40;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  piVar4 = (int4 *)sub_463ff0(0x3cb4);
  xStack_4 = 0;
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = (int4 *)Sprite_Dirt__ctor(piVar4,1);
  }
  xStack_4 = 0xffffffff;
  if (piVar4 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    iVar3 = *piVar4;
    pcVar7 = acStack_40;
    iVar2 = GetNewSessionID(2000);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x334))))((int4)(piVar4),(int4)(CONCAT22(extraout_var,iVar2)),(int4)((int4)a1),(int4)((int4)pcVar7));
    Oberon__MoveAlpoToHost((int4 *)A(0x66a810),piVar4,this,-1);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar4;
}
#undef acStack_40
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b0900 */
extern int4 __cdecl XOpenDIB(char *a1, int4 *a2, bool a3);
extern void __cdecl XRemapDibColor(int4 *a1, uint1 a2, uint1 a3);
extern int4 __cdecl XBitmapFromDib(int4 *a1, int4 *a2);
#define piRam006626a8 (*(int4 **)A(0x6626a8))
int4 __thiscall DownloadArea__LoadAreaIcon(int4 *this, char *a1);
#define axStack_138 (*(xunknown1 (*) [52])(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+52))
int4 __thiscall DownloadArea__LoadAreaIcon(int4 *this, char *a1)

{
  char _stk[312] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;


  
  piVar1 = (int4 *)this[699];
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)A(0x663324);
  }
  else {
    piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1));
  }
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar1),(int4)(0x3ea),(int4)((int4)axStack_138),(int4)(0x32));
  if (iVar2 < 1) {
    axStack_138[0] = 0;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_104),(int4)(A(0x647754)),(int4)((int4)axStack_138),(int4)((int4)axStack_138));
  piVar1 = (int4 *)XOpenDIB(acStack_104,(int4 *)this[699],true);
  XRemapDibColor(piVar1,0xfd,0xe7);
  iVar2 = XBitmapFromDib(piVar1,piRam006626a8);
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  return iVar2;
}
#undef piRam006626a8
#undef axStack_138
#undef acStack_104

/* 4b09b0 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __thiscall XMemory__fgets(int4 *this, char *a1, uint4 a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XMemory__rewind(int4 *this);
#define pcRam005a73c8 (*(code **)A(0x5a73c8))
int4 __thiscall DownloadArea__LoadAreaAboutText(int4 *this, char *a1, char *a2, int4 a3);
#define aiStack_264 (*(int4 (*) [8])(_stk+0))
#define axStack_244 (*(xunknown1 (*) [52])(_stk+32))
#define acStack_210 (*(char (*) [256])(_stk+84))
#define acStack_110 (*(char (*) [260])(_stk+340))
#define xStack_c (*(xunknown4 *)(_stk+600))
#define xStack_8 (*(xunknown4 *)(_stk+604))
#define xStack_4 (*(xunknown4 *)(_stk+608))
int4 __thiscall DownloadArea__LoadAreaAboutText(int4 *this, char *a1, char *a2, int4 a3)

{
  char _stk[612] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar9;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  XMemory__ctor(aiStack_264,(int4 *)this[699]);
  piVar3 = (int4 *)this[699];
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)A(0x663324);
  }
  else {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3));
  }
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar3),(int4)(0x3ea),(int4)((int4)axStack_244),(int4)(0x32));
  if (iVar4 < 1) {
    axStack_244[0] = 0;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x647778)),(int4)((int4)axStack_244),(int4)((int4)axStack_244));
  XMemory__XLoadFromFile(aiStack_264,acStack_110,(char *)A(0x63b9d0),0,true);
  XMemory__XLock(aiStack_264,false,false);
  iVar4 = XMemory__fgets(aiStack_264,acStack_210,a3);
  pcVar2 = pcRam005a73c8;
  pcVar7 = a2;
  do {
    if (iVar4 == 0) {
      pcVar7[-2] = '\0';
      XMemory__rewind(aiStack_264);
      XMemory__XUnlock(aiStack_264);
      xStack_4 = 0xffffffff;
      XMemory__dtor(aiStack_264);
code_r0x004b0b28:
      *unaff_FS_OFFSET = xStack_c;
      return (int4)a2;
    }
    iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73c8)))((int4)((int4)acStack_210));
    iVar9 = 0x800;
    pcVar8 = pcVar7;
    iVar5 = Get_ShlGlobals();
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar4),(int4)((int4)pcVar8),(int4)(iVar9));
    if (iVar4 == 0) {
      xStack_4 = 0xffffffff;
      XMemory__dtor(aiStack_264);
      a2 = (char *)0x0;
      goto code_r0x004b0b28;
    }
    uVar6 = 0xffffffff;
    pcVar8 = pcVar7;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    a3 = a3 + (-1 - (~uVar6 - 1));
    uVar6 = 0xffffffff;
    pcVar8 = pcVar7;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar7 + (~uVar6 - 1);
    *pcVar7 = '\r';
    pcVar7[1] = '\n';
    pcVar7 = pcVar7 + 2;
    iVar4 = XMemory__fgets(aiStack_264,acStack_210,a3);
  } while( true );
}
#undef pcRam005a73c8
#undef aiStack_264
#undef axStack_244
#undef acStack_210
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b0b60 */
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall DownloadArea__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5);
int4 __thiscall DownloadArea__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5)

{
  int4 iVar1;
  
  if ((a2 == 0x47) && (this == piRam0066a820)) {
    iVar1 = Get_ShlGlobals();
    if (a1 == *(int4 **)(iVar1 + 0x540)) {
      ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x6c))))((int4)(this),(int4)((int4 *)A(0x66a0c8)),(int4)(a1),(int4)(0x47),(int4)(a3),(int4)(a4))&0xff)!=0);
    }
  }
  return 0;
}
#undef piRam0066a820

/* 4b0bb0 */
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a0d0 (*(int4 *)A(0x66a0d0))
#define iRam0066a0cc (*(int4 *)A(0x66a0cc))
#define iRam0066a0d4 (*(int4 *)A(0x66a0d4))
#define iRam0066a0c8 (*(int4 *)A(0x66a0c8))
void __thiscall DownloadArea__MoveMyWindow(int4 *this, bool a1);
#define iStack_3c (*(int4 *)(_stk+0))
#define iStack_38 (*(int4 *)(_stk+4))
#define axStack_2c (*(xunknown4 (*) [2])(_stk+16))
#define iStack_24 (*(int4 *)(_stk+24))
#define iStack_18 (*(int4 *)(_stk+36))
#define iStack_14 (*(int4 *)(_stk+40))
#define iStack_10 (*(int4 *)(_stk+44))
#define iStack_c (*(int4 *)(_stk+48))
#define iStack_8 (*(int4 *)(_stk+52))
#define iStack_4 (*(int4 *)(_stk+56))
void __thiscall DownloadArea__MoveMyWindow(int4 *this, bool a1)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  int4 *piVar3;










  
  pxVar2 = axStack_2c;
  axStack_2c[0] = 0x2c;
  iVar1 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e8)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)((int4)pxVar2));
  piVar3 = &iStack_3c;
  if (iStack_24 != 2) {
    iVar1 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)((int4)piVar3));
    if (iStack_24 == 3) {
      iVar1 = iStack_18 - iStack_3c;
    }
    else {
      iVar1 = iStack_10 - iStack_3c;
      iStack_14 = iStack_c;
    }
    iStack_10 = iRam0066a0c8 + iVar1;
    iStack_8 = iRam0066a0d0 + iVar1;
    iStack_c = iRam0066a0cc + (iStack_14 - iStack_38);
    iStack_4 = iRam0066a0d4 + (iStack_14 - iStack_38);
    if (!a1) {
      iStack_24 = 0;
    }
    pxVar2 = axStack_2c;
    iVar1 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74e0)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)((int4)pxVar2));
  }
  return;
}
#undef iRam0066a0d0
#undef iRam0066a0cc
#undef iRam0066a0d4
#undef iRam0066a0c8
#undef iStack_3c
#undef iStack_38
#undef axStack_2c
#undef iStack_24
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4b0c80 */
extern int4 __cdecl Get_ShlGlobals(void);
#define xRam0066a0d8 (*(xunknown4 *)A(0x66a0d8))
#define xRam006587fc (*(int4 *)A(0x6587fc))
#define pcRam005a75e4 (*(code **)A(0x5a75e4))
void __thiscall DownloadArea__ShowMyWindow(int4 *this);
void __thiscall DownloadArea__ShowMyWindow(int4 *this)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  
  if ((char)((uint4)xRam0066a0d8 >> 8) == '\0') {
    iVar2 = ((char)xRam0066a0d8 != '\0') + 1;
  }
  else {
    iVar2 = 3;
  }
  iVar3 = Get_ShlGlobals();
  pcVar1 = pcRam005a75e4;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar3 + 0x540)),(int4)(iVar2));
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a759c)))((int4)(*(int4 *)(iVar2 + 0x540)));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(xRam006587fc),(int4)(0));
  return;
}
#undef xRam0066a0d8
#undef xRam006587fc
#undef pcRam005a75e4

/* 4b0cd0 */
extern int4 __cdecl Get_ShlGlobals(void);
#define xRam0066a0d8 (*(xunknown4 *)A(0x66a0d8))
void __thiscall DownloadArea__AdjustNormalOrigin(int4 *this);
#define aiStack_2c (*(int4 (*) [11])(_stk+0))
void __thiscall DownloadArea__AdjustNormalOrigin(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;

  
  piVar2 = aiStack_2c;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  aiStack_2c[0] = 0x2c;
  iVar1 = Get_ShlGlobals();
  if (iVar1 != 0) {
    iVar1 = Get_ShlGlobals();
    piVar2 = aiStack_2c;
    if (*(int4 *)(iVar1 + 0x540) != 0) {
      iVar1 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e8)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)((int4)piVar2));
      piVar2 = aiStack_2c;
      if (((aiStack_2c[2] == 1) && ((char)xRam0066a0d8 == '\0')) &&
         ((char)((uint4)xRam0066a0d8 >> 8) == '\0')) {
        iVar1 = Get_ShlGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a74e0)))((int4)(*(int4 *)(iVar1 + 0x540)),(int4)((int4)piVar2));
      }
    }
  }
  return;
}
#undef xRam0066a0d8
#undef aiStack_2c

/* 4b0d50 */
extern void __thiscall XSound__XSoundStopAll(int4 *this);
extern void __thiscall Area__RealExitArea(int4 *this);
void __thiscall DownloadArea__RealExitArea(int4 *this);
void __thiscall DownloadArea__RealExitArea(int4 *this)

{
  XSound__XSoundStopAll(this + 0x2ba);
  Area__RealExitArea(this);
  return;
}

/* 4b0d70 */
extern int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
int4 __thiscall DownloadArea__PlaySoundIndex(int4 *this, int4 *ret, int4 a1, bool a2, int4 a3, int4 a4, int4 a5);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define bStack_4 (*(bool *)(_stk+12))
int4 __thiscall DownloadArea__PlaySoundIndex(int4 *this, int4 *ret, int4 a1, bool a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[16] __attribute__((aligned(4)));





  
  bStack_4 = a2;
  iStack_10 = a3;
  iStack_c = a4;
  iStack_8 = a5;
  XSound__XSoundPlay(this + 0x2ba,ret,a1,&iStack_10,(void *)0x0);
  return (int4)ret;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef bStack_4

/* 4b0dc0 */
extern int4 __cdecl Get_ShlGlobals(void);
int4 __thiscall DownloadArea__PlaySoundIndexMaybe(int4 *this, int4 *ret, int4 a1, bool a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall DownloadArea__PlaySoundIndexMaybe(int4 *this, int4 *ret, int4 a1, bool a2, int4 a3, int4 a4, int4 a5)

{
  int4 iVar1;
  
  iVar1 = Get_ShlGlobals();
  if (*(char *)(iVar1 + 0x3ed) == '\0') {
    *ret = 0;
    ret[1] = 0;
    *(xunknown1 *)(ret + 2) = 0;
    ret[3] = 0;
    ret[4] = 0;
    return (int4)ret;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 300))))((int4)(this),(int4)(ret),(int4)(a1),(int4)(((int4)(a2)&0xff)!=0),(int4)(a3),(int4)(a4),(int4)(a5));
  return (int4)ret;
}
