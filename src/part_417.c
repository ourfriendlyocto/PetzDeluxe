#include "petz.h"

/* 417010 */
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern void __cdecl sub_417920(int4 * a1, int4 * a2);
extern int4 __cdecl sub_416d20(int4 a1, int4 a2);
extern int4 __thiscall XDrawPort__MakePictureFromBuffer(int4 *this, int4 *a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl DibInfo(void *a1, int4 *a2);
extern void __cdecl PaintDIBToDlgItemHANDLE(void *a1, int4 *a2, int4 *a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl sub_416eb0(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_417b30(int4 a1, int4 a2);
extern int4 __cdecl OpenDIB(char *a1);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3);
#define iRam00659770 (*(int4 *)A(0x659770))
#define iRam00659760 (*(int4 **)A(0x659760))
#define iRam00659764 (*(int4 *)A(0x659764))
#define iRam00658acc (*(int4 *)A(0x658acc))
#define pcRam005a75c4 (*(code **)A(0x5a75c4))
#define iRam00659420 (*(int4 *)A(0x659420))
#define iRam00659774 (*(int4 *)A(0x659774))
#define cRam0063b474 (*(char *)A(0x63b474))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define pvRam00659768 (*(void **)A(0x659768))
#define iRam00668e30 (*(int4 *)A(0x668e30))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define iRam006590c0 (*(int4 *)A(0x6590c0))
#define piRam006626a8 (*(int4 **)A(0x6626a8))
#define iRam0065975c (*(void **)A(0x65975c))
#define xRam0065976c (*(xunknown1 *)A(0x65976c))
int4 __stdcall sub_417010(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_3d8 (*(int4 *)(_stk+0))
#define xStack_3d4 (*(xunknown4 *)(_stk+4))
#define xStack_3d0 (*(xunknown4 *)(_stk+8))
#define xStack_3cc (*(xunknown4 *)(_stk+12))
#define iStack_3c8 (*(int4 *)(_stk+16))
#define iStack_3c4 (*(int4 *)(_stk+20))
#define iStack_3c0 (*(int4 *)(_stk+24))
#define iStack_3bc (*(int4 *)(_stk+28))
#define iStack_3b8 (*(int4 *)(_stk+32))
#define xStack_3b4 (*(xunknown4 *)(_stk+36))
#define xStack_3b0 (*(xunknown4 *)(_stk+40))
#define xStack_3ac (*(xunknown4 *)(_stk+44))
#define iStack_3a8 (*(int4 *)(_stk+48))
#define iStack_3a4 (*(int4 *)(_stk+52))
#define iStack_3a0 (*(int4 *)(_stk+56))
#define iStack_380 (*(int4 *)(_stk+88))
#define iStack_37c (*(int4 *)(_stk+92))
#define iStack_378 (*(int4 *)(_stk+96))
#define axStack_358 (*(xunknown1 (*) [4])(_stk+128))
#define iStack_354 (*(int4 *)(_stk+132))
#define iStack_350 (*(int4 *)(_stk+136))
#define apiStack_340 (*(int4 *(*) [16])(_stk+152))
#define aiStack_300 (*(int4 (*) [64])(_stk+216))
#define acStack_200 (*(char (*) [512])(_stk+472))
int4 __stdcall sub_417010(int4 a1, int4 a2, int4 a3, int4 a4)

{
  int4 _rEDX;__asm__ volatile("":"=d"(_rEDX));
  char _stk[984] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 a1_00;
  uint4 uVar4;
  xunknown4 in_EDX=_rEDX;
  int4 a4_00;
  int4 *piVar5;
  char *a2_00;
  int4 iVar6;
























  
  pcVar2 = pcRam005a75e0;
  pcVar1 = pcRam005a75c4;
  if ((uint4)a2 < 0x1d) {
    if (a2 != 0x1c) {
      if (a2 != 2) {
        if (a2 == 0xf) {
          if (iRam00659760 != (int4 *)0x0) {
            if (cRam0063b474 != '\0') {
              a4_00 = CONCAT31((unkint3)((uint4)in_EDX >> 8),xRam0065976c);
              iVar3 = (int4)pvRam00659768;
              iVar6 = iRam00659764;
              a1_00 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x51c));
              sub_416eb0(a1_00,iVar3,iVar6,a4_00);
              cRam0063b474 = '\0';
            }
            DibInfo(iRam00659760,&iStack_380);
            piVar5 = &iStack_3c8;
            iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x51c));
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar3),(int4)((int4)piVar5));
            if ((iStack_3c0 - iStack_3c8 < iStack_37c) || (iStack_3bc - iStack_3c4 < iStack_378)) {
              iVar3 = 2;
            }
            else {
              iVar3 = 0;
            }
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)apiStack_340));
            PaintDIBToDlgItemHANDLE(iRam00659760,(int4 *)a1,apiStack_340[0],0x51c,0,iVar3);
            sub_41a0a0(iRam00659420,a1,(int4)apiStack_340[0],0x51f,0,1);
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)apiStack_340));
          }
          return 0;
        }
        if (a2 != 0x10) {
          return 0;
        }
        iVar6 = 1;
        iVar3 = Get_DlgGlobals();
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar3 + 0x24)),(int4)(iVar6));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(a1));
      }
      pcVar1 = pcRam005a70bc;
      if (iRam00658acc != 0) {
        piVar5 = &iRam00658acc;
        do {
          ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(*piVar5));
          *piVar5 = 0;
          piVar5 = piVar5 + 1;
        } while ((int4)piVar5 < A(0x658adc));
      }
      if (iRam00659760 == (int4 *)0x0) {
        return 0;
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)iRam00659760));
      iRam00659760 = (int4 *)0x0;
      return 0;
    }
  }
  else {
    if (a2 == 0x2b) {
      iVar3 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70ac)))((int4)(*(int4 *)(a4 + 0x18)));
      pcVar1 = pcRam005a75e0;
      iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x519));
      if (*(int4 *)(a4 + 0x14) == iVar6) {
        iVar6 = iRam006590c0 + -1;
      }
      else {
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(a1),(int4)(0x51a));
        if (*(int4 *)(a4 + 0x14) == iVar6) {
          iVar6 = iRam006590c0;
        }
        else {
          iVar6 = iRam006590c0 + 1;
        }
      }
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a70b8)))((int4)(*(int4 *)((int4)&iRam00658acc + iVar6 * 4)),(int4)(0x18),(int4)((int4)axStack_358))
      ;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7068)))((int4)(iVar3),(int4)(*(int4 *)((int4)&iRam00658acc + iVar6 * 4)));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7074)))((int4)(*(int4 *)(a4 + 0x18)),(int4)(*(int4 *)(a4 + 0x1c)),(int4)(*(int4 *)(a4 + 0x20)),(int4)(*(int4 *)(a4 + 0x24) - *(int4 *)(a4 + 0x1c)),(int4)(*(int4 *)(a4 + 0x28) - *(int4 *)(a4 + 0x20)),(int4)(iVar3),(int4)(0),(int4)(0),(int4)(iStack_354),(int4)(iStack_350),(int4)(0xcc0020));
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70b4)))((int4)(iVar3));
      return 1;
    }
    if (a2 == 0x110) {
      iRam006590c0 = 1;
      iRam00659770 = 0;
      iRam00659774 = 0;
      iVar3 = 0;
      do {
        *(xunknown4 *)((int4)&iRam00658acc + iVar3) = 0;
        uVar4 = (uint4)*(uint2 *)(iVar3 + A(0x63b478));
        iVar6 = Get_ShlGlobals();
        iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar1))((int4)(*(int4 *)(iVar6 + 0x518)),(int4)(uVar4));
        *(int4 *)((int4)&iRam00658acc + iVar3) = iVar6;
        piVar5 = iRam00659760;
        iVar3 = iVar3 + 4;
      } while (iVar3 < 0x10);
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x51c));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a75dc)))((int4)(iVar3),(int4)(0),(int4)(0xf),(int4)(0x96),(int4)(0x1b0),(int4)(0x132),(int4)(0x20));
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar3),(int4)((int4)&iStack_3b8));
      iStack_3d8 = iStack_3b8;
      xStack_3d4 = xStack_3b4;
      xStack_3d0 = xStack_3b0;
      xStack_3cc = xStack_3ac;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iRam00668e30 + 0xc) + 0x18))))((int4)(*(int4 **)(iRam00668e30 + 0xc)),(int4)((int4)&iStack_3d8),(int4)(0xf8));
      if (piVar5 != (int4 *)0x0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)piVar5));
      }
      iRam00659760 =
           (int4 *)XDrawPort__MakePictureFromBuffer(*(int4 **)(iRam00668e30 + 0xc),&iStack_3d8)
      ;
      a2_00 = (char *)0xe9;
      piVar5 = piRam006626a8;
      iVar3 = Get_ShlGlobals();
      iRam00659420 = LoadBitmapWithPalette(*(int4 **)(iVar3 + 0x518),a2_00,piVar5);
      iVar3 = Get_DlgGlobals();
      *(xunknown1 *)(iVar3 + 0x28) = 1;
      cRam0063b474 = 1;
      return 1;
    }
    if (a2 != 0x111) {
      return 0;
    }
    uVar4 = a3 & 0xffff;
    if (uVar4 < 0x51b) {
      if (uVar4 == 0x51a) {
        iRam00659764 = *(int4 *)((int4)&iRam00658acc + iRam006590c0 * 4);
        cRam0063b474 = 1;
        xRam0065976c = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(a1),(int4)(0),(int4)(0));
        return 0;
      }
      if (0x517 < uVar4) {
        if (uVar4 != 0x518) {
          if (uVar4 == 0x519) {
            iRam00659764 = *(xunknown4 *)(iRam006590c0 * 4 + A(0x658ac8));
            cRam0063b474 = 1;
            xRam0065976c = 0;
            ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(a1),(int4)(0),(int4)(0));
            return 0;
          }
          return 0;
        }
        iVar3 = sub_416d20((int4)aiStack_300,a1);
        if (iVar3 == 0) {
          return 0;
        }
        pvRam00659768 = (void *)OpenDIB((char *)aiStack_300);
        if (pvRam00659768 == (void *)0x0) {
          return 0;
        }
        DibInfo(pvRam00659768,&iStack_380);
        if ((iStack_37c < 0x1b1) && (iStack_378 < 0x133)) {
          cRam0063b474 = 1;
          xRam0065976c = 1;
          return 0;
        }
        GetPetzString(0x20a3,acStack_200,0x200);
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(a1),(int4)((int4)acStack_200),(int4)(0),(int4)(0x30));
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)pvRam00659768));
        pvRam00659768 = (void *)0x0;
        return 0;
      }
      if (uVar4 == 0x517) {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(a1),(int4)(0),(int4)(0));
        iVar3 = iRam006590c0 + -1;
      }
      else {
        if (uVar4 < 5) {
          if (uVar4 == 4) {
            iVar3 = sub_417b30((int4)aiStack_300,a1);
            if (iVar3 == 0) {
              return 0;
            }
            sub_417920(aiStack_300,iRam00659760);
            iVar6 = 1;
            iVar3 = Get_DlgGlobals();
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar3 + 0x24)),(int4)(iVar6));
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(a1));
            return 0;
          }
          if (uVar4 < 2) {
            return 0;
          }
          if (uVar4 < 4) {
            iVar6 = 1;
            iVar3 = Get_DlgGlobals();
            ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(*(int4 *)(iVar3 + 0x24)),(int4)(iVar6));
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(a1));
            return 0;
          }
          return 0;
        }
        if (uVar4 != 0x4f4) {
          return 0;
        }
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(a1),(int4)(0),(int4)(0));
        iVar3 = iRam006590c0 + 1;
      }
      if (iVar3 < 2) {
        iRam006590c0 = 1;
        return 0;
      }
      if (iVar3 < 2) {
        iRam006590c0 = iVar3;
        return 0;
      }
      iRam006590c0 = 2;
      return 0;
    }
    switch((int4)(uVar4)) {
    case 0x51b:
      cRam0063b474 = ((char)0x01);
      xRam0065976c = 0;
      iRam00659764 = *(int4 *)(iRam006590c0 * 4 + A(0x658ad0));
      goto code_r0x004176df;
    default:
      goto code_r0x004176f1;
    case 0x522:
      iRam00659774 = iRam00659774 + 4;
      if (iRam0065975c == (void *)0x0) {
        return 0;
      }
      DibInfo(iRam0065975c,&iStack_3a8);
      iVar3 = iStack_3a4 / 2 + -0xd4;
      if (iRam00659770 < iVar3) {
        iRam00659770 = iVar3;
      }
      iVar3 = 0xd4 - iStack_3a4 / 2;
      if (iVar3 < iRam00659770) {
        iRam00659770 = iVar3;
      }
      break;
    case 0x523:
      iRam00659770 = iRam00659770 + 4;
      if (iRam0065975c == (void *)0x0) {
        return 0;
      }
      DibInfo(iRam0065975c,&iStack_3a8);
      iVar3 = iStack_3a4 / 2 + -0xd4;
      if (iRam00659770 < iVar3) {
        iRam00659770 = iVar3;
      }
      iVar3 = 0xd4 - iStack_3a4 / 2;
      if (iVar3 < iRam00659770) {
        iRam00659770 = iVar3;
      }
      iVar3 = iStack_3a0 / 2 + -0x95;
      if (iRam00659774 < iVar3) {
        iRam00659774 = iVar3;
      }
      iVar6 = 0x95 - iStack_3a0 / 2;
      if (iVar6 < iRam00659774) goto code_r0x004176d2;
      goto code_r0x004176d8;
    case 0x524:
      iRam00659770 = iRam00659770 + -4;
      if (iRam0065975c == (void *)0x0) {
        return 0;
      }
      DibInfo(iRam0065975c,&iStack_3a8);
      iVar3 = iStack_3a4 / 2 + -0xd4;
      if (iRam00659770 < iVar3) {
        iRam00659770 = iVar3;
      }
      iVar3 = 0xd4 - iStack_3a4 / 2;
      if (iVar3 < iRam00659770) {
        iRam00659770 = iVar3;
      }
      iVar6 = iStack_3a0 / 2;
      iVar3 = iVar6 + -0x95;
      if (iRam00659774 < iVar3) goto code_r0x0041762e;
      goto code_r0x00417636;
    case 0x525:
      iRam00659774 = iRam00659774 + -4;
      if (iRam0065975c == (void *)0x0) {
        return 0;
      }
      DibInfo(iRam0065975c,&iStack_3a8);
      iVar3 = iStack_3a4 / 2 + -0xd4;
      if (iRam00659770 < iVar3) {
        iRam00659770 = iVar3;
      }
      iVar3 = 0xd4 - iStack_3a4 / 2;
      if (iVar3 < iRam00659770) {
        iRam00659770 = iVar3;
      }
    }
    iVar6 = iStack_3a0 / 2;
    iVar3 = iVar6 + -0x95;
    if (iRam00659774 < iVar3) {
code_r0x0041762e:
      iRam00659774 = iVar3;
    }
code_r0x00417636:
    iVar6 = 0x95 - iVar6;
    if (iVar6 < iRam00659774) {
code_r0x004176d2:
      iRam00659774 = iVar6;
    }
code_r0x004176d8:
    cRam0063b474 = ((char)0x01);
  }
code_r0x004176df:
  ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(a1),(int4)(0),(int4)(0));
code_r0x004176f1:
  return 0;
}
#undef iRam00659770
#undef iRam00659760
#undef iRam00659764
#undef iRam00658acc
#undef pcRam005a75c4
#undef iRam00659420
#undef iRam00659774
#undef cRam0063b474
#undef pcRam005a70bc
#undef pvRam00659768
#undef iRam00668e30
#undef pcRam005a75e0
#undef iRam006590c0
#undef piRam006626a8
#undef iRam0065975c
#undef xRam0065976c
#undef iStack_3d8
#undef xStack_3d4
#undef xStack_3d0
#undef xStack_3cc
#undef iStack_3c8
#undef iStack_3c4
#undef iStack_3c0
#undef iStack_3bc
#undef iStack_3b8
#undef xStack_3b4
#undef xStack_3b0
#undef xStack_3ac
#undef iStack_3a8
#undef iStack_3a4
#undef iStack_3a0
#undef iStack_380
#undef iStack_37c
#undef iStack_378
#undef axStack_358
#undef iStack_354
#undef iStack_350
#undef apiStack_340
#undef aiStack_300
#undef acStack_200

/* 417920 */
extern int4 __cdecl WriteDIB(char *a1, void *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
#define pcRam005a71d4 (*(code **)A(0x5a71d4))
void __cdecl sub_417920(int4 * a1, int4 * a2);
#define xStack_110 (*(xunknown4 *)(_stk+0))
#define uStack_10c (*(uint4 *)(_stk+4))
#define uStack_108 (*(uint4 *)(_stk+8))
#define axStack_104 (*(xunknown1 (*) [3])(_stk+12))
#define cStack_101 (*(char *)(_stk+15))
#define axStack_100 (*(xunknown4 (*) [64])(_stk+16))
void __cdecl sub_417920(int4 * a1, int4 * a2)

{
  char _stk[272] __attribute__((aligned(4)));

  xunknown1 *pxVar1;
  char cVar2;
  code *pcVar3;
  int4 iVar4;
  uint4 uVar5;
  uint4 uVar6;
  xunknown4 *pxVar7;
  int4 *piVar8;
  int4 *piVar9;
  xunknown4 *pxVar10;
  char *pcVar11;
  xunknown1 xStack00000000;






  
  uVar5 = 0xffffffff;
  piVar8 = a1;
  do {
    piVar9 = piVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    piVar9 = (int4 *)((int4)piVar8 + 1);
    iVar4 = *piVar8;
    piVar8 = piVar9;
  } while ((char)iVar4 != '\0');
  uVar5 = ~uVar5;
  pxVar7 = (xunknown4 *)((int4)piVar9 - uVar5);
  pxVar10 = axStack_100;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pxVar10 = *pxVar7;
    pxVar7 = pxVar7 + 1;
    pxVar10 = pxVar10 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown1 *)pxVar10 = *(xunknown1 *)pxVar7;
    pxVar7 = (xunknown4 *)((int4)pxVar7 + 1);
    pxVar10 = (xunknown4 *)((int4)pxVar10 + 1);
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)((int4)axStack_100),(int4)(0x5c));
  if (iVar4 != 0) {
    *(xunknown1 *)(iVar4 + 1) = 0;
  }
  iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7188)))((int4)((int4)axStack_100));
  if (((iVar4 == 0) || (iVar4 == 3)) || (iVar4 == 4)) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a718c)))((int4)((int4)axStack_100),(int4)((int4)&uStack_108),(int4)((int4)&uStack_10c),(int4)((int4)&xStack_110),(int4)((int4)axStack_104));
    if (xStack_110 < 0x200) {
      uStack_108 = uStack_108 * uStack_10c;
      uStack_10c = uStack_108 >> 10;
      xStack_110 = uStack_10c * xStack_110;
      if (xStack_110 < 0x200) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)(A(0x63a7a0)),(int4)(xStack_110));
        iVar4 = Get_ShlGlobals();
        if (*(int4 *)(iVar4 + 0x550) != 0) {
          return;
        }
        if (&xStack00000000 == (xunknown1 *)0x100) {
          sub_401220(0x4a,0x158c,0x1589,0x10,1);
          return;
        }
        sub_401380(0x4a,(int4)axStack_100,0x158c,0x1589,0x10,1);
        return;
      }
    }
  }
  else {
    xStack_110 = 0x200;
  }
  { extern int4 __cdecl dlx_png_dib(const char*,int4); iVar4 = dlx_png_dib((char *)a1,(int4)a2); }   /* DELUXE: pictures are .png files */
  if (iVar4 == 0) iVar4 = WriteDIB((char *)a1,a2);
  pcVar3 = pcRam005a71d4;
  if (iVar4 == 0) {
    iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)(A(0x63b728)),(int4)(iVar4));
    uVar5 = 0xffffffff;
    pcVar11 = (char *)axStack_100;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar2 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar2 != '\0');
    uVar6 = 0xffffffff;
    pcVar11 = (char *)axStack_100;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar2 != '\0');
    pxVar1 = axStack_104 + ~uVar6 + 3;
    iVar4 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a71d4)))();
    if ((pxVar1 != (xunknown1 *)0x0) && (*pxVar1 = 0, iVar4 != 0)) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a71a4)))((int4)(0x1000),(int4)(0),(int4)(iVar4),(int4)(0x400),(int4)((int4)pxVar1),(int4)(0x100 - (~uVar5 - 1)),(int4)(0));
    }
    iVar4 = Get_ShlGlobals();
    if (*(int4 *)(iVar4 + 0x550) == 0) {
      if (&xStack00000000 != (xunknown1 *)0x100) {
        sub_401380(0x1f,(int4)axStack_100,0x158c,0x1589,0x10,1);
        return;
      }
      sub_401220(0x1f,0x158c,0x1589,0x10,1);
    }
  }
  return;
}
#undef pcRam005a71d4
#undef xStack_110
#undef uStack_10c
#undef uStack_108
#undef axStack_104
#undef cStack_101
#undef axStack_100

/* 417b30 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __stdcall lib_GetSaveFileNameA(int4 a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define pcRam005a7358 (*(code **)A(0x5a7358))
#define xRam0063b76c (*(xunknown4 *)A(0x63b76c))
#define cRam00658824 (*(char *)A(0x658824))
#define pcRam005a7394 (*(code **)A(0x5a7394))
int4 __cdecl sub_417b30(int4 a1, int4 a2);
#define xStack_558 (*(xunknown4 *)(_stk+0))
#define xStack_554 (*(xunknown4 *)(_stk+4))
#define xStack_550 (*(xunknown2 *)(_stk+8))
#define aiStack_54c (*(int4 (*) [3])(_stk+12))
#define pxStack_540 (*(xunknown4 **)(_stk+24))
#define iStack_530 (*(int4 *)(_stk+40))
#define xStack_52c (*(xunknown4 *)(_stk+44))
#define pcStack_520 (*(char **)(_stk+56))
#define pxStack_51c (*(xunknown4 **)(_stk+60))
#define xStack_518 (*(xunknown4 *)(_stk+64))
#define pxStack_510 (*(xunknown4 **)(_stk+72))
#define cStack_500 (*(char *)(_stk+88))
#define xStack_4ff (*(xunknown4 *)(_stk+89))
#define axStack_300 (*(xunknown4 (*) [6])(_stk+600))
#define axStack_2e8 (*(xunknown4 (*) [58])(_stk+624))
#define axStack_200 (*(xunknown4 (*) [6])(_stk+856))
#define xStack_1e7 (*(xunknown4 *)(_stk+881))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+1112))
int4 __cdecl sub_417b30(int4 a1, int4 a2)

{
  char _stk[1368] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int4 iVar4;
  char *pcVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  xunknown4 *pxVar9;
  int2 iVar10;
  xunknown4 *pxVar11;
  char *pcVar12;
  int4 *piVar13;
  int4 iVar14;


















  
  cStack_500 = cRam00658824;
  pxVar9 = &xStack_4ff;
  for (iVar6 = 0x7f; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  *(xunknown2 *)pxVar9 = 0;
  *(xunknown1 *)((int4)pxVar9 + 2) = 0;
  pxVar9 = (xunknown4 *)A(0x63ba9c);
  pxVar11 = axStack_200;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar11 = *pxVar9;
    pxVar9 = pxVar9 + 1;
    pxVar11 = pxVar11 + 1;
  }
  *(xunknown1 *)pxVar11 = *(xunknown1 *)pxVar9;
  pxVar9 = &xStack_1e7;
  for (iVar6 = 0x39; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  *(xunknown2 *)pxVar9 = 0;
  *(xunknown1 *)((int4)pxVar9 + 2) = 0;
  static const char dlx_kind[28] __attribute__((aligned(4))) = "PNG Picture\0*.png;\0\0";   /* DELUXE */
  pxVar9 = (xunknown4 *)dlx_kind;
  pxVar11 = axStack_300;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar11 = *pxVar9;
    pxVar9 = pxVar9 + 1;
    pxVar11 = pxVar11 + 1;
  }
  pxVar9 = axStack_2e8;
  for (iVar6 = 0x3a; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  xStack_554 = 0;
  xStack_558 = xRam0063b76c;
  xStack_550 = 0;
  iVar6 = Get_ShlGlobals();
  pcVar2 = pcRam005a7324;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)(A(0x63ba4c)),(int4)(iVar6 + 0x38));
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)((int4)axStack_100),(int4)(0));
  iVar10 = 0;
  iVar14 = 0;
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_500),(int4)("%s\\PetzPix\\petz%d.png"),(int4)(iVar6 + 0x38),(int4)(iVar14));
  pcVar3 = pcRam005a7394;
  iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)&cStack_500),(int4)(A(0x63b79c)));
  if (iVar6 != 0) {
    iVar14 = 0;
    do {
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar6));
      iVar6 = Get_DlgGlobals();
      if (iVar14 == *(int4 *)(iVar6 + 0x2c) + 0x32) break;
      iVar10 = iVar10 + 1;
      iVar14 = (int4)iVar10;
      iVar6 = iVar14;
      iVar4 = Get_ShlGlobals();
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_500),(int4)("%s\\PetzPix\\petz%d.png"),(int4)(iVar4 + 0x38),(int4)(iVar6));
      iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)&cStack_500),(int4)(A(0x63b79c)));
    } while (iVar6 != 0);
  }
  Get_DlgGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7384)))((int4)((int4)&xStack_558),(int4)("png"),(int4)(3));
  pcVar3 = pcRam005a7358;
  iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)&cStack_500),(int4)(0x5c));
  if (iVar6 == 0) {
    pcVar5 = &cStack_500;
  }
  else {
    iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar3))((int4)((int4)&cStack_500),(int4)(0x5c));
    pcVar5 = (char *)(iVar6 + 1);
  }
  uVar7 = 0xffffffff;
  do {
    pcVar12 = pcVar5;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar12;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar5 = pcVar12 + -uVar7;
  pcVar12 = (char *)a1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
  }
  iVar6 = Get_ShlGlobals();
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_500),(int4)(A(0x63ba4c)),(int4)(iVar6 + 0x38));
  piVar13 = aiStack_54c;
  for (iVar6 = 0x13; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar13 = 0;
    piVar13 = piVar13 + 1;
  }
  pxStack_510 = &xStack_558;
  aiStack_54c[1] = a2;
  pxStack_540 = axStack_300;
  pxStack_51c = axStack_200;
  pcStack_520 = &cStack_500;
  aiStack_54c[0] = 0x4c;
  iStack_530 = a1;
  xStack_52c = 0x100;
  xStack_518 = 0xe;
  iVar6 = lib_GetSaveFileNameA((int4)aiStack_54c);
  return iVar6;
}
#undef pcRam005a7324
#undef pcRam005a7358
#undef xRam0063b76c
#undef cRam00658824
#undef pcRam005a7394
#undef xStack_558
#undef xStack_554
#undef xStack_550
#undef aiStack_54c
#undef pxStack_540
#undef iStack_530
#undef xStack_52c
#undef pcStack_520
#undef pxStack_51c
#undef xStack_518
#undef pxStack_510
#undef cStack_500
#undef xStack_4ff
#undef axStack_300
#undef axStack_2e8
#undef axStack_200
#undef xStack_1e7
#undef axStack_100

/* 417d50 */
extern char fn_417010[] __asm__("_sub_417010@16");
#define sub_417010 ((void*)FN(fn_417010))
extern int4 __cdecl sub_41a0a0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern void __cdecl sub_417920(int4 * a1, int4 * a2);
extern void __cdecl DoPhotoDialog(int4 a1);
extern int4 __cdecl DibInfo(void *a1, int4 *a2);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __cdecl PaintDIBToDlgItemHANDLE(void *a1, int4 *a2, int4 *a3, int4 a4, int4 a5, int4 a6);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __cdecl LoadBitmapWithPalette(int4 *a1, char *a2, int4 *a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl sub_417b30(int4 a1, int4 a2);
#define piRam006626a8 (*(int4 **)A(0x6626a8))
#define pcRam005a748c (*(code **)A(0x5a748c))
#define pcRam005a75d0 (*(code **)A(0x5a75d0))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define pcRam005a75b8 (*(code **)A(0x5a75b8))
#define pcRam005a75e0 (*(code **)A(0x5a75e0))
#define iRam0065975c (*(int4 **)A(0x65975c))
#define iRam00658fcc (*(int4 *)A(0x658fcc))
int4 __stdcall sub_417d50(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_4b4 (*(int4 *)(_stk+0))
#define piStack_4b0 (*(int4 **)(_stk+4))
#define piStack_4ac (*(int4 **)(_stk+8))
#define xStack_4a8 (*(xunknown4 *)(_stk+12))
#define pxStack_4a4 (*(xunknown4 **)(_stk+16))
#define iStack_4a0 (*(int4 *)(_stk+20))
#define iStack_49c (*(int4 *)(_stk+24))
#define iStack_498 (*(int4 *)(_stk+28))
#define iStack_494 (*(int4 *)(_stk+32))
#define iStack_490 (*(int4 *)(_stk+36))
#define iStack_48c (*(int4 *)(_stk+40))
#define iStack_488 (*(int4 *)(_stk+44))
#define iStack_484 (*(int4 *)(_stk+48))
#define iStack_480 (*(int4 *)(_stk+52))
#define iStack_478 (*(int4 *)(_stk+60))
#define iStack_474 (*(int4 *)(_stk+64))
#define iStack_470 (*(int4 *)(_stk+68))
#define iStack_46c (*(int4 *)(_stk+72))
#define apiStack_44c (*(int4 *(*) [16])(_stk+104))
#define aiStack_40c (*(int4 (*) [64])(_stk+168))
#define axStack_30c (*(xunknown1 (*) [256])(_stk+424))
#define acStack_20c (*(char (*) [512])(_stk+680))
#define xStack_c (*(xunknown4 *)(_stk+1192))
#define xStack_8 (*(xunknown4 *)(_stk+1196))
#define iStack_4 (*(int4 *)(_stk+1200))
int4 __stdcall sub_417d50(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1204] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  uint4 uVar6;
  char *a2_00;
  code *pcVar7;
  uint4 uVar8;
  int4 iVar9;

























  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar7 = pcRam005a75b8;
  if ((uint4)a2 < 0x111) {
    if (a2 == 0x110) {
      iVar3 = Get_DlgGlobals();
      *(xunknown1 *)(iVar3 + 0x28) = 1;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)&iStack_494));
      iVar2 = Get_DlgGlobals();
      iVar3 = *(int4 *)(iVar2 + 0x3c);
      iVar5 = *(int4 *)(iVar2 + 0x40);
      if ((((*(int4 *)(iVar2 + 0x44) != iVar3) && (-1 < iVar3)) && (-1 < iVar5)) &&
         ((iVar2 = Get_ShlGlobals(), iVar3 < *(int4 *)(iVar2 + 0x2a4) + -0x28 &&
          (iVar2 = Get_ShlGlobals(), iVar5 < *(int4 *)(iVar2 + 0x2a8) + -0x28)))) {
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7468)))((int4)(a1),(int4)(iVar3),(int4)(iVar5),(int4)(iStack_48c - iStack_494),(int4)(iStack_488 - iStack_490),(int4)(0));
      }
      iVar3 = Get_ShlGlobals();
      pcVar7 = pcRam005a75d0;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d0)))((int4)(a1),(int4)(0x41b),(int4)((uint4)*(uint1 *)(iVar3 + 0x3e4)));
      iVar3 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))((int4)pcVar7))((int4)(a1),(int4)(0x41f),(int4)((uint4)*(uint1 *)(iVar3 + 0x3e5)));
      GetPetzString(0x1b5e,(char *)aiStack_40c,0x100);
      uVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)((int4)iRam0065975c));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_30c),(int4)((int4)aiStack_40c),(int4)(uVar6 / 1000));
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x455),(int4)((int4)axStack_30c));
      pcVar1 = pcRam005a75e0;
      uVar6 = (uint4)(0 < a4);
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x41c));
      pcVar7 = pcRam005a748c;
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a748c)))((int4)(iVar3),(int4)(uVar6));
      uVar8 = (uint4)(1 < a4);
      uVar6 = uVar8;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x41d));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar7))((int4)(iVar3),(int4)(uVar6));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x41e));
      ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar7))((int4)(iVar3),(int4)(uVar8));
      a2_00 = (char *)0xea;
      piVar4 = piRam006626a8;
      iVar3 = Get_ShlGlobals();
      iRam00658fcc = LoadBitmapWithPalette(*(int4 **)(iVar3 + 0x518),a2_00,piVar4);
      iVar3 = 1;
      goto code_r0x00418655;
    }
    if (a2 == 2) {
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(a1),(int4)((int4)&iStack_494));
      iVar3 = Get_DlgGlobals();
      uVar8 = 3;
      uVar6 = 0x10;
      *(int4 *)(iVar3 + 0x3c) = iStack_494;
      *(int4 *)(iVar3 + 0x44) = iStack_48c;
      *(int4 *)(iVar3 + 0x40) = iStack_490;
      *(int4 *)(iVar3 + 0x48) = iStack_488;
      iVar3 = Get_DlgGlobals();
      CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)A(0x63bae4),(void *)(iVar3 + 0x3c),uVar6,uVar8);
      iVar3 = Get_DlgGlobals();
      *(xunknown1 *)(iVar3 + 0x28) = 0;
      iVar3 = Get_DlgGlobals();
      *(xunknown4 *)(iVar3 + 0x24) = 0;
      if (iRam0065975c != (int4 *)0x0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)iRam0065975c));
        iRam0065975c = (int4 *)0x0;
      }
    }
    else if (a2 == 0xf) {
      if (iRam0065975c != (int4 *)0x0) {
        DibInfo(iRam0065975c,&iStack_474);
        piVar4 = &iStack_494;
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x456));
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75bc)))((int4)(iVar3),(int4)((int4)piVar4));
        if ((iStack_48c - iStack_494 < iStack_470) || (iStack_488 - iStack_490 < iStack_46c)) {
          iVar3 = 2;
        }
        else {
          iVar3 = 0;
        }
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a752c)))((int4)(a1),(int4)((int4)apiStack_44c));
        PaintDIBToDlgItemHANDLE(iRam0065975c,(int4 *)a1,apiStack_44c[0],0x456,0,iVar3);
        sub_41a0a0(iRam00658fcc,a1,(int4)apiStack_44c[0],0x51e,0,1);
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7530)))((int4)(a1),(int4)((int4)apiStack_44c));
      }
    }
    else if (a2 == 0x1c) {
      ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)(a1),(int4)(0),(int4)(0));
    }
  }
  else if (a2 == 0x111) {
    uVar6 = a3 & 0xffff;
    if (uVar6 < 0x41e) {
      if (uVar6 == 0x41d) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x41f));
        iVar5 = Get_ShlGlobals();
        uVar8 = 3;
        uVar6 = 1;
        *(bool *)(iVar5 + 0x3e5) = iVar3 != 0;
        iVar3 = Get_ShlGlobals();
        CDataFile__SetInstData
                  ((int4 *)A(0x6658d0),(char *)A(0x63bacc),(void *)(iVar3 + 0x3e5),uVar6,uVar8);
        iVar3 = Get_DlgGlobals();
        *(xunknown4 *)(iVar3 + 0x38) = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(a1),(int4)(0x401),(int4)(0x41d),(int4)(0));
        DoPhotoDialog(1);
        GetPetzString(0x1b5e,(char *)aiStack_40c,0x100);
        uVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)((int4)iRam0065975c));
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_30c),(int4)((int4)aiStack_40c),(int4)(uVar6 / 1000));
code_r0x00418647:
        ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75d4)))((int4)(a1),(int4)(0x455),(int4)((int4)axStack_30c));
      }
      else if (uVar6 == 1) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x41b));
        iVar5 = Get_ShlGlobals();
        *(bool *)(iVar5 + 0x3e4) = iVar3 != 0;
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar7))((int4)(a1),(int4)(0x41f));
        iVar5 = Get_ShlGlobals();
        uVar8 = 3;
        uVar6 = 1;
        *(bool *)(iVar5 + 0x3e5) = iVar3 != 0;
        iVar3 = Get_ShlGlobals();
        CDataFile__SetInstData
                  ((int4 *)A(0x6658d0),(char *)A(0x63bab8),(void *)(iVar3 + 0x3e4),uVar6,uVar8);
        uVar8 = 3;
        uVar6 = 1;
        iVar3 = Get_ShlGlobals();
        CDataFile__SetInstData
                  ((int4 *)A(0x6658d0),(char *)A(0x63bacc),(void *)(iVar3 + 0x3e5),uVar6,uVar8);
        iVar3 = sub_417b30((int4)aiStack_40c,a1);
        if (iVar3 != 0) {
          sub_417920(aiStack_40c,iRam0065975c);
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(a1));
      }
      else if (uVar6 == 2) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(a1));
      }
      else if (uVar6 == 0x41c) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x41f));
        iVar5 = Get_ShlGlobals();
        uVar8 = 3;
        uVar6 = 1;
        *(bool *)(iVar5 + 0x3e5) = iVar3 != 0;
        iVar3 = Get_ShlGlobals();
        CDataFile__SetInstData
                  ((int4 *)A(0x6658d0),(char *)A(0x63bacc),(void *)(iVar3 + 0x3e5),uVar6,uVar8);
        iVar3 = Get_DlgGlobals();
        *(xunknown4 *)(iVar3 + 0x38) = 0;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(a1),(int4)(0x401),(int4)(0x41c),(int4)(0));
        iVar3 = 0;
        goto code_r0x004185ee;
      }
    }
    else {
      if (uVar6 == 0x41e) {
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75b8)))((int4)(a1),(int4)(0x41f));
        iVar5 = Get_ShlGlobals();
        uVar8 = 3;
        uVar6 = 1;
        *(bool *)(iVar5 + 0x3e5) = iVar3 != 0;
        iVar3 = Get_ShlGlobals();
        CDataFile__SetInstData
                  ((int4 *)A(0x6658d0),(char *)A(0x63bacc),(void *)(iVar3 + 0x3e5),uVar6,uVar8);
        iVar3 = Get_DlgGlobals();
        *(xunknown4 *)(iVar3 + 0x38) = 2;
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7568)))((int4)(a1),(int4)(0x401),(int4)(0x41e),(int4)(0));
        iVar3 = 2;
code_r0x004185ee:
        DoPhotoDialog(iVar3);
        GetPetzString(0x1b5e,(char *)aiStack_40c,0x100);
        uVar6 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7184)))((int4)((int4)iRam0065975c));
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_30c),(int4)((int4)aiStack_40c),(int4)(uVar6 / 1000));
        goto code_r0x00418647;
      }
      if (uVar6 == 0x4f3) {
        DibInfo(iRam0065975c,&iStack_474);
        if ((iStack_470 < 0x1b1) && (iStack_46c < 0x133)) {
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(a1),(int4)(0));
          iVar9 = 0;
          pcVar7 = sub_417010;
          iVar3 = Get_ShlGlobals();
          iVar3 = *(int4 *)(iVar3 + 0x540);
          iVar2 = 0xe1;
          iVar5 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74bc)))((int4)(*(int4 *)(iVar5 + 0x518)),(int4)(iVar2),(int4)(iVar3),(int4)((int4)pcVar7),(int4)(iVar9));
        }
        else {
          GetPetzString(0x20a3,acStack_20c,0x200);
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7520)))((int4)(a1),(int4)((int4)acStack_20c),(int4)(0),(int4)(0x30));
        }
      }
    }
  }
  else if ((a2 == 0x85d) && (a3 == -0x7b5b0000)) {
    pxStack_4a4 = (xunknown4 *)0x0;
    iStack_4a0 = 0;
    iStack_49c = 0;
    pxStack_4a4 = (xunknown4 *)sub_463ff0(0);
    piVar4 = piRam0066a820;
    piStack_4ac = &iStack_4b4;
    piStack_4b0 = &iStack_4b4;
    iStack_4 = 0;
    iStack_4b4 = A(0x5a76e0);
    xStack_4a8 = 0;
    ((struct{uint4 l:8,h:24;}*)&iStack_4)->h = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iStack_4 = 1;
    sub_4cf360(&iStack_484,0);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
    Host__GetHostList(piVar4,&iStack_484,&iStack_4b4,8);
    if (iStack_480 != 0) {
      iStack_478 = iStack_4a0 * 2;
      iStack_498 = iStack_480 + iStack_4a0;
      piVar4 = &iStack_478;
      if (iStack_4a0 * 2 <= iStack_480 + iStack_4a0) {
        piVar4 = &iStack_498;
      }
      if (iStack_49c < *piVar4) {
        sub_4efa00((int4 *)&pxStack_4a4,*piVar4);
      }
      iVar3 = 0;
      if (0 < iStack_480) {
        do {
          iStack_498 = *(int4 *)(iStack_484 + iVar3 * 4);
          sub_4b9240((int4 *)&pxStack_4a4,(int4)&iStack_498);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iStack_480);
      }
    }
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_48ad00((int4)&iStack_484,iStack_480);
    iStack_4b4 = A(0x5a76d0);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    if (piStack_4b0 != &iStack_4b4) {
      do {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_4b0)))((int4)(piStack_4b0));
      } while (piStack_4b0 != &iStack_4b4);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    iStack_4b4 = A(0x5a76ac);
    if (piStack_4b0 != &iStack_4b4) {
      piStack_4b0[2] = (int4)piStack_4ac;
      piStack_4ac[1] = (int4)piStack_4b0;
      piStack_4b0 = &iStack_4b4;
      piStack_4ac = &iStack_4b4;
    }
    iVar3 = iStack_4a0;
    iVar5 = 0;
    if (0 < iStack_4a0) {
      do {
        iVar2 = Get_ShlGlobals();
        if (pxStack_4a4[iVar5] == *(int4 *)(iVar2 + 0x2c8)) {
          if (iVar5 < iStack_4a0) goto code_r0x0041824a;
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_4a0);
    }
    if (iStack_4a0 == 0) {
      iVar5 = Get_ShlGlobals();
      *(xunknown4 *)(iVar5 + 0x2c8) = 0;
    }
    else {
      iVar5 = Get_ShlGlobals();
      *(xunknown4 *)(iVar5 + 0x2c8) = *pxStack_4a4;
    }
code_r0x0041824a:
    pcVar1 = pcRam005a75e0;
    uVar6 = (uint4)(-1 < iVar3);
    iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x41c));
    pcVar7 = pcRam005a748c;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a748c)))((int4)(iVar5),(int4)(uVar6));
    uVar8 = (uint4)(1 < iVar3);
    uVar6 = uVar8;
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x41d));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar7))((int4)(iVar3),(int4)(uVar6));
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)(a1),(int4)(0x41e));
    ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar7))((int4)(iVar3),(int4)(uVar8));
    iStack_4 = 0xffffffff;
    if (pxStack_4a4 != (xunknown4 *)0x0) {
      PetzDelete(pxStack_4a4);
    }
  }
  iVar3 = 0;
code_r0x00418655:
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef sub_417010
#undef piRam006626a8
#undef pcRam005a748c
#undef pcRam005a75d0
#undef piRam0066a820
#undef pcRam005a75b8
#undef pcRam005a75e0
#undef iRam0065975c
#undef iRam00658fcc
#undef iStack_4b4
#undef piStack_4b0
#undef piStack_4ac
#undef xStack_4a8
#undef pxStack_4a4
#undef iStack_4a0
#undef iStack_49c
#undef iStack_498
#undef iStack_494
#undef iStack_490
#undef iStack_48c
#undef iStack_488
#undef iStack_484
#undef iStack_480
#undef iStack_478
#undef iStack_474
#undef iStack_470
#undef iStack_46c
#undef apiStack_44c
#undef aiStack_40c
#undef axStack_30c
#undef acStack_20c
#undef xStack_c
#undef xStack_8
#undef iStack_4
