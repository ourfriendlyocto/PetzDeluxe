#include "petz.h"

/* 4d93d0 */
extern int4 __thiscall sub_41de00(int4 *this, int4 a1);
extern int4 __thiscall sub_41de80(int4 *this);
extern int4 __thiscall PetzInfo__ctor(int4 *this);
extern int4 __cdecl sub_4d9190(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall FindFiles__ctor(int4 *this);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern void __thiscall FindFiles__GetFoundFile(int4 *this, int4 a1, char *a2);
extern int4 __cdecl RemoveExtension(char *a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern bool __cdecl PetzInfo__LoadAnAdoptedPet(char *a1, int4 *a2, int4 *a3, int4 *a4, bool a5);
extern int4 __cdecl sub_4bb9b0(int4 a1, int4 a2);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall LoadInfo__ConstructDNameFromBName(int4 *this);
extern int4 __thiscall sub_41e2d0(int4 *this, int4 a1);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern void __thiscall DirSpyTask__Unlock(int4 *this, bool a1);
extern void __thiscall FindFiles__dtor(int4 *this);
extern int4 __thiscall sub_41df60(int4 *this);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define iRam0066aa08 (*(int4 *)A(0x66aa08))
#define iRam0066aa14 (*(uint4 *)A(0x66aa14))
#define uRam0066aa18 (*(uint4 *)A(0x66aa18))
#define pcRam005a740c (*(code **)A(0x5a740c))
#define v1iRam0066aa10 (*(int4 **)A(0x66aa10))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define piRam006597e4 (*(int4 **)A(0x6597e4))
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
#define piRam0066aa00 (*(int2 **)A(0x66aa00))
#define v1piRam0066aa00 (*(int4 **)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __cdecl PetzInfo__LoadAdoptedPets(void);
#define iStack_cbc (*(int4 *)(_stk+0))
#define iStack_cb4 (*(int4 *)(_stk+8))
#define pvStack_cb0 (*(void **)(_stk+12))
#define xStack_cac (*(xunknown4 *)(_stk+16))
#define xStack_ca8 (*(xunknown4 *)(_stk+20))
#define aiStack_ca4 (*(int4 (*) [3])(_stk+24))
#define iStack_c98 (*(int4 *)(_stk+36))
#define aiStack_c94 (*(int4 (*) [2])(_stk+40))
#define acStack_c8c (*(char (*) [260])(_stk+48))
#define aiStack_b88 (*(int4 (*) [2])(_stk+308))
#define iStack_b80 (*(int4 *)(_stk+316))
#define xStack_970 (*(xunknown4 *)(_stk+844))
#define acStack_86e (*(char (*) [526])(_stk+1102))
#define iStack_660 (*(int4 *)(_stk+1628))
#define xStack_650 (*(xunknown4 *)(_stk+1644))
#define xStack_64c (*(xunknown4 *)(_stk+1648))
#define xStack_648 (*(xunknown4 *)(_stk+1652))
#define xStack_644 (*(xunknown4 *)(_stk+1656))
#define acStack_640 (*(char (*) [256])(_stk+1660))
#define acStack_540 (*(char (*) [260])(_stk+1916))
#define axStack_43c (*(xunknown1 (*) [1072])(_stk+2176))
#define xStack_c (*(xunknown4 *)(_stk+3248))
#define xStack_8 (*(xunknown4 *)(_stk+3252))
#define iStack_4 (*(int4 *)(_stk+3256))
void __cdecl PetzInfo__LoadAdoptedPets(void)

{
  char _stk[3260] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  bool bVar3;
  int2 iVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  int4 *piVar8;
  char *pcVar9;
  int4 iVar10;
  int4 *piVar11;
  uint4 uVar12;
  uint4 uVar13;
  int4 iVar14;
  int4 iVar15;
  xunknown4 *pxVar16;
  int4 *piVar17;
  char *pcVar18;
  int4 *piVar19;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float8 fVar20;
























  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  FindFiles__ctor(aiStack_b88);
  iStack_4 = 0;
  LoadInfo__ctor((int4 *)axStack_43c,-1,(char *)0x0);
  pvStack_cb0 = (void *)0x0;
  xStack_cac = 0;
  xStack_ca8 = 0;
  pvStack_cb0 = (void *)sub_463ff0(0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  FindFiles__Find(aiStack_b88,(char *)A(0x64906c),(char *)A(0x63beac),0);
  if (iRam0066aa08 < iStack_b80) {
    iVar5 = sub_42e0b0((int4 *)&piRam0066aa00,iStack_b80);
    sub_41de00((int4 *)&piRam0066aa00,iVar5);
  }
  if ((int4)uRam0066aa18 < iStack_b80) {
    iVar5 = sub_42e0b0(&iRam0066aa10,iStack_b80);
    sub_41e2d0(&iRam0066aa10,iVar5);
  }
  iStack_cbc = 0;
  if (0 < iStack_b80) {
    do {
      FindFiles__GetFoundFile(aiStack_b88,iStack_cbc,acStack_c8c);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_540),(int4)(A(0x64a174)),(int4)((int4)acStack_c8c));
      piVar6 = (int4 *)sub_463ff0(0x5bc88);
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      if (piVar6 == (int4 *)0x0) {
        piVar6 = (int4 *)0x0;
      }
      else {
        piVar6 = (int4 *)PetzInfo__ctor(piVar6);
      }
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      bVar3 = PetzInfo__LoadAnAdoptedPet(acStack_540,(int4 *)axStack_43c,piVar6,&iStack_cb4,false);
      if (bVar3) {
        iVar5 = 0;
        if (0 < iRam0066aa04) {
          piVar8 = v1piRam0066aa00;
          do {
            if ((*(uint2*)((char*)&axStack_43c+0)) == (int2)*piVar8) {
              ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7150)))((int4)((int4)aiStack_c94));
              if (iStack_cb4 < *(int4 *)((int4)pvStack_cb0 + iVar5 * 4)) {
                *(int2 *)(v1piRam0066aa00 + iVar5 * 0x10c) = -1;
                *(int4 *)(v1iRam0066aa10[iVar5 * 4 + 3] + 0x9bc) = aiStack_c94[0];
              }
              else {
                (*(uint2*)((char*)&axStack_43c+0)) = -1;
                piVar6[0x26f] = aiStack_c94[0];
              }
              break;
            }
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 0x10c;
          } while (iVar5 < iRam0066aa04);
        }
        iVar5 = 0;
        sub_4d9190((int4)axStack_43c,(int4)piVar6,(int4)&iStack_cb4,(int4)&pvStack_cb0,0);
        RemoveExtension(acStack_c8c);
        uVar12 = 0xffffffff;
        pcVar9 = acStack_c8c;
        do {
          pcVar18 = pcVar9;
          if (uVar12 == 0) break;
          uVar12 = uVar12 - 1;
          pcVar18 = pcVar9 + 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar18;
        } while (cVar1 != '\0');
        uVar12 = ~uVar12;
        pcVar9 = pcVar18 + -uVar12;
        pcVar18 = axStack_43c + 2;
        for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(xunknown4 *)pcVar18 = *(xunknown4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar18 = pcVar18 + 4;
        }
        for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pcVar18 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar18 = pcVar18 + 1;
        }
        AncestryInfo__SetName((int4 *)piVar6[0x16eed],acStack_c8c);
        pxVar7 = (xunknown4 *)sub_41de80((int4 *)&piRam0066aa00);
        pxVar16 = (xunknown4 *)axStack_43c;
        for (iVar14 = 0x10c; iVar14 != 0; iVar14 = iVar14 + -1) {
          *pxVar7 = *pxVar16;
          pxVar16 = pxVar16 + 1;
          pxVar7 = pxVar7 + 1;
        }
        XDLink__ctor(aiStack_ca4);
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        iStack_c98 = 0;
        aiStack_ca4[0] = A(0x5a79ec);
        sub_41b350(aiStack_ca4,(int4)piVar6);
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        piVar8 = (int4 *)sub_41df60(&iRam0066aa10);
        sub_41b350(piVar8,iStack_c98);
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        aiStack_ca4[0] = A(0x5a79ec);
        XDLink__dtor(aiStack_ca4);
        piVar8 = (int4 *)sub_48fae0((int4 *)&pvStack_cb0);
        piVar6 = piVar6 + 0x16f04;
        *piVar8 = iStack_cb4;
        do {
          iVar14 = *piVar6;
          if (iVar14 != 0) {
            pxVar16 = (xunknown4 *)axStack_43c;
            pxVar7 = &xStack_970;
            for (iVar15 = 0x10c; iVar15 != 0; iVar15 = iVar15 + -1) {
              *pxVar7 = *pxVar16;
              pxVar16 = pxVar16 + 1;
              pxVar7 = pxVar7 + 1;
            }
            iVar15 = *(int4 *)(iVar14 + 0x5bbb4);
            xStack_650 = *(xunknown4 *)(iVar15 + 0x1c);
            xStack_64c = *(xunknown4 *)(iVar15 + 0x20);
            xStack_648 = *(xunknown4 *)(iVar15 + 0x24);
            uVar12 = 0xffffffff;
            xStack_644 = *(xunknown4 *)(iVar15 + 0x28);
            (*(uint2*)((char*)&xStack_970+0)) = 0xffff;
            pcVar9 = *(char **)(*(int4 *)(iVar14 + 0x5bbb4) + 8);
            do {
              pcVar18 = pcVar9;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar18 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar18;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            pcVar9 = pcVar18 + -uVar12;
            pcVar18 = (char *)((int4)&xStack_970 + 2);
            for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(xunknown4 *)pcVar18 = *(xunknown4 *)pcVar9;
              pcVar9 = pcVar9 + 4;
              pcVar18 = pcVar18 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar18 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar18 = pcVar18 + 1;
            }
            uVar12 = 0xffffffff;
            pcVar9 = *(char **)(*(int4 *)(iVar14 + 0x5bbb4) + 0xc);
            do {
              pcVar18 = pcVar9;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar18 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar18;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            pcVar9 = pcVar18 + -uVar12;
            pcVar18 = acStack_86e;
            for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(xunknown4 *)pcVar18 = *(xunknown4 *)pcVar9;
              pcVar9 = pcVar9 + 4;
              pcVar18 = pcVar18 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar18 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar18 = pcVar18 + 1;
            }
            pcVar9 = (char *)sub_4bb9b0((int4)acStack_86e,iStack_660);
            uVar12 = 0xffffffff;
            do {
              pcVar18 = pcVar9;
              if (uVar12 == 0) break;
              uVar12 = uVar12 - 1;
              pcVar18 = pcVar9 + 1;
              cVar1 = *pcVar9;
              pcVar9 = pcVar18;
            } while (cVar1 != '\0');
            uVar12 = ~uVar12;
            pcVar9 = pcVar18 + -uVar12;
            pcVar18 = acStack_640;
            for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(xunknown4 *)pcVar18 = *(xunknown4 *)pcVar9;
              pcVar9 = pcVar9 + 4;
              pcVar18 = pcVar18 + 4;
            }
            for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
              *pcVar18 = *pcVar9;
              pcVar9 = pcVar9 + 1;
              pcVar18 = pcVar18 + 1;
            }
            LoadInfo__ConstructDNameFromBName(&xStack_970);
            *(xunknown1 *)(*piVar6 + 0x5bbb2) = 1;
            sub_4d9190((int4)&xStack_970,*piVar6,(int4)&iStack_cb4,(int4)&pvStack_cb0,iVar5);
            pxVar7 = (xunknown4 *)sub_41de80((int4 *)&piRam0066aa00);
            pxVar16 = &xStack_970;
            for (iVar14 = 0x10c; iVar14 != 0; iVar14 = iVar14 + -1) {
              *pxVar7 = *pxVar16;
              pxVar16 = pxVar16 + 1;
              pxVar7 = pxVar7 + 1;
            }
            piVar8 = (int4 *)sub_41df60(&iRam0066aa10);
            sub_41b350(piVar8,*piVar6);
            piVar8 = (int4 *)sub_48fae0((int4 *)&pvStack_cb0);
            *piVar8 = iStack_cb4;
          }
          iVar5 = iVar5 + 1;
          piVar6 = piVar6 + 4;
        } while (iVar5 < 4);
      }
      iStack_cbc = iStack_cbc + 1;
    } while (iStack_cbc < iStack_b80);
  }
  pcVar2 = pcRam005a740c;
  iVar5 = 0;
  iStack_cbc = 0;
  if (0 < (int4)iRam0066aa14) {
    iVar14 = 0;
    do {
      piVar6 = v1piRam0066aa00 + iVar5;
      if ((int2)v1piRam0066aa00[iVar5] == -1) {
        iVar4 = GetNewSessionID(3000);
        *(int2 *)piVar6 = iVar4;
        if ((*(char *)(v1iRam0066aa10[iVar14 + 3] + 0x5bbb2) == '\0') &&
           (*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x5bc84) == 0)) {
          if (piRam006597e4 != (int4 *)0x0) {
            iVar15 = *piRam006597e4;
            *(xunknown1 *)(piRam006597e4 + 5) = 1;
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar15));
          }
          PetzInfo__SaveAnAdoptedPet
                    (v1piRam0066aa00 + iVar5,(int4 *)v1iRam0066aa10[iVar14 + 3],true);
          if (piRam006597e4 != (int4 *)0x0) {
            DirSpyTask__Unlock(piRam006597e4,true);
          }
        }
      }
      fVar20 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x34)),(int4)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x30)));
      if (0 < (int4)(fVar20 * fRam005b9db0)) {
        iVar15 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar20 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar15),(int4)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x34)));
        if ((0 < (int4)(fVar20 * fRam005b9db0)) &&
           (iVar15 = v1iRam0066aa10[iVar14 + 3],
           piVar6 = (int4 *)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x9b0) + 0x134),
           iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0xc))))((int4)(piVar6)), iVar10 < *(int4 *)(iVar15 + 0x20))) {
          iVar15 = v1iRam0066aa10[iVar14 + 3];
          if ((*(char *)(iVar15 + 0x5bbb2) == '\0') && (*(int4 *)(iVar15 + 0x5bc10) == 0)) {
            piVar6 = (int4 *)(*(int4 *)(iVar15 + 0x9b0) + 0x134);
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x14))))((int4)(piVar6),(int4)(*(int4 *)(iVar15 + 0xc)));
          }
          *(xunknown4 *)(v1iRam0066aa10[iVar14 + 3] + 0x30) =
               *(xunknown4 *)(v1iRam0066aa10[iVar14 + 3] + 0x34);
        }
      }
      fVar20 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x3c)),(int4)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x38)));
      if (0 < (int4)(fVar20 * fRam005b9db0)) {
        iVar15 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar20 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar15),(int4)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x3c)));
        if ((0 < (int4)(fVar20 * fRam005b9db0)) &&
           (iVar15 = v1iRam0066aa10[iVar14 + 3],
           piVar6 = (int4 *)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x9b0) + 0x134),
           iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0xc))))((int4)(piVar6)), iVar10 < *(int4 *)(iVar15 + 0x24))) {
          iVar15 = v1iRam0066aa10[iVar14 + 3];
          if ((*(char *)(iVar15 + 0x5bbb2) == '\0') && (*(int4 *)(iVar15 + 0x5bc10) == 0)) {
            piVar6 = (int4 *)(*(int4 *)(iVar15 + 0x9b0) + 0x134);
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x14))))((int4)(piVar6),(int4)(*(int4 *)(iVar15 + 0x10)));
          }
          *(xunknown4 *)(v1iRam0066aa10[iVar14 + 3] + 0x38) =
               *(xunknown4 *)(v1iRam0066aa10[iVar14 + 3] + 0x3c);
        }
      }
      *(xunknown1 *)(v1iRam0066aa10[iVar14 + 3] + 4) = 0;
      iVar15 = Get_ShlGlobals();
      if (*(char *)(iVar15 + 0x364) != '\0') {
        iVar15 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x9b0) + 0x160) +
                             0xc))))((int4)((int4 *)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x9b0) +
                                           0x160)));
        if (iVar15 < 0xd) {
          iVar15 = iVar15 + 3;
        }
        else {
          iVar15 = iVar15 + 6;
        }
        if (100 < iVar15) {
          iVar15 = 100;
        }
        piVar6 = (int4 *)(*(int4 *)(v1iRam0066aa10[iVar14 + 3] + 0x9b0) + 0x160);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6),(int4)(iVar15));
        *(xunknown1 *)(v1iRam0066aa10[iVar14 + 3] + 4) = 1;
      }
      iStack_cbc = iStack_cbc + 1;
      iVar5 = iVar5 + 0x10c;
      iVar14 = iVar14 + 4;
    } while (iStack_cbc < (int4)iRam0066aa14);
  }
  piVar6 = v1piRam0066aa00;
  if (iRam0066aa04 < iRam0066aa08) {
    iRam0066aa08 = iRam0066aa04;
    piVar11 = (int4 *)sub_463ff0(iRam0066aa04 * 0x430);
    iVar5 = iRam0066aa04;
    piVar8 = piVar11;
    v1piRam0066aa00 = piVar11;
    for (uVar12 = (uint4)(iRam0066aa04 * 0x430) >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
    for (iVar14 = 0; iVar14 != 0; iVar14 = iVar14 + -1) {
      *(xunknown1 *)piVar8 = 0;
      piVar8 = (int4 *)((int4)piVar8 + 1);
    }
    if (iVar5 != 0) {
      do {
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        if (piVar11 != (int4 *)0x0) {
          LoadInfo__ctor(piVar11,-1,(char *)0x0);
        }
        piVar11 = piVar11 + 0x10c;
        iVar5 = iVar5 + -1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
      } while (iVar5 != 0);
    }
    if (0 < iRam0066aa04) {
      piVar8 = v1piRam0066aa00;
      piVar11 = piVar6;
      iVar5 = iRam0066aa04;
      do {
        iVar5 = iVar5 + -1;
        piVar17 = piVar11;
        piVar19 = piVar8;
        for (iVar14 = 0x10c; iVar14 != 0; iVar14 = iVar14 + -1) {
          *piVar19 = *piVar17;
          piVar17 = piVar17 + 1;
          piVar19 = piVar19 + 1;
        }
        piVar8 = piVar8 + 0x10c;
        piVar11 = piVar11 + 0x10c;
      } while (iVar5 != 0);
    }
    if (piVar6 != (int4 *)0x0) {
      PetzDelete(piVar6);
    }
  }
  piVar6 = v1iRam0066aa10;
  if ((int4)iRam0066aa14 < (int4)uRam0066aa18) {
    uRam0066aa18 = iRam0066aa14;
    piVar11 = (int4 *)sub_463ff0(iRam0066aa14 << 4);
    uVar12 = iRam0066aa14;
    piVar8 = piVar11;
    v1iRam0066aa10 = piVar11;
    for (iVar5 = (iRam0066aa14 & 0xfffffff) << 2; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(xunknown1 *)piVar8 = 0;
      piVar8 = (int4 *)((int4)piVar8 + 1);
    }
    if (uVar12 != 0) {
      do {
        if (piVar11 != (int4 *)0x0) {
          piVar11[2] = (int4)piVar11;
          piVar11[1] = (int4)piVar11;
          piVar11[3] = 0;
          *piVar11 = A(0x5a79ec);
        }
        piVar11 = piVar11 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if (0 < (int4)iRam0066aa14) {
      uVar12 = iRam0066aa14;
      piVar8 = piVar6;
      piVar11 = v1iRam0066aa10;
      do {
        iVar5 = piVar8[3];
        if (iVar5 != piVar11[3]) {
          if ((int4 *)piVar11[1] != piVar11) {
            ((int4 *)piVar11[1])[2] = piVar11[2];
            *(int4 *)(piVar11[2] + 4) = piVar11[1];
            piVar11[2] = (int4)piVar11;
            piVar11[1] = (int4)piVar11;
          }
          piVar11[3] = iVar5;
          if (iVar5 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(iVar5 + 0x1408));
          }
        }
        uVar12 = uVar12 - 1;
        piVar8 = piVar8 + 4;
        piVar11 = piVar11 + 4;
      } while (uVar12 != 0);
    }
    if (iRam0066aa14 != 0) {
      piVar8 = piVar6;
      uVar12 = iRam0066aa14;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 8))))((int4)(piVar8),(int4)(0));
        piVar8 = piVar8 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if (piVar6 != (int4 *)0x0) {
      PetzDelete(piVar6);
    }
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvStack_cb0 != (void *)0x0) {
    PetzDelete(pvStack_cb0);
    pvStack_cb0 = (void *)0x0;
  }
  iStack_4 = 0xffffffff;
  FindFiles__dtor(aiStack_b88);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066aa08
#undef iRam0066aa14
#undef uRam0066aa18
#undef pcRam005a740c
#undef v1iRam0066aa10
#undef iRam0066aa04
#undef piRam006597e4
#undef fRam005b9db0
#undef piRam0066aa00
#undef v1piRam0066aa00
#undef iRam0066aa10
#undef iStack_cbc
#undef iStack_cb4
#undef pvStack_cb0
#undef xStack_cac
#undef xStack_ca8
#undef aiStack_ca4
#undef iStack_c98
#undef aiStack_c94
#undef acStack_c8c
#undef aiStack_b88
#undef iStack_b80
#undef xStack_970
#undef acStack_86e
#undef iStack_660
#undef xStack_650
#undef xStack_64c
#undef xStack_648
#undef xStack_644
#undef acStack_640
#undef acStack_540
#undef axStack_43c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4da2e0 */
extern int4 __thiscall sub_4d8980(int4 *this);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern void __thiscall LoadInfo__StreamIn(int4 *this, int4 *a1);
extern void __thiscall LoadInfo__StreamOut(int4 *this, int4 *a1);
extern int4 __cdecl sub_4c28f0(int4 a1, int4 a2);
extern int4 __cdecl DownloadInfo__FindLoadInfo_4bb790(int4 a1, int4 *a2);
#define pxRam005a72b4 (*(int4 **)A(0x5a72b4))
#define pcRam005a740c (*(code **)A(0x5a740c))
int4 __cdecl PetzInfo__CheckForValidV2Pet(char *a1);
#define iStack_890c (*(int4 *)(_stk+0))
#define pxStack_8908 (*(xunknown1 **)(_stk+4))
#define iStack_8904 (*(int4 *)(_stk+8))
#define aiStack_8900 (*(int4 (*) [22])(_stk+12))
#define aiStack_88a8 (*(int4 (*) [8])(_stk+100))
#define puStack_8888 (*(uint1 **)(_stk+132))
#define puStack_8884 (*(uint1 **)(_stk+136))
#define iStack_8654 (*(int2 *)(_stk+696))
#define aiStack_8650 (*(int4 (*) [20])(_stk+700))
#define aiStack_8600 (*(int4 (*) [64])(_stk+780))
#define axStack_84fe (*(xunknown1 (*) [526])(_stk+1038))
#define iStack_82f0 (*(int4 *)(_stk+1564))
#define iStack_82e8 (*(int4 *)(_stk+1572))
#define xStack_82e4 (*(xunknown4 *)(_stk+1576))
#define auStack_81d0 (*(uint1 (*) [44])(_stk+1852))
#define iStack_81a4 (*(int4 *)(_stk+1896))
#define iStack_81a0 (*(int4 *)(_stk+1900))
#define iStack_819c (*(int4 *)(_stk+1904))
#define iStack_8198 (*(int4 *)(_stk+1908))
#define iStack_8194 (*(int4 *)(_stk+1912))
#define iStack_8190 (*(int4 *)(_stk+1916))
#define iStack_818c (*(int4 *)(_stk+1920))
#define aiStack_816c (*(int4 (*) [8279])(_stk+1952))
#define xStack_10 (*(xunknown4 *)(_stk+35068))
#define xStack_c (*(xunknown4 *)(_stk+35072))
#define xStack_8 (*(xunknown4 *)(_stk+35076))
#define iStack_4 (*(int4 *)(_stk+35080))
int4 __cdecl PetzInfo__CheckForValidV2Pet(char *a1)

{
  char _stk[35084] __attribute__((aligned(4)));

  bool bVar1;
  code *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  int2 iVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar8;
  int4 iVar9;



























  
  iStack_4 = 0xffffffff;
  xStack_c = *unaff_FS_OFFSET;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_10 = 0x4da2ff;
  LoadInfo__ctor(aiStack_8600,-1,(char *)0x0);
  pcVar2 = pcRam005a740c;
  iStack_81a4 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_81a0 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_819c = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_8198 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_8194 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_8190 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iStack_818c = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  piVar7 = aiStack_816c;
  iVar6 = 200;
  do {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    *piVar7 = iVar3;
    piVar7 = piVar7 + 7;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar9 = 1;
  iVar6 = *pxRam005a72b4;
  iVar8 = 0xa1;
  iVar3 = CShlGlobals__MakeFullPath(a1,(char *)0x0);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a72b8)))((int4)(&iStack_8904),(int4)(iVar3),(int4)(iVar8),(int4)(iVar6),(int4)(iVar9));
  iVar6 = -1;
  iStack_4 = 0;
  if (*(int4 *)(*(int4 *)((int4)aiStack_8900 + *(int4 *)(iStack_8904 + 4)) + 0x4c) == -1) {
    iStack_4 = 0xffffffff;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d0)))((int4)(aiStack_8900 + 2));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_8900 + 2));
    goto code_r0x004da5d2;
  }
  LoadInfo__StreamIn(aiStack_8600,&iStack_8904);
  uVar4 = xStack_82e4;
  iVar6 = *(int4 *)(iStack_8904 + 4);
  (*(uint2*)((char*)&xStack_82e4+0)) = 0;
  xStack_82e4 = uVar4 & 0xffff0000;
  if (*(int4 *)((int4)aiStack_8900 + iVar6 + 4) == 0) {
    aiStack_88a8[0] = A(0x5b9dc0);
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_8650));
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),1);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7228)))((int4)(aiStack_88a8),(int4)((int4)(aiStack_88a8 + 2)),(int4)(0));
    iStack_4 = 2;
    sub_4d8980(aiStack_88a8 + 2);
    *(xunknown4 *)((int4)aiStack_88a8 + *(int4 *)(aiStack_88a8[0] + 4)) = A(0x5b9dbc);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),3);
    LoadInfo__StreamOut(aiStack_8600,aiStack_88a8);
    iVar5 = 0;
    for (; puStack_8888 < puStack_8884; puStack_8888 = puStack_8888 + 1) {
      iVar5 = iVar5 + (uint2)*puStack_8888;
    }
    if (((((int2)uVar4 == (int2)(iStack_8654 + iVar5)) && (iStack_82e8 == 0x4d3)) &&
        (((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(&iStack_8904),(int4)((int4)auStack_81d0),(int4)(0x81c4)),
        *(int4 *)((int4)aiStack_8900 + *(int4 *)(iStack_8904 + 4) + 4) == 0)) &&
       (aiStack_8900[1] == 0x81c4)) {
      iVar5 = 0;
      uVar4 = 0;
      do {
        iVar5 = iVar5 + (uint2)auStack_81d0[uVar4];
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x81c4);
      if ((*(uint2*)((char*)&xStack_82e4+2)) != iVar5) goto code_r0x004da52d;
      bVar1 = true;
    }
    else {
code_r0x004da52d:
      bVar1 = false;
    }
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a722c)))((int4)(aiStack_88a8 + 2));
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7230)))((int4)(aiStack_88a8 + 2));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_8650));
    iVar6 = iStack_82f0;
    if (!bVar1) goto code_r0x004da5ed;
    sub_4c28f0(iStack_82f0,(int4)axStack_84fe);
    pxStack_8908 = axStack_84fe;
    iStack_890c = A(0x5b67f8);
    iVar3 = DownloadInfo__FindLoadInfo_4bb790(iStack_82f0,&iStack_890c);
    if (iVar3 == 0) {
      iVar6 = 5;
    }
  }
  else {
code_r0x004da5ed:
    iVar6 = -1;
  }
  iStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d0)))((int4)(aiStack_8900 + 2));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_8900 + 2));
code_r0x004da5d2:
  *unaff_FS_OFFSET = xStack_c;
  return iVar6;
}
#undef pxRam005a72b4
#undef pcRam005a740c
#undef iStack_890c
#undef pxStack_8908
#undef iStack_8904
#undef aiStack_8900
#undef aiStack_88a8
#undef puStack_8888
#undef puStack_8884
#undef iStack_8654
#undef aiStack_8650
#undef aiStack_8600
#undef axStack_84fe
#undef iStack_82f0
#undef iStack_82e8
#undef xStack_82e4
#undef auStack_81d0
#undef iStack_81a4
#undef iStack_81a0
#undef iStack_819c
#undef iStack_8198
#undef iStack_8194
#undef iStack_8190
#undef iStack_818c
#undef aiStack_816c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
