#include "petz.h"

/* 4d8150 */
extern void __thiscall XDib__dtor(int4 *this);
extern int4 __thiscall sub_4d8980(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall AncestryInfo__ctor_4eedc0(int4 *this, bool a1, bool a2);
extern void __thiscall AncestryInfo__SetBreed(int4 *this, char *a1);
extern void __thiscall VeterinaryHistory__SynchTime(int4 *this, int4 a1);
extern int4 __thiscall sub_45f720(int4 *this, int4 a1);
extern void __thiscall LoadInfo__StreamOut(int4 *this, int4 *a1);
extern void __thiscall LoadInfo__StreamIn(int4 *this, int4 *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_4c28f0(int4 a1, int4 a2);
extern int4 __cdecl DownloadInfo__FindLoadInfo_4bb790(int4 a1, int4 *a2);
extern int4 __cdecl sub_4daa10(int4 * a1, int4 a2, int2 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
extern int4 __thiscall XDib__ctor_45f5b0(int4 *this);
#define xRam0066aa28 (*(xunknown4 *)A(0x66aa28))
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
int4 __cdecl sub_4d8150(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
#define iStack_2d0 (*(int4 *)(_stk+0))
#define piStack_2cc (*(int4 **)(_stk+4))
#define iStack_2c8 (*(int4 *)(_stk+8))
#define axStack_2c4 (*(xunknown1 (*) [16])(_stk+12))
#define aiStack_2b4 (*(int4 (*) [8])(_stk+28))
#define puStack_294 (*(uint1 **)(_stk+60))
#define puStack_290 (*(uint1 **)(_stk+64))
#define iStack_60 (*(int2 *)(_stk+624))
#define aiStack_5c (*(int4 (*) [20])(_stk+628))
#define xStack_c (*(xunknown4 *)(_stk+708))
#define xStack_8 (*(xunknown4 *)(_stk+712))
#define xStack_4 (*(xunknown4 *)(_stk+716))
int4 __cdecl sub_4d8150(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  char _stk[720] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  int4 *this;
  uint1 *puVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 extraout_EAX=0;
  int2 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  char *pcVar9;
  xunknown4 *pxVar10;
  char *pcVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  char cVar12;
  char cVar13;
  float8 fVar14;












  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *(xunknown1 *)a6 = 0;
  piVar5 = *(int4 **)(a3 + 0x1404);
  piStack_2cc = (int4 *)0x0;
  if (piVar5 != (int4 *)0x0) {
    XDib__dtor(piVar5);
    PetzDelete(piVar5);
    *(xunknown4 *)(a3 + 0x1404) = 0;
  }
  LoadInfo__StreamIn((int4 *)a2,(int4 *)a1);
  xRam0066aa28 = *(xunknown4 *)(a2 + 0x318);
  iVar4 = *(int4 *)(*(int4 *)(*(int4 *)a1 + 4) + 8 + a1);
  iVar1 = *(int2 *)(a2 + 0x31c);
  *(xunknown2 *)(a2 + 0x31c) = 0;
  cVar12 = false;
  if (iVar4 == 0) {
    aiStack_2b4[0] = A(0x5b9dc0);
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_5c));
    piStack_2cc = (int4 *)0x1;
    xStack_4 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7228)))((int4)(aiStack_2b4),(int4)((int4)(aiStack_2b4 + 2)),(int4)(0));
    xStack_4 = 1;
    sub_4d8980(aiStack_2b4 + 2);
    *(xunknown4 *)((int4)aiStack_2b4 + *(int4 *)(aiStack_2b4[0] + 4)) = A(0x5b9dbc);
    xStack_4 = 2;
    LoadInfo__StreamOut((int4 *)a2,aiStack_2b4);
    iVar6 = 0;
    for (puVar3 = puStack_294; puVar3 < puStack_290; puVar3 = puVar3 + 1) {
      iVar6 = iVar6 + (uint2)*puVar3;
    }
    cVar12 = iVar1 == (int2)(iStack_60 + iVar6);
    xStack_4 = 3;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(aiStack_2b4 + 2));
    xStack_4 = 0xffffffff;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_2b4 + 2));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c));
  }
  iVar4 = Get_ShlGlobals();
  if ((*(int4 *)(iVar4 + 0x278) != 1) || (*(int4 *)(a2 + 0x310) != 0)) {
    iVar4 = Get_ShlGlobals();
    if ((*(int4 *)(iVar4 + 0x278) != 0) || (*(int4 *)(a2 + 0x310) != 1)) {
      cVar13 = '\0';
      goto code_r0x004d8312;
    }
  }
  cVar13 = ((char)0x01);
code_r0x004d8312:
  *(char *)a5 = cVar13;
  if (cVar13 == '\0') {
    iVar4 = 0;
    if ((char)a4 == '\0') {
      if ((bool)cVar12 != false) {
        iVar1 = *(int2 *)(a2 + 0x31e);
        if (*(int4 *)(a2 + 0x318) == 0x4d3) {
          iVar4 = a2 + 0x102;
          sub_4c28f0(*(int4 *)(a2 + 0x310),iVar4);
          iVar2 = *(int4 *)(a2 + 0x310);
          iStack_2c8 = iVar4;
          piStack_2cc = (int4 *)A(0x5b67f8);
          iVar4 = DownloadInfo__FindLoadInfo_4bb790(iVar2,(int4 *)&piStack_2cc);
          if (iVar4 == 0) {
            cVar13 = '\0';
            *(xunknown1 *)a6 = 1;
          }
          else {
            uVar7 = 0xffffffff;
            pcVar9 = (char *)(iVar4 + 0x202);
            do {
              pcVar11 = pcVar9;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              pcVar11 = pcVar9 + 1;
              cVar12 = *pcVar9;
              pcVar9 = pcVar11;
            } while (cVar12 != '\0');
            uVar7 = ~uVar7;
            pcVar9 = pcVar11 + -uVar7;
            pcVar11 = (char *)(a2 + 0x202);
            for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar9;
              pcVar9 = pcVar9 + 4;
              pcVar11 = pcVar11 + 4;
            }
            for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar11 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar11 = pcVar11 + 1;
            }
            *(xunknown4 *)(a2 + 0x308) = *(xunknown4 *)(iVar4 + 0x308);
            *(xunknown4 *)(a2 + 0x30c) = *(xunknown4 *)(iVar4 + 0x30c);
            uVar7 = *(uint4 *)(a2 + 0x314) & 0xc00;
            *(uint4 *)(a2 + 0x314) = uVar7;
            *(uint4 *)(a2 + 0x314) = *(uint4 *)(iVar4 + 0x314) | uVar7;
            iVar4 = sub_4daa10((int4 *)a1,a3,iVar1);
            cVar13 = (char)iVar4;
            if (cVar13 != '\0') {
              piVar5 = (int4 *)sub_463ff0(0x34);
              xStack_4 = 4;
              if (piVar5 == (int4 *)0x0) {
                piVar5 = (int4 *)0x0;
              }
              else {
                piVar5 = (int4 *)AncestryInfo__ctor_4eedc0(piVar5,*(bool *)(a3 + 0x5bbb0),true);
              }
              xStack_4 = 0xffffffff;
              piVar5[7] = *(int4 *)(a2 + 800);
              piVar5[8] = *(int4 *)(a2 + 0x324);
              piVar5[9] = *(int4 *)(a2 + 0x328);
              piVar5[10] = *(int4 *)(a2 + 0x32c);
              AncestryInfo__SetName(piVar5,(char *)(a2 + 2));
              AncestryInfo__SetBreed(piVar5,(char *)(a2 + 0x102));
              iVar4 = Get_ShlGlobals();
              AncestryInfo__SetAdopter(piVar5,(char *)(iVar4 + 0x240));
              *(int4 **)(a3 + 0x5bbb4) = piVar5;
            }
          }
        }
        else if (*(int4 *)(a2 + 0x318) == 0xacb0002) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a3 + 8))))((int4)((int4 *)a3),(int4)(a1));
          cVar13 = '\0';
          if (*(int4 *)(*(int4 *)(*(int4 *)a1 + 4) + 8 + a1) == 0) {
            aiStack_2b4[0] = A(0x5b9dc0);
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_5c));
            piStack_2cc = (int4 *)((uint4)piStack_2cc | 2);
            xStack_4 = 5;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7228)))((int4)(aiStack_2b4),(int4)((int4)(aiStack_2b4 + 2)),(int4)(0));
            xStack_4 = 6;
            sub_4d8980(aiStack_2b4 + 2);
            *(xunknown4 *)((int4)aiStack_2b4 + *(int4 *)(aiStack_2b4[0] + 4)) = A(0x5b9dbc);
            iVar4 = *(int4 *)a3;
            xStack_4 = 7;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 4))))((int4)((int4 *)a3),(int4)((int4)aiStack_2b4));
            iVar6 = 0;
            for (; puStack_294 < puStack_290; puStack_294 = puStack_294 + 1) {
              iVar6 = iVar6 + (uint2)*puStack_294;
            }
            cVar13 = iVar1 == (int2)(iStack_60 + iVar6);
            xStack_4 = 8;
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(aiStack_2b4 + 2));
            xStack_4 = 0xffffffff;
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_2b4 + 2));
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c));
          }
        }
        else {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a3 + 8))))((int4)((int4 *)a3),(int4)(a1));
          cVar13 = '\0';
          if (*(int4 *)(*(int4 *)(*(int4 *)a1 + 4) + 8 + a1) == 0) {
            aiStack_2b4[0] = A(0x5b9dc0);
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_5c));
            piStack_2cc = (int4 *)((uint4)piStack_2cc | 4);
            xStack_4 = 9;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7228)))((int4)(aiStack_2b4),(int4)((int4)(aiStack_2b4 + 2)),(int4)(0));
            xStack_4 = 10;
            sub_4d8980(aiStack_2b4 + 2);
            *(xunknown4 *)((int4)aiStack_2b4 + *(int4 *)(aiStack_2b4[0] + 4)) = A(0x5b9dbc);
            iVar4 = *(int4 *)a3;
            xStack_4 = 0xb;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 4))))((int4)((int4 *)a3),(int4)((int4)aiStack_2b4));
            iVar6 = 0;
            for (; puStack_294 < puStack_290; puStack_294 = puStack_294 + 1) {
              iVar6 = iVar6 + (uint2)*puStack_294;
            }
            cVar13 = iVar1 == (int2)(iStack_60 + iVar6);
            xStack_4 = 0xc;
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(aiStack_2b4 + 2));
            xStack_4 = 0xffffffff;
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_2b4 + 2));
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_5c));
          }
        }
        iVar4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar14 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar4),(int4)(*(int4 *)(a3 + 0x48)));
        iVar4 = (int4)(fVar14 * fRam005b9db0);
        cVar12 = '\0';
        if (cVar13 != '\0') {
          if (1 < iVar4) {
            iVar4 = iVar4 * 0x15180 + -0x15180;
            VeterinaryHistory__SynchTime(*(int4 **)(a3 + 0x5bb78),iVar4);
            if (*(int4 *)(a3 + 0x5bb98) != 0) {
              *(int4 *)(a3 + 0x5bb98) = iVar4 + *(int4 *)(a3 + 0x5bb98);
            }
          }
          if (*(int4 *)(a3 + 0x5bc84) == 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)((int4 *)a1),(int4)((int4)axStack_2c4),(int4)(0xf));
          }
          piVar5 = (int4 *)sub_463ff0(8);
          xStack_4 = 0xd;
          if (piVar5 == (int4 *)0x0) {
            piVar5 = (int4 *)0x0;
          }
          else {
            piVar5 = (int4 *)XDib__ctor_45f5b0(piVar5);
          }
          xStack_4 = 0xffffffff;
          *(int4 **)(a3 + 0x1404) = piVar5;
          iVar4 = sub_45f720(piVar5,a1);
          cVar12 = (char)iVar4;
          if (cVar12 == '\0') {
            piVar5 = *(int4 **)(a3 + 0x1404);
            if (piVar5 != (int4 *)0x0) {
              XDib__dtor(piVar5);
              PetzDelete(piVar5);
              *(xunknown4 *)(a3 + 0x1404) = 0;
            }
            *(xunknown4 *)(a3 + 0x1404) = 0;
            iVar4 = *(int4 *)(a2 + 0x318);
            if (iVar4 == 0x4d3) {
              cVar12 = ((char)0x01);
            }
          }
        }
      }
      if (*(int4 *)(a2 + 0x318) == 0xacb0002) {
        if ((cVar12 != '\0') && (iVar4 = 0, *(int4 *)(a3 + 0x5bc10) != 0)) {
          piVar5 = (int4 *)sub_463ff0(8);
          xStack_4 = 0xe;
          if (piVar5 == (int4 *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = XDib__ctor_45f5b0(piVar5);
          }
          iVar2 = *(int4 *)(a3 + 0x5bc10);
          xStack_4 = 0xffffffff;
          *(int4 *)(iVar2 + 0x1404) = iVar4;
          iVar4 = sub_45f720(*(int4 **)(*(int4 *)(a3 + 0x5bc10) + 0x1404),a1);
          cVar12 = (char)iVar4;
          if (cVar12 == '\0') {
            pxVar10 = (xunknown4 *)(*(int4 *)(a3 + 0x5bc10) + 0x1404);
            piVar5 = (int4 *)*pxVar10;
            if (piVar5 != (int4 *)0x0) {
              XDib__dtor(piVar5);
              PetzDelete(piVar5);
              *pxVar10 = 0;
              iVar4 = extraout_EAX;
            }
            *(xunknown4 *)(*(int4 *)(a3 + 0x5bc10) + 0x1404) = 0;
          }
        }
      }
      else {
        piVar5 = (int4 *)(a3 + 0x5bc10);
        iStack_2d0 = 4;
        do {
          if ((cVar12 != '\0') && (*piVar5 != 0)) {
            piStack_2cc = (int4 *)sub_463ff0(8);
            xStack_4 = 0xf;
            if (piStack_2cc == (int4 *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = XDib__ctor_45f5b0(piStack_2cc);
            }
            iVar2 = *piVar5;
            xStack_4 = 0xffffffff;
            *(int4 *)(iVar2 + 0x1404) = iVar4;
            iVar4 = sub_45f720(*(int4 **)(*piVar5 + 0x1404),a1);
            cVar12 = (char)iVar4;
            if (cVar12 == '\0') {
              iVar4 = *piVar5;
              this = *(int4 **)(iVar4 + 0x1404);
              if (this != (int4 *)0x0) {
                XDib__dtor(this);
                PetzDelete(this);
                *(xunknown4 *)(iVar4 + 0x1404) = 0;
              }
              *(xunknown4 *)(*piVar5 + 0x1404) = 0;
            }
          }
          piVar5 = piVar5 + 4;
          iStack_2d0 = iStack_2d0 + -1;
          iVar4 = 0;
        } while (iStack_2d0 != 0);
      }
    }
    iVar4 = CONCAT31((unkint3)((uint4)iVar4 >> 8),cVar12);
  }
  else {
    iVar4 = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef xRam0066aa28
#undef fRam005b9db0
#undef iStack_2d0
#undef piStack_2cc
#undef iStack_2c8
#undef axStack_2c4
#undef aiStack_2b4
#undef puStack_294
#undef puStack_290
#undef iStack_60
#undef aiStack_5c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d8980 */
int4 __thiscall sub_4d8980(int4 *this);
int4 __thiscall sub_4d8980(int4 *this)

{
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72fc)))((int4)(this));
  this[8] = (int4)(this + 0x93);
  *this = A(0x5b9dcc);
  this[0x93] = 0;
  this[6] = (int4)(this + 0x13);
  this[7] = (int4)(this + 0x13);
  return (int4)this;
}

/* 4d89b0 */
extern int4 __thiscall cxx_4d89d0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d89b0(int4 *this, int4 a1);
int4 __thiscall sub_4d89b0(int4 *this, int4 a1)

{
  cxx_4d89d0(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d89e0 */
extern int4 __thiscall sub_4d8a40(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4d89e0(int4 *this, int4 a1);
int4 __thiscall sub_4d89e0(int4 *this, int4 a1)

{
  sub_4d8a40(this);
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(this));
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x96);
  }
  return (int4)(this + -0x96);
}

/* 4d8a20 */
extern int4 __thiscall sub_4d8a40(int4 *this);
int4 __thiscall sub_4d8a20(int4 *this);
int4 __thiscall sub_4d8a20(int4 *this)

{
  int4 iVar1;
  
  sub_4d8a40(this + 0x96);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(this + 0x96));
  return iVar1;
}

/* 4d8a40 */
int4 __thiscall sub_4d8a40(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4d8a40(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_4 = 0;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(this + -0x94));
  xStack_4 = 0xffffffff;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(this + -0x94));
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
