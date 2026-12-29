#include "petz.h"

/* 4e4880 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
int4 __thiscall sub_4e4880(int4 *this);
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define iStack_20 (*(int4 *)(_stk+16))
#define iStack_1c (*(int4 *)(_stk+20))
#define iStack_18 (*(int4 *)(_stk+24))
#define iStack_14 (*(int4 *)(_stk+28))
#define aiStack_10 (*(int4 (*) [2])(_stk+32))
#define iStack_8 (*(int4 *)(_stk+40))
int4 __thiscall sub_4e4880(int4 *this)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;








  
  iVar4 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar4 + 0x2f8);
  iStack_2c = *(xunknown4 *)(iVar4 + 0x2fc);
  piVar5 = (int4 *)this[0xf09];
  Petz5Filmstrip__GetBounds_4391e0(piVar5,aiStack_10,(char *)A(0x63e230));
  piVar5 = (int4 *)Petz5Filmstrip__GetBounds
                             ((int4 *)this[0xf09],&iStack_20,*(int2 *)(this[0xf09] + 0x112));
  iVar6 = *piVar5;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
  iVar4 = (*piVar5 - iVar6) + 8 + aiStack_10[0];
  iVar6 = (*piVar5 - iVar6) + -0xc + iStack_8;
  if ((iVar4 < iVar1) && (iVar1 < iVar6)) {
    piVar5 = this + 0xf39;
    iStack_2c = (this[0xf3c] + this[0xf3a]) / 2 - (this[0xf3c] + this[0xf3a]) / 2;
    iStack_30 = iVar1 - (this[0xf3b] + *piVar5) / 2;
    sub_42c510(piVar5,(int4)&iStack_30);
    iVar2 = this[0xf3a];
    iVar3 = this[0xf3c];
    iStack_20 = *piVar5 + 0x50;
    iStack_18 = this[0xf3b] + -0x50;
    iStack_1c = iVar2 + 0x14;
    iVar2 = *this;
    iStack_14 = iVar3 + -0x14;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 0x48))))((int4)(this),(int4)((int4)&iStack_20),(int4)(1));
    this[0xf79] = ((iVar1 - iVar4) * this[0xf90] + (iVar6 - iVar4) / 2) / (iVar6 - iVar4);
    piVar5 = (int4 *)Petz5Filmstrip__GetBounds
                               ((int4 *)this[0xf09],&iStack_30,*(int2 *)(this[0xf09] + 0x112));
    iVar4 = *piVar5;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    this[0xf91] = iVar1 - (*piVar5 - iVar4);
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(1));
  }
  return iVar6;
}
#undef iStack_30
#undef iStack_2c
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef aiStack_10
#undef iStack_8

/* 4e49f0 */
extern int4 __thiscall sub_41e080(int4 *this, int4 a1);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_4e5110(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern bool __thiscall LoadInfo__IsClothingSpec(int4 *this);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern int4 __stdcall sub_4e52d0(int4 a1, int4 a2);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
extern int4 __thiscall sub_4e51e0(int4 *this);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066a34c (*(int4 *)A(0x66a34c))
#define iRam0066a348 (*(int4 *)A(0x66a348))
int4 __thiscall sub_4e49f0(int4 *this);
#define iStack_14c (*(int4 *)(_stk+0))
#define puStack_148 (*(uint1 **)(_stk+4))
#define uStack_144 (*(uint4 *)(_stk+8))
#define xStack_140 (*(xunknown4 *)(_stk+12))
#define uStack_13c (*(uint4 *)(_stk+16))
#define iStack_138 (*(int4 *)(_stk+20))
#define piStack_134 (*(int4 **)(_stk+24))
#define aiStack_130 (*(int4 (*) [2])(_stk+28))
#define iStack_128 (*(int4 *)(_stk+36))
#define aiStack_120 (*(int4 (*) [4])(_stk+44))
#define acStack_110 (*(char (*) [260])(_stk+60))
#define xStack_c (*(xunknown4 *)(_stk+320))
#define xStack_8 (*(xunknown4 *)(_stk+324))
#define xStack_4 (*(xunknown4 *)(_stk+328))
int4 __thiscall sub_4e49f0(int4 *this)

{
  char _stk[332] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  uint1 *puVar7;
  int4 *piVar8;
  int4 extraout_EAX=0;
  uint4 uVar9;
  int4 *piVar10;
  char *pcVar11;
  uint1 *puVar12;
  uint4 uVar13;
  char *pcVar14;
  uint1 *puVar15;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a3;
  int4 a4;
  int4 a5;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  uStack_13c = 0;
  puStack_148 = (uint1 *)0x0;
  uStack_144 = 0;
  xStack_140 = 0;
  puStack_148 = (uint1 *)sub_463ff0(0);
  xStack_4 = 0;
  CDataFile__GetInstData((int4 *)A(0x6658d0),"Case ListSize",&uStack_13c,4,3,false);
  uVar13 = uStack_13c;
  if (0 < (int4)uStack_13c) {
    sub_4e5110((int4 *)&puStack_148,uStack_13c);
    if ((int4)uStack_144 < (int4)uVar13) {
      sub_4e52d0((int4)(puStack_148 + uStack_144 * 0x104),uVar13 - uStack_144);
    }
    uStack_144 = uVar13;
    CDataFile__GetInstData((int4 *)A(0x6658d0),"Case NameInfo",puStack_148,uStack_13c * 0x104,3,false);
  }
  piVar10 = (int4 *)0x0;
  iStack_14c = 0;
  iVar4 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar4 + 0x278);
  if (iVar4 == 0) {
    iStack_14c = 7;
    piVar10 = (int4 *)A(0x64a8ec);
  }
  else if (iVar4 == 1) {
    iStack_14c = 6;
    piVar10 = (int4 *)A(0x64a908);
  }
  else if (iVar4 == 2) {
    iStack_14c = 8;
    piVar10 = (int4 *)A(0x64a8cc);
  }
  if (iStack_14c != 0) {
    do {
      uVar13 = 0;
      if (uStack_144 != 0) {
        iVar4 = 0;
        do {
          iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(*piVar10),(int4)((int4)(puStack_148 + iVar4)));
          if (iVar5 == 0) break;
          uVar13 = uVar13 + 1;
          iVar4 = iVar4 + 0x104;
        } while (uVar13 < uStack_144);
      }
      if (uVar13 == uStack_144) {
        uVar13 = 0xffffffff;
        pcVar11 = (char *)*piVar10;
        do {
          pcVar14 = pcVar11;
          if (uVar13 == 0) break;
          uVar13 = uVar13 - 1;
          pcVar14 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar14;
        } while (cVar1 != '\0');
        uVar13 = ~uVar13;
        pcVar11 = pcVar14 + -uVar13;
        pcVar14 = acStack_110;
        for (uVar9 = uVar13 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
          *pcVar14 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
        }
        pxVar6 = (xunknown4 *)sub_4e51e0((int4 *)&puStack_148);
        pcVar11 = acStack_110;
        for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar6 = *(xunknown4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pxVar6 = pxVar6 + 1;
        }
      }
      piVar10 = piVar10 + 1;
      iStack_14c = iStack_14c + -1;
    } while (iStack_14c != 0);
  }
  iStack_14c = 0;
  if (iRam0066a34c < 1) {
code_r0x004e4c83:
    uStack_13c = uStack_144;
    if ((int4)uStack_144 < 1) {
      CDataFile__DelInstData((int4 *)A(0x6658d0),"Case ListSize");
      CDataFile__DelInstData((int4 *)A(0x6658d0),"Case NameInfo");
    }
    else {
      CDataFile__SetInstData((int4 *)A(0x6658d0),"Case ListSize",&uStack_13c,4,3);
      CDataFile__SetInstData((int4 *)A(0x6658d0),"Case NameInfo",puStack_148,uStack_144 * 0x104,3);
    }
    iStack_14c = 0;
    if (0 < this[0xf73]) {
      piVar10 = this + 0xf75;
      iVar4 = 0;
      do {
        a5 = 0;
        a4 = A(0x63e158);
        a3 = A(0x63bf48);
        iVar5 = 0;
        piVar8 = (int4 *)XDownload__DLLNew(3,(char *)(iVar4 + this[0xf72] + 0x202),
                                           *(int4 *)(iVar4 + this[0xf72] + 0x308));
        iStack_138 = RTDynamicCast(piVar8,iVar5,a3,a4,a5);
        iVar5 = this[0xf77];
        if (iVar5 < this[0xf76] + 1) {
          iVar5 = sub_42e0b0(piVar10,this[0xf76] + 1);
          sub_4efa00(piVar10,iVar5);
        }
        iVar5 = this[0xf76];
        this[0xf76] = iVar5 + 1;
        piVar8 = (int4 *)(*piVar10 + -4 + (iVar5 + 1) * 4);
        sub_481f90((int4)piVar8,1);
        iVar4 = iVar4 + 0x430;
        *piVar8 = iStack_138;
        iStack_14c = iStack_14c + 1;
      } while (iStack_14c < this[0xf73]);
    }
    this[0xf79] = (this[0xf73] / this[0xf7f]) / 2 - this[0xf7e] / 2;
    this[0xf90] = (this[0xf73] + 2) / this[0xf7f] - this[0xf7e];   /* DELUXE: stop when the last column is at the right */
    if (this[0xf90] < 1) this[0xf90] = 1;
    if (this[0xf79] > this[0xf90]) this[0xf79] = this[0xf90];
    if (this[0xf79] < 0) this[0xf79] = 0;
    Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_130,(char *)A(0x63e230));
    piVar10 = (int4 *)Petz5Filmstrip__GetBounds
                                ((int4 *)this[0xf09],aiStack_120,*(int2 *)(this[0xf09] + 0x112));
    iVar5 = *piVar10;
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x28))))((int4)(this));
    iVar5 = *piVar10 - iVar5;
    iVar4 = iVar5 + 5 + aiStack_130[0];
    this[0xf91] = ((((iVar5 + -10 + iStack_128) - iVar4) * this[0xf79]) / this[0xf90] - iVar5) +
                  iVar4;
    iVar4 = Get_ShlGlobals();
    *(xunknown1 *)(iVar4 + 0x2c4) = 1;
    xStack_4 = 0xffffffff;
    iVar4 = 0;
    if (puStack_148 != (uint1 *)0x0) {
      PetzDelete(puStack_148);
      iVar4 = extraout_EAX;
    }
    *unaff_FS_OFFSET = xStack_c;
    return iVar4;
  }
  iStack_138 = 0;
code_r0x004e4b8f:
  piVar10 = (int4 *)(iStack_138 + iRam0066a348);
  piStack_134 = piVar10;
  if ((*(uint1 *)(piVar10 + 0xc5) & 2) != 0) {
    bVar3 = LoadInfo__IsClothingSpec(piVar10);
    if (bVar3) goto code_r0x004e4c5e;
    uVar13 = 0;
    if (0 < (int4)uStack_144) {
      puVar15 = puStack_148;
      do {
        puVar7 = (uint1 *)((int4)piVar10 + 0x202);
        puVar12 = puVar15;
        do {
          uVar2 = *puVar7;
          bVar3 = uVar2 < *puVar12;
          if (uVar2 != *puVar12) {
code_r0x004e4bf7:
            iVar4 = (1 - (uint4)bVar3) - (uint4)(bVar3 != 0);
            goto code_r0x004e4bfc;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar7[1];
          bVar3 = uVar2 < puVar12[1];
          if (uVar2 != puVar12[1]) goto code_r0x004e4bf7;
          puVar7 = puVar7 + 2;
          puVar12 = puVar12 + 2;
        } while (uVar2 != 0);
        iVar4 = 0;
code_r0x004e4bfc:
        if (iVar4 == 0) goto code_r0x004e4c0f;
        uVar13 = uVar13 + 1;
        puVar15 = puVar15 + 0x104;
        if ((int4)uStack_144 <= (int4)uVar13) goto code_r0x004e4c0f;
        piVar10 = piStack_134;
      } while( true );
    }
    goto code_r0x004e4c13;
  }
  goto code_r0x004e4c5e;
code_r0x004e4c0f:
  piVar10 = piStack_134;
code_r0x004e4c13:
  if (uVar13 != uStack_144) {
    sub_41e080(this + 0xf72,this[0xf73] + 1);
    iVar4 = this[0xf73];
    this[0xf73] = iVar4 + 1;
    piVar8 = (int4 *)((iVar4 + 1) * 0x430 + -0x430 + this[0xf72]);
    sub_41e140((int4)piVar8,1);
    for (iVar4 = 0x10c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar8 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar8 = piVar8 + 1;
    }
  }
code_r0x004e4c5e:
  iStack_14c = iStack_14c + 1;
  iStack_138 = iStack_138 + 0x430;
  if (iRam0066a34c <= iStack_14c) goto code_r0x004e4c83;
  goto code_r0x004e4b8f;
}
#undef iRam0066a34c
#undef iRam0066a348
#undef iStack_14c
#undef puStack_148
#undef uStack_144
#undef xStack_140
#undef uStack_13c
#undef iStack_138
#undef piStack_134
#undef aiStack_130
#undef iStack_128
#undef aiStack_120
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e4e80 */
extern void __thiscall AlpoSprite__RunAlways(int4 *this);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __thiscall sub_4e49f0(int4 *this);
int4 __thiscall sub_4e4e80(int4 *this);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define aiStack_14 (*(int4 (*) [5])(_stk+8))
int4 __thiscall sub_4e4e80(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;



  
  AlpoSprite__RunAlways(this);
  piVar5 = (int4 *)this[0x25d];
  if (piVar5 != (int4 *)0x0) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x13c))))((int4)(piVar5));
    *(char *)((int4)this + 0x93e) = (char)iVar3;
  }
  piVar5 = (int4 *)this[0x261];
  if (piVar5 != (int4 *)0x0) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x13c))))((int4)(piVar5));
    *(char *)((int4)this + 0x93f) = (char)iVar3;
  }
  if ((char)this[0x26c] != '\0') {
    *(xunknown1 *)(this + 0x26c) = 0;
    pxVar6 = (xunknown4 *)this[0x27d];
    for (iVar3 = this[0x27e]; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pxVar6 = 0;
      pxVar6 = pxVar6 + 1;
    }
    piVar5 = this + -0xd0c;
    CharacterSprite__DispatchGoals(this + 0x266,this[0x266],(int4 *)this[0x267]);
    this[0x267] = 0;
    sub_42c660(this[0x269],this[0x26a]);
    sub_406460(this + 0x269);
    sub_4e49f0(piVar5);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x4c))))((int4)(piVar5),(int4)(1));
  }
  iVar3 = 0;
  if (0 < this[0x27e]) {
    iStack_1c = 0;
    do {
      if (*(int4 *)(this[0x27d] + iVar3 * 4) == 1) {
        piVar5 = this + -0xd0c;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(piVar5),(int4)(aiStack_14),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x4c))))((int4)(piVar5),(int4)(1));
      }
      iVar2 = this[0x27d];
      iVar1 = iVar3 * 4;
      iVar4 = *(int4 *)(iVar2 + iVar3 * 4) + -1;
      iStack_18 = iVar4;
      piVar5 = &iStack_1c;
      if (-1 < iVar4) {
        piVar5 = &iStack_18;
      }
      iVar3 = iVar3 + 1;
      *(int4 *)(iVar2 + iVar1) = *piVar5;
    } while (iVar3 < this[0x27e]);
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x4c))))((int4)(this + -0xd0c),(int4)(1));
  return iVar3;
}
#undef iStack_1c
#undef iStack_18
#undef aiStack_14

/* 4e4ff0 */
#define piRam0066aa00 (*(int2 **)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
int4 __thiscall sub_4e4ff0(int4 *this);
int4 __thiscall sub_4e4ff0(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  int2 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  
  piVar3 = this + 0xf6e;
  this = this + 0xf69;
  iVar2 = 2;
  do {
    if (*this == 0) {
      *piVar3 = -1;
    }
    else {
      in_EAX = 0;
      if (0 < iRam0066aa04) {
        piVar1 = piRam0066aa00;
        do {
          if (*(int2 *)(*this + 0x3694) == *piVar1) break;
          in_EAX = in_EAX + 1;
          piVar1 = piVar1 + 0x218;
        } while (in_EAX < iRam0066aa04);
      }
      *piVar3 = in_EAX;
    }
    piVar3 = piVar3 + 1;
    this = this + 4;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return in_EAX;
    }
  } while( true );
}
#undef piRam0066aa00
#undef iRam0066aa04
