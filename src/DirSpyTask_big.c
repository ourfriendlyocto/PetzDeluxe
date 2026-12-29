#include "petz.h"

/* 41c510 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_41de80(int4 *this);
extern int4 __thiscall sub_41e080(int4 *this, int4 a1);
extern int4 __thiscall sub_41de00(int4 *this, int4 a1);
extern void __cdecl PetzInfo__FixUpVersionIIPetz(bool a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall PetzInfo__ctor(int4 *this);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall FindFiles__ctor(int4 *this);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern void __thiscall FindFiles__GetFoundFile(int4 *this, int4 a1, char *a2);
extern int4 __cdecl RemoveExtension(char *a1);
extern int4 __thiscall sub_46cfa0(int4 *this);
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
extern bool __cdecl PetzInfo__LoadAnAdoptedPet(char *a1, int4 *a2, int4 *a3, int4 *a4, bool a5);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __cdecl sub_4bb9b0(int4 a1, int4 a2);
extern void __thiscall PetzInfo__dtor(int4 *this);
extern int4 __thiscall LoadInfo__ConstructDNameFromBName(int4 *this);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern int4 __cdecl sub_5942d0(int4 a1);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern int4 __thiscall sub_41e1d0(int4 *this, int4 a1);
extern int4 __thiscall sub_41e2d0(int4 *this, int4 a1);
extern void __thiscall FindFiles__dtor(int4 *this);
extern int4 __cdecl PetzInfo__CheckForValidV2Pet(char *a1);
extern void __cdecl PetzInfo__MoveBadPetzFile(char *a1, char *a2);
extern bool __thiscall PetzInfo__GetIsDependent(int4 *this);
extern int4 __thiscall sub_41df60(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl PetzInfo__SaveAdoptedPets(void);
extern int4 __cdecl Get_ShlGlobals(void);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define iRam0066aa08 (*(int4 *)A(0x66aa08))
#define pcRam005a743c (*(code **)A(0x5a743c))
#define pcRam005a7560 (*(code **)A(0x5a7560))
#define iRam0066aa18 (*(int4 *)A(0x66aa18))
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define pcRam005a755c (*(code **)A(0x5a755c))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __thiscall DirSpyTask__UpdateAdoptedPets(int4 *this, char *a1);
#define iStack_5cdac (*(int4 *)(_stk+0))
#define piStack_5cda8 (*(int4 **)(_stk+4))
#define piStack_5cda4 (*(int4 **)(_stk+8))
#define piStack_5cda0 (*(int4 **)(_stk+12))
#define iStack_5cd9c (*(int4 *)(_stk+16))
#define pvStack_5cd98 (*(void **)(_stk+20))
#define piStack_5cd94 (*(int4 **)(_stk+24))
#define xStack_5cd90 (*(xunknown4 *)(_stk+28))
#define iStack_5cd8c (*(int4 *)(_stk+32))
#define piStack_5cd88 (*(int4 **)(_stk+36))
#define iStack_5cd84 (*(int4 *)(_stk+40))
#define iStack_5cd80 (*(int4 *)(_stk+44))
#define iStack_5cd7c (*(int4 *)(_stk+48))
#define piStack_5cd78 (*(int4 **)(_stk+52))
#define piStack_5cd74 (*(int4 **)(_stk+56))
#define iStack_5cd70 (*(int4 *)(_stk+60))
#define iStack_5cd6c (*(int4 *)(_stk+64))
#define piStack_5cd68 (*(int4 **)(_stk+68))
#define piStack_5cd64 (*(int4 **)(_stk+72))
#define iStack_5cd60 (*(int4 *)(_stk+76))
#define iStack_5cd5c (*(int4 *)(_stk+80))
#define axStack_5cd58 (*(xunknown1 (*) [4])(_stk+84))
#define axStack_5cd54 (*(xunknown1 (*) [4])(_stk+88))
#define aiStack_5cd50 (*(int4 (*) [2])(_stk+92))
#define axStack_5cd48 (*(xunknown1 (*) [4])(_stk+100))
#define acStack_5cd44 (*(char (*) [260])(_stk+104))
#define acStack_5cc40 (*(char (*) [260])(_stk+364))
#define axStack_5cb3c (*(xunknown1 (*) [792])(_stk+624))
#define iStack_5c824 (*(int4 *)(_stk+1416))
#define iStack_5c81c (*(int4 *)(_stk+1424))
#define xStack_5c818 (*(xunknown4 *)(_stk+1428))
#define xStack_5c814 (*(xunknown4 *)(_stk+1432))
#define xStack_5c810 (*(xunknown4 *)(_stk+1436))
#define axStack_5c70c (*(xunknown1 (*) [258])(_stk+1696))
#define acStack_5c60a (*(char (*) [526])(_stk+1954))
#define iStack_5c3fc (*(int4 *)(_stk+2480))
#define iStack_5c3ec (*(int4 *)(_stk+2496))
#define xStack_5c3e8 (*(xunknown4 *)(_stk+2500))
#define xStack_5c3e4 (*(xunknown4 *)(_stk+2504))
#define xStack_5c3e0 (*(xunknown4 *)(_stk+2508))
#define acStack_5c3dc (*(char (*) [256])(_stk+2512))
#define axStack_5c2dc (*(xunknown1 (*) [800])(_stk+2768))
#define iStack_5bfbc (*(int4 *)(_stk+3568))
#define xStack_5bfb8 (*(xunknown4 *)(_stk+3572))
#define xStack_5bfb4 (*(xunknown4 *)(_stk+3576))
#define xStack_5bfb0 (*(xunknown4 *)(_stk+3580))
#define aiStack_5beac (*(int4 (*) [2])(_stk+3840))
#define iStack_5bea4 (*(int4 *)(_stk+3848))
#define aiStack_5bc94 (*(int4 (*) [93986])(_stk+4376))
#define xStack_c (*(xunknown4 *)(_stk+380320))
#define xStack_8 (*(xunknown4 *)(_stk+380324))
#define iStack_4 (*(int4 *)(_stk+380328))
void __thiscall DirSpyTask__UpdateAdoptedPets(int4 *this, char *a1)

{
  char _stk[380332] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  bool bVar4;
  int2 iVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  char *pcVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 **ppiVar11;
  int4 *this_00;
  uint4 uVar12;
  uint4 uVar13;
  int4 *extraout_ECX=0;
  int4 iVar14;
  xunknown4 *pxVar15;
  int4 *piVar16;
  int4 *piVar17;
  int4 iVar18;
  char *pcVar19;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar20;




















































  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  FindFiles__ctor(aiStack_5beac);
  iStack_4 = 0;
  LoadInfo__ctor((int4 *)axStack_5cb3c,-1,(char *)0x0);
  pvStack_5cd98 = (void *)0x0;
  piStack_5cd94 = (int4 *)0x0;
  xStack_5cd90 = 0;
  pvStack_5cd98 = (void *)sub_463ff0(0);
  cVar1 = *(char *)((int4)this + 0x15);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  bVar20 = false;
  if (cVar1 != '\0') {
    *(xunknown1 *)((int4)this + 0x15) = 0;
    AffinityDescriptor__dtor(this_00);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    CharacterSprite__DispatchGoals((int4 *)&pvStack_5cd98,(int4)pvStack_5cd98,piStack_5cd94);
    sub_406510((int4)&pvStack_5cd98);
    goto code_r0x0041d452;
  }
  FindFiles__Find(aiStack_5beac,a1,(char *)A(0x63beac),0);
  iVar14 = 0;
  if (0 < iStack_5bea4) {
    do {
      FindFiles__GetFoundFile(aiStack_5beac,iVar14,acStack_5cc40);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_5cd44),(int4)(A(0x63bea4)),(int4)((int4)a1),(int4)((int4)acStack_5cc40));
      PetzInfo__ctor(aiStack_5bc94);
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
      bVar4 = PetzInfo__LoadAnAdoptedPet
                        (acStack_5cd44,(int4 *)axStack_5cb3c,aiStack_5bc94,(int4 *)0x0,true);
      if (bVar4) {
        if (iStack_5c824 == 0x4d3) {
          iVar6 = PetzInfo__CheckForValidV2Pet(acStack_5cd44);
          if (iVar6 == -1) {
            iVar6 = Get_DlgGlobals();
            *(xunknown1 *)(iVar6 + 0x169) = 1;
            PetzInfo__MoveBadPetzFile(acStack_5cd44,(char *)A(0x63be8c));
          }
          else {
            if (iVar6 != 5) goto code_r0x0041c6c5;
            iVar6 = Get_DlgGlobals();
            *(xunknown1 *)(iVar6 + 0x16a) = 1;
            PetzInfo__MoveBadPetzFile(acStack_5cd44,(char *)A(0x63be74));
          }
        }
        else {
code_r0x0041c6c5:
          RemoveExtension(acStack_5cc40);
          uVar12 = 0xffffffff;
          pcVar8 = acStack_5cc40;
          do {
            pcVar19 = pcVar8;
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1;
            pcVar19 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar19;
          } while (cVar1 != '\0');
          uVar12 = ~uVar12;
          pcVar8 = pcVar19 + -uVar12;
          pcVar19 = axStack_5cb3c + 2;
          for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar19 = pcVar19 + 4;
          }
          for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
            *pcVar19 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar19 = pcVar19 + 1;
          }
          pxVar7 = (xunknown4 *)sub_41de80((int4 *)&pvStack_5cd98);
          pxVar15 = (xunknown4 *)axStack_5cb3c;
          for (iVar6 = 0x10c; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pxVar7 = *pxVar15;
            pxVar15 = pxVar15 + 1;
            pxVar7 = pxVar7 + 1;
          }
        }
      }
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      PetzInfo__dtor(aiStack_5bc94);
      iVar14 = iVar14 + 1;
    } while (iVar14 < iStack_5bea4);
  }
  iVar14 = iRam0066aa04;
  iStack_5cd84 = 0;
  iStack_5cd5c = iRam0066aa04;
  if (0 < iRam0066aa04) {
    iVar18 = 0;
    iVar6 = iRam0066aa04;
    do {
      bVar4 = PetzInfo__GetIsDependent(*(int4 **)(iVar18 + 0xc + iRam0066aa10));
      if (bVar4) {
        iStack_5cd84 = iStack_5cd84 + 1;
      }
      iVar18 = iVar18 + 0x10;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iStack_5cd9c = 0;
  iStack_5cd80 = 0;
  if (0 < (int4)piStack_5cd94) {
    iStack_5cd8c = 0;
code_r0x0041c78c:
    iVar14 = iStack_5cd8c;
    pcVar2 = pcRam005a743c;
    uVar12 = 0xffffffff;
    piStack_5cda4 = (int4 *)0xffffffff;
    pcVar8 = (char *)(iStack_5cd8c + 2 + (int4)pvStack_5cd98);
    do {
      pcVar19 = pcVar8;
      if (uVar12 == 0) break;
      uVar12 = uVar12 - 1;
      pcVar19 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar19;
    } while (cVar1 != '\0');
    uVar12 = ~uVar12;
    iStack_5cdac = 0;
    pcVar8 = pcVar19 + -uVar12;
    pcVar19 = acStack_5cc40;
    for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
      *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar19 = pcVar19 + 4;
    }
    for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
      *pcVar19 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar19 = pcVar19 + 1;
    }
    if (0 < iRam0066aa04) {
      iVar6 = 0;
      do {
        iVar18 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_5cc40),(int4)(iVar6 + 2 + iRam0066aa00));
        if (iVar18 == 0) {
          piStack_5cda4 = (int4 *)iStack_5cdac;
        }
        if ((*(int2 *)(iVar14 + (int4)pvStack_5cd98) == *(int2 *)(iVar6 + iRam0066aa00)) ||
           (iVar18 = ({int4 _q[]={(int4)(iVar6 + 800 + iRam0066aa00),(int4)(iVar14 + 800 + (int4)pvStack_5cd98),(int4)((int4)axStack_5cd48)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;}), iVar18 != 0)) {
          if (piStack_5cda4 != (int4 *)iStack_5cdac) {
            piStack_5cda0 = (int4 *)sub_463ff0(0x5bc88);
            (*(uint1*)((char*)&iStack_4+0)) = 3;
            (*(uint1*)((char*)&iStack_4+0)) = 3;
            if (piStack_5cda0 == (int4 *)0x0) {
              piVar9 = (int4 *)0x0;
            }
            else {
              piVar9 = (int4 *)PetzInfo__ctor(piStack_5cda0);
            }
            (*(uint1*)((char*)&iStack_4+0)) = 1;
            (*(uint1*)((char*)&iStack_4+0)) = 1;
            ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_5cd44),(int4)(A(0x63be68)),(int4)((int4)a1),(int4)((int4)acStack_5cc40));
            bVar4 = PetzInfo__LoadAnAdoptedPet
                              (acStack_5cd44,(int4 *)axStack_5cb3c,piVar9,(int4 *)0x0,false);
            if (bVar4) {
              sub_46cfa0(&iStack_5c81c);
              iVar5 = GetNewSessionID(3000);
              (*(uint2*)((char*)&axStack_5cb3c+0)) = iVar5;
              uVar12 = 0xffffffff;
              pcVar8 = acStack_5cc40;
              goto code_r0x0041c90c;
            }
            if (piVar9 != (int4 *)0x0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar9)))((int4)(piVar9),(int4)(1));
            }
            iStack_5cd9c = iStack_5cd9c + 1;
          }
          break;
        }
        iStack_5cdac = iStack_5cdac + 1;
        iVar6 = iVar6 + 0x430;
      } while (iStack_5cdac < iRam0066aa04);
    }
    goto code_r0x0041cce8;
  }
  goto code_r0x0041d30e;
  while( true ) {
    uVar12 = uVar12 - 1;
    pcVar19 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar19;
    if (cVar1 == '\0') break;
code_r0x0041c90c:
    pcVar19 = pcVar8;
    if (uVar12 == 0) break;
  }
  uVar12 = ~uVar12;
  pcVar8 = pcVar19 + -uVar12;
  pcVar19 = axStack_5cb3c + 2;
  for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar19 = pcVar19 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar19 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar19 = pcVar19 + 1;
  }
  AncestryInfo__SetName((int4 *)piVar9[0x16eed],acStack_5cc40);
  iVar14 = piVar9[0x16eed];
  *(int4 *)(iVar14 + 0x1c) = iStack_5c81c;
  *(xunknown4 *)(iVar14 + 0x20) = xStack_5c818;
  *(xunknown4 *)(iVar14 + 0x24) = xStack_5c814;
  *(xunknown4 *)(iVar14 + 0x28) = xStack_5c810;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7150)))((int4)((int4)aiStack_5cd50));
  piVar9[0x26f] = aiStack_5cd50[0];
  pxVar7 = (xunknown4 *)sub_41de80(&iRam0066aa00);
  piStack_5cd78 = &iStack_5cd7c;
  pxVar15 = (xunknown4 *)axStack_5cb3c;
  for (iVar14 = 0x10c; iVar14 != 0; iVar14 = iVar14 + -1) {
    *pxVar7 = *pxVar15;
    pxVar15 = pxVar15 + 1;
    pxVar7 = pxVar7 + 1;
  }
  piStack_5cd74 = &iStack_5cd7c;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_5cd70 = 0;
  iStack_5cd7c = A(0x5a79ec);
  sub_41b350(&iStack_5cd7c,(int4)piVar9);
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  piStack_5cda8 = (int4 *)sub_41df60(&iRam0066aa10);
  sub_41b350(piStack_5cda8,iStack_5cd70);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iStack_5cd7c = A(0x5a76ac);
  if (piStack_5cd78 != &iStack_5cd7c) {
    XDLink__Detach(&iStack_5cd7c);
  }
  iVar14 = 0x16f04;
  do {
    iVar6 = piVar9[iVar14];
    if (iVar6 != 0) {
      pxVar15 = (xunknown4 *)axStack_5cb3c;
      pxVar7 = (xunknown4 *)axStack_5c70c;
      for (iVar18 = 0x10c; iVar18 != 0; iVar18 = iVar18 + -1) {
        *pxVar7 = *pxVar15;
        pxVar15 = pxVar15 + 1;
        pxVar7 = pxVar7 + 1;
      }
      iVar6 = *(int4 *)(iVar6 + 0x5bbb4);
      iStack_5c3ec = *(int4 *)(iVar6 + 0x1c);
      xStack_5c3e8 = *(xunknown4 *)(iVar6 + 0x20);
      xStack_5c3e4 = *(xunknown4 *)(iVar6 + 0x24);
      xStack_5c3e0 = *(xunknown4 *)(iVar6 + 0x28);
      (*(uint2*)((char*)&axStack_5c70c+0)) = GetNewSessionID(3000);
      iVar6 = piVar9[iVar14];
      uVar12 = 0xffffffff;
      piStack_5cd88 = (int4 *)(axStack_5c70c + 2);
      iVar18 = *(int4 *)(iVar6 + 0x5bbb4);
      pcVar8 = *(char **)(iVar18 + 8);
      do {
        pcVar19 = pcVar8;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        pcVar19 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar19;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12;
      piVar16 = (int4 *)(pcVar19 + -uVar12);
      piVar17 = piStack_5cd88;
      for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *piVar17 = *piVar16;
        piVar16 = piVar16 + 1;
        piVar17 = piVar17 + 1;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(char *)piVar17 = (char)*piVar16;
        piVar16 = (int4 *)((int4)piVar16 + 1);
        piVar17 = (int4 *)((int4)piVar17 + 1);
      }
      uVar12 = 0xffffffff;
      pcVar8 = *(char **)(*(int4 *)(iVar6 + 0x5bbb4) + 0xc);
      do {
        pcVar19 = pcVar8;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        pcVar19 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar19;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12;
      pcVar8 = pcVar19 + -uVar12;
      pcVar19 = acStack_5c60a;
      for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar19 = pcVar19 + 4;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *pcVar19 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar19 = pcVar19 + 1;
      }
      pcVar8 = (char *)sub_4bb9b0((int4)acStack_5c60a,iStack_5c3fc);
      uVar12 = 0xffffffff;
      do {
        pcVar19 = pcVar8;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        pcVar19 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar19;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12;
      pcVar8 = pcVar19 + -uVar12;
      pcVar19 = acStack_5c3dc;
      for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar19 = pcVar19 + 4;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *pcVar19 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar19 = pcVar19 + 1;
      }
      LoadInfo__ConstructDNameFromBName((int4 *)axStack_5c70c);
      *(xunknown1 *)(piVar9[iVar14] + 0x5bbb2) = 1;
      iVar6 = **(int4 **)(piVar9[iVar14] + 0x5bbb4);
      *(int4 *)(iVar6 + 0x1c) = iStack_5c81c;
      iVar18 = 0;
      *(xunknown4 *)(iVar6 + 0x20) = xStack_5c818;
      *(xunknown4 *)(iVar6 + 0x24) = xStack_5c814;
      *(xunknown4 *)(iVar6 + 0x28) = xStack_5c810;
      if (0 < iRam0066aa04) {
        iVar6 = 0;
        do {
          iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(iVar6 + 800 + iRam0066aa00),(int4)((int4)&iStack_5c3ec),(int4)((int4)axStack_5cd58));
          if (iVar10 != 0) {
            sub_46cfa0(&iStack_5c3ec);
            iVar6 = *(int4 *)(piVar9[iVar14] + 0x5bbb4);
            *(int4 *)(iVar6 + 0x1c) = iStack_5c3ec;
            *(xunknown4 *)(iVar6 + 0x20) = xStack_5c3e8;
            *(xunknown4 *)(iVar6 + 0x24) = xStack_5c3e4;
            *(xunknown4 *)(iVar6 + 0x28) = xStack_5c3e0;
            iVar6 = *(int4 *)(*(int4 *)(iVar14 * 4 + piStack_5cda8[3]) + 0x5bbb4);
            *(int4 *)(iVar6 + 0x1c) = iStack_5c3ec;
            *(xunknown4 *)(iVar6 + 0x20) = xStack_5c3e8;
            *(xunknown4 *)(iVar6 + 0x24) = xStack_5c3e4;
            *(xunknown4 *)(iVar6 + 0x28) = xStack_5c3e0;
            break;
          }
          iVar18 = iVar18 + 1;
          iVar6 = iVar6 + 0x430;
        } while (iVar18 < iRam0066aa04);
      }
      sub_41e080(&iRam0066aa00,iRam0066aa04 + 1);
      iRam0066aa04 = iRam0066aa04 + 1;
      pxVar15 = (xunknown4 *)(iRam0066aa04 * 0x430 + -0x430 + iRam0066aa00);
      sub_41e140((int4)pxVar15,1);
      pxVar7 = (xunknown4 *)axStack_5c70c;
      for (iVar6 = 0x10c; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pxVar15 = *pxVar7;
        pxVar7 = pxVar7 + 1;
        pxVar15 = pxVar15 + 1;
      }
      sub_41e1d0(&iRam0066aa10,iRam0066aa14 + 1);
      iRam0066aa14 = iRam0066aa14 + 1;
      piVar16 = (int4 *)(iRam0066aa14 * 0x10 + -0x10 + iRam0066aa10);
      sub_41b3a0((int4)piVar16,1);
      sub_41b350(piVar16,piVar9[iVar14]);
    }
    iVar14 = iVar14 + 4;
  } while (iVar14 * 4 < 0x5bc50);
  iVar14 = Get_DlgGlobals();
  *(xunknown1 *)(iVar14 + 0x168) = 1;
  bVar20 = true;
code_r0x0041cce8:
  pcVar2 = pcRam005a7324;
  if (iStack_5cdac != iRam0066aa04) goto code_r0x0041d2e7;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_5cd44),(int4)(A(0x63be68)),(int4)((int4)a1),(int4)((int4)acStack_5cc40));
  piStack_5cda0 = (int4 *)sub_463ff0(0x5bc88);
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  if (piStack_5cda0 == (int4 *)0x0) {
    piVar9 = (int4 *)0x0;
  }
  else {
    piVar9 = (int4 *)PetzInfo__ctor(piStack_5cda0);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  bVar4 = PetzInfo__LoadAnAdoptedPet(acStack_5cd44,(int4 *)axStack_5cb3c,piVar9,(int4 *)0x0,false);
  if (!bVar4) {
    if (piVar9 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar9)))((int4)(piVar9),(int4)(1));
    }
    iStack_5cd9c = iStack_5cd9c + 1;
    goto code_r0x0041d2e7;
  }
  uVar12 = 0xffffffff;
  pcVar8 = acStack_5cc40;
  do {
    pcVar19 = pcVar8;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar19 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar19;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  pcVar8 = pcVar19 + -uVar12;
  pcVar19 = axStack_5cb3c + 2;
  for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar19 = pcVar19 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar19 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar19 = pcVar19 + 1;
  }
  AncestryInfo__SetName((int4 *)piVar9[0x16eed],acStack_5cc40);
  if (-1 < (int4)piStack_5cda4) {
    iVar14 = 2;
    do {
      while( true ) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))((int4)pcVar2))((int4)((int4)acStack_5cd44),(int4)(A(0x63be5c)),(int4)((int4)a1),(int4)((int4)acStack_5cc40),(int4)(iVar14));
        iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)acStack_5cd44),(int4)(A(0x63b79c)));
        if (iVar6 == 0) break;
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar6));
        iVar14 = iVar14 + 1;
      }
      ({int4 _q[]={(int4)((int4)acStack_5cd44),(int4)(A(0x63be54)),(int4)((int4)acStack_5cc40),(int4)(iVar14)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      iVar6 = 0;
      if (0 < iRam0066aa04) {
        iVar18 = 0;
        do {
          iVar10 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_5cd44),(int4)(iVar18 + 2 + iRam0066aa00));
          if (iVar10 == 0) break;
          iVar6 = iVar6 + 1;
          iVar18 = iVar18 + 0x430;
        } while (iVar6 < iRam0066aa04);
      }
      if (iVar6 == iRam0066aa04) goto code_r0x0041ce6f;
      iVar14 = iVar14 + 1;
    } while( true );
  }
code_r0x0041ceaf:
  sub_41e080(&iRam0066aa00,iRam0066aa04 + 1);
  iRam0066aa04 = iRam0066aa04 + 1;
  pxVar15 = (xunknown4 *)(iRam0066aa04 * 0x430 + -0x430 + iRam0066aa00);
  sub_41e140((int4)pxVar15,1);
  pxVar7 = (xunknown4 *)axStack_5cb3c;
  for (iVar14 = 0x10c; iVar14 != 0; iVar14 = iVar14 + -1) {
    *pxVar15 = *pxVar7;
    pxVar7 = pxVar7 + 1;
    pxVar15 = pxVar15 + 1;
  }
  piStack_5cd64 = &iStack_5cd6c;
  piStack_5cd68 = &iStack_5cd6c;
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  iStack_5cd60 = 0;
  iStack_5cd6c = A(0x5a79ec);
  sub_41b350(&iStack_5cd6c,(int4)piVar9);
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  sub_41e1d0(&iRam0066aa10,iRam0066aa14 + 1);
  iRam0066aa14 = iRam0066aa14 + 1;
  piVar16 = (int4 *)(iRam0066aa14 * 0x10 + -0x10 + iRam0066aa10);
  piStack_5cd88 = piVar16;
  sub_41b3a0((int4)piVar16,1);
  sub_41b350(piVar16,iStack_5cd60);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iStack_5cd6c = A(0x5a76ac);
  if (piStack_5cd68 != &iStack_5cd6c) {
    XDLink__Detach(&iStack_5cd6c);
  }
  iVar14 = 0x16f04;
  do {
    iVar6 = piVar9[iVar14];
    if (iVar6 != 0) {
      pxVar15 = (xunknown4 *)axStack_5cb3c;
      pxVar7 = (xunknown4 *)axStack_5c2dc;
      for (iVar18 = 0x10c; iVar18 != 0; iVar18 = iVar18 + -1) {
        *pxVar7 = *pxVar15;
        pxVar15 = pxVar15 + 1;
        pxVar7 = pxVar7 + 1;
      }
      iVar6 = *(int4 *)(iVar6 + 0x5bbb4);
      iStack_5bfbc = *(int4 *)(iVar6 + 0x1c);
      xStack_5bfb8 = *(xunknown4 *)(iVar6 + 0x20);
      xStack_5bfb4 = *(xunknown4 *)(iVar6 + 0x24);
      xStack_5bfb0 = *(xunknown4 *)(iVar6 + 0x28);
      iVar5 = GetNewSessionID(3000);
      (*(uint2*)((char*)&axStack_5c2dc+0)) = iVar5;
      uVar12 = 0xffffffff;
      iVar6 = piVar9[iVar14];
      piStack_5cda8 = (int4 *)(axStack_5c2dc + 2);
      pcVar8 = *(char **)(*(int4 *)(iVar6 + 0x5bbb4) + 8);
      do {
        pcVar19 = pcVar8;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        pcVar19 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar19;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12;
      piVar16 = (int4 *)(pcVar19 + -uVar12);
      piVar17 = piStack_5cda8;
      for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *piVar17 = *piVar16;
        piVar16 = piVar16 + 1;
        piVar17 = piVar17 + 1;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(char *)piVar17 = (char)*piVar16;
        piVar16 = (int4 *)((int4)piVar16 + 1);
        piVar17 = (int4 *)((int4)piVar17 + 1);
      }
      *(xunknown1 *)(iVar6 + 0x5bbb2) = 1;
      iVar18 = 0;
      iVar6 = **(int4 **)(piVar9[iVar14] + 0x5bbb4);
      *(int4 *)(iVar6 + 0x1c) = iStack_5c81c;
      *(xunknown4 *)(iVar6 + 0x20) = xStack_5c818;
      *(xunknown4 *)(iVar6 + 0x24) = xStack_5c814;
      *(xunknown4 *)(iVar6 + 0x28) = xStack_5c810;
      if (0 < iRam0066aa04) {
        iVar6 = 0;
        do {
          iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(iVar6 + 800 + iRam0066aa00),(int4)((int4)&iStack_5bfbc),(int4)((int4)axStack_5cd54));
          if (iVar10 != 0) {
            sub_46cfa0(&iStack_5bfbc);
            iVar6 = *(int4 *)(piVar9[iVar14] + 0x5bbb4);
            *(int4 *)(iVar6 + 0x1c) = iStack_5bfbc;
            *(xunknown4 *)(iVar6 + 0x20) = xStack_5bfb8;
            *(xunknown4 *)(iVar6 + 0x24) = xStack_5bfb4;
            *(xunknown4 *)(iVar6 + 0x28) = xStack_5bfb0;
            iVar6 = *(int4 *)(*(int4 *)(piStack_5cd88[3] + iVar14 * 4) + 0x5bbb4);
            *(int4 *)(iVar6 + 0x1c) = iStack_5bfbc;
            *(xunknown4 *)(iVar6 + 0x20) = xStack_5bfb8;
            *(xunknown4 *)(iVar6 + 0x24) = xStack_5bfb4;
            *(xunknown4 *)(iVar6 + 0x28) = xStack_5bfb0;
            break;
          }
          iVar18 = iVar18 + 1;
          iVar6 = iVar6 + 0x430;
        } while (iVar18 < iRam0066aa04);
      }
      iVar6 = iRam0066aa04 + 1;
      if (iRam0066aa08 < iVar6) {
        piStack_5cda0 = (int4 *)iVar6;
        piStack_5cda4 = (int4 *)(iRam0066aa08 * 2);
        piStack_5cda8 = (int4 *)0x1;
        ppiVar11 = &piStack_5cda8;
        if (0 < iRam0066aa08 * 2) {
          ppiVar11 = &piStack_5cda4;
        }
        if ((int4)*ppiVar11 < iVar6) {
          ppiVar11 = &piStack_5cda0;
        }
        sub_41de00(&iRam0066aa00,(int4)*ppiVar11);
      }
      iRam0066aa04 = iRam0066aa04 + 1;
      piVar16 = (int4 *)(iRam0066aa04 * 0x430 + -0x430 + iRam0066aa00);
      piVar17 = piVar16;
      for (iVar6 = 0x10c; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar17 = 0;
        piVar17 = piVar17 + 1;
      }
      piStack_5cda0 = piVar16;
      iVar6 = 0;
      do {
        piVar17 = piStack_5cda0;
        piStack_5cda8 = piStack_5cda0;
        (*(uint1*)((char*)&iStack_4+0)) = 9;
        (*(uint1*)((char*)&iStack_4+0)) = 9;
        if (piStack_5cda0 != (int4 *)0x0) {
          LoadInfo__ctor(piStack_5cda0,-1,(char *)0x0);
        }
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        bVar20 = iVar6 != 0;
        piStack_5cda0 = piVar17 + 0x10c;
        iVar6 = iVar6 + -1;
      } while (bVar20);
      piVar17 = (int4 *)axStack_5c2dc;
      for (iVar6 = 0x10c; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar16 = *piVar17;
        piVar17 = piVar17 + 1;
        piVar16 = piVar16 + 1;
      }
      iVar6 = iRam0066aa14 + 1;
      if (iRam0066aa18 < iVar6) {
        piStack_5cda4 = (int4 *)iVar6;
        piStack_5cda8 = (int4 *)(iRam0066aa18 * 2);
        piStack_5cda0 = (int4 *)0x1;
        ppiVar11 = &piStack_5cda0;
        if (0 < iRam0066aa18 * 2) {
          ppiVar11 = &piStack_5cda8;
        }
        if ((int4)*ppiVar11 < iVar6) {
          ppiVar11 = &piStack_5cda4;
        }
        sub_41e2d0(&iRam0066aa10,(int4)*ppiVar11);
      }
      iRam0066aa14 = iRam0066aa14 + 1;
      piVar16 = (int4 *)(iRam0066aa14 * 0x10 + -0x10 + iRam0066aa10);
      sub_41b3a0((int4)piVar16,1);
      iVar6 = piVar9[iVar14];
      if (iVar6 != piVar16[3]) {
        if ((int4 *)piVar16[1] != piVar16) {
          ((int4 *)piVar16[1])[2] = piVar16[2];
          *(int4 *)(piVar16[2] + 4) = piVar16[1];
          piVar16[2] = (int4)piVar16;
          piVar16[1] = (int4)piVar16;
        }
        piVar16[3] = iVar6;
        if (iVar6 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar16 + 4))))((int4)(piVar16),(int4)(iVar6 + 0x1408));
        }
      }
    }
    iVar14 = iVar14 + 4;
  } while (iVar14 * 4 < 0x5bc50);
  iVar14 = Get_DlgGlobals();
  *(xunknown1 *)(iVar14 + 0x168) = 1;
  bVar20 = true;
code_r0x0041d2e7:
  iStack_5cd80 = iStack_5cd80 + 1;
  iStack_5cd8c = iStack_5cd8c + 0x430;
  if ((int4)piStack_5cd94 <= iStack_5cd80) goto code_r0x0041d30a;
  goto code_r0x0041c78c;
code_r0x0041ce6f:
  uVar12 = 0xffffffff;
  pcVar8 = acStack_5cd44;
  do {
    pcVar19 = pcVar8;
    if (uVar12 == 0) break;
    uVar12 = uVar12 - 1;
    pcVar19 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar19;
  } while (cVar1 != '\0');
  uVar12 = ~uVar12;
  pcVar8 = pcVar19 + -uVar12;
  pcVar19 = axStack_5cb3c + 2;
  for (uVar13 = uVar12 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
    *(xunknown4 *)pcVar19 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar19 = pcVar19 + 4;
  }
  for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
    *pcVar19 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar19 = pcVar19 + 1;
  }
  AncestryInfo__SetName((int4 *)piVar9[0x16eed],acStack_5cd44);
  goto code_r0x0041ceaf;
code_r0x0041d30a:
  iVar14 = iStack_5cd5c;
code_r0x0041d30e:
  PetzInfo__FixUpVersionIIPetz(true);
  pcVar3 = pcRam005a7560;
  pcVar2 = pcRam005a755c;
  if ((iVar14 == iRam0066aa04) &&
     (piVar9 = (int4 *)((int4)piStack_5cd94 - iStack_5cd9c),
     piVar9 == (int4 *)(iRam0066aa04 - iStack_5cd84))) {
    if (bVar20) goto code_r0x0041d357;
    AffinityDescriptor__dtor(piVar9);
  }
  else {
    iVar14 = Get_DlgGlobals();
    *(xunknown1 *)(iVar14 + 0x168) = 1;
    piVar9 = extraout_ECX;
code_r0x0041d357:
    AffinityDescriptor__dtor(piVar9);
    PetzInfo__SaveAdoptedPets();
    iVar14 = Get_DlgGlobals();
    if (*(char *)(iVar14 + 0x168) != '\0') {
      iVar14 = Get_ShlGlobals();
      iVar6 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7560)))();
      if (iVar6 == *(int4 *)(iVar14 + 0x540)) {
        iVar10 = 1;
        iVar18 = -0x7b5b0000;
        iVar6 = 0x862;
        iVar14 = Get_ShlGlobals();
        ({int4 _q[]={(int4)(*(int4 *)(iVar14 + 0x540)),(int4)(iVar6),(int4)(iVar18),(int4)(iVar10)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
      }
    }
  }
  iVar14 = Get_DlgGlobals();
  if (*(char *)(iVar14 + 0x169) != '\0') {
    iVar14 = Get_ShlGlobals();
    iVar6 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7560)))();
    if (iVar6 == *(int4 *)(iVar14 + 0x540)) {
      iVar10 = 2;
      iVar18 = -0x7b5b0000;
      iVar6 = 0x862;
      iVar14 = Get_ShlGlobals();
      ({int4 _q[]={(int4)(*(int4 *)(iVar14 + 0x540)),(int4)(iVar6),(int4)(iVar18),(int4)(iVar10)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
    }
  }
  iVar14 = Get_DlgGlobals();
  if (*(char *)(iVar14 + 0x16a) != '\0') {
    iVar14 = Get_ShlGlobals();
    iVar6 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7560)))();
    if (iVar6 == *(int4 *)(iVar14 + 0x540)) {
      iVar10 = 3;
      iVar18 = -0x7b5b0000;
      iVar6 = 0x862;
      iVar14 = Get_ShlGlobals();
      ({int4 _q[]={(int4)(*(int4 *)(iVar14 + 0x540)),(int4)(iVar6),(int4)(iVar18),(int4)(iVar10)},_r,_s;__asm__ volatile("movl %%esp,%%esi\npushl 12(%%edi)\npushl 8(%%edi)\npushl 4(%%edi)\npushl 0(%%edi)\ncall *%%ebx\nmovl %%esi,%%esp":"=a"(_r),"=S"(_s):"D"(_q),"b"((int4)(int4)pcVar2):"ecx","edx","cc","memory");_r;});
    }
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvStack_5cd98 != (void *)0x0) {
    PetzDelete(pvStack_5cd98);
    pvStack_5cd98 = (void *)0x0;
  }
code_r0x0041d452:
  iStack_4 = 0xffffffff;
  FindFiles__dtor(aiStack_5beac);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef iRam0066aa08
#undef pcRam005a743c
#undef pcRam005a7560
#undef iRam0066aa18
#undef iRam0066aa14
#undef iRam0066aa00
#undef iRam0066aa04
#undef pcRam005a755c
#undef iRam0066aa10
#undef iStack_5cdac
#undef piStack_5cda8
#undef piStack_5cda4
#undef piStack_5cda0
#undef iStack_5cd9c
#undef pvStack_5cd98
#undef piStack_5cd94
#undef xStack_5cd90
#undef iStack_5cd8c
#undef piStack_5cd88
#undef iStack_5cd84
#undef iStack_5cd80
#undef iStack_5cd7c
#undef piStack_5cd78
#undef piStack_5cd74
#undef iStack_5cd70
#undef iStack_5cd6c
#undef piStack_5cd68
#undef piStack_5cd64
#undef iStack_5cd60
#undef iStack_5cd5c
#undef axStack_5cd58
#undef axStack_5cd54
#undef aiStack_5cd50
#undef axStack_5cd48
#undef acStack_5cd44
#undef acStack_5cc40
#undef axStack_5cb3c
#undef iStack_5c824
#undef iStack_5c81c
#undef xStack_5c818
#undef xStack_5c814
#undef xStack_5c810
#undef axStack_5c70c
#undef acStack_5c60a
#undef iStack_5c3fc
#undef iStack_5c3ec
#undef xStack_5c3e8
#undef xStack_5c3e4
#undef xStack_5c3e0
#undef acStack_5c3dc
#undef axStack_5c2dc
#undef iStack_5bfbc
#undef xStack_5bfb8
#undef xStack_5bfb4
#undef xStack_5bfb0
#undef aiStack_5beac
#undef iStack_5bea4
#undef aiStack_5bc94
#undef xStack_c
#undef xStack_8
#undef iStack_4
