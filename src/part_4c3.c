#include "petz.h"

/* 4c3270 */
#define xRam0066a6c8 (*(int4 *)A(0x66a6c8))
#define cRam0066a680 (*(char *)A(0x66a680))
int4 __stdcall sub_4c3270(int4 a1);
#define axStack_1c (*(xunknown1 (*) [28])(_stk+0))
int4 __stdcall sub_4c3270(int4 a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;

  
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(xRam0066a6c8),(int4)(0x472),(int4)(a1));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7598)))((int4)(xRam0066a6c8));
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7614)))((int4)((int4)axStack_1c),(int4)(0),(int4)(0),(int4)(0),(int4)(1));
  iVar2 = 0;
  if (iVar1 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a75b0)))((int4)((int4)axStack_1c));
    iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7618)))((int4)((int4)axStack_1c));
  }
  return CONCAT31((unkint3)((uint4)iVar2 >> 8),cRam0066a680 == '\0');
}
#undef xRam0066a6c8
#undef cRam0066a680
#undef axStack_1c

/* 4c32e0 */
extern int4 __cdecl PetzInfo__CheckForValidV2Pet(char *a1);
extern int4 __cdecl sub_4c4160(int4 * a1, char a2);
extern int4 __cdecl sub_4c46e0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_4da600(int4 * a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_4c3790(int4 * a1, char a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_4c4b70(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall sub_4c32e0(int4 *this, int4 a1, int4 a2);
#define aiStack_200 (*(int4 (*) [128])(_stk+0))
int4 __thiscall sub_4c32e0(int4 *this, int4 a1, int4 a2)

{
  char _stk[512] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  xunknown4 extraout_ECX=0;
  xunknown4 extraout_ECX_00=0;
  xunknown4 extraout_ECX_01=0;
  xunknown4 extraout_ECX_02=0;
  xunknown4 xVar6;
  int4 *piVar7;
  char *pcVar8;
  int4 *piVar9;
  char *pcVar10;

  
  uVar3 = 0xffffffff;
  piVar7 = this + 0x86;
  do {
    piVar9 = piVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    piVar9 = (int4 *)((int4)piVar7 + 1);
    iVar5 = *piVar7;
    piVar7 = piVar9;
  } while ((char)iVar5 != '\0');
  uVar3 = ~uVar3;
  piVar7 = (int4 *)((int4)piVar9 - uVar3);
  piVar9 = aiStack_200;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar9 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  uVar3 = 0xffffffff;
  pcVar8 = (char *)a1;
  do {
    pcVar10 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  piVar7 = aiStack_200;
  do {
    piVar9 = piVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    piVar9 = (int4 *)((int4)piVar7 + 1);
    iVar2 = *piVar7;
    piVar7 = piVar9;
  } while ((char)iVar2 != '\0');
  pcVar8 = pcVar10 + -uVar3;
  pcVar10 = (char *)((int4)piVar9 + -1);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  uVar4 = this[0x89];
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  switch((int4)(uVar4)) {
  case 0:
    AffinityDescriptor__dtor(aiStack_200);
    uVar3 = sub_4c4160(aiStack_200,'\0');
    return uVar3 & 0xffffff00;
  case 1:
    uVar3 = 0xffffffff;
    pcVar8 = (char *)a2;
    do {
      pcVar10 = pcVar8;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar5 = -1;
    piVar7 = aiStack_200;
    do {
      piVar9 = piVar7;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      piVar9 = (int4 *)((int4)piVar7 + 1);
      iVar2 = *piVar7;
      piVar7 = piVar9;
    } while ((char)iVar2 != '\0');
    pcVar8 = pcVar10 + -uVar3;
    pcVar10 = (char *)((int4)piVar9 + -1);
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    AffinityDescriptor__dtor((int4 *)0x0);
    uVar3 = sub_4c3790(aiStack_200,'\0');
    return uVar3 & 0xffffff00;
  case 2:
    iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)aiStack_200),(int4)((int4)(this + 0x8a)));
    uVar4 = 0;
    if (iVar5 != 0) {
      uVar3 = 0xffffffff;
      pcVar8 = (char *)a2;
      do {
        pcVar10 = pcVar8;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar5 = -1;
      piVar7 = aiStack_200;
      do {
        piVar9 = piVar7;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        piVar9 = (int4 *)((int4)piVar7 + 1);
        iVar2 = *piVar7;
        piVar7 = piVar9;
      } while ((char)iVar2 != '\0');
      pcVar8 = pcVar10 + -uVar3;
      pcVar10 = (char *)((int4)piVar9 + -1);
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar3 = PetzInfo__CheckForValidV2Pet((char *)aiStack_200);
      uVar4 = uVar3;
      if (((uVar3 != 0xffffffff) && (uVar3 != 5)) &&
         (((iVar5 = Get_ShlGlobals(), xVar6 = extraout_ECX, *(int4 *)(iVar5 + 0x278) == 2 ||
           ((iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x278) == 1 &&
            (xVar6 = extraout_ECX_00, uVar3 == 1)))) ||
          ((uVar4 = Get_ShlGlobals(), *(int4 *)(uVar4 + 0x278) == 0 && (xVar6 = 0, uVar3 == 0))))))
      {
        uVar3 = sub_4c46e0((int4)aiStack_200,a2,CONCAT31((unkint3)((uint4)xVar6 >> 8),uVar3 == 1),0,
                           0);
        return uVar3 & 0xffffff00;
      }
    }
    break;
  case 3:
    iVar5 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)aiStack_200),(int4)((int4)(this + 0x8a)));
    uVar4 = 0;
    if (iVar5 != 0) {
      uVar3 = 0xffffffff;
      pcVar8 = (char *)a2;
      do {
        pcVar10 = pcVar8;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar5 = -1;
      piVar7 = aiStack_200;
      do {
        piVar9 = piVar7;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        piVar9 = (int4 *)((int4)piVar7 + 1);
        iVar2 = *piVar7;
        piVar7 = piVar9;
      } while ((char)iVar2 != '\0');
      pcVar8 = pcVar10 + -uVar3;
      pcVar10 = (char *)((int4)piVar9 + -1);
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar3 = sub_4da600(aiStack_200);
      uVar4 = uVar3;
      if (((uVar3 != 0xffffffff) && (uVar3 != 5)) &&
         (((iVar5 = Get_ShlGlobals(), xVar6 = extraout_ECX_01, *(int4 *)(iVar5 + 0x278) == 2 ||
           ((iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x278) == 1 &&
            (xVar6 = extraout_ECX_02, uVar3 == 1)))) ||
          ((uVar4 = Get_ShlGlobals(), *(int4 *)(uVar4 + 0x278) == 0 && (xVar6 = 0, uVar3 == 0))))))
      {
        uVar4 = sub_4c4b70((int4)aiStack_200,a2,CONCAT31((unkint3)((uint4)xVar6 >> 8),uVar3 == 1),0,
                           0);
      }
    }
  }
  return uVar4 & 0xffffff00;
}
#undef aiStack_200

/* 4c3590 */
extern int4 __cdecl CleanEndDialog(int4 *a1, int4 a2);
extern void __cdecl DoHelpThing(bool a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define pcRam005a7490 (*(code **)A(0x5a7490))
#define pcRam005a75d4 (*(code **)A(0x5a75d4))
int4 __stdcall sub_4c3590(int4 a1, int4 a2, int4 a3, int4 a4);
#define aiStack_244 (*(int4 (*) [4])(_stk+0))
#define axStack_234 (*(xunknown1 (*) [52])(_stk+16))
#define axStack_200 (*(xunknown1 (*) [256])(_stk+68))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+324))
int4 __stdcall sub_4c3590(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[580] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  uint4 uVar4;
  int4 iVar5;




  
  pcVar2 = pcRam005a7490;
  aiStack_244[0] = 0x46f;
  aiStack_244[1] = 0x470;
  aiStack_244[2] = 0x472;
  aiStack_244[3] = 0x51e;
  if (a2 == 0x110) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(aiStack_244[a4]),(int4)((int4)axStack_234),(int4)(0x32));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x469),(int4)((int4)axStack_200),(int4)(0x100));
    pcVar1 = pcRam005a7324;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)((int4)axStack_234));
    pcVar3 = pcRam005a75d4;
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x469),(int4)((int4)axStack_100));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x46a),(int4)((int4)axStack_200),(int4)(0x100));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)((int4)axStack_234));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x46a),(int4)((int4)axStack_100));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7490)))((int4)(a1),(int4)(0x491),(int4)((int4)axStack_200),(int4)(0x100));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)((int4)axStack_200),(int4)((int4)axStack_234));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x491),(int4)((int4)axStack_100));
    ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x46e),(int4)(1));
    return 1;
  }
  if (a2 == 0x111) {
    uVar4 = a3 & 0xffff;
    if (uVar4 < 10) {
      if (uVar4 == 9) {
        DoHelpThing(false);
        return 0;
      }
      if (uVar4 == 1) {
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x46e));
        CleanEndDialog((int4 *)a1,(uint4)(iVar5 != 0));
        return 0;
      }
      if (uVar4 == 2) {
        CleanEndDialog((int4 *)a1,3);
        return 0;
      }
    }
    else if (uVar4 == 0x471) {
      CleanEndDialog((int4 *)a1,2);
    }
  }
  return 0;
}
#undef pcRam005a7324
#undef pcRam005a7490
#undef pcRam005a75d4
#undef aiStack_244
#undef axStack_234
#undef axStack_200
#undef axStack_100

/* 4c3770 */
#define cRam0066a680 (*(xunknown1 *)A(0x66a680))
int4 __stdcall sub_4c3770(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __stdcall sub_4c3770(int4 a1, int4 a2, int4 a3, int4 a4)

{
  if ((a2 == 0x111) && ((int2)a3 == 2)) {
    cRam0066a680 = 1;
  }
  return 0;
}
#undef cRam0066a680

/* 4c3a40 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_4c3ea0(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __cdecl sub_4c3e20(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_4c3d70(int4 a1, int4 a2);
extern void __thiscall PetSavedColorInfo__ImportPetzIColor(int4 *this, int4 a1, int4 *a2);
#define pcRam005a728c (*(code **)A(0x5a728c))
int4 __cdecl sub_4c3a40(int4 a1, int4 a2, int4 a3);
#define pcStack_394 (*(char **)(_stk+0))
#define piStack_390 (*(int4 **)(_stk+4))
#define xStack_38c (*(xunknown4 *)(_stk+8))
#define pcStack_388 (*(char **)(_stk+12))
#define piStack_384 (*(int4 **)(_stk+16))
#define xStack_380 (*(xunknown4 *)(_stk+20))
#define piStack_37c (*(int4 **)(_stk+24))
#define iStack_378 (*(int4 *)(_stk+28))
#define xStack_374 (*(xunknown4 *)(_stk+32))
#define piStack_370 (*(int4 **)(_stk+36))
#define aiStack_36c (*(int4 (*) [2])(_stk+40))
#define auStack_364 (*(uint1 (*) [4])(_stk+48))
#define aiStack_360 (*(int4 (*) [20])(_stk+52))
#define axStack_310 (*(xunknown1 (*) [260])(_stk+132))
#define axStack_20c (*(xunknown1 (*) [512])(_stk+392))
#define xStack_c (*(xunknown4 *)(_stk+904))
#define xStack_8 (*(xunknown4 *)(_stk+908))
#define iStack_4 (*(int4 *)(_stk+912))
int4 __cdecl sub_4c3a40(int4 a1, int4 a2, int4 a3)

{
  char _stk[916] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 **ppiVar4;
  int4 iVar5;
  int4 extraout_EAX=0;
  int4 *this;
  int4 *piVar6;
  int4 iVar7;
  char *pcVar8;
  char *pcVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar10;


















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *(xunknown1 *)(a3 + 1) = 0;
  *(xunknown1 *)a3 = 0;
  iVar7 = 0;
  piStack_37c = (int4 *)0x0;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71e4)))((int4)(A(0x63ac3c)),(int4)(A(0x648ee8)),(int4)(A(0x658824)),(int4)((int4)axStack_20c),(int4)(0x200),(int4)(a2));
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this);
    iVar2 = extraout_EAX;
    goto code_r0x004c3d4a;
  }
  pcStack_394 = (char *)0x0;
  piStack_390 = (int4 *)0x0;
  xStack_38c = 0x41;
  pcStack_394 = (char *)sub_463ff0(0x104);
  iStack_4 = 0;
  pcStack_388 = (char *)0x0;
  piStack_384 = (int4 *)0x0;
  xStack_380 = 0x41;
  pcStack_388 = (char *)sub_463ff0(0x104);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  aiStack_36c[0] = A(0x5a8980);
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_360));
  piStack_37c = (int4 *)0x1;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_36c),(int4)((int4)axStack_20c),(int4)(0));
  pcVar1 = pcRam005a728c;
  *(xunknown4 *)((int4)aiStack_36c + *(int4 *)(aiStack_36c[0] + 4)) = A(0x5a897c);
  iStack_4 = 3;
  iStack_378 = -1;
  do {
    if ((auStack_364[*(int4 *)(aiStack_36c[0] + 4)] & 1) != 0) break;
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_36c));
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_36c),(int4)((int4)&xStack_374));
    if ((iVar7 != 0x41) && (iVar7 != 0x42)) {
      pxVar3 = (xunknown4 *)sub_48fae0((int4 *)&pcStack_394);
      *pxVar3 = xStack_374;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x43);
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a70f8)))((int4)(A(0x63ac3c)),(int4)(A(0x648ecc)),(int4)(-1),(int4)(a2));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_310),(int4)(A(0x648eb0)),(int4)(a1));
  iVar7 = sub_4c3ea0((int4)axStack_310,(int4)&iStack_378,(int4)&pcStack_388);
  if ((char)iVar7 == '\0') {
code_r0x004c3ccf:
    sub_4c3d70((int4)&pcStack_394,0);
    if (-1 < iVar2) {
      iVar2 = sub_4c3e20(iVar2,A(0x5b6fa8));
    }
    iVar7 = 0;
    if (0 < (int4)piStack_390) {
      do {
        piVar6 = (int4 *)(pcStack_394 + iVar7 * 4);
        if (-1 < *(int4 *)(pcStack_394 + iVar7 * 4)) {
          iVar5 = sub_4c3e20(*(int4 *)(pcStack_394 + iVar7 * 4),A(0x5b6fa8));
          *piVar6 = iVar5;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int4)piStack_390);
    }
    PetSavedColorInfo__ImportPetzIColor((int4 *)a3,iVar2,(int4 *)&pcStack_394);
  }
  else {
    if (iStack_378 != iVar2) {
code_r0x004c3c9c:
      piStack_37c = piStack_384;
      piStack_370 = piStack_390;
      ppiVar4 = &piStack_37c;
      if ((int4)piStack_390 <= (int4)piStack_384) {
        ppiVar4 = &piStack_370;
      }
      piVar6 = *ppiVar4;
      while (piVar6 = (int4 *)((int4)piVar6 + -1), -1 < (int4)piVar6) {
        if (*(int4 *)(pcStack_394 + (int4)piVar6 * 4) == *(int4 *)(pcStack_388 + (int4)piVar6 * 4))
        {
          pcVar8 = pcStack_394 + (int4)piVar6 * 4;
          pcVar8[0] = -1;
          pcVar8[1] = -1;
          pcVar8[2] = -1;
          pcVar8[3] = -1;
        }
      }
      goto code_r0x004c3ccf;
    }
    if (piStack_384 != piStack_390) {
code_r0x004c3c99:
      iVar2 = -1;
      goto code_r0x004c3c9c;
    }
    bVar10 = true;
    piVar6 = piStack_384;
    pcVar8 = pcStack_388;
    pcVar9 = pcStack_394;
    do {
      if (piVar6 == (int4 *)0x0) break;
      piVar6 = (int4 *)((int4)piVar6 + -1);
      bVar10 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if (!bVar10) goto code_r0x004c3c99;
    AffinityDescriptor__dtor(piVar6);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_360));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_360));
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  CharacterSprite__DispatchGoals((int4 *)&pcStack_388,(int4)pcStack_388,piStack_384);
  sub_406510((int4)&pcStack_388);
  iStack_4 = 0xffffffff;
  CharacterSprite__DispatchGoals((int4 *)&pcStack_394,(int4)pcStack_394,piStack_390);
  iVar2 = sub_406510((int4)&pcStack_394);
code_r0x004c3d4a:
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef pcRam005a728c
#undef pcStack_394
#undef piStack_390
#undef xStack_38c
#undef pcStack_388
#undef piStack_384
#undef xStack_380
#undef piStack_37c
#undef iStack_378
#undef xStack_374
#undef piStack_370
#undef aiStack_36c
#undef auStack_364
#undef aiStack_360
#undef axStack_310
#undef axStack_20c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4c3d70 */
int4 __cdecl sub_4c3d70(int4 a1, int4 a2);
int4 __cdecl sub_4c3d70(int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (0x40 < *(int4 *)(a1 + 4)) {
    if ((char)a2 != '\0') {
      *(xunknown4 *)(*(int4 *)a1 + 0x38) = 0xffffffff;
      *(xunknown4 *)(*(int4 *)a1 + 0x98) = 0xffffffff;
      *(xunknown4 *)(*(int4 *)a1 + 0x20) = 0xffffffff;
      *(xunknown4 *)(*(int4 *)a1 + 0x80) = 0xffffffff;
      *(xunknown4 *)(*(int4 *)a1 + 0xfc) = 0xffffffff;
      *(xunknown4 *)(*(int4 *)a1 + 0x100) = 0xffffffff;
      iVar1 = *(int4 *)a1;
      *(xunknown4 *)(iVar1 + 0xdc) = 0xffffffff;
      return iVar1;
    }
    *(xunknown4 *)(*(int4 *)a1 + 0x6c) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0x70) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0x38) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0x3c) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0xdc) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0xe0) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0x94) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0xe4) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0xe8) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0xec) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0xf0) = 0xffffffff;
    *(xunknown4 *)(*(int4 *)a1 + 0xf4) = 0xffffffff;
    a1 = *(int4 *)a1;
    *(xunknown4 *)(a1 + 0xf8) = 0xffffffff;
  }
  return a1;
}

/* 4c3e20 */
extern int4 __cdecl sub_465000(int4 a1);
int4 __cdecl sub_4c3e20(int4 a1, int4 a2);
int4 __cdecl sub_4c3e20(int4 a1, int4 a2)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = *(int4 *)a2;
  if (iVar2 <= a1) {
    iVar1 = *(int4 *)(a2 + 4);
    if (a1 < iVar1 * *(int4 *)(a2 + 8) + iVar2) {
      a1 = iVar1 / 2 + iVar2 + ((a1 - iVar2) / *(int4 *)(a2 + 8)) * iVar1;
    }
  }
  iVar2 = sub_465000(a1 * 3 + *(int4 *)(a2 + 0xc));
  if ((9 < iVar2) && (iVar2 < 0x96)) {
    iVar2 = (((iVar2 + -10) / 10) * 5 + 5) * 2;
  }
  return iVar2;
}

/* 4c3ea0 */
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a72a8 (*(code **)A(0x5a72a8))
#define piRam005a72b4 (*(int4 **)A(0x5a72b4))
#define pcRam005a7360 (*(code **)A(0x5a7360))
int4 __cdecl sub_4c3ea0(int4 a1, int4 a2, int4 a3);
#define xStack_26c (*(xunknown4 *)(_stk+0))
#define iStack_268 (*(int4 *)(_stk+4))
#define iStack_264 (*(int4 *)(_stk+8))
#define auStack_260 (*(uint1 (*) [4])(_stk+12))
#define aiStack_25c (*(int4 (*) [10])(_stk+16))
#define iStack_234 (*(int4 *)(_stk+56))
#define axStack_230 (*(xunknown1 (*) [36])(_stk+60))
#define axStack_20c (*(xunknown1 (*) [512])(_stk+96))
#define xStack_c (*(xunknown4 *)(_stk+608))
#define xStack_8 (*(xunknown4 *)(_stk+612))
#define xStack_4 (*(xunknown4 *)(_stk+616))
int4 __cdecl sub_4c3ea0(int4 a1, int4 a2, int4 a3)

{
  char _stk[620] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown1 xVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *(xunknown4 *)a2 = 0xffffffff;
  xVar6 = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a72b8)))((int4)(&iStack_268),(int4)(a1),(int4)(0x21),(int4)(*piRam005a72b4),(int4)(1));
  pcVar1 = pcRam005a72a8;
  xStack_4 = 0;
  if (*(int4 *)(*(int4 *)((int4)&iStack_264 + (int4)*(int4 **)(iStack_268 + 4)) + 0x4c) == -1) {
    AffinityDescriptor__dtor(*(int4 **)(iStack_268 + 4));
  }
  else {
    iVar7 = 0;
    do {
      if (*(int4 *)((int4)aiStack_25c + *(int4 *)(iStack_268 + 4) + 0x28) < 0) {
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72a4)))((int4)((int4)(axStack_230 + *(int4 *)(iStack_268 + 4))));
      }
      iStack_264 = iStack_264 + 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a72a8)))((int4)(&iStack_268),(int4)((int4)axStack_20c),(int4)(0x200),(int4)(10));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72ac)))((int4)((int4)(auStack_260 + *(int4 *)(iStack_268 + 4) + -8)));
      pcVar2 = pcRam005a7360;
      if ((auStack_260[*(int4 *)(iStack_268 + 4)] & 1) != 0) break;
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7360)))((int4)((int4)axStack_20c),(int4)(A(0x640f00)),(int4)(0x12));
      if (iVar3 == 0) {
        iVar7 = iVar7 + 1;
        ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)&iStack_268));
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(&iStack_268),(int4)(a2));
        if (*(int4 *)(*(int4 *)(*piVar4 + 4) + 0x34 + (int4)piVar4) < 0) {
          ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72a4)))((int4)((int4)piVar4 + *(int4 *)(*piVar4 + 4) + 0x38));
        }
        piVar4[1] = piVar4[1] + 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a72a8)))((int4)(piVar4),(int4)(0),(int4)(-0x80000000),(int4)(10));
        if (*(int4 *)((int4)piVar4 + *(int4 *)(*piVar4 + 4) + 0x34) < 0) {
          ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7244)))((int4)((int4)piVar4 + *(int4 *)(*piVar4 + 4) + 0x38));
        }
      }
      else {
        iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7360)))((int4)((int4)axStack_20c),(int4)(A(0x648efc)),(int4)(0x10));
        if (iVar3 == 0) {
          iVar7 = iVar7 + 1;
          iVar3 = 0;
          do {
            if ((auStack_260[*(int4 *)(iStack_268 + 4)] & 1) != 0) break;
            ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)&iStack_268));
            piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(&iStack_268),(int4)((int4)&xStack_26c));
            if (*(int4 *)((int4)piVar4 + *(int4 *)(*piVar4 + 4) + 0x34) < 0) {
              ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72a4)))((int4)((int4)piVar4 + *(int4 *)(*piVar4 + 4) + 0x38));
            }
            piVar4[1] = piVar4[1] + 1;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a72a8)))((int4)(piVar4),(int4)(0),(int4)(-0x80000000),(int4)(10));
            if (*(int4 *)((int4)piVar4 + *(int4 *)(*piVar4 + 4) + 0x34) < 0) {
              ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7244)))((int4)((int4)piVar4 + *(int4 *)(*piVar4 + 4) + 0x38));
            }
            if ((auStack_260[*(int4 *)(iStack_268 + 4)] & 6) != 0) break;
            if ((iVar3 != 0x41) && (iVar3 != 0x42)) {
              sub_434070((int4 *)a3,*(int4 *)(a3 + 4) + 1);
              iVar5 = *(int4 *)(a3 + 4) + 1;
              *(int4 *)(a3 + 4) = iVar5;
              a1_00 = (xunknown4 *)(*(int4 *)a3 + -4 + iVar5 * 4);
              sub_481f90((int4)a1_00,1);
              *a1_00 = xStack_26c;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x43);
        }
      }
    } while (iVar7 < 2);
    xVar6 = 1;
  }
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72d0)))((int4)(aiStack_25c));
  iVar7 = ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_25c));
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar7 >> 8),xVar6);
}
#undef pcRam005a72a8
#undef piRam005a72b4
#undef pcRam005a7360
#undef xStack_26c
#undef iStack_268
#undef iStack_264
#undef auStack_260
#undef aiStack_25c
#undef iStack_234
#undef axStack_230
#undef axStack_20c
#undef xStack_c
#undef xStack_8
#undef xStack_4
