#include "petz.h"

/* 4c4160 */
extern char fn_4c5980[] __asm__("_ImportConfirmDlgProc@16");
#define ImportConfirmDlgProc ((void*)FN(fn_4c5980))
extern int4 __cdecl sub_4c44a0(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_4c5ea0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl WarnErr__SmartMessageBox(int4 *a1, int4 a2, int4 a3, uint4 a4, ...);
extern int4 __cdecl Get_DlgGlobals(void);
#define pcRam005a736c (*(code **)A(0x5a736c))
#define xRam0066a6c8 (*(int4 **)A(0x66a6c8))
#define pcRam005a7350 (*(code **)A(0x5a7350))
#define pcRam005a71e4 (*(code **)A(0x5a71e4))
int4 __cdecl sub_4c4160(int4 * a1, char a2);
#define pcStack_e90 (*(char **)(_stk+0))
#define xStack_e8c (*(xunknown1 *)(_stk+4))
#define aiStack_e88 (*(int4 (*) [15])(_stk+8))
#define acStack_e4c (*(char (*) [260])(_stk+68))
#define acStack_d48 (*(char (*) [256])(_stk+328))
#define acStack_c48 (*(char (*) [260])(_stk+584))
#define acStack_b44 (*(char (*) [256])(_stk+844))
#define axStack_a44 (*(xunknown1 (*) [2628])(_stk+1100))
int4 __cdecl sub_4c4160(int4 * a1, char a2)

{
  char _stk[3728] __attribute__((aligned(4)));

  char cVar1;
  xunknown4 extraout_EAX=0;
  int4 a2_00;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 iVar6;
  int4 *this;
  int4 *this_00;
  char *pcVar7;
  int4 *piVar8;
  char *pcVar9;
  char *pcVar10;
  code *pcVar11;
  char **ppcVar12;








  
  pcVar11 = pcRam005a736c;
  uVar4 = 0xffffffff;
  piVar3 = a1;
  do {
    piVar8 = piVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar8 = (int4 *)((int4)piVar3 + 1);
    iVar6 = *piVar3;
    piVar3 = piVar8;
  } while ((char)iVar6 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = (char *)((int4)piVar8 - uVar4);
  pcVar10 = acStack_e4c;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  aiStack_e88[0] = A(0x648fb8);
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)A(0x648fac);
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  aiStack_e88[1] = A(0x648f9c);
  iVar6 = -1;
  pcVar7 = acStack_e4c;
  do {
    pcVar9 = pcVar7;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  aiStack_e88[2] = 0x7463;
  aiStack_e88[3] = A(0x648f90);
  aiStack_e88[4] = A(0x648f84);
  aiStack_e88[5] = 0x2c9;
  aiStack_e88[6] = A(0x648f78);
  aiStack_e88[7] = A(0x648f68);
  aiStack_e88[8] = 0x47b9;
  aiStack_e88[9] = A(0x648f5c);
  aiStack_e88[10] = A(0x648f50);
  aiStack_e88[0xb] = 0x64e2;
  aiStack_e88[0xc] = A(0x648f44);
  aiStack_e88[0xd] = A(0x648f38);
  aiStack_e88[0xe] = 0x3cc;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a736c)))((int4)((int4)acStack_e4c));
  uVar4 = 0xffffffff;
  piVar3 = a1;
  do {
    piVar8 = piVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar8 = (int4 *)((int4)piVar3 + 1);
    iVar6 = *piVar3;
    piVar3 = piVar8;
  } while ((char)iVar6 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = (char *)((int4)piVar8 - uVar4);
  pcVar10 = acStack_c48;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar7 = (char *)A(0x648f2c);
  do {
    pcVar10 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pcVar7 = acStack_c48;
  do {
    pcVar9 = pcVar7;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar4;
  pcVar10 = pcVar9 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar11))((int4)((int4)acStack_c48));
  pcVar11 = pcRam005a71e4;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71e4)))((int4)(A(0x63ac44)),(int4)(A(0x648f20)),(int4)(A(0x658824)),(int4)((int4)acStack_d48),(int4)(0x100),(int4)((int4)acStack_e4c));
  AffinityDescriptor__dtor(this);
  iVar6 = CONCAT31((unkint3)((uint4)extraout_EAX >> 8),acStack_d48[0]);
  if (acStack_d48[0] != '\0') {
    a2_00 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a70f8)))((int4)(A(0x63ac44)),(int4)(A(0x648f1c)),(int4)(1),(int4)((int4)acStack_e4c));
    AffinityDescriptor__dtor(this_00);
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))((int4)pcVar11))((int4)(A(0x63ac44)),(int4)(A(0x648f10)),(int4)(A(0x658824)),(int4)((int4)acStack_b44),(int4)(0x100),(int4)((int4)acStack_e4c));
    iVar6 = CONCAT31((unkint3)((uint4)iVar6 >> 8),acStack_b44[0]);
    if (acStack_b44[0] != '\0') {
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_b44),(int4)(0x5c));
      pcVar11 = pcRam005a7350;
      iVar6 = 0;
      if (iVar2 != 0) {
        uVar4 = 0;
        piVar3 = aiStack_e88;
        do {
          iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar11))((int4)(iVar2 + 1),(int4)(*piVar3));
          if (iVar6 == 0) {
            if (uVar4 < 5) {
              sub_4c44a0(aiStack_e88[uVar4 * 3],(int4)acStack_c48,(int4)axStack_a44);
              pcStack_e90 = acStack_d48;
              xStack_e8c = 1;
              iVar6 = Get_DlgGlobals();
              *(int4 *)(iVar6 + 0x34) = *(int4 *)(iVar6 + 0x34) + 1;
              piVar3 = xRam0066a6c8;
              if (xRam0066a6c8 == (int4 *)0x0) {
                iVar6 = Get_ShlGlobals();
                piVar3 = *(int4 **)(iVar6 + 0x540);
              }
              ppcVar12 = &pcStack_e90;
              pcVar11 = ImportConfirmDlgProc;
              iVar2 = 0xab;
              iVar6 = Get_ShlGlobals();
              iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar6 + 0x518)),(int4)(iVar2),(int4)((int4)piVar3),(int4)((int4)pcVar11),(int4)((int4)ppcVar12));
              if (iVar6 != 2) {
                iVar6 = sub_4c5ea0((int4)acStack_d48,a2_00,aiStack_e88[uVar4 * 3 + 1],
                                   aiStack_e88[uVar4 * 3 + 2],(int4)axStack_a44,1,
                                   CONCAT31((unkint3)((uint4)iVar6 >> 8),iVar6 == 7));
              }
              return CONCAT31((unkint3)((uint4)iVar6 >> 8),1);
            }
            break;
          }
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 3;
        } while (uVar4 < 5);
      }
    }
  }
  uVar4 = CONCAT31((unkint3)((uint4)iVar6 >> 8),a2);
  if (a2 != '\0') {
    piVar3 = xRam0066a6c8;
    if (xRam0066a6c8 == (int4 *)0x0) {
      iVar6 = Get_ShlGlobals();
      piVar3 = *(int4 **)(iVar6 + 0x540);
    }
    uVar4 = WarnErr__SmartMessageBox(piVar3,0x1bc0,0x1bbf,0x10,acStack_e4c);
  }
  return uVar4 & 0xffffff00;
}
#undef ImportConfirmDlgProc
#undef pcRam005a736c
#undef xRam0066a6c8
#undef pcRam005a7350
#undef pcRam005a71e4
#undef pcStack_e90
#undef xStack_e8c
#undef aiStack_e88
#undef acStack_e4c
#undef acStack_d48
#undef acStack_c48
#undef acStack_b44
#undef axStack_a44
