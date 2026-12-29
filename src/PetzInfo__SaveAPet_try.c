#include "petz.h"
#include "petz_eh.h"

/* 4d8aa0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall sub_4d8980(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_4d8a20(int4 *this);
extern bool __thiscall XDib__Write(int4 *this, int4 *a1);
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern void __thiscall LoadInfo__StreamOut(int4 *this, int4 *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a722c (*(code **)A(0x5a722c))
#define pxRam005a72b4 (*(int4 **)A(0x5a72b4))
#define pcRam005a7228 (*(code **)A(0x5a7228))
#define pcRam005a72cc (*(code **)A(0x5a72cc))
bool __cdecl PetzInfo__SaveAPet(char *a1, int4 *a2, int4 *a3);
#define xStack_a08 (*(xunknown4 *)(_stk+12))
#define xStack_6f0 (*(xunknown4 *)(_stk+804))
#define iStack_6ec (*(int2 *)(_stk+808))
#define iStack_6ea (*(int2 *)(_stk+810))
#define aiStack_5d8 (*(int4 (*) [8])(_stk+1084))
#define puStack_5b8 (*(uint1 **)(_stk+1116))
#define puStack_5b4 (*(uint1 **)(_stk+1120))
#define iStack_384 (*(int2 *)(_stk+1680))
#define aiStack_380 (*(int4 (*) [20])(_stk+1684))
#define aiStack_330 (*(int4 (*) [8])(_stk+1764))
#define puStack_310 (*(uint1 **)(_stk+1796))
#define puStack_30c (*(uint1 **)(_stk+1800))
#define pxStack_308 (*(xunknown4 **)(_stk+1804))
#define auStack_2dc (*(uint1 (*) [512])(_stk+1848))
#define xStack_dc (*(xunknown4 *)(_stk+2360))
#define aiStack_d8 (*(int4 (*) [20])(_stk+2364))
#define iStack_88 (*(int4 *)(_stk+2444))
#define auStack_84 (*(uint1 (*) [4])(_stk+2448))
#define auStack_80 (*(uint1 (*) [80])(_stk+2452))
#define piStack_30 (*(int4 **)(_stk+2532))
#define apiStack_2c (*(int4 *(*) [4])(_stk+2536))
#define piStack_1c (*(int4 **)(_stk+2552))
#define uStack_18 (*(uint4 *)(_stk+2556))
#define pxStack_14 (*(xunknown1 **)(_stk+2560))
#define xStack_10 (*(xunknown4 *)(_stk+2564))
#define xStack_c (*(xunknown4 *)(_stk+2568))
#define iStack_8 (*(int4 *)(_stk+2572))
bool __cdecl PetzInfo__SaveAPet(char *a1, int4 *a2, int4 *a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[2580] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  code *pcVar3;
  bool bVar4;
  uint1 *puVar5;
  int4 *piVar6;
  int2 iVar7;
  int4 iVar8;
  int4 *this;
  int4 **ppiVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



























  
  iStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piVar6 = a2;
  piVar10 = &xStack_a08;
  for (iVar8 = 0x10c; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar10 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar10 = piVar10 + 1;
  }
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  uStack_18 = 0;
  apiStack_2c[0] = (int4 *)a3[0x501];
  (*(uint1*)((char*)&a2+3)) = false;
  piStack_1c = apiStack_2c[0];
  apiStack_2c[1] = apiStack_2c[0];
  iStack_8 = 0;
  apiStack_2c[2] = apiStack_2c[0];
  xStack_6f0 = 0xacb0003;
  apiStack_2c[3] = apiStack_2c[0];
  a3[0x501] = 0;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  for (iVar8 = 0; iVar8 < 4; iVar8 = iVar8 + 1) {
    iVar1 = a3[(iVar8 + 0x5bc1) * 4];
    if (iVar1 != 0) {
      piVar6 = *(int4 **)(iVar1 + 0x1404);
      *(xunknown4 *)(iVar1 + 0x1404) = 0;
      apiStack_2c[iVar8] = piVar6;
    }
  }
  aiStack_330[0] = A(0x5b9dc0);
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_d8));
  pcVar2 = pcRam005a7228;
  uStack_18 = uStack_18 | 1;
  (*(uint1*)((char*)&iStack_8+0)) = 1;
  (*(uint1*)((char*)&iStack_8+0)) = 1;
  EHT = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7228)))((int4)(aiStack_330),(int4)((int4)(aiStack_330 + 2)),(int4)(0));
  if (EHF != 0) {
    EHF = 0;
    if ((uStack_18 & 1) != 0) {
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
    }
    goto code_r0x004d8e72;
  }
  iStack_8 = 2;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72fc)))((int4)(aiStack_330 + 2));
  puStack_310 = auStack_2dc;
  puStack_30c = auStack_2dc;
  pxStack_308 = &xStack_dc;
  xStack_dc = 0;
  aiStack_330[2] = A(0x5b9dcc);
  *(xunknown4 *)((int4)aiStack_330 + *(int4 *)(aiStack_330[0] + 4)) = A(0x5b9dbc);
  iVar8 = *a3;
  (*(uint1*)((char*)&iStack_8+0)) = 3;
  (*(uint1*)((char*)&iStack_8+0)) = 3;
  EHT = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 4))))((int4)(a3),(int4)((int4)aiStack_330));
  pcVar3 = pcRam005a722c;
  if (EHF != 0) {
    EHF = 0;
    sub_4d8a20(aiStack_330);
    goto code_r0x004d8e72;
  }
  iVar7 = 0;
  for (puVar5 = puStack_310; puVar5 < puStack_30c; puVar5 = puVar5 + 1) {
    iVar7 = iVar7 + (uint2)*puVar5;
  }
  iStack_6ea = (int2)xStack_dc + iVar7;
  piStack_30 = aiStack_d8;
  (*(uint1*)((char*)&iStack_8+0)) = 4;
  (*(uint1*)((char*)&iStack_8+0)) = 4;
  EHT = 1;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(aiStack_330 + 2));
  if (EHF != 0) {
    EHF = 0;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(piStack_30 + -0x94));
    goto code_r0x004d8e72;
  }
  (*(uint1*)((char*)&iStack_8+0)) = 0;
  iStack_8 = (uint4)(((uint4)iStack_8>>8)&0xffffff) << 8;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_330 + 2));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_d8));
  iStack_6ec = 0;
  aiStack_5d8[0] = A(0x5b9dc0);
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_380));
  uStack_18 = uStack_18 | 2;
  (*(uint1*)((char*)&iStack_8+0)) = 5;
  (*(uint1*)((char*)&iStack_8+0)) = 5;
  EHT = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)pcVar2))((int4)(aiStack_5d8),(int4)((int4)(aiStack_5d8 + 2)),(int4)(0));
  if (EHF != 0) {
    EHF = 0;
    if ((uStack_18 & 2) != 0) {
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_380));
    }
    goto code_r0x004d8e72;
  }
  (*(uint1*)((char*)&iStack_8+0)) = 6;
  ((struct{uint4 l:8,h:24;}*)&iStack_8)->h = 0;
  EHT = 1;
  sub_4d8980(aiStack_5d8 + 2);
  if (EHF != 0) {
    EHF = 0;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_5d8 + 2));
    if ((uStack_18 & 2) != 0) {
      ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_380));
    }
    goto code_r0x004d8e72;
  }
  *(xunknown4 *)((int4)aiStack_5d8 + *(int4 *)(aiStack_5d8[0] + 4)) = A(0x5b9dbc);
  (*(uint1*)((char*)&iStack_8+0)) = 7;
  (*(uint1*)((char*)&iStack_8+0)) = 7;
  EHT = 1;
  LoadInfo__StreamOut(&xStack_a08,aiStack_5d8);
  if (EHF != 0) {
    EHF = 0;
    sub_4d8a20(aiStack_5d8);
    goto code_r0x004d8e72;
  }
  iVar7 = 0;
  for (; puStack_5b8 < puStack_5b4; puStack_5b8 = puStack_5b8 + 1) {
    iVar7 = iVar7 + (uint2)*puStack_5b8;
  }
  iStack_6ec = iStack_384 + iVar7;
  piStack_30 = aiStack_380;
  (*(uint1*)((char*)&iStack_8+0)) = 8;
  (*(uint1*)((char*)&iStack_8+0)) = 8;
  EHT = 1;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(aiStack_5d8 + 2));
  if (EHF != 0) {
    EHF = 0;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(piStack_30 + -0x94));
    goto code_r0x004d8e72;
  }
  (*(uint1*)((char*)&iStack_8+0)) = 0;
  (*(uint1*)((char*)&iStack_8+0)) = 0;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_5d8 + 2));
  pcVar2 = pcRam005a72cc;
  EHT = 1;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_380));
  if (EHF != 0) goto code_r0x004d8e72;
  EHT = 1;
  iVar8 = CShlGlobals__MakeFullPath(a1,(char *)0x0);
  if (EHF != 0) goto code_r0x004d8e72;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a72c0)))((int4)(&iStack_88),(int4)(iVar8),(int4)(0x82),(int4)(*pxRam005a72b4),(int4)(1));
  (*(uint1*)((char*)&iStack_8+0)) = 9;
  (*(uint1*)((char*)&iStack_8+0)) = 9;
  ((struct{uint4 l:8,h:24;}*)&iStack_8)->h = (((uint4)iStack_8>>8)&0xffffff);
  if (*(int4 *)(*(int4 *)(auStack_80 + *(int4 *)(iStack_88 + 4) + -4) + 0x4c) == -1)
  goto code_r0x004d8e21;
  EHT = 1;
  AffinityDescriptor__dtor(this);
  if (EHF == 0) {
    EHT = 1;
    LoadInfo__StreamOut(&xStack_a08,&iStack_88);
    if (EHF == 0) {
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a3 + 4))))((int4)(a3),(int4)((int4)&iStack_88));
      if (EHF == 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(&iStack_88),(int4)(A(0x5b9d4c)),(int4)(0xf));
        if ((auStack_80[*(int4 *)(iStack_88 + 4)] & 6) == 0) {
          EHT = 1;
          bVar4 = XDib__Write(piStack_1c,&iStack_88);
          if (EHF != 0) goto code_r0x005a68a0;
          if (bVar4) {
            for (iVar8 = 0; iVar8 < 4; iVar8 = iVar8 + 1) {
              if ((a3[(iVar8 + 0x5bc1) * 4] != 0) &&
                 ((auStack_80[*(int4 *)(iStack_88 + 4)] & 6) == 0)) {
                EHT = 1;
                XDib__Write(apiStack_2c[iVar8],&iStack_88);
                if (EHF != 0) goto code_r0x005a68a0;
              }
            }
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72c4)))((int4)(&iStack_88));
            (*(uint1*)((char*)&a2+3)) = (auStack_80[*(int4 *)(iStack_88 + 4)] & 6) == 0;
          }
        }
code_r0x004d8e21:
        (*(uint1*)((char*)&iStack_8+0)) = 0;
        (*(uint1*)((char*)&iStack_8+0)) = 0;
        ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72c8)))((int4)((int4 *)auStack_80));
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4))((int4)pcVar2))((int4)((int4 *)auStack_80));
        if (EHF == 0) {
          iVar8 = 0;
          a3[0x501] = (int4)piStack_1c;
          do {
            if (a3[(iVar8 + 0x5bc1) * 4] != 0) {
              *(int4 **)(a3[(iVar8 + 0x5bc1) * 4] + 0x1404) = apiStack_2c[iVar8];
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < 4);
          *unaff_FS_OFFSET = xStack_10;
          return (*(uint1*)((char*)&a2+3));
        }
        goto code_r0x004d8e72;
      }
    }
  }
code_r0x005a68a0:
  EHF = 0;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d8)))((int4)(&iStack_88));
code_r0x004d8e72:
  EHF = 0;
  ppiVar9 = apiStack_2c;
  iVar8 = 4;
  a3[0x501] = (int4)piStack_1c;
  piVar6 = a3 + 0x16f04;
  do {
    if (*piVar6 != 0) {
      *(int4 **)(*piVar6 + 0x1404) = *ppiVar9;
    }
    piVar6 = piVar6 + 4;
    ppiVar9 = ppiVar9 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  EHagain();
}
#undef pcRam005a722c
#undef pxRam005a72b4
#undef pcRam005a7228
#undef pcRam005a72cc
#undef xStack_a08
#undef xStack_6f0
#undef iStack_6ec
#undef iStack_6ea
#undef aiStack_5d8
#undef puStack_5b8
#undef puStack_5b4
#undef iStack_384
#undef aiStack_380
#undef aiStack_330
#undef puStack_310
#undef puStack_30c
#undef pxStack_308
#undef auStack_2dc
#undef xStack_dc
#undef aiStack_d8
#undef iStack_88
#undef auStack_84
#undef auStack_80
#undef piStack_30
#undef apiStack_2c
#undef piStack_1c
#undef uStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef iStack_8
