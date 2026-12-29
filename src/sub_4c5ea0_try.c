#include "petz.h"
#include "petz_eh.h"

/* 4c5ea0 */
extern char fn_4c57d0[] __asm__("_sub_4c57d0@16");
extern char fn_4c5d00[] __asm__("_sub_4c5d00@16");
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall AssociationMatrix__ctor_530c80(int4 *this);
extern int4 __thiscall Genome__ctor_4bc580(int4 *this);
extern int4 __thiscall sub_41de00(int4 *this, int4 a1);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall PetzInfo__ctor(int4 *this);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern int4 __cdecl Petzfopen(char *a1, char *a2, bool a3);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall Genome__CreateSpriteAttitudes(int4 *this);
extern int4 __thiscall CommentInfo__ctor_4ba090(int4 *this);
extern int4 __thiscall sub_46cfa0(int4 *this);
extern int4 __thiscall sub_4c6a20(int4 *this, int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3);
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __cdecl sub_4bb9b0(int4 a1, int4 a2);
extern int4 __thiscall Genome__CreateBehaviorAttitudes(int4 *this);
extern void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __cdecl XSystem__StripTrailingBlanksAndNonLegalChars(char *a1);
extern void __thiscall PetSprite__CreateGenome(int4 *this, int4 *a1);
extern int4 __thiscall AncestryInfo__ctor_4eedc0(int4 *this, bool a1, bool a2);
extern void __thiscall AncestryInfo__SetBreed(int4 *this, char *a1);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall PetzInfo__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __thiscall VeterinaryHistory__ctor_4ee250(int4 *this);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern int4 __thiscall sub_41e2d0(int4 *this, int4 a1);
extern int4 __thiscall sub_4c6a50(int4 *this);
extern int4 __thiscall CSSvGlobals__SetNumAdoptedPetz(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall TextInfo__ctor_4b9e70(int4 *this, char *a1, int4 a2);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl WarnErr__SmartMessageBox(int4 *a1, int4 a2, int4 a3, uint4 a4, ...);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern int4 __thiscall sub_4c69f0(int4 *this, int4 a1, int4 a2);
extern void __thiscall XBallz__LoadChangedColors(int4 *this, int4 *a1);
#define iRam0066aa08 (*(int4 *)A(0x66aa08))
#define iRam0066aa18 (*(int4 *)A(0x66aa18))
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define piRam006696c0 (*(int4 **)A(0x6696c0))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define piRam0066a6c8 (*(int4 **)A(0x66a6c8))
#define iRam0066a6a8 (*(int4 *)A(0x66a6a8))
#define piRam00663238 (*(int4 **)A(0x663238))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define pcRam005a75b4 (*(code **)A(0x5a75b4))
int4 __cdecl sub_4c5ea0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define xStack_5c2e8 (*(xunknown4 *)(_stk+12))
#define acStack_660 (*(char (*) [260])(_stk+375956))
#define axStack_55c (*(xunknown1 (*) [258])(_stk+376216))
#define acStack_45a (*(char (*) [256])(_stk+376474))
#define acStack_35a (*(char (*) [262])(_stk+376730))
#define iStack_254 (*(int4 *)(_stk+376992))
#define uStack_24c (*(uint4 *)(_stk+377000))
#define xStack_248 (*(xunknown4 *)(_stk+377004))
#define iStack_23c (*(int4 *)(_stk+377016))
#define iStack_238 (*(int4 *)(_stk+377020))
#define iStack_234 (*(int4 *)(_stk+377024))
#define iStack_230 (*(int4 *)(_stk+377028))
#define acStack_22c (*(char (*) [256])(_stk+377032))
#define auStack_12c (*(uint1 (*) [260])(_stk+377288))
#define piStack_28 (*(int4 **)(_stk+377548))
#define axStack_24 (*(xunknown4 (*) [2])(_stk+377552))
#define piStack_1c (*(int4 **)(_stk+377560))
#define iStack_18 (*(int4 *)(_stk+377564))
#define piStack_14 (*(int4 **)(_stk+377568))
#define xStack_10 (*(xunknown4 *)(_stk+377572))
#define xStack_c (*(xunknown4 *)(_stk+377576))
#define xStack_8 (*(xunknown4 *)(_stk+377580))
int4 __cdecl sub_4c5ea0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[377588] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  code *pcVar3;
  int2 iVar4;
  int4 iVar5;
  int4 iVar6;
  uint1 *puVar7;
  int4 *piVar8;
  int4 *piVar9;
  int4 *piVar10;
  int4 extraout_EAX=0;
  uint4 uVar11;
  uint4 uVar12;
  int4 iVar13;
  uint1 *puVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar18;
  int4 a4_00;
  int4 a5_00;






















  
  iVar6 = a2;
  iVar13 = a1;
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  iStack_18 = 0x4c5ec3;
  piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
  piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
  AffinityDescriptor__dtor((int4 *)0);
  LoadInfo__ctor((int4 *)axStack_55c,-1,(char *)0x0);
  PetzInfo__ctor(&xStack_5c2e8);
  xStack_8 = 0;
  a1 = 99;
  a2 = 1;
  iVar5 = PetzInfo__GetJuvenileAge();
  iVar5 = iVar5 + iVar6;
  iStack_18 = iVar5;
  if (iVar5 < 1) {
    piVar8 = &a2;
  }
  else {
    piVar8 = &a1;
    if (iVar5 < 100) {
      piVar8 = &iStack_18;
    }
  }
  a2 = *piVar8;
  iVar5 = 0;
  iVar6 = CShlGlobals__MakeFullPath((char *)A(0x64906c),(char *)0x0);
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(iVar6),(int4)(iVar5));
  uVar11 = 0xffffffff;
  pcVar15 = (char *)iVar13;
  do {
    pcVar17 = pcVar15;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    pcVar17 = pcVar15 + 1;
    cVar1 = *pcVar15;
    pcVar15 = pcVar17;
  } while (cVar1 != '\0');
  uVar11 = ~uVar11;
  puVar7 = (uint1 *)(pcVar17 + -uVar11);
  puVar14 = auStack_12c;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(xunknown4 *)puVar14 = *(xunknown4 *)puVar7;
    puVar7 = puVar7 + 4;
    puVar14 = puVar14 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *puVar14 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar14 = puVar14 + 1;
  }
  XSystem__StripTrailingBlanksAndNonLegalChars((char *)auStack_12c);
  puVar7 = auStack_12c;
  puVar14 = (uint1 *)iVar13;
  do {
    uVar2 = *puVar7;
    bVar18 = uVar2 < *puVar14;
    if (uVar2 != *puVar14) {
code_r0x004c5faf:
      iVar6 = (1 - (uint4)bVar18) - (uint4)(bVar18 != 0);
      goto code_r0x004c5fb4;
    }
    if (uVar2 == 0) break;
    uVar2 = puVar7[1];
    bVar18 = uVar2 < puVar14[1];
    if (uVar2 != puVar14[1]) goto code_r0x004c5faf;
    puVar7 = puVar7 + 2;
    puVar14 = puVar14 + 2;
  } while (uVar2 != 0);
  iVar6 = 0;
code_r0x004c5fb4:
  pcVar3 = pcRam005a75b4;
  if (iVar6 != 0) {
    piVar8 = piRam0066a6c8;
    if (piRam0066a6c8 == (int4 *)0x0) {
      iVar6 = Get_ShlGlobals();
      piVar8 = *(int4 **)(iVar6 + 0x540);
    }
    WarnErr__SmartMessageBox(piVar8, 0x1bce, 0x1bcf, 0, iVar13);
    pcVar3 = pcRam005a75b4;
  }
  do {
    uVar11 = 0xffffffff;
    pcVar15 = (char *)A(0x64906c);
    do {
      pcVar17 = pcVar15;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      pcVar17 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar17;
    } while (cVar1 != '\0');
    uVar11 = ~uVar11;
    pcVar15 = pcVar17 + -uVar11;
    pcVar17 = acStack_660;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(xunknown4 *)pcVar17 = *(xunknown4 *)pcVar15;
      pcVar15 = pcVar15 + 4;
      pcVar17 = pcVar17 + 4;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *pcVar17 = *pcVar15;
      pcVar15 = pcVar15 + 1;
      pcVar17 = pcVar17 + 1;
    }
    uVar11 = 0xffffffff;
    puVar7 = auStack_12c;
    do {
      puVar14 = puVar7;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      puVar14 = puVar7 + 1;
      uVar2 = *puVar7;
      puVar7 = puVar14;
    } while (uVar2 != 0);
    uVar11 = ~uVar11;
    iVar13 = -1;
    pcVar15 = acStack_660;
    do {
      pcVar17 = pcVar15;
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
      pcVar17 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar17;
    } while (cVar1 != '\0');
    puVar7 = puVar14 + -uVar11;
    puVar14 = (uint1 *)(pcVar17 + -1);
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(xunknown4 *)puVar14 = *(xunknown4 *)puVar7;
      puVar7 = puVar7 + 4;
      puVar14 = puVar14 + 4;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *puVar14 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar14 = puVar14 + 1;
    }
    uVar11 = 0xffffffff;
    pcVar15 = (char *)A(0x63b764);
    do {
      pcVar17 = pcVar15;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      pcVar17 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar17;
    } while (cVar1 != '\0');
    uVar11 = ~uVar11;
    iVar13 = -1;
    pcVar15 = acStack_660;
    do {
      pcVar16 = pcVar15;
      if (iVar13 == 0) break;
      iVar13 = iVar13 + -1;
      pcVar16 = pcVar15 + 1;
      cVar1 = *pcVar15;
      pcVar15 = pcVar16;
    } while (cVar1 != '\0');
    pcVar15 = pcVar17 + -uVar11;
    pcVar17 = pcVar16 + -1;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(xunknown4 *)pcVar17 = *(xunknown4 *)pcVar15;
      pcVar15 = pcVar15 + 4;
      pcVar17 = pcVar17 + 4;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *pcVar17 = *pcVar15;
      pcVar15 = pcVar15 + 1;
      pcVar17 = pcVar17 + 1;
    }
    AffinityDescriptor__dtor((int4 *)0x0);
    iVar13 = Petzfopen(acStack_660,(char *)A(0x63b79c),false);
    if (iVar13 == 0) {
      XCursor__JumpCutToCursor(piRam00663238,-99,false);
      iVar4 = GetNewSessionID(3000);
      (*(uint2*)((char*)&axStack_55c+0)) = iVar4;
      iStack_254 = 0;
      pcVar15 = (char *)A(0x6490b4);
      if ((char)a6 == '\0') {
        pcVar15 = (char *)A(0x6490a4);
      }
      uVar11 = 0xffffffff;
      goto code_r0x004c6140;
    }
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar13));
    iVar13 = Get_DlgGlobals();
    *(int4 *)(iVar13 + 0x34) = *(int4 *)(iVar13 + 0x34) + 1;
    piVar8 = piRam0066a6c8;
    if (piRam0066a6c8 == (int4 *)0x0) {
      iVar13 = Get_ShlGlobals();
      piVar8 = *(int4 **)(iVar13 + 0x540);
    }
    puVar7 = auStack_12c;
    iVar5 = FN(fn_4c57d0);
    iVar6 = 0xaa;
    iVar13 = Get_ShlGlobals();
    iVar13 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar13 + 0x518)),(int4)(iVar6),(int4)((int4)piVar8),(int4)(iVar5),(int4)((int4)puVar7));
  } while (iVar13 != 2);
  goto code_r0x004c6959;
  while( true ) {
    uVar11 = uVar11 - 1;
    pcVar17 = pcVar15 + 1;
    cVar1 = *pcVar15;
    pcVar15 = pcVar17;
    if (cVar1 == '\0') break;
code_r0x004c6140:
    pcVar17 = pcVar15;
    if (uVar11 == 0) break;
  }
  uVar11 = ~uVar11;
  pcVar15 = pcVar17 + -uVar11;
  pcVar17 = acStack_35a;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(xunknown4 *)pcVar17 = *(xunknown4 *)pcVar15;
    pcVar15 = pcVar15 + 4;
    pcVar17 = pcVar17 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar17 = *pcVar15;
    pcVar15 = pcVar15 + 1;
    pcVar17 = pcVar17 + 1;
  }
  uVar11 = 0xffffffff;
  pcVar15 = (char *)a3;
  do {
    pcVar17 = pcVar15;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    pcVar17 = pcVar15 + 1;
    cVar1 = *pcVar15;
    pcVar15 = pcVar17;
  } while (cVar1 != '\0');
  uVar11 = ~uVar11;
  iVar13 = -1;
  pcVar15 = acStack_35a;
  do {
    pcVar16 = pcVar15;
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    pcVar16 = pcVar15 + 1;
    cVar1 = *pcVar15;
    pcVar15 = pcVar16;
  } while (cVar1 != '\0');
  pcVar15 = pcVar17 + -uVar11;
  pcVar17 = pcVar16 + -1;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(xunknown4 *)pcVar17 = *(xunknown4 *)pcVar15;
    pcVar15 = pcVar15 + 4;
    pcVar17 = pcVar17 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar17 = *pcVar15;
    pcVar15 = pcVar15 + 1;
    pcVar17 = pcVar17 + 1;
  }
  uVar11 = 0xffffffff;
  puVar7 = auStack_12c;
  do {
    puVar14 = puVar7;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    puVar14 = puVar7 + 1;
    uVar2 = *puVar7;
    puVar7 = puVar14;
  } while (uVar2 != 0);
  uVar11 = ~uVar11;
  puVar7 = puVar14 + -uVar11;
  puVar14 = axStack_55c + 2;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(xunknown4 *)puVar14 = *(xunknown4 *)puVar7;
    puVar7 = puVar7 + 4;
    puVar14 = puVar14 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *puVar14 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar14 = puVar14 + 1;
  }
  xStack_248 = 1;
  uStack_24c = (uint4)((char)a6 != '\0');
  sub_46cfa0(&iStack_23c);
  iVar13 = Get_DlgGlobals();
  *(int4 *)(iVar13 + 0x34) = *(int4 *)(iVar13 + 0x34) + 1;
  piVar8 = piRam0066a6c8;
  if (piRam0066a6c8 == (int4 *)0x0) {
    iVar13 = Get_ShlGlobals();
    piVar8 = *(int4 **)(iVar13 + 0x540);
  }
  puVar7 = auStack_12c;
  iVar5 = FN(fn_4c5d00);
  iVar6 = 0xb2;
  iVar13 = Get_ShlGlobals();
  iVar13 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74bc)))((int4)(*(int4 *)(iVar13 + 0x518)),(int4)(iVar6),(int4)((int4)piVar8),(int4)(iVar5),(int4)((int4)puVar7));
  iStack_18 = iVar13;
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(iVar13),(int4)(5));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(iVar13));
  a5_00 = 0;
  a4_00 = A(0x6477a0);
  iVar5 = A(0x63bf48);
  iVar6 = 0;
  piVar8 = (int4 *)XDownload__DLLNew(0,acStack_35a,iStack_254);
  piVar8 = (int4 *)RTDynamicCast(piVar8,iVar6,iVar5,a4_00,a5_00);
  a3 = (int4)piVar8;
  if (piVar8 == (int4 *)0x0) {
    piVar9 = piRam0066a6c8;
    if (piRam0066a6c8 == (int4 *)0x0) {
      iVar6 = Get_ShlGlobals();
      piVar9 = *(int4 **)(iVar6 + 0x540);
    }
    WarnErr__SmartMessageBox(piVar9, 0x1bc9, 0x1bbf, 0x10, auStack_12c);
    XCursor__JumpCutToCursor(piRam00663238,0,true);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iVar13));
    goto code_r0x004c6959;
  }
  piVar9 = (int4 *)piVar8[1];
  if (piVar9 == (int4 *)0x0) {
    piVar9 = (int4 *)A(0x663324);
  }
  else {
    piVar9 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 4))))((int4)(piVar9));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(*piVar9),(int4)(0x3e9),(int4)((int4)acStack_45a),(int4)(0x100));
  pcVar15 = (char *)sub_4bb9b0((int4)acStack_45a,uStack_24c);
  uVar11 = 0xffffffff;
  do {
    pcVar17 = pcVar15;
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    pcVar17 = pcVar15 + 1;
    cVar1 = *pcVar15;
    pcVar15 = pcVar17;
  } while (cVar1 != '\0');
  uVar11 = ~uVar11;
  pcVar15 = pcVar17 + -uVar11;
  pcVar17 = acStack_22c;
  for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
    *(xunknown4 *)pcVar17 = *(xunknown4 *)pcVar15;
    pcVar15 = pcVar15 + 4;
    pcVar17 = pcVar17 + 4;
  }
  for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
    *pcVar17 = *pcVar15;
    pcVar15 = pcVar15 + 1;
    pcVar17 = pcVar17 + 1;
  }
  iVar13 = Get_ShlGlobals();
  a1 = *(int4 *)(iVar13 + 0x274);
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  EHT = 1;
  iVar13 = Get_ShlGlobals();
  if (EHF != 0) goto code_r0x004c697c;
  *(xunknown4 *)(iVar13 + 0x274) = 0;
  EHT = 1;
  piVar9 = (int4 *)sub_463ff0(0xc);
  if (EHF != 0) goto code_r0x004c697c;
  piStack_28 = piVar9;
  (*(uint1*)((char*)&xStack_8+0)) = 2;
  (*(uint1*)((char*)&xStack_8+0)) = 2;
  if (piVar9 == (int4 *)0x0) {
    iVar13 = 0;
code_r0x004c6374:
    iVar6 = piVar8[0x12d9];
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    *(int4 *)(iVar6 + 0x5bbb8) = iVar13;
    EHT = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar8[0x12d9] + 0x9b0) + 0x160) + 0x10))))((int4)((int4 *)(*(int4 *)(piVar8[0x12d9] + 0x9b0) + 0x160)),(int4)(a2));
    if (EHF == 0) {
      piVar8[0xf84] = a4;
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x468))))((int4)(piVar8),(int4)((int4)axStack_55c),(int4)(1));
      iVar13 = a5;
      if (EHF == 0) {
        iVar6 = piVar8[0x12d9];
        *(xunknown1 *)(iVar6 + 0x9c0) = *(xunknown1 *)a5;
        *(xunknown1 *)(iVar6 + 0x9c1) = *(xunknown1 *)(a5 + 1);
        *(xunknown4 *)(iVar6 + 0x9c4) = *(xunknown4 *)(a5 + 4);
        EHT = 1;
        sub_4c69f0((int4 *)(iVar6 + 0x9c8),a5 + 8,0x200);
        if (EHF == 0) {
          EHT = 1;
          sub_4c6a20((int4 *)(iVar6 + 0xbc8),iVar13 + 0x208,0xf);
          if (EHF == 0) {
            EHT = 1;
            sub_49f220(iVar6 + 0xc04,iVar13 + 0x244,0x200);
            if (EHF == 0) {
              EHT = 1;
              XBallz__LoadChangedColors((int4 *)piVar8[0xc20],(int4 *)iVar13);
              if (EHF == 0) {
                EHT = 1;
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar8[0x12d9] + 0x9b0) + 0x160) + 0x10))))((int4)((int4 *)(*(int4 *)(piVar8[0x12d9] + 0x9b0) + 0x160)),(int4)(a2));
                if (EHF == 0) {
                  EHT = 1;
                  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x8f0))))((int4)(piVar8));
                  if (EHF == 0) {
                    EHT = 1;
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x474))))((int4)(piVar8),(int4)(0xf3));
                    if (EHF == 0) {
                      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7150)))((int4)((int4)axStack_24));
                      *(xunknown4 *)(piVar8[0x12d9] + 0x9bc) = axStack_24[0];
                      EHT = 1;
                      piVar9 = (int4 *)sub_463ff0(0x18);
                      if (EHF == 0) {
                        a4 = (int4)piVar9;
                        (*(uint1*)((char*)&xStack_8+0)) = 3;
                        (*(uint1*)((char*)&xStack_8+0)) = 3;
                        if (piVar9 == (int4 *)0x0) {
                          iVar13 = 0;
                        }
                        else {
                          EHT = 1;
                          iVar13 = VeterinaryHistory__ctor_4ee250(piVar9);
                          if (EHF != 0) {
                            EHF = 0;
                            PetzDelete((void *)a4);
                            goto code_r0x004c697c;
                          }
                        }
                        iVar6 = piVar8[0x12d9];
                        (*(uint1*)((char*)&xStack_8+0)) = 1;
                        (*(uint1*)((char*)&xStack_8+0)) = 1;
                        *(int4 *)(iVar6 + 0x5bb78) = iVar13;
                        EHT = 1;
                        piVar9 = (int4 *)sub_463ff0(0x48);
                        if (EHF == 0) {
                          a4 = (int4)piVar9;
                          (*(uint1*)((char*)&xStack_8+0)) = 4;
                          (*(uint1*)((char*)&xStack_8+0)) = 4;
                          if (piVar9 == (int4 *)0x0) {
                            iVar13 = 0;
                          }
                          else {
                            EHT = 1;
                            iVar13 = AssociationMatrix__ctor_530c80(piVar9);
                            if (EHF != 0) {
                              EHF = 0;
                              PetzDelete((void *)a4);
                              goto code_r0x004c697c;
                            }
                          }
                          iVar6 = piVar8[0x12d9];
                          (*(uint1*)((char*)&xStack_8+0)) = 1;
                          (*(uint1*)((char*)&xStack_8+0)) = 1;
                          *(int4 *)(iVar6 + 0x5bb7c) = iVar13;
                          EHT = 1;
                          piVar9 = (int4 *)sub_463ff0(0x18);
                          if (EHF == 0) {
                            a4 = (int4)piVar9;
                            (*(uint1*)((char*)&xStack_8+0)) = 5;
                            (*(uint1*)((char*)&xStack_8+0)) = 5;
                            if (piVar9 == (int4 *)0x0) {
                              iVar13 = 0;
                            }
                            else {
                              EHT = 1;
                              iVar13 = Genome__ctor_4bc580(piVar9);
                              if (EHF != 0) {
                                EHF = 0;
                                PetzDelete((void *)a4);
                                goto code_r0x004c697c;
                              }
                            }
                            iVar6 = piVar8[0x12d9];
                            (*(uint1*)((char*)&xStack_8+0)) = 1;
                            (*(uint1*)((char*)&xStack_8+0)) = 1;
                            *(int4 *)(iVar6 + 0x5bb88) = iVar13;
                            EHT = 1;
                            PetSprite__CreateGenome(piVar8,*(int4 **)(piVar8[0x12d9] + 0x5bb88));
                            if (EHF == 0) {
                              iVar13 = piVar8[0x12d9];
                              EHT = 1;
                              iVar6 = Genome__CreateSpriteAttitudes(*(int4 **)(iVar13 + 0x5bb88));
                              if (EHF == 0) {
                                *(int4 *)(iVar13 + 0x5bb80) = iVar6;
                                iVar13 = piVar8[0x12d9];
                                EHT = 1;
                                iVar6 = Genome__CreateBehaviorAttitudes
                                                  (*(int4 **)(iVar13 + 0x5bb88));
                                if (EHF == 0) {
                                  *(int4 *)(iVar13 + 0x5bb84) = iVar6;
                                  iVar13 = piVar8[0x12d9];
                                  *(xunknown4 *)(iVar13 + 0x5bb98) = 0;
                                  *(xunknown1 *)(piVar8[0x12d9] + 0x5bb9c) = 0;
                                  *(xunknown1 *)(piVar8[0x12d9] + 0x5bbb0) = (xunknown1)a7;
                                  *(xunknown1 *)(piVar8[0x12d9] + 0x5bbb1) = 0;
                                  *(xunknown1 *)(piVar8[0x12d9] + 0x5bbb2) = 0;
                                  EHT = 1;
                                  piVar9 = (int4 *)sub_463ff0(0x34);
                                  if (EHF == 0) {
                                    a4 = (int4)piVar9;
                                    (*(uint1*)((char*)&xStack_8+0)) = 6;
                                    (*(uint1*)((char*)&xStack_8+0)) = 6;
                                    if (piVar9 == (int4 *)0x0) {
                                      piVar10 = (int4 *)0x0;
                                    }
                                    else {
                                      EHT = 1;
                                      piVar10 = (int4 *)AncestryInfo__ctor_4eedc0
                                                                  (piVar9,SUB41(a7,0),true);
                                      if (EHF != 0) {
                                        EHF = 0;
                                        PetzDelete((void *)a4);
                                        goto code_r0x004c697c;
                                      }
                                    }
                                    (*(uint1*)((char*)&xStack_8+0)) = 1;
                                    (*(uint1*)((char*)&xStack_8+0)) = 1;
                                    piVar10[7] = iStack_23c;
                                    piVar10[8] = iStack_238;
                                    piVar10[9] = iStack_234;
                                    piVar10[10] = iStack_230;
                                    iVar13 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
                                    piVar10[6] = iVar13;
                                    EHT = 1;
                                    AncestryInfo__SetName(piVar10,axStack_55c + 2);
                                    if (EHF == 0) {
                                      EHT = 1;
                                      AncestryInfo__SetBreed(piVar10,acStack_45a);
                                      if (EHF == 0) {
                                        EHT = 1;
                                        iVar13 = Get_ShlGlobals();
                                        if (EHF == 0) {
                                          EHT = 1;
                                          AncestryInfo__SetAdopter(piVar10,(char *)(iVar13 + 0x240))
                                          ;
                                          if (EHF == 0) {
                                            *(int4 **)(piVar8[0x12d9] + 0x5bbb4) = piVar10;
                                            EHT = 1;
                                            piVar9 = (int4 *)sub_463ff0(0x10);
                                            if (EHF == 0) {
                                              a7 = (int4)piVar9;
                                              (*(uint1*)((char*)&xStack_8+0)) = 7;
                                              (*(uint1*)((char*)&xStack_8+0)) = 7;
                                              if (piVar9 == (int4 *)0x0) {
                                                iVar13 = 0;
                                              }
                                              else {
                                                EHT = 1;
                                                iVar13 = CommentInfo__ctor_4ba090(piVar9);
                                                if (EHF != 0) {
                                                  EHF = 0;
                                                  PetzDelete((void *)a7);
                                                  goto code_r0x004c697c;
                                                }
                                              }
                                              iVar6 = piVar8[0x12d9];
                                              (*(uint1*)((char*)&xStack_8+0)) = 1;
                                              (*(uint1*)((char*)&xStack_8+0)) = 1;
                                              *(int4 *)(iVar6 + 0x5bbbc) = iVar13;
                                              iVar13 = piVar8[0x12d9];
                                              EHT = 1;
                                              iVar6 = rand2(100000,999999);
                                              if (EHF == 0) {
                                                *(int4 *)(iVar13 + 0x5bbcc) = iVar6;
                                                *(xunknown4 *)(piVar8[0x12d9] + 0x5bbd0) = 0;
                                                *(xunknown4 *)(piVar8[0x12d9] + 0x5bbd4) = 0;
                                                *(xunknown1 *)(piVar8[0x12d9] + 0x5bbd8) = 0;
                                                iVar13 = piVar8[0x12d9];
                                                EHT = 1;
                                                iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x5a0))))((int4)(piVar8));
                                                if (EHF == 0) {
                                                  *(int4 *)(iVar13 + 0x5bc00) = iVar6;
                                                  EHT = 1;
                                                  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x8e8))))((int4)(piVar8));
                                                  if (EHF == 0) {
                                                    EHT = 1;
                                                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar8[0x12d9]
                                                                                    + 0x9b0) + 0x160
                                                                          ) + 0x10))))((int4)((int4 *)(*(int4 *)(piVar8[0x12d9] +
                                                                                 0x9b0) + 0x160)),(int4)(a2))
                                                    ;
                                                    if (EHF == 0) {
                                                      iVar13 = iRam0066aa04 + 1;
                                                      if (iRam0066aa08 < iVar13) {
                                                        a4 = iVar13;
                                                        a7 = iRam0066aa08 * 2;
                                                        a2 = 1;
                                                        piVar8 = &a2;
                                                        if (0 < iRam0066aa08 * 2) {
                                                          piVar8 = &a7;
                                                        }
                                                        if (*piVar8 < iVar13) {
                                                          piVar8 = &a4;
                                                        }
                                                        EHT = 1;
                                                        sub_41de00(&iRam0066aa00,*piVar8);
                                                        if (EHF != 0)
                                                        goto code_r0x004c697c;
                                                      }
                                                      iRam0066aa04 = iRam0066aa04 + 1;
                                                      piVar8 = (int4 *)(iRam0066aa04 * 0x430 +
                                                                        -0x430 + iRam0066aa00);
                                                      a7 = (int4)piVar8;
                                                      iVar13 = 0x10c;
                                                      piVar9 = piVar8;
                                                      while( true ) {
                                                        iVar6 = 1;
                                                        piVar10 = piVar8;
                                                        if (iVar13 == 0) break;
                                                        *piVar9 = 0;
                                                        iVar13 = iVar13 + -1;
                                                        piVar9 = piVar9 + 1;
                                                      }
                                                      while( true ) {
                                                        a2 = iVar6 + -1;
                                                        if (iVar6 == 0) break;
                                                        a4 = (int4)piVar10;
                                                        (*(uint1*)((char*)&xStack_8+0)) = 8;
                                                        (*(uint1*)((char*)&xStack_8+0)) = 8;
                                                        if (piVar10 != (int4 *)0x0) {
                                                          EHT = 1;
                                                          a7 = (int4)piVar10;
                                                          LoadInfo__ctor(piVar10,-1,(char *)0x0);
                                                          if (EHF != 0) {
                                                            EHF = 0;
                                                            AffinityDescriptor__dtor((int4 *)a4);
                                                            goto code_r0x004c697c;
                                                          }
                                                        }
                                                        piVar10 = piVar10 + 0x10c;
                                                        (*(uint1*)((char*)&xStack_8+0)) = 1;
                                                        (*(uint1*)((char*)&xStack_8+0)) = 1;
                                                        ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = (((uint4)xStack_8>>8)&0xffffff);
                                                        a7 = (int4)piVar10;
                                                        iVar6 = a2;
                                                      }
                                                      piVar9 = (int4 *)axStack_55c;
                                                      for (iVar13 = 0x10c; iVar13 != 0;
                                                          iVar13 = iVar13 + -1) {
                                                        *piVar8 = *piVar9;
                                                        piVar9 = piVar9 + 1;
                                                        piVar8 = piVar8 + 1;
                                                      }
                                                      a7 = (int4)piVar10;
                                                      if (iRam0066aa18 < iRam0066aa14 + 1)
                                                      {
                                                        EHT = 1;
                                                        iVar13 = sub_42e0b0(&iRam0066aa10,
                                                                            iRam0066aa14 + 1);
                                                        if (EHF != 0)
                                                        goto code_r0x004c697c;
                                                        EHT = 1;
                                                        sub_41e2d0(&iRam0066aa10,iVar13);
                                                        if (EHF != 0)
                                                        goto code_r0x004c697c;
                                                      }
                                                      iRam0066aa14 = iRam0066aa14 + 1;
                                                      piVar8 = (int4 *)(iRam0066aa14 * 0x10 +
                                                                        -0x10 + iRam0066aa10);
                                                      a2 = (int4)piVar8;
                                                      *piVar8 = 0;
                                                      piVar8[1] = 0;
                                                      piVar8[2] = 0;
                                                      piVar8[3] = 0;
                                                      iVar13 = 1;
                                                      while( true ) {
                                                        iVar5 = a3;
                                                        iVar6 = a2;
                                                        if (iVar13 == 0) break;
                                                        a7 = a2;
                                                        (*(uint1*)((char*)&xStack_8+0)) = 9;
                                                        (*(uint1*)((char*)&xStack_8+0)) = 9;
                                                        if (a2 != 0) {
                                                          EHT = 1;
                                                          sub_4c6a50((int4 *)a2);
                                                          if (EHF != 0) {
                                                            EHF = 0;
                                                            AffinityDescriptor__dtor((int4 *)a7);
                                                            goto code_r0x004c697c;
                                                          }
                                                        }
                                                        a2 = iVar6 + 0x10;
                                                        (*(uint1*)((char*)&xStack_8+0)) = 1;
                                                        (*(uint1*)((char*)&xStack_8+0)) = 1;
                                                        iVar13 = iVar13 + -1;
                                                      }
                                                      iVar13 = *(int4 *)(a3 + 0x4b64);
                                                      if (iVar13 != piVar8[3]) {
                                                        if ((int4 *)piVar8[1] != piVar8) {
                                                          ((int4 *)piVar8[1])[2] = piVar8[2];
                                                          *(int4 *)(piVar8[2] + 4) = piVar8[1];
                                                          piVar8[2] = (int4)piVar8;
                                                          piVar8[1] = (int4)piVar8;
                                                        }
                                                        piVar8[3] = iVar13;
                                                        if (iVar13 != 0) {
                                                          EHT = 1;
                                                          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 4))))((int4)(piVar8),(int4)(iVar13 + 0x1408));
                                                          if (EHF != 0)
                                                          goto code_r0x004c697c;
                                                        }
                                                      }
                                                      EHT = 1;
                                                      piVar8 = (int4 *)Get_SSvGlobals();
                                                      if (EHF == 0) {
                                                        EHT = 1;
                                                        CSSvGlobals__SetNumAdoptedPetz(piVar8);
                                                        if (EHF == 0) {
                                                          EHT = 1;
                                                          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)iVar5 + 0x910))))((int4)((int4 *)iVar5),(int4)(((int4)(true)&0xff)!=0));
                                                          if (EHF == 0) {
                                                            if (pxRam006597e4 != (int4 *)0x0)
                                                            {
                                                              iVar13 = *pxRam006597e4;
                                                              *(xunknown1 *)
                                                               (pxRam006597e4 + 5) = 1;
                                                              ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar13));
                                                            }
                                                            EHT = 1;
                                                            PetzInfo__SaveAnAdoptedPet
                                                                      ((int4 *)axStack_55c,
                                                                       *(int4 **)(iVar5 + 0x4b64),
                                                                       true);
                                                            piVar8 = pxRam006597e4;
                                                            if (EHF == 0) {
                                                              if (pxRam006597e4 != (int4 *)0x0
                                                                 ) {
                                                                iVar13 = *pxRam006597e4;
                                                                *(xunknown1 *)
                                                                 ((int4)pxRam006597e4 + 0x15)
                                                                     = 1;
                                                                ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iVar13));
                                                                *(xunknown1 *)(piVar8 + 5) = 0;
                                                              }
                                                              EHT = 1;
                                                              iVar13 = Get_ShlGlobals();
                                                              if (EHF == 0) {
                                                                *(int4 *)(iVar13 + 0x274) = a1;
                                                                if (iVar5 != 0) {
                                                                  EHT = 1;
                                                                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)iVar5)))((int4)((int4 *)iVar5),(int4)(1));
                                                                  if (EHF != 0)
                                                                  goto code_r0x004c697c;
                                                                  a3 = 0;
                                                                }
                                                                if (piRam0066a6c8 !=
                                                                    (int4 *)0x0) {
                                                                  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)((int4)
                                                  piRam0066a6c8),(int4)(5));
                                                  }
                                                  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iStack_18));
                                                  EHT = 1;
                                                  XCursor__JumpCutToCursor
                                                            (piRam00663238,0,true);
                                                  if (EHF == 0) {
                                                    piVar8 = piRam0066a6c8;
                                                    if (piRam0066a6c8 == (int4 *)0x0) {
                                                      EHT = 1;
                                                      iVar13 = Get_ShlGlobals();
                                                      if (EHF != 0)
                                                      goto code_r0x004c697c;
                                                      piVar8 = *(int4 **)(iVar13 + 0x540);
                                                    }
                                                    EHT = 1;
                                                    WarnErr__SmartMessageBox
                                                              (piVar8,0x1bbe - (uint4)((char)a6 !=
                                                                                      '\0'),0x1bbc,0
                                                               ,auStack_12c,auStack_12c);
                                                    if (EHF == 0) {
                                                      iRam0066a6a8 = iRam0066a6a8 + 1;
code_r0x004c6959:
                                                      xStack_8 = 0xffffffff;
                                                      PetzInfo__dtor(&xStack_5c2e8);
                                                      *unaff_FS_OFFSET = xStack_10;
                                                      return extraout_EAX;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    EHT = 1;
    iVar13 = Get_ShlGlobals();
    if (EHF == 0) {
      EHT = 1;
      iVar13 = TextInfo__ctor_4b9e70(piVar9,(char *)(iVar13 + 0x240),-1);
      if (EHF == 0) {
        goto code_r0x004c6374;
      }
    }
    EHF = 0;
    PetzDelete(piStack_28);
  }
code_r0x004c697c:
  EHF = 0;
  iVar13 = Get_ShlGlobals();
  *(int4 *)(iVar13 + 0x274) = a1;
  if (a3 != 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)**(xunknown4 **)a3)))((int4)((int4 *)a3),(int4)(1));
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(iStack_18));
  XCursor__JumpCutToCursor(piRam00663238,0,true);
  AffinityDescriptor__dtor(piRam006696c0);
  piStack_1c = piRam006696c0;
  CxxThrowException((int4)&piStack_1c,A(0x5d7a48));
}
#undef iRam0066aa08
#undef iRam0066aa18
#undef iRam0066aa14
#undef iRam0066aa00
#undef piRam006696c0
#undef iRam0066aa04
#undef piRam0066a6c8
#undef iRam0066a6a8
#undef piRam00663238
#undef pxRam006597e4
#undef iRam0066aa10
#undef pcRam005a75b4
#undef xStack_5c2e8
#undef acStack_660
#undef axStack_55c
#undef acStack_45a
#undef acStack_35a
#undef iStack_254
#undef uStack_24c
#undef xStack_248
#undef iStack_23c
#undef iStack_238
#undef iStack_234
#undef iStack_230
#undef acStack_22c
#undef auStack_12c
#undef piStack_28
#undef axStack_24
#undef piStack_1c
#undef iStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
