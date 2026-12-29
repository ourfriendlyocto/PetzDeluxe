#include "petz.h"

/* 4da600 */
extern void __thiscall PetzInfo__dtor(int4 *this);
extern int4 __thiscall sub_4d8980(int4 *this);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __thiscall PetzInfo__ctor(int4 *this);
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern void __thiscall LoadInfo__StreamIn(int4 *this, int4 *a1);
extern void __thiscall LoadInfo__StreamOut(int4 *this, int4 *a1);
extern void __thiscall PetzInfo__StreamIn(int4 *this, int4 *a1);
extern void __thiscall PetzInfo__StreamOut(int4 *this, int4 *a1);
extern int4 __cdecl DownloadInfo__FindLoadInfo_4bb790(int4 a1, int4 *a2);
#define xRam005a72b4 (*(int4 **)A(0x5a72b4))
#define pcRam005a7228 (*(code **)A(0x5a7228))
#define pcRam005a7290 (*(code **)A(0x5a7290))
int4 __cdecl sub_4da600(int4 * a1);
#define piStack_5c67c (*(int4 **)(_stk+0))
#define pxStack_5c678 (*(xunknown1 **)(_stk+4))
#define xStack_5c674 (*(xunknown4 *)(_stk+8))
#define iStack_5c670 (*(int4 *)(_stk+12))
#define aiStack_5c66c (*(int4 (*) [22])(_stk+16))
#define aiStack_5c614 (*(int4 (*) [8])(_stk+104))
#define puStack_5c5f4 (*(uint1 **)(_stk+136))
#define puStack_5c5f0 (*(uint1 **)(_stk+140))
#define pxStack_5c5ec (*(xunknown4 **)(_stk+144))
#define auStack_5c5c0 (*(uint1 (*) [512])(_stk+188))
#define xStack_5c3c0 (*(xunknown4 *)(_stk+700))
#define aiStack_5c3bc (*(int4 (*) [20])(_stk+704))
#define aiStack_5c36c (*(int4 (*) [8])(_stk+784))
#define puStack_5c34c (*(uint1 **)(_stk+816))
#define puStack_5c348 (*(uint1 **)(_stk+820))
#define iStack_5c118 (*(int2 *)(_stk+1380))
#define aiStack_5c114 (*(int4 (*) [20])(_stk+1384))
#define aiStack_5c0c4 (*(int4 (*) [64])(_stk+1464))
#define axStack_5bfc2 (*(xunknown1 (*) [526])(_stk+1722))
#define iStack_5bdb4 (*(int4 *)(_stk+2248))
#define iStack_5bdac (*(int4 *)(_stk+2256))
#define iStack_5bda8 (*(int2 *)(_stk+2260))
#define xStack_5bda6 (*(xunknown2 *)(_stk+2262))
#define xStack_5bda4 (*(xunknown2 *)(_stk+2264))
#define aiStack_5bc94 (*(int4 (*) [93986])(_stk+2536))
#define xStack_c (*(xunknown4 *)(_stk+378480))
#define xStack_8 (*(xunknown4 *)(_stk+378484))
#define iStack_4 (*(int4 *)(_stk+378488))
int4 __cdecl sub_4da600(int4 * a1)

{
  char _stk[378492] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  uint1 *puVar4;
  int2 iVar5;
  int2 iVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar8;
  int4 iVar9;
  int4 iVar10;




























  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_5c674 = 0;
  LoadInfo__ctor(aiStack_5c0c4,-1,(char *)0x0);
  PetzInfo__ctor(aiStack_5bc94);
  iVar10 = 1;
  iStack_4 = 0;
  iVar7 = *xRam005a72b4;
  iVar9 = 0xa1;
  iVar3 = CShlGlobals__MakeFullPath((char *)a1,(char *)0x0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a72b8)))((int4)(&iStack_5c670),(int4)(iVar3),(int4)(iVar9),(int4)(iVar7),(int4)(iVar10));
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (*(int4 *)(*(int4 *)((int4)aiStack_5c66c + *(int4 *)(iStack_5c670 + 4)) + 0x4c) == -1) {
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d0)))((int4)(aiStack_5c66c + 2));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c66c + 2));
    iStack_4 = 0xffffffff;
    PetzInfo__dtor(aiStack_5bc94);
    *unaff_FS_OFFSET = xStack_c;
    return -1;
  }
  LoadInfo__StreamIn(aiStack_5c0c4,&iStack_5c670);
  iVar6 = iStack_5bda8;
  pcVar2 = pcRam005a7290;
  iVar7 = *(int4 *)(iStack_5c670 + 4);
  iStack_5bda8 = 0;
  if (*(int4 *)((int4)aiStack_5c66c + iVar7 + 4) == 0) {
    aiStack_5c36c[0] = A(0x5b9dc0);
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_5c114));
    pcVar1 = pcRam005a7228;
    xStack_5c674 = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7228)))((int4)(aiStack_5c36c),(int4)((int4)(aiStack_5c36c + 2)),(int4)(0));
    iStack_4 = 3;
    sub_4d8980(aiStack_5c36c + 2);
    *(xunknown4 *)((int4)aiStack_5c36c + *(int4 *)(aiStack_5c36c[0] + 4)) = A(0x5b9dbc);
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    LoadInfo__StreamOut(aiStack_5c0c4,aiStack_5c36c);
    iVar5 = 0;
    for (; puStack_5c34c < puStack_5c348; puStack_5c34c = puStack_5c34c + 1) {
      iVar5 = iVar5 + (uint2)*puStack_5c34c;
    }
    if ((iVar6 == (int2)(iStack_5c118 + iVar5)) && (iStack_5bdac == 0xacb0002)) {
      piStack_5c67c = (int4 *)CONCAT22(xStack_5bda4,xStack_5bda6);
      PetzInfo__StreamIn(aiStack_5bc94,&iStack_5c670);
      bVar8 = false;
      if (*(int4 *)((int4)aiStack_5c66c + *(int4 *)(iStack_5c670 + 4) + 4) == 0) {
        aiStack_5c614[0] = A(0x5b9dc0);
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_5c3bc));
        xStack_5c674 = 3;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),5);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7228)))((int4)(aiStack_5c614),(int4)((int4)(aiStack_5c614 + 2)),(int4)(0));
        iStack_4 = 6;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72fc)))((int4)(aiStack_5c614 + 2));
        puStack_5c5f4 = auStack_5c5c0;
        puStack_5c5f0 = auStack_5c5c0;
        pxStack_5c5ec = &xStack_5c3c0;
        xStack_5c3c0 = 0;
        aiStack_5c614[2] = A(0x5b9dcc);
        *(xunknown4 *)((int4)aiStack_5c614 + *(int4 *)(aiStack_5c614[0] + 4)) = A(0x5b9dbc);
        (*(uint1*)((char*)&iStack_4+0)) = 7;
        (*(uint1*)((char*)&iStack_4+0)) = 7;
        PetzInfo__StreamOut(aiStack_5bc94,aiStack_5c614);
        iVar6 = 0;
        for (puVar4 = puStack_5c5f4; puVar4 < puStack_5c5f0; puVar4 = puVar4 + 1) {
          iVar6 = iVar6 + (uint2)*puVar4;
        }
        bVar8 = (int2)piStack_5c67c == (int2)((int2)xStack_5c3c0 + iVar6);
        piStack_5c67c = aiStack_5c3bc;
        (*(uint1*)((char*)&iStack_4+0)) = 8;
        (*(uint1*)((char*)&iStack_4+0)) = 8;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(aiStack_5c614 + 2));
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_5c614 + 2));
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c3bc));
      }
    }
    else {
      bVar8 = false;
    }
    piStack_5c67c = aiStack_5c114;
    (*(uint1*)((char*)&iStack_4+0)) = 9;
    (*(uint1*)((char*)&iStack_4+0)) = 9;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(aiStack_5c36c + 2));
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_5c36c + 2));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c114));
    if (bVar8) {
      iVar7 = iStack_5bdb4;
      goto code_r0x004da98e;
    }
  }
  iVar7 = -1;
code_r0x004da98e:
  pxStack_5c678 = axStack_5bfc2;
  piStack_5c67c = (int4 *)A(0x5b67f8);
  iVar3 = DownloadInfo__FindLoadInfo_4bb790(iStack_5bdb4,(int4 *)&piStack_5c67c);
  if (iVar3 == 0) {
    iVar7 = 5;
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d0)))((int4)(aiStack_5c66c + 2));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c66c + 2));
  iStack_4 = 0xffffffff;
  PetzInfo__dtor(aiStack_5bc94);
  *unaff_FS_OFFSET = xStack_c;
  return iVar7;
}
#undef xRam005a72b4
#undef pcRam005a7228
#undef pcRam005a7290
#undef piStack_5c67c
#undef pxStack_5c678
#undef xStack_5c674
#undef iStack_5c670
#undef aiStack_5c66c
#undef aiStack_5c614
#undef puStack_5c5f4
#undef puStack_5c5f0
#undef pxStack_5c5ec
#undef auStack_5c5c0
#undef xStack_5c3c0
#undef aiStack_5c3bc
#undef aiStack_5c36c
#undef puStack_5c34c
#undef puStack_5c348
#undef iStack_5c118
#undef aiStack_5c114
#undef aiStack_5c0c4
#undef axStack_5bfc2
#undef iStack_5bdb4
#undef iStack_5bdac
#undef iStack_5bda8
#undef xStack_5bda6
#undef xStack_5bda4
#undef aiStack_5bc94
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4daa10 */
extern void __thiscall AssociationMatrix__Load(int4 *this, int4 *a1);
extern int4 __thiscall AssociationMatrix__ctor_530c80(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __thiscall VeterinaryHistory__ctor_4ee250(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall TextInfo__ctor_4b9e70(int4 *this, char *a1, int4 a2);
#define pcRam005a740c (*(code **)A(0x5a740c))
int4 __cdecl sub_4daa10(int4 * a1, int4 a2, int2 a3);
#define iStack_81f4 (*(int4 *)(_stk+0))
#define aiStack_81f0 (*(int4 (*) [8])(_stk+4))
#define iStack_81d0 (*(int4 *)(_stk+36))
#define xStack_81cc (*(xunknown4 *)(_stk+40))
#define xStack_81c8 (*(xunknown4 *)(_stk+44))
#define xStack_81c4 (*(xunknown4 *)(_stk+48))
#define xStack_81c0 (*(xunknown4 *)(_stk+52))
#define xStack_81bc (*(xunknown4 *)(_stk+56))
#define xStack_81b8 (*(xunknown4 *)(_stk+60))
#define xStack_81b4 (*(xunknown4 *)(_stk+64))
#define xStack_81b0 (*(xunknown4 *)(_stk+68))
#define xStack_81ac (*(xunknown4 *)(_stk+72))
#define iStack_81a8 (*(int4 *)(_stk+76))
#define iStack_81a4 (*(int4 *)(_stk+80))
#define iStack_81a0 (*(int4 *)(_stk+84))
#define iStack_819c (*(int4 *)(_stk+88))
#define iStack_8198 (*(int4 *)(_stk+92))
#define iStack_8194 (*(int4 *)(_stk+96))
#define iStack_8190 (*(int4 *)(_stk+100))
#define iStack_818c (*(int4 *)(_stk+104))
#define xStack_8188 (*(xunknown4 *)(_stk+108))
#define aiStack_8184 (*(int4 (*) [6])(_stk+112))
#define aiStack_816c (*(int4 (*) [4394])(_stk+136))
#define axStack_3cc4 (*(xunknown4 (*) [3555])(_stk+17712))
#define iStack_538 (*(int4 *)(_stk+31932))
#define iStack_534 (*(int4 *)(_stk+31936))
#define iStack_530 (*(int4 *)(_stk+31940))
#define iStack_52c (*(int4 *)(_stk+31944))
#define iStack_528 (*(int4 *)(_stk+31948))
#define iStack_524 (*(int4 *)(_stk+31952))
#define iStack_500 (*(int4 *)(_stk+31988))
#define iStack_4fc (*(int4 *)(_stk+31992))
#define iStack_4f8 (*(int4 *)(_stk+31996))
#define xStack_4f4 (*(xunknown4 *)(_stk+32000))
#define xStack_4f0 (*(xunknown4 *)(_stk+32004))
#define xStack_4ec (*(xunknown4 *)(_stk+32008))
#define xStack_4e8 (*(xunknown4 *)(_stk+32012))
#define xStack_4e4 (*(xunknown4 *)(_stk+32016))
#define xStack_4e0 (*(xunknown4 *)(_stk+32020))
#define xStack_4dc (*(xunknown4 *)(_stk+32024))
#define xStack_4d8 (*(xunknown4 *)(_stk+32028))
#define xStack_4d4 (*(xunknown4 *)(_stk+32032))
#define xStack_4d0 (*(xunknown4 *)(_stk+32036))
#define xStack_4cc (*(xunknown4 *)(_stk+32040))
#define xStack_4c8 (*(xunknown4 *)(_stk+32044))
#define xStack_4c4 (*(xunknown4 *)(_stk+32048))
#define xStack_4c0 (*(xunknown4 *)(_stk+32052))
#define xStack_4bc (*(xunknown4 *)(_stk+32056))
#define xStack_10 (*(xunknown4 *)(_stk+33252))
#define xStack_c (*(xunknown4 *)(_stk+33256))
#define xStack_8 (*(xunknown4 *)(_stk+33260))
#define xStack_4 (*(xunknown4 *)(_stk+33264))
int4 __cdecl sub_4daa10(int4 * a1, int4 a2, int2 a3)

{
  char _stk[33268] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  uint4 uVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  int2 iVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




















































  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar1 = pcRam005a740c;
  xStack_10 = 0x4daa2f;
  iStack_81a4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_81a0 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_819c = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_8198 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_8194 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_8190 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_818c = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  piVar5 = aiStack_816c;
  iVar7 = 200;
  do {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    *piVar5 = iVar2;
    piVar5 = piVar5 + 7;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  aiStack_81f0[0] = 0x14;
  aiStack_81f0[1] = 0x15;
  aiStack_81f0[2] = 0x16;
  aiStack_81f0[3] = 0x17;
  aiStack_81f0[4] = 0xf;
  aiStack_81f0[5] = 0xe;
  aiStack_81f0[6] = 0x11;
  aiStack_81f0[7] = 0x10;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&iStack_81d0),(int4)(0x81c4));
  uVar3 = *(uint4 *)(*(int4 *)(*a1 + 4) + 8 + (int4)a1);
  if ((uVar3 == 0) && (a1[2] == 0x81c4)) {
    iVar6 = 0;
    uVar3 = 0;
    do {
      iVar6 = iVar6 + (uint2)*(uint1 *)((int4)aiStack_81f0 + uVar3 + 0x20);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x81c4);
    if (a3 == iVar6) {
      *(bool *)(a2 + 4) = iStack_81d0 != 0;
      *(xunknown4 *)(a2 + 8) = xStack_81cc;
      *(xunknown4 *)(a2 + 0xc) = xStack_81c8;
      *(xunknown4 *)(a2 + 0x10) = xStack_81c4;
      *(xunknown4 *)(a2 + 0x1c) = xStack_81b8;
      *(xunknown4 *)(a2 + 0x18) = xStack_81bc;
      *(xunknown4 *)(a2 + 0x28) = xStack_81ac;
      *(xunknown4 *)(a2 + 0x14) = xStack_81c0;
      *(xunknown4 *)(a2 + 0x24) = xStack_81b0;
      *(xunknown4 *)(a2 + 0x20) = xStack_81b4;
      *(int4 *)(a2 + 0x30) = iStack_81a4;
      *(bool *)(a2 + 0x2c) = iStack_81a8 != 0;
      *(int4 *)(a2 + 0x34) = iStack_81a0;
      *(int4 *)(a2 + 0x3c) = iStack_8198;
      *(int4 *)(a2 + 0x38) = iStack_819c;
      *(int4 *)(a2 + 0x40) = iStack_8194;
      *(int4 *)(a2 + 0x48) = iStack_818c;
      *(int4 *)(a2 + 0x44) = iStack_8190;
      *(xunknown4 *)(a2 + 0x4c) = xStack_8188;
      piVar5 = aiStack_81f0;
      iStack_81f4 = 8;
      pxVar4 = (xunknown4 *)(a2 + 0x50);
      do {
        iVar7 = *piVar5;
        piVar5 = piVar5 + 1;
        iStack_81f4 = iStack_81f4 + -1;
        pxVar8 = axStack_3cc4 + iVar7 * 0x4b;
        pxVar9 = pxVar4;
        for (iVar2 = 0x4b; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pxVar9 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar9 = pxVar9 + 1;
        }
        pxVar4 = pxVar4 + 0x4b;
      } while (iStack_81f4 != 0);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(a2 + 0x9b0) + 0x10))))((int4)(*(int4 **)(a2 + 0x9b0)),(int4)(iStack_538));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a2 + 0x9b0) + 0x2c) + 0x10))))((int4)((int4 *)(*(int4 *)(a2 + 0x9b0) + 0x2c)),(int4)(iStack_534));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a2 + 0x9b0) + 0x58) + 0x10))))((int4)((int4 *)(*(int4 *)(a2 + 0x9b0) + 0x58)),(int4)(iStack_530));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a2 + 0x9b0) + 0x84) + 0x10))))((int4)((int4 *)(*(int4 *)(a2 + 0x9b0) + 0x84)),(int4)(iStack_52c));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a2 + 0x9b0) + 0xb0) + 0x10))))((int4)((int4 *)(*(int4 *)(a2 + 0x9b0) + 0xb0)),(int4)(iStack_528));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a2 + 0x9b0) + 0xdc) + 0x10))))((int4)((int4 *)(*(int4 *)(a2 + 0x9b0) + 0xdc)),(int4)(iStack_524));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a2 + 0x9b0) + 0x108) + 0x10))))((int4)((int4 *)(*(int4 *)(a2 + 0x9b0) + 0x108)),(int4)(iStack_500));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a2 + 0x9b0) + 0x134) + 0x10))))((int4)((int4 *)(*(int4 *)(a2 + 0x9b0) + 0x134)),(int4)(iStack_4fc));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(a2 + 0x9b0) + 0x160) + 0x10))))((int4)((int4 *)(*(int4 *)(a2 + 0x9b0) + 0x160)),(int4)(iStack_4f8 + 0xc));
      pxVar4 = (xunknown4 *)sub_463ff0(0x38);
      *pxVar4 = xStack_4f4;
      pxVar4[1] = xStack_4f0;
      pxVar4[2] = xStack_4ec;
      pxVar4[3] = xStack_4e8;
      pxVar4[4] = xStack_4e4;
      pxVar4[5] = xStack_4e0;
      pxVar4[6] = xStack_4dc;
      pxVar4[7] = xStack_4d8;
      pxVar4[8] = xStack_4d4;
      pxVar4[9] = xStack_4d0;
      pxVar4[10] = xStack_4cc;
      pxVar4[0xb] = xStack_4c8;
      pxVar4[0xc] = xStack_4c4;
      pxVar4[0xd] = xStack_4c0;
      *(xunknown4 **)(a2 + 0x5bc84) = pxVar4;
      *(xunknown4 *)(a2 + 0x9bc) = xStack_4bc;
      *(xunknown1 *)(a2 + 0x9c1) = 0;
      *(xunknown1 *)(a2 + 0x9c0) = 0;
      *(xunknown4 *)(a2 + 0x1404) = xStack_10;
      piVar5 = (int4 *)sub_463ff0(0x18);
      xStack_4 = 0;
      if (piVar5 == (int4 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = VeterinaryHistory__ctor_4ee250(piVar5);
      }
      xStack_4 = 0xffffffff;
      *(int4 *)(a2 + 0x5bb78) = iVar7;
      piVar5 = (int4 *)sub_463ff0(0x48);
      xStack_4 = 1;
      if (piVar5 == (int4 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = AssociationMatrix__ctor_530c80(piVar5);
      }
      xStack_4 = 0xffffffff;
      *(int4 *)(a2 + 0x5bb7c) = iVar7;
      piVar5 = aiStack_8184;
      iVar7 = 200;
      do {
        if ((int2)*piVar5 != -1) {
          AssociationMatrix__Load(*(int4 **)(a2 + 0x5bb7c),piVar5);
        }
        piVar5 = piVar5 + 7;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *(xunknown4 *)(a2 + 0x5bb8c) = 0;
      *(xunknown4 *)(a2 + 0x5bb98) = 0;
      *(xunknown1 *)(a2 + 0x5bb9c) = 0;
      iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      *(xunknown1 *)(a2 + 0x5bbb1) = 0;
      *(bool *)(a2 + 0x5bbb0) = (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < 0x32;
      iVar7 = rand2(100000,999999);
      *(int4 *)(a2 + 0x5bbcc) = iVar7;
      *(xunknown4 *)(a2 + 0x5bbd0) = 0;
      *(xunknown4 *)(a2 + 0x5bbd4) = 0;
      *(xunknown1 *)(a2 + 0x5bbd8) = 0;
      *(xunknown4 *)(a2 + 0x5bc00) = 0;
      piVar5 = (int4 *)sub_463ff0(0xc);
      xStack_4 = 2;
      if (piVar5 == (int4 *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar2 = -1;
        iVar7 = Get_ShlGlobals();
        iVar7 = TextInfo__ctor_4b9e70(piVar5,(char *)(iVar7 + 0x240),iVar2);
      }
      *(int4 *)(a2 + 0x5bbb8) = iVar7;
      uVar3 = CONCAT31((unkint3)((uint4)iVar7 >> 8),1);
      goto code_r0x004daee3;
    }
  }
  uVar3 = uVar3 & 0xffffff00;
code_r0x004daee3:
  *unaff_FS_OFFSET = xStack_c;
  return uVar3;
}
#undef pcRam005a740c
#undef iStack_81f4
#undef aiStack_81f0
#undef iStack_81d0
#undef xStack_81cc
#undef xStack_81c8
#undef xStack_81c4
#undef xStack_81c0
#undef xStack_81bc
#undef xStack_81b8
#undef xStack_81b4
#undef xStack_81b0
#undef xStack_81ac
#undef iStack_81a8
#undef iStack_81a4
#undef iStack_81a0
#undef iStack_819c
#undef iStack_8198
#undef iStack_8194
#undef iStack_8190
#undef iStack_818c
#undef xStack_8188
#undef aiStack_8184
#undef aiStack_816c
#undef axStack_3cc4
#undef iStack_538
#undef iStack_534
#undef iStack_530
#undef iStack_52c
#undef iStack_528
#undef iStack_524
#undef iStack_500
#undef iStack_4fc
#undef iStack_4f8
#undef xStack_4f4
#undef xStack_4f0
#undef xStack_4ec
#undef xStack_4e8
#undef xStack_4e4
#undef xStack_4e0
#undef xStack_4dc
#undef xStack_4d8
#undef xStack_4d4
#undef xStack_4d0
#undef xStack_4cc
#undef xStack_4c8
#undef xStack_4c4
#undef xStack_4c0
#undef xStack_4bc
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
