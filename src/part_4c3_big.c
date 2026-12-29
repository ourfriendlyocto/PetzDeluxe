#include "petz.h"

/* 4c3790 */
extern char fn_4c5980[] __asm__("_ImportConfirmDlgProc@16");
#define ImportConfirmDlgProc ((void*)FN(fn_4c5980))
extern int4 __cdecl sub_4c3a40(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_4c5ea0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl WarnErr__SmartMessageBox(int4 *a1, int4 a2, int4 a3, uint4 a4, ...);
extern int4 __cdecl Get_DlgGlobals(void);
#define xRam0066a6c8 (*(int4 **)A(0x66a6c8))
#define pcRam005a7350 (*(code **)A(0x5a7350))
#define pcRam005a71e4 (*(code **)A(0x5a71e4))
int4 __cdecl sub_4c3790(int4 * a1, char a2);
#define piStack_e8c (*(int4 **)(_stk+0))
#define xStack_e88 (*(xunknown1 *)(_stk+4))
#define aiStack_e84 (*(int4 (*) [80])(_stk+8))
#define acStack_d44 (*(char (*) [256])(_stk+328))
#define acStack_c44 (*(char (*) [512])(_stk+584))
#define axStack_a44 (*(xunknown1 (*) [2628])(_stk+1096))
int4 __cdecl sub_4c3790(int4 * a1, char a2)

{
  char _stk[3724] __attribute__((aligned(4)));

  xunknown4 extraout_EAX=0;
  int4 a2_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 *this;
  int4 *piVar6;
  code *pcVar7;
  int4 **ppiVar8;






  
  uVar4 = 0xffffffff;
  piVar3 = a1;
  do {
    piVar6 = piVar3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar6 = (int4 *)((int4)piVar3 + 1);
    iVar1 = *piVar3;
    piVar3 = piVar6;
  } while ((char)iVar1 != '\0');
  uVar4 = ~uVar4;
  aiStack_e84[0] = A(0x648e30);
  aiStack_e84[1] = A(0x648e24);
  piVar3 = (int4 *)((int4)piVar6 - uVar4);
  piVar6 = aiStack_e84 + 0xf;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar6 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar6 = piVar6 + 1;
  }
  aiStack_e84[2] = 0x20e2;
  aiStack_e84[3] = A(0x648e18);
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar6 = (char)*piVar3;
    piVar3 = (int4 *)((int4)piVar3 + 1);
    piVar6 = (int4 *)((int4)piVar6 + 1);
  }
  aiStack_e84[4] = A(0x648e04);
  aiStack_e84[5] = 0x7721;
  aiStack_e84[6] = A(0x648df4);
  aiStack_e84[7] = A(0x648de8);
  aiStack_e84[8] = 0x52d1;
  aiStack_e84[9] = A(0x648dd8);
  aiStack_e84[10] = A(0x648dcc);
  aiStack_e84[0xb] = 0x221c;
  aiStack_e84[0xc] = A(0x648dbc);
  aiStack_e84[0xd] = A(0x648da4);
  aiStack_e84[0xe] = 0x432;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a736c)))((int4)((int4)(aiStack_e84 + 0xf)));
  pcVar7 = pcRam005a71e4;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71e4)))((int4)(A(0x63ac3c)),(int4)(A(0x648d9c)),(int4)(A(0x658824)),(int4)((int4)acStack_d44),(int4)(0x100),(int4)((int4)(aiStack_e84 + 0xf)));
  AffinityDescriptor__dtor((int4 *)acStack_d44);
  iVar1 = CONCAT31((unkint3)((uint4)extraout_EAX >> 8),acStack_d44[0]);
  if (acStack_d44[0] != '\0') {
    a2_00 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a70f8)))((int4)(A(0x63ac3c)),(int4)(A(0x648d84)),(int4)(1),(int4)((int4)(aiStack_e84 + 0xf)));
    AffinityDescriptor__dtor(this);
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))((int4)pcVar7))((int4)(A(0x63ac3c)),(int4)(A(0x63af30)),(int4)(A(0x658824)),(int4)((int4)acStack_c44),(int4)(0x200),(int4)((int4)(aiStack_e84 + 0xf)));
    iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),acStack_c44[0]);
    if (acStack_c44[0] != '\0') {
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_c44),(int4)(0x5c));
      pcVar7 = pcRam005a7350;
      iVar1 = 0;
      if (iVar2 != 0) {
        uVar4 = 0;
        piVar3 = aiStack_e84;
        do {
          iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar7))((int4)(iVar2 + 1),(int4)(*piVar3));
          if (iVar1 == 0) {
            if (uVar4 < 5) {
              sub_4c3a40(aiStack_e84[uVar4 * 3],(int4)(aiStack_e84 + 0xf),(int4)axStack_a44);
              piStack_e8c = (int4 *)acStack_d44;
              xStack_e88 = 0;
              iVar1 = Get_DlgGlobals();
              *(int4 *)(iVar1 + 0x34) = *(int4 *)(iVar1 + 0x34) + 1;
              piVar3 = xRam0066a6c8;
              if (xRam0066a6c8 == (int4 *)0x0) {
                iVar1 = Get_ShlGlobals();
                piVar3 = *(int4 **)(iVar1 + 0x540);
              }
              ppiVar8 = &piStack_e8c;
              pcVar7 = ImportConfirmDlgProc;
              iVar2 = 0xab;
              iVar1 = Get_ShlGlobals();
              iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar1 + 0x518)),(int4)(iVar2),(int4)((int4)piVar3),(int4)((int4)pcVar7),(int4)((int4)ppiVar8));
              if (iVar1 != 2) {
                iVar1 = sub_4c5ea0((int4)acStack_d44,a2_00,aiStack_e84[uVar4 * 3 + 1],
                                   aiStack_e84[uVar4 * 3 + 2],(int4)axStack_a44,0,
                                   CONCAT31((unkint3)((uint4)iVar1 >> 8),iVar1 == 7));
              }
              return CONCAT31((unkint3)((uint4)iVar1 >> 8),1);
            }
            break;
          }
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 3;
        } while (uVar4 < 5);
      }
    }
  }
  uVar4 = CONCAT31((unkint3)((uint4)iVar1 >> 8),a2);
  if (a2 != '\0') {
    piVar3 = xRam0066a6c8;
    if (xRam0066a6c8 == (int4 *)0x0) {
      iVar1 = Get_ShlGlobals();
      piVar3 = *(int4 **)(iVar1 + 0x540);
    }
    uVar4 = WarnErr__SmartMessageBox(piVar3,0x1bc1,0x1bbf,0x10,aiStack_e84 + 0xf);
  }
  return uVar4 & 0xffffff00;
}
#undef ImportConfirmDlgProc
#undef xRam0066a6c8
#undef pcRam005a7350
#undef pcRam005a71e4
#undef piStack_e8c
#undef xStack_e88
#undef aiStack_e84
#undef acStack_d44
#undef acStack_c44
#undef axStack_a44
