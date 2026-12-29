#include "petz.h"

/* 4c5980 */
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a75b8 (*(code **)A(0x5a75b8))
int4 __stdcall ImportConfirmDlgProc(int4 *a1, uint4 a2, uint4 a3, int4 a4);
#define iStack_410 (*(int4 *)(_stk+0))
#define aiStack_408 (*(int4 (*) [2])(_stk+8))
#define axStack_400 (*(xunknown1 (*) [512])(_stk+16))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+528))
int4 __stdcall ImportConfirmDlgProc(int4 *a1, uint4 a2, uint4 a3, int4 a4)

{
  char _stk[1040] __attribute__((aligned(4)));

  code *pcVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;




  
  pcVar1 = pcRam005a75b8;
  aiStack_408[0] = 0x46c;
  aiStack_408[1] = 0x46d;
  if (a2 == 0x110) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)((int4)a1),(int4)(0x46b),(int4)((int4)axStack_400),(int4)(0x200));
    iVar3 = A(0x63ac44);
    if (*(char *)(a4 + 4) == '\0') {
      iVar3 = A(0x63ac3c);
    }
    iVar4 = A(0x63ac44);
    if (*(char *)(a4 + 4) == '\0') {
      iVar4 = A(0x63ac3c);
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_200),(int4)((int4)axStack_400),(int4)(iVar4),(int4)(*(int4 *)a4),(int4)(*(int4 *)a4),(int4)(iVar3));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)((int4)a1),(int4)(0x46b),(int4)((int4)axStack_200));
    piVar5 = aiStack_408;
    iStack_410 = 2;
    do {
      iVar3 = *piVar5;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)((int4)a1),(int4)(iVar3),(int4)((int4)axStack_400),(int4)(0x200));
      iVar4 = *(int4 *)a4;
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_200),(int4)((int4)axStack_400),(int4)(iVar4),(int4)(iVar4),(int4)(iVar4));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)((int4)a1),(int4)(iVar3),(int4)((int4)axStack_200));
      piVar5 = piVar5 + 1;
      iStack_410 = iStack_410 + -1;
    } while (iStack_410 != 0);
    return 1;
  }
  if (a2 == 0x111) {
    uVar2 = a3 & 0xffff;
    if (uVar2 == 1) {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)((int4)a1),(int4)(0x4b6));
      if (iVar3 == 0) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)((int4)a1),(int4)(0x4b7));
        if (iVar3 == 0) {
          iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)((int4)a1),(int4)(0x4b8));
          if (iVar3 == 0) {
            sub_401220(0x3d,0x1588,0x1589,-0x7b5b0000,1);
            return 0;
          }
        }
      }
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)((int4)a1),(int4)(0x4b8));
      if (iVar3 != 0) {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        CleanEndDialog(a1,(0x31 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100)) + 6);
        return 0;
      }
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)((int4)a1),(int4)(0x4b6));
      CleanEndDialog(a1,7 - (uint4)(iVar3 != 0));
    }
    else {
      if (uVar2 == 2) {
        CleanEndDialog(a1,2);
        return 0;
      }
      if (uVar2 == 9) {
        DoHelpThing(false);
        return 0;
      }
    }
  }
  return 0;
}
#undef pcRam005a75b8
#undef iStack_410
#undef aiStack_408
#undef axStack_400
#undef axStack_200

/* 4c5bb0 */
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define pcRam005a75d4 (*(code **)A(0x5a75d4))
int4 __stdcall sub_4c5bb0(int4 a1, int4 a2, int4 a3, int4 a4);
#define axStack_400 (*(xunknown1 (*) [512])(_stk+0))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+512))
int4 __stdcall sub_4c5bb0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1024] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;


  
  if (a2 == 0x110) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x46b),(int4)((int4)axStack_400),(int4)(0x200));
    pcVar1 = pcRam005a7324;
    iVar5 = A(0x63ac44);
    if (*(char *)(a4 + 4) == '\0') {
      iVar5 = A(0x63ac3c);
    }
    iVar4 = A(0x63ac44);
    if (*(char *)(a4 + 4) == '\0') {
      iVar4 = A(0x63ac3c);
    }
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_200),(int4)((int4)axStack_400),(int4)(iVar4),(int4)(*(int4 *)a4),(int4)(*(int4 *)a4),(int4)(iVar5));
    pcVar2 = pcRam005a75d4;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x46b),(int4)((int4)axStack_200));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x46d),(int4)((int4)axStack_400),(int4)(0x200));
    iVar5 = *(int4 *)a4;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_200),(int4)((int4)axStack_400),(int4)(iVar5),(int4)(iVar5),(int4)(iVar5));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x46d),(int4)((int4)axStack_200));
    return 1;
  }
  if (a2 == 0x111) {
    uVar3 = a3 & 0xffff;
    if (uVar3 == 1) {
      CleanEndDialog((int4 *)a1,1);
    }
    else {
      if (uVar3 == 2) {
        CleanEndDialog((int4 *)a1,2);
        return 0;
      }
      if (uVar3 == 9) {
        DoHelpThing(false);
        return 0;
      }
    }
  }
  return 0;
}
#undef pcRam005a7324
#undef pcRam005a75d4
#undef axStack_400
#undef axStack_200

/* 4c5d00 */
int4 __stdcall sub_4c5d00(int4 a1, int4 a2, int4 a3, int4 a4);
#define axStack_400 (*(xunknown1 (*) [512])(_stk+0))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+512))
int4 __stdcall sub_4c5d00(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1024] __attribute__((aligned(4)));



  
  if (a2 == 0x110) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x490),(int4)((int4)axStack_400),(int4)(0x100));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_200),(int4)((int4)axStack_400),(int4)(a4));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x490),(int4)((int4)axStack_200));
    return 1;
  }
  return 0;
}
#undef axStack_400
#undef axStack_200

/* 4c5d80 */
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
int4 __stdcall sub_4c5d80(int4 a1, int4 a2, int4 a3, int4 a4);
#define acStack_200 (*(char (*) [256])(_stk+0))
#define acStack_100 (*(char (*) [256])(_stk+256))
int4 __stdcall sub_4c5d80(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[512] __attribute__((aligned(4)));

  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  char *pcVar4;
  char *pcVar5;


  
  if (a2 != 0x110) {
    return 0;
  }
  GetPetzString((1 < a4) + 0x1c03,acStack_200,0x100);
  if (a4 < 2) {
    uVar2 = 0xffffffff;
    pcVar4 = acStack_200;
    do {
      pcVar5 = pcVar4;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar5 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar5;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    pcVar4 = pcVar5 + -uVar2;
    pcVar5 = acStack_100;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(xunknown4 *)pcVar5 = *(xunknown4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
  }
  else {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)((int4)acStack_200),(int4)(a4));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x490),(int4)((int4)acStack_100));
  return 1;
}
#undef acStack_200
#undef acStack_100

/* 4c5e40 */
extern char fn_4c5d80[] __asm__("_sub_4c5d80@16");
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl Get_ShlGlobals(void);
int4 __cdecl DoImportPetzIIWaitDialog(int4 a1);
int4 __cdecl DoImportPetzIIWaitDialog(int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  iVar1 = Get_DlgGlobals();
  *(int4 *)(iVar1 + 0x34) = *(int4 *)(iVar1 + 0x34) + 1;
  iVar4 = FN(fn_4c5d80);
  iVar1 = Get_ShlGlobals();
  iVar1 = *(int4 *)(iVar1 + 0x540);
  iVar3 = 0xb2;
  iVar2 = Get_ShlGlobals();
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74bc)))((int4)(*(int4 *)(iVar2 + 0x518)),(int4)(iVar3),(int4)(iVar1),(int4)(iVar4),(int4)(a1));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar1),(int4)(5));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(iVar1));
  return iVar1;
}

/* 4c57c0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4c57c0(int4 *this);
int4 __thiscall sub_4c57c0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  
  *this = A(0x5aa73c);
  iVar1 = 0;
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 4c57d0 */
extern char fn_40ea10[] __asm__("_sub_40ea10@16");
extern void __cdecl DoHelpThing(bool a1);
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
#define iRam0066a6b8 (*(int4 *)A(0x66a6b8))
#define pcRam005a7484 (*(code **)A(0x5a7484))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define pcRam005a75d4 (*(code **)A(0x5a75d4))
int4 __stdcall sub_4c57d0(int4 a1, int4 a2, int4 a3, int4 a4);
#define axStack_400 (*(xunknown1 (*) [512])(_stk+0))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+512))
int4 __stdcall sub_4c57d0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1024] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;


  
  pcVar1 = pcRam005a75e0;
  if (a2 == 0x110) {
    iRam0066a6b8 = a4;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x467),(int4)((int4)axStack_400),(int4)(0x100));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_200),(int4)((int4)axStack_400),(int4)(iRam0066a6b8));
    pcVar1 = pcRam005a75d4;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x467),(int4)((int4)axStack_200));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar1))((int4)(a1),(int4)(0x468),(int4)(iRam0066a6b8));
    pcVar2 = pcRam005a75e0;
    iVar5 = FN(fn_40ea10);
    iVar6 = -4;
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x468));
    pcVar1 = pcRam005a7484;
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar4),(int4)(iVar6),(int4)(iVar5));
    iVar5 = -0x15;
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x468));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar1))((int4)(iVar6),(int4)(iVar5),(int4)(iVar4));
    iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x468));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7610)))((int4)(iVar4));
    return 1;
  }
  if (a2 == 0x111) {
    uVar3 = a3 & 0xffff;
    if (uVar3 == 1) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x468),(int4)(iRam0066a6b8),(int4)(0x100));
      pcVar1 = pcRam005a75e0;
      iVar6 = -0x15;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x468));
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(iVar4),(int4)(iVar6));
      iVar5 = -4;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(a1),(int4)(0x468));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar5),(int4)(iVar4));
      CleanEndDialog((int4 *)a1,1);
    }
    else {
      if (uVar3 == 2) {
        iVar6 = -0x15;
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x468));
        iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75fc)))((int4)(iVar4),(int4)(iVar6));
        iVar5 = -4;
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(a1),(int4)(0x468));
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7484)))((int4)(iVar6),(int4)(iVar5),(int4)(iVar4));
        CleanEndDialog((int4 *)a1,2);
        return 0;
      }
      if (uVar3 == 9) {
        DoHelpThing(false);
        return 0;
      }
    }
  }
  return 0;
}
#undef iRam0066a6b8
#undef pcRam005a7484
#undef pcRam005a75e0
#undef pcRam005a75d4
#undef axStack_400
#undef axStack_200
