#include "petz.h"

/* 4f1060 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
int4 __thiscall sub_4f1060(int4 *this);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall sub_4f1060(int4 *this)

{
  { extern int4 dlx_w; static int4 more; if(dlx_w>1300&&!more){ more=1; sub_4f1060(this); more=0; } }   /* DELUXE: twice as many for a wide picture */
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;




  
  iVar4 = 0;
  if (0 < this[0xf1e]) {
    piVar5 = (int4 *)this[0xf18];
    while ((*(char *)(*piVar5 + 0x3c74) != '\0' || (*(char *)(*piVar5 + 0x3c75) != '\0'))) {
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
      if (this[0xf1e] <= iVar4) {
        return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
      }
    }
    piVar5 = (int4 *)((int4 *)this[0xf18])[iVar4];
    *(xunknown1 *)(piVar5 + 0xf1d) = 1;
    *(xunknown1 *)((int4)piVar5 + 0x3c75) = 1;
    Petz5Filmstrip__Reset((int4 *)piVar5[0xf09],false);
    Petz5Filmstrip__PushGroup_4351a0((int4 *)piVar5[0xf09],(char *)A(0x64b330));
    Petz5Filmstrip__GetBounds_4391e0((int4 *)piVar5[0xf09],&iStack_10,(char *)A(0x64b330));
    iVar4 = piVar5[0xf1b];
    iVar1 = piVar5[0xf19];
    iVar2 = piVar5[0xf1a];
    iVar3 = piVar5[0xf1c];
    iStack_10 = iStack_10 + iVar4 + iVar1;
    iStack_4 = iStack_4 + (iVar2 - iVar3);
    iStack_c = iStack_c + (iVar2 - iVar3);
    iVar2 = *piVar5;
    iStack_8 = iStack_8 + iVar4 + iVar1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2c))))((int4)(piVar5),(int4)((int4)&iStack_10));
    *(xunknown1 *)(piVar5 + 0xf1d) = 1;
    *(float8 *)(piVar5 + 0xef4) = (float8)piVar5[0xf18];
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x1f8))))((int4)(piVar5));
  }
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4f1160 */
int4 __thiscall sub_4f1160(int4 *this);
int4 __thiscall sub_4f1160(int4 *this)

{
  int4 iVar1;
  
  iVar1 = 0;
  *(xunknown1 *)(this + 0xf1b) = 0;
  if (0 < this[0xf1e]) {
    do {
      iVar1 = iVar1 + 1;
      *(xunknown1 *)(*(int4 *)(this[0xf18] + -4 + iVar1 * 4) + 0x3c74) = 0;
    } while (iVar1 < this[0xf1e]);
  }
  return iVar1;
}

/* 4f11a0 */
int4 __thiscall sub_4f11a0(int4 *this);
int4 __thiscall sub_4f11a0(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  *(xunknown1 *)(this + 0xf1b) = 1;
  return in_EAX;
}

/* 4f12b0 */
extern int4 __thiscall sub_4f12e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f12b0(int4 *this, int4 a1);
int4 __thiscall sub_4f12b0(int4 *this, int4 a1)

{
  sub_4f12e0(this);
  XSmartObject__dtor(this + 0xf22);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4f12e0 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
int4 __thiscall sub_4f12e0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f12e0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  void *a1;
  int4 extraout_EAX=0;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bd990);
  this[0xd0c] = A(0x5bd95c);
  this[0xd93] = A(0x5bd94c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bd93c);
  cVar1 = *(char *)((int4)this + 0x3c6d);
  xStack_4 = 0;
  if ((cVar1 != '\0') && (iVar3 = 0, 0 < this[0xf1e])) {
    do {
      piVar2 = *(int4 **)(this[0xf18] + iVar3 * 4);
      if (piVar2 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < this[0xf1e]);
  }
  this[0xf1e] = 0;
  *this = A(0x5bd2e8);
  this[0xd0c] = A(0x5bd2b4);
  this[0xd93] = A(0x5bd2a4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5bd294);
  a1 = (void *)this[0xf18];
  xStack_4 = 1;
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f13f0 */
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_406510(int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall sub_4f0690(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_4f13f0(int4 *this, int4 a1, int4 a2);
#define piStack_450 (*(int4 **)(_stk+0))
#define iStack_44c (*(int4 *)(_stk+4))
#define pxStack_448 (*(xunknown4 **)(_stk+8))
#define piStack_444 (*(int4 **)(_stk+12))
#define piStack_440 (*(int4 **)(_stk+16))
#define aiStack_43c (*(int4 (*) [268])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+1092))
#define xStack_8 (*(xunknown4 *)(_stk+1096))
#define xStack_4 (*(xunknown4 *)(_stk+1100))
int4 __thiscall sub_4f13f0(int4 *this, int4 a1, int4 a2)

{
  char _stk[1104] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int2 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown2 extraout_var=0;
  int4 *piVar5;
  int4 **ppiVar6;
  xunknown4 *pxVar7;
  unkbyte3 Var8;
  int4 *piVar9;
  int4 **ppiVar10;
  xunknown4 *pxVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar12;









  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar12 = 4;
  iVar4 = *this;
  *(xunknown1 *)(this + 0xf1f) = (xunknown1)a2;
  piVar3 = (int4 *)LoadInfo__ctor(aiStack_43c,(int2)a1,(char *)A(0x64b438));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 500))))((int4)(this),(int4)(piVar3),(int4)(iVar12));
  iVar4 = CONCAT31((unkint3)((uint4)iVar4 >> 8),*(char *)((int4)this + 0x3c6d));
  if ((*(char *)((int4)this + 0x3c6d) != '\0') && ((char)this[0xf1f] == '\0')) {
    iVar4 = 0;                     /* DELUXE: no flakes as things any more, deluxe_weather.c paints them (was this[0xf21]) */
    iStack_44c = 0;
    if (0 < iVar4) {
      do {
        piStack_450 = (int4 *)sub_463ff0(0x3c84);
        xStack_4 = 0;
        if (piStack_450 == (int4 *)0x0) {
          piVar3 = (int4 *)0x0;
        }
        else {
          piVar3 = (int4 *)sub_4f0690(piStack_450,-1,-1,1);
        }
        iVar4 = this[1];
        iVar12 = *piVar3;
        xStack_4 = 0xffffffff;
        iVar2 = GetNewSessionID(1000);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar12 + 0x2dc))))((int4)(piVar3),(int4)(CONCAT22(extraout_var,iVar2)),(int4)(iVar4));
        *(xunknown1 *)((int4)piVar3 + 0x3c75) = 0;
        *(xunknown1 *)(piVar3 + 0xf1d) = 0;
        piVar5 = (int4 *)(this[0xf19] + 1);
        if (this[0xf1a] < (int4)piVar5) {
          piVar9 = (int4 *)(this[0xf1a] * 2);
          piStack_440 = piVar9;
          piStack_450 = piVar5;
          piStack_444 = (int4 *)0x1;
          ppiVar10 = &piStack_444;
          if (0 < (int4)piVar9) {
            ppiVar10 = &piStack_440;
          }
          ppiVar6 = &piStack_450;
          if ((int4)piVar5 <= (int4)*ppiVar10) {
            ppiVar6 = ppiVar10;
          }
          piVar5 = *ppiVar6;
          pxStack_448 = (xunknown4 *)this[0xf18];
          this[0xf1a] = (int4)piVar5;
          pxVar7 = (xunknown4 *)sub_463ff0((int4)piVar5 << 2);
          iVar4 = this[0xf19];
          this[0xf18] = (int4)pxVar7;
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pxVar7 = 0;
            pxVar7 = pxVar7 + 1;
          }
          iVar4 = this[0xf19];
          pxVar7 = (xunknown4 *)this[0xf18];
          if (0 < iVar4) {
            pxVar11 = pxStack_448;
            do {
              xVar1 = *pxVar11;
              pxVar11 = pxVar11 + 1;
              *pxVar7 = xVar1;
              pxVar7 = pxVar7 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          piStack_450 = (int4 *)this[0xf19];
          sub_406510((int4)&pxStack_448);
        }
        iVar4 = this[0xf19];
        this[0xf19] = iVar4 + 1;
        pxVar7 = (xunknown4 *)(this[0xf18] + -4 + (iVar4 + 1) * 4);
        *pxVar7 = 0;
        *pxVar7 = piVar3;
        iVar4 = this[0xf21];
        iStack_44c = iStack_44c + 1;
        this[0xf1e] = this[0xf1e] + 1;
      } while (iStack_44c < iVar4);
      Var8 = (unkbyte3)((uint4)iStack_44c >> 8);
      goto code_r0x004f15c4;
    }
  }
  Var8 = (unkbyte3)((uint4)iVar4 >> 8);
code_r0x004f15c4:
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31(Var8,1);
}
#undef piStack_450
#undef iStack_44c
#undef pxStack_448
#undef piStack_444
#undef piStack_440
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f15e0 */
extern void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __thiscall sub_4f0690(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
int4 __thiscall sub_4f15e0(int4 *this);
#define apiStack_28 (*(int4 *(*) [3])(_stk+0))
#define iStack_1c (*(int4 *)(_stk+12))
#define iStack_18 (*(int4 *)(_stk+16))
#define iStack_14 (*(int4 *)(_stk+20))
#define iStack_10 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __thiscall sub_4f15e0(int4 *this)

{
  { extern int4 dlx_w; static int4 more; if(dlx_w>1300&&!more){ more=1; sub_4f15e0(this); more=0; } }   /* DELUXE: twice as many for a wide picture */
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int2 iVar3;
  int4 iVar4;
  xunknown2 extraout_var=0;
  int4 **ppiVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (*(char *)((int4)this + 0x3c6d) == '\0') {
    apiStack_28[2] = (int4 *)sub_463ff0(0x3c84);
    piVar7 = (int4 *)0x0;
    xStack_4 = 0;
    if (apiStack_28[2] != (int4 *)0x0) {
      piVar7 = (int4 *)sub_4f0690(apiStack_28[2],-1,-1,1);
    }
    iVar4 = this[1];
    iVar6 = *piVar7;
    xStack_4 = 0xffffffff;
    iVar3 = GetNewSessionID(1000);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x2dc))))((int4)(piVar7),(int4)(CONCAT22(extraout_var,iVar3)),(int4)(iVar4));
    *(xunknown1 *)(piVar7 + 0xf1d) = 1;
    *(xunknown1 *)((int4)piVar7 + 0x3c75) = 1;
    iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar4 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 6);
    Petz5Filmstrip__Reset((int4 *)piVar7[0xf09],false);
    Petz5Filmstrip__PushGroup_4351a0((int4 *)piVar7[0xf09],*(char **)(iVar4 * 4 + A(0x64b224)));
    Petz5Filmstrip__GetBounds_4391e0
              ((int4 *)piVar7[0xf09],&iStack_1c,*(char **)(iVar4 * 4 + A(0x64b224)));
    iVar4 = piVar7[0xf1a];
    iVar6 = piVar7[0xf1c];
    iVar1 = piVar7[0xf19];
    iVar2 = piVar7[0xf1b];
    iStack_1c = iStack_1c + iVar2 + iVar1;
    iStack_18 = iStack_18 + (iVar4 - iVar6);
    iStack_14 = iStack_14 + iVar2 + iVar1;
    iStack_10 = iStack_10 + (iVar4 - iVar6);
    iVar4 = *piVar7;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2c))))((int4)(piVar7),(int4)((int4)&iStack_1c));
    *(xunknown1 *)(piVar7 + 0xf1d) = 1;
    *(float8 *)(piVar7 + 0xef4) = (float8)piVar7[0xf18];
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x1f8))))((int4)(piVar7));
    iVar4 = this[0xf19] + 1;
    if (this[0xf1a] < iVar4) {
      iVar6 = this[0xf1a] * 2;
      apiStack_28[2] = (int4 *)iVar4;
      apiStack_28[1] = (int4 *)iVar6;
      apiStack_28[0] = (int4 *)0x1;
      ppiVar5 = apiStack_28;
      if (0 < iVar6) {
        ppiVar5 = apiStack_28 + 1;
      }
      if ((int4)*ppiVar5 < iVar4) {
        ppiVar5 = apiStack_28 + 2;
      }
      sub_4efa00(this + 0xf18,(int4)*ppiVar5);
    }
    iVar6 = this[0xf19] + 1;
    this[0xf19] = iVar6;
    iVar4 = this[0xf18];
    *(xunknown4 *)(iVar4 + -4 + iVar6 * 4) = 0;
    *(int4 **)(iVar4 + -4 + iVar6 * 4) = piVar7;
    iVar4 = this[0xf1e];
    this[0xf1e] = iVar4 + 1;
    *unaff_FS_OFFSET = xStack_c;
    return CONCAT31((unkint3)((uint4)(iVar4 + 1) >> 8),1);
  }
  iVar4 = 0;
  if (0 < this[0xf1e]) {
    piVar7 = (int4 *)this[0xf18];
    do {
      if ((*(char *)(*piVar7 + 0x3c74) == '\0') && (*(char *)(*piVar7 + 0x3c75) == '\0')) {
        piVar7 = (int4 *)((int4 *)this[0xf18])[iVar4];
        *(xunknown1 *)(piVar7 + 0xf1d) = 1;
        *(xunknown1 *)((int4)piVar7 + 0x3c75) = 1;
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar4 = (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 6);
        Petz5Filmstrip__Reset((int4 *)piVar7[0xf09],false);
        Petz5Filmstrip__PushGroup_4351a0((int4 *)piVar7[0xf09],*(char **)(iVar4 * 4 + A(0x64b224)));
        Petz5Filmstrip__GetBounds_4391e0
                  ((int4 *)piVar7[0xf09],&iStack_1c,*(char **)(iVar4 * 4 + A(0x64b224)));
        iVar4 = piVar7[0xf1b];
        iVar6 = piVar7[0xf19];
        iVar1 = piVar7[0xf1a];
        iVar2 = piVar7[0xf1c];
        iStack_1c = iStack_1c + iVar4 + iVar6;
        iStack_10 = iStack_10 + (iVar1 - iVar2);
        iStack_18 = iStack_18 + (iVar1 - iVar2);
        iVar1 = *piVar7;
        iStack_14 = iStack_14 + iVar4 + iVar6;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar1 + 0x2c))))((int4)(piVar7),(int4)((int4)&iStack_1c));
        *(xunknown1 *)(piVar7 + 0xf1d) = 1;
        *(float8 *)(piVar7 + 0xef4) = (float8)piVar7[0xf18];
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x1f8))))((int4)(piVar7));
        *unaff_FS_OFFSET = xStack_c;
        return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < this[0xf1e]);
  }
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar4 >> 8),1);
}
#undef apiStack_28
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f18d0 */
#define pcRam005a7194 (*(code **)A(0x5a7194))
int4 __thiscall sub_4f18d0(int4 *this);
#define axStack_10 (*(xunknown1 (*) [10])(_stk+0))
#define uStack_6 (*(uint4 *)(_stk+10))
int4 __thiscall sub_4f18d0(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;


  
  pcVar1 = pcRam005a7194;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)axStack_10));
  this[5] = 1;
  this[2] = 0;
  *this = 0;
  this[1] = 0;
  this[7] = 0;
  *(xunknown1 *)(this + 3) = 0;
  *(xunknown1 *)((int4)this + 0xd) = 0;
  *(xunknown1 *)((int4)this + 0xe) = 0;
  *(xunknown1 *)((int4)this + 0xf) = 0;
  this[6] = 0x1e;
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar2 = (uStack_6 & 0xffff) +
          (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)(this[6] - this[5]));
  this[8] = iVar2;
  if (0x3b < iVar2) {
    this[8] = iVar2 + -0x3c;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)(this + 9)));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)(this + 0xd)));
  return (int4)this;
}
#undef pcRam005a7194
#undef axStack_10
#undef uStack_6

/* 4f1950 */
int4 __thiscall sub_4f1950(int4 *this);
int4 __thiscall sub_4f1950(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 *piVar1;
  int4 in_EAX=_rEAX;
  
  piVar1 = (int4 *)*this;
  if (piVar1 != (int4 *)0x0) {
    in_EAX = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    *this = 0;
  }
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    in_EAX = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return in_EAX;
}

/* 4f1d20 */
extern int4 __thiscall sub_4f0aa0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d20(int4 *this, int4 a1);
int4 __thiscall sub_4f1d20(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf20;
  sub_4f0aa0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d30 */
extern int4 __thiscall sub_4f12e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d30(int4 *this, int4 a1);
int4 __thiscall sub_4f1d30(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4f12e0(this_00);
  XSmartObject__dtor(this + 399);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d40 */
extern int4 __thiscall sub_4f12e0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d40(int4 *this, int4 a1);
int4 __thiscall sub_4f1d40(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf22;
  sub_4f12e0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d50 */
extern int4 __thiscall sub_4f0d60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d50(int4 *this, int4 a1);
int4 __thiscall sub_4f1d50(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4f0d60(this_00);
  XSmartObject__dtor(this + 0x191);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d60 */
extern int4 __thiscall sub_4f0d60(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d60(int4 *this, int4 a1);
int4 __thiscall sub_4f1d60(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf24;
  sub_4f0d60(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d70 */
extern int4 __thiscall sub_4f0270(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d70(int4 *this, int4 a1);
int4 __thiscall sub_4f1d70(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4f0270(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d80 */
extern int4 __thiscall sub_4f0270(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d80(int4 *this, int4 a1);
int4 __thiscall sub_4f1d80(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  sub_4f0270(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d90 */
extern int4 __thiscall sub_4f07c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d90(int4 *this, int4 a1);
int4 __thiscall sub_4f1d90(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4f07c0(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1980 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall sub_4f13f0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall Sprite_SnowMaker__ctor(int4 *this, bool a1, int4 x0);
extern int4 __thiscall sub_4f0c30(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_4f0e70(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_4f1980(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4f1980(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown2 extraout_var=0;
  xunknown2 extraout_var_00=0;
  xunknown4 extraout_EDX=0;
  xunknown4 extraout_EDX_00=0;
  xunknown4 xVar4;
  int4 a2_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  iVar3 = CONCAT31((unkint3)((uint4)xStack_c >> 8),(char)a2);
  *unaff_FS_OFFSET = &xStack_c;
  *(char *)((int4)this + 0xe) = (char)a2;
  *(char *)((int4)this + 0xf) = (char)a1;
  *(xunknown1 *)(this + 4) = (xunknown1)a3;
  if ((char)a2 != '\0') {
    piVar2 = (int4 *)sub_463ff0(0x3c94);
    xStack_4 = 0;
    if (piVar2 == (int4 *)0x0) {
      iVar3 = 0;
      xVar4 = extraout_EDX;
    }
    else {
      iVar3 = Sprite_SnowMaker__ctor(piVar2,true,1);
      xVar4 = extraout_EDX_00;
    }
    a2_00 = CONCAT31((unkint3)((uint4)xVar4 >> 8),(char)this[4]);
    xStack_4 = 0xffffffff;
    *this = iVar3;
    iVar1 = GetNewSessionID(4000);
    iVar3 = sub_4f13f0((int4 *)*this,CONCAT22(extraout_var,iVar1),a2_00);
  }
  if ((char)a1 != '\0') {
    piVar2 = (int4 *)sub_463ff0(0x3c9c);
    xStack_4 = 1;
    if (piVar2 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = sub_4f0c30(piVar2,1,1);
    }
    this[1] = iVar3;
    iVar3 = CONCAT31((unkint3)((uint4)iVar3 >> 8),(char)this[4]);
    xStack_4 = 0xffffffff;
    iVar1 = GetNewSessionID(4000);
    iVar3 = sub_4f0e70((int4 *)this[1],CONCAT22(extraout_var_00,iVar1),iVar3);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f1a70 */
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
int4 __thiscall sub_4f1a70(int4 *this);
#define axStack_10 (*(xunknown1 (*) [10])(_stk+0))
#define uStack_6 (*(uint4 *)(_stk+10))
int4 __thiscall sub_4f1a70(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  unkuint3 Var4;
  uint4 uVar3;
  bool bVar5;


  
  iVar2 = Get_ShlGlobals();
  Var4 = (unkuint3)((uint4)iVar2 >> 8);
  if (*(char *)(iVar2 + 0x4f8) == '\0') {
    return (uint4)Var4 << 8;
  }
  if ((*(char *)((int4)this + 0xe) == '\0') && (*(char *)((int4)this + 0xf) == '\0')) {
    return (uint4)Var4 << 8;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)axStack_10));
  pcVar1 = pcRam005a73a8;
  if (this[8] != (uStack_6 & 0xffff)) {
    return this[8] & 0xffffff00;
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  this[2] = 0;
  this[7] = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % (int8)(this[6] - this[5]));
  if (*(char *)((int4)this + 0xe) == '\0') {
    if (*(char *)((int4)this + 0xf) != '\0') goto code_r0x004f1b0e;
code_r0x004f1b39:
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar3 = iVar2 >> 2 & 0x80000001;
    bVar5 = uVar3 == 0;
    if ((int4)uVar3 < 0) {
      bVar5 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar5) {
code_r0x004f1b12:
      iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x19) {
        this[2] = 2;
        return CONCAT31((unkint3)((uint4)this[2] >> 8),this[2] != 0);
      }
      goto code_r0x004f1b65;
    }
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar2 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100);
  }
  else {
    if (*(char *)((int4)this + 0xf) != '\0') {
code_r0x004f1b0e:
      if (*(char *)((int4)this + 0xe) != '\0') goto code_r0x004f1b39;
      goto code_r0x004f1b12;
    }
    iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar2 = (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100);
  }
  if (iVar2 < 0x19) {
    this[2] = 1;
  }
code_r0x004f1b65:
  return CONCAT31((unkint3)((uint4)this[2] >> 8),this[2] != 0);
}
#undef pcRam005a73a8
#undef axStack_10
#undef uStack_6

/* 4f1b80 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4f1a70(int4 *this);
int4 __thiscall sub_4f1b80(int4 *this);
#define axStack_10 (*(xunknown1 (*) [10])(_stk+0))
#define uStack_6 (*(uint4 *)(_stk+10))
int4 __thiscall sub_4f1b80(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 in_EAX=_rEAX;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;


  
  { extern int4 __cdecl dlx_on(void); if(dlx_on())return in_EAX; }   /* DELUXE: deluxe_weather.c starts and ends it */
  if ((this[1] == 0) && (*this == 0)) {
    return in_EAX;
  }
  if (((char)this[3] != '\0') || (*(char *)((int4)this + 0xd) != '\0')) {
    iVar2 = Get_ShlGlobals();
    if (*(char *)(iVar2 + 0x4f8) != '\0') {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7194)))((int4)((int4)axStack_10));
      if ((int4)(uStack_6 & 0xffff) <= (int4)((uint4)*(uint2 *)((int4)this + 0x3e) + this[7]))
      goto code_r0x004f1c2c;
      iVar2 = this[5];
      iVar4 = this[6];
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      iVar2 = (uStack_6 & 0xffff) +
              (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)(iVar4 - iVar2));
      this[8] = iVar2;
      if (0x3b < iVar2) {
        this[8] = iVar2 + -0x3c;
      }
      this[2] = 0;
    }
    if ((char)this[3] != '\0') {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[1] + 0x2dc))))((int4)((int4 *)this[1]));
      *(xunknown1 *)(this + 3) = 0;
    }
    if (*(char *)((int4)this + 0xd) != '\0') {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*this + 0x2dc))))((int4)((int4 *)*this));
    }
    *(xunknown1 *)((int4)this + 0xd) = 0;
  }
code_r0x004f1c2c:
  if ((((char)this[3] == '\0') && (*(char *)((int4)this + 0xd) == '\0')) &&
     (iVar2 = sub_4f1a70(this), (char)iVar2 != '\0')) {
    iVar2 = this[2];
    if (iVar2 == 0) {
      piVar1 = (int4 *)*this;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x2dc))))((int4)(piVar1));
      }
      piVar1 = (int4 *)this[1];
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x2dc))))((int4)(piVar1));
      }
      *(xunknown1 *)((int4)this + 0xd) = 0;
      *(xunknown1 *)(this + 3) = 0;
    }
    else if (iVar2 == 1) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*this + 0x2d8))))((int4)((int4 *)*this));
      *(xunknown1 *)((int4)this + 0xd) = 1;
    }
    else if (iVar2 == 2) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[1] + 0x2d8))))((int4)((int4 *)this[1]));
      *(xunknown1 *)(this + 3) = 1;
    }
  }
  iVar2 = this[1];
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar2 + 0x3430) + 8))))((int4)((int4 *)(iVar2 + 0x3430)));
  }
  iVar2 = *this;
  if (iVar2 != 0) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar2 + 0x3430) + 8))))((int4)((int4 *)(iVar2 + 0x3430)));
  }
  return iVar4;
}
#undef axStack_10
#undef uStack_6

/* 4f1cd0 */
extern int4 __thiscall sub_4f04f0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1cd0(int4 *this, int4 a1);
int4 __thiscall sub_4f1cd0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4f04f0(this_00);
  XSmartObject__dtor(this + 0x18b);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1ce0 */
extern int4 __thiscall sub_4f04f0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1ce0(int4 *this, int4 a1);
int4 __thiscall sub_4f1ce0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  sub_4f04f0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1cf0 */
extern int4 __thiscall sub_4f0100(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1cf0(int4 *this, int4 a1);
int4 __thiscall sub_4f1cf0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4f0100(this_00);
  XSmartObject__dtor(this + 0x187);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d00 */
extern int4 __thiscall sub_4f0100(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d00(int4 *this, int4 a1);
int4 __thiscall sub_4f1d00(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1a;
  sub_4f0100(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1d10 */
extern int4 __thiscall sub_4f0aa0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1d10(int4 *this, int4 a1);
int4 __thiscall sub_4f1d10(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_4f0aa0(this_00);
  XSmartObject__dtor(this + 0x18d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1da0 */
extern int4 __thiscall sub_4f07c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4f1da0(int4 *this, int4 a1);
int4 __thiscall sub_4f1da0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xf1e;
  sub_4f07c0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 4f1db0 */
#define xRam005bdc9c (*(xunknown4 *)A(0x5bdc9c))
#define xRam0066adf4 (*(xunknown4 *)A(0x66adf4))
#define iRam005bdc98 (*(int4 *)A(0x5bdc98))
#define iRam0066adf0 (*(int4 *)A(0x66adf0))
int4 __cdecl sub_4f1db0(void);
int4 __cdecl sub_4f1db0(void)

{
  iRam0066adf0 = iRam005bdc98;
  xRam0066adf4 = xRam005bdc9c;
  return iRam005bdc98;
}
#undef xRam005bdc9c
#undef xRam0066adf4
#undef iRam005bdc98
#undef iRam0066adf0

/* 4f1dd0 */
#define xRam0066ade4 (*(xunknown4 *)A(0x66ade4))
#define iRam005bdca0 (*(int4 *)A(0x5bdca0))
#define iRam0066ade0 (*(int4 *)A(0x66ade0))
#define xRam005bdca4 (*(xunknown4 *)A(0x5bdca4))
int4 __cdecl sub_4f1dd0(void);
int4 __cdecl sub_4f1dd0(void)

{
  iRam0066ade0 = iRam005bdca0;
  xRam0066ade4 = xRam005bdca4;
  return iRam005bdca0;
}
#undef xRam0066ade4
#undef iRam005bdca0
#undef iRam0066ade0
#undef xRam005bdca4

/* 4f1df0 */
#define iRam005bdca8 (*(int4 *)A(0x5bdca8))
#define iRam0066ae00 (*(int4 *)A(0x66ae00))
#define xRam0066ae04 (*(xunknown4 *)A(0x66ae04))
#define xRam005bdcac (*(xunknown4 *)A(0x5bdcac))
int4 __cdecl sub_4f1df0(void);
int4 __cdecl sub_4f1df0(void)

{
  iRam0066ae00 = iRam005bdca8;
  xRam0066ae04 = xRam005bdcac;
  return iRam005bdca8;
}
#undef iRam005bdca8
#undef iRam0066ae00
#undef xRam0066ae04
#undef xRam005bdcac

/* 4f1e10 */
#define _iRam005bdc98 (*(float8 *)A(0x5bdc98))
#define fRam0066ade8 (*(float8 *)A(0x66ade8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
int4 __cdecl sub_4f1e10(void);
int4 __cdecl sub_4f1e10(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ade8 = fRam005a7668 / _iRam005bdc98;
  return in_EAX;
}
#undef _iRam005bdc98
#undef fRam0066ade8
#undef fRam005a7668

/* 4f1e30 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005bdc98 (*(float8 *)A(0x5bdc98))
#define fRam0066ae10 (*(float8 *)A(0x66ae10))
int4 __cdecl sub_4f1e30(void);
int4 __cdecl sub_4f1e30(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae10 = _iRam005bdc98 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005bdc98
#undef fRam0066ae10

/* 4f1e50 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066adf8 (*(float8 *)A(0x66adf8))
#define _iRam005bdca8 (*(float8 *)A(0x5bdca8))
int4 __cdecl sub_4f1e50(void);
int4 __cdecl sub_4f1e50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066adf8 = fRam005a7678 / _iRam005bdca8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066adf8
#undef _iRam005bdca8

/* 4f1e70 */
#define _iRam005bdca8 (*(float8 *)A(0x5bdca8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam0066ae08 (*(float8 *)A(0x66ae08))
int4 __cdecl sub_4f1e70(void);
int4 __cdecl sub_4f1e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066ae08 = _iRam005bdca8 * fRam005a7680;
  return in_EAX;
}
#undef _iRam005bdca8
#undef fRam005a7680
#undef fRam0066ae08

/* 4f1e90 */
extern int4 __thiscall XCursor__InitCursor(int4 *this);
extern int4 __thiscall XDrawPort__ctor(int4 *this);
extern int4 __thiscall XStage__ctor(int4 *this);
extern void __thiscall XDrawPort__XInitScreenPort(int4 *this);
extern void __thiscall XStage__InitStage(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XCursor__ctor(int4 *this);
extern void __cdecl InitMath(void);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam00663238 (*(int4 **)A(0x663238))
#define piRam00663500 (*(int4 **)A(0x663500))
#define piRam00668e30 (*(int4 **)A(0x668e30))
int4 __cdecl InitGlobalPetzData(void);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __cdecl InitGlobalPetzData(void)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool a2;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar1 = (int4 *)sub_463ff0(0x13c);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piRam00663238 = (int4 *)0x0;
  }
  else {
    piRam00663238 = (int4 *)XCursor__ctor(piVar1);
  }
  xStack_4 = 0xffffffff;
  XCursor__InitCursor(piRam00663238);
  InitMath();
  piVar1 = (int4 *)sub_463ff0(0xac);
  xStack_4 = 1;
  if (piVar1 == (int4 *)0x0) {
    piRam00663500 = (int4 *)0x0;
  }
  else {
    piRam00663500 = (int4 *)XDrawPort__ctor(piVar1);
  }
  xStack_4 = 0xffffffff;
  piVar1 = (int4 *)sub_463ff0(0xbc);
  xStack_4 = 2;
  if (piVar1 == (int4 *)0x0) {
    piRam00668e30 = (int4 *)0x0;
  }
  else {
    piRam00668e30 = (int4 *)XStage__ctor(piVar1);
  }
  xStack_4 = 0xffffffff;
  XDrawPort__XInitScreenPort(piRam00663500);
  a2 = true;
  iVar2 = Get_ShlGlobals();
  XStage__InitStage(piRam00668e30,*(char *)(iVar2 + 0x2a) == '\0',a2);
  *unaff_FS_OFFSET = xStack_c;
  return 0;
}
#undef piRam00663238
#undef piRam00663500
#undef piRam00668e30
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f1f90 */
#define piRam00663238 (*(int4 **)A(0x663238))
#define piRam00663500 (*(int4 **)A(0x663500))
#define piRam00668e30 (*(int4 **)A(0x668e30))
void __cdecl DeleteGlobalPetzData(void);
void __cdecl DeleteGlobalPetzData(void)

{
  if (piRam00668e30 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piRam00668e30)))((int4)(piRam00668e30),(int4)(1));
    piRam00668e30 = (int4 *)0x0;
  }
  if (piRam00663500 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piRam00663500)))((int4)(piRam00663500),(int4)(1));
    piRam00663500 = (int4 *)0x0;
  }
  if (piRam00663238 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piRam00663238)))((int4)(piRam00663238),(int4)(1));
    piRam00663238 = (int4 *)0x0;
  }
  return;
}
#undef piRam00663238
#undef piRam00663500
#undef piRam00668e30
