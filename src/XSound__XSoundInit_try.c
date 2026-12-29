#include "petz.h"
extern void __cdecl dlx_snd_kind(int4*,int4);   /* DELUXE */
#include "petz_eh.h"

/* 48ba90 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall CDxSound__ctor(int4 *this);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CDxSound__Init(int4 *this, int4 *a1, uint4 a2);
extern int4 __cdecl Get_DlgGlobals(void);
extern void __thiscall XSound__LoadSoundList(int4 *this, char *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define cRam00668d78 (*(char *)A(0x668d78))
#define cRam00668d79 (*(char *)A(0x668d79))
bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
#define xStack_820 (*(xunknown4 *)(_stk+12))
#define axStack_620 (*(xunknown4 (*) [128])(_stk+524))
#define axStack_420 (*(xunknown4 (*) [128])(_stk+1036))
#define axStack_220 (*(xunknown1 (*) [512])(_stk+1548))
#define xStack_20 (*(xunknown4 *)(_stk+2060))
#define piStack_1c (*(int4 **)(_stk+2064))
#define piStack_18 (*(int4 **)(_stk+2068))
#define pxStack_14 (*(xunknown1 **)(_stk+2072))
#define xStack_10 (*(xunknown4 *)(_stk+2076))
#define xStack_c (*(xunknown4 *)(_stk+2080))
#define xStack_8 (*(xunknown4 *)(_stk+2084))
bool __thiscall XSound__XSoundInit(int4 *this, char *a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[2092] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  int4 *this_00;
  int4 unaff_EDI=0;
  int4 *piVar5;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  uint4 a5;
  char *a6;
  char *a7;
  int4 a8;











  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_18 = this;
  piVar2 = (int4 *)this[9];
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  if (piVar2 != (int4 *)0x0) {
    pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[9] = 0;
  }
  piVar2 = (int4 *)this[8];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[8] = 0;
  }
  piVar2 = (int4 *)this[10];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[10] = 0;
  }
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  EHT = 1;
  piVar2 = (int4 *)sub_463ff0(0x29c);
  if (EHF == 0) {
    piStack_1c = piVar2;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (piVar2 == (int4 *)0x0) {
      piVar5 = (int4 *)0x0;
    }
    else {
      EHT = 1;
      CDxSound__ctor(piVar2);
      if (EHF != 0) {
        EHF = 0;
        PetzDelete(piStack_1c);
        goto code_r0x0048bcba;
      }
      *piVar2 = A(0x5ab38c);
      piVar5 = piVar2;
    }
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    this[10] = (int4)piVar5;
    if (piVar5 == (int4 *)0x0) {
      EHT = 1;
      pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_220,A(0x6440f0),0x61,A(0x644118),0);
      if (EHF == 0) {
        pxVar6 = axStack_420;
        for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar6 = *pxVar3;
          pxVar3 = pxVar3 + 1;
          pxVar6 = pxVar6 + 1;
        }
        EHT = 1;
        CxxThrowException((int4)axStack_420,A(0x5d8a08));
      }
    }
    else {
      EHT = 1;
      iVar4 = Get_ShlGlobals();
      if (EHF == 0) {
        EHT = 1;
        bVar1 = CDxSound__Init((int4 *)this[10],*(int4 **)(iVar4 + 0x544),2);
        if (EHF == 0) {
          if (bVar1) {
            if (a1 == (char *)0x0) {
code_r0x0048bc5d:
              xStack_8 = 0xffffffff;
              if ((cRam00668d79 == '\0') && (*(int2 *)(this[10] + 0x6a) == 8)) {
                a8 = 0;
                a7 = (char *)0x0;
                a6 = (char *)0x0;
                a5 = 0;
                iVar4 = Get_DlgGlobals();
                WarnErr__WarningMessageWithShutoff
                          (0x32,0x159f,0x1589,(bool *)(iVar4 + 0x16f),a5,a6,a7,a8);
              }
              cRam00668d79 = 1;
              *(xunknown1 *)(this + 6) = 1;
              *unaff_FS_OFFSET = xStack_10;
              dlx_snd_kind(this,0); return true;
            }
            EHT = 1;
            XSound__LoadSoundList(this,a1);
            if (EHF == 0) {
              EHT = 1;
              piVar2 = (int4 *)sub_463ff0(0x20);
              if (EHF == 0) {
                (*(uint1*)((char*)&xStack_8+0)) = 2;
                (*(uint1*)((char*)&xStack_8+0)) = 2;
                if (piVar2 == (int4 *)0x0) {
                  iVar4 = 0;
                }
                else {
                  EHT = 1;
                  iVar4 = XMemory__ctor(piVar2,(int4 *)this[1]);
                  if (EHF != 0) {
                    EHF = 0;
                    PetzDelete(piVar2);
                    goto code_r0x0048bcba;
                  }
                }
                (*(uint1*)((char*)&xStack_8+0)) = 0;
                (*(uint1*)((char*)&xStack_8+0)) = 0;
                this[9] = iVar4;
                if (iVar4 != 0) goto code_r0x0048bc5d;
                EHT = 1;
                pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_220,A(0x6440f0),0x77,A(0x644088),0)
                ;
                if (EHF == 0) {
                  pxVar6 = axStack_620;
                  for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                    *pxVar6 = *pxVar3;
                    pxVar3 = pxVar3 + 1;
                    pxVar6 = pxVar6 + 1;
                  }
                  EHT = 1;
                  CxxThrowException((int4)axStack_620,A(0x5d8a08));
                }
              }
            }
          }
          else {
            if (cRam00668d78 == '\0') {
              EHT = 1;
              iVar4 = Get_DlgGlobals();
              if (EHF != 0) goto code_r0x0048bcba;
              EHT = 1;
              WarnErr__WarningMessageWithShutoff
                        (0x10,0x159f,0x1589,(bool *)(iVar4 + 0x16c),0,(char *)0x0,(char *)0x0,0);
              if (EHF != 0) goto code_r0x0048bcba;
            }
            cRam00668d78 = ((char)0x01);
            EHT = 1;
            pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_220,A(0x6440f0),0x6b,A(0x6440c0),0);
            if (EHF == 0) {
              pxVar6 = &xStack_820;
              for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pxVar6 = *pxVar3;
                pxVar3 = pxVar3 + 1;
                pxVar6 = pxVar6 + 1;
              }
              EHT = 1;
              CxxThrowException((int4)&xStack_820,A(0x5d8a08));
            }
          }
        }
      }
    }
  }
code_r0x0048bcba:
  piVar5 = piStack_18;
  EHF = 0;
  xStack_20 = EHO;
  piVar2 = (int4 *)piStack_18[9];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    piVar5[9] = 0;
  }
  piVar2 = (int4 *)piVar5[8];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    piVar5[8] = 0;
  }
  piVar2 = (int4 *)piVar5[10];
  this_00 = (int4 *)0x0;
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    piVar5[10] = 0;
    this_00 = extraout_ECX;
  }
  AffinityDescriptor__dtor(this_00);
  *(xunknown1 *)(piVar5 + 6) = 0;
  *unaff_FS_OFFSET = xStack_10;
  return false;
}
#undef cRam00668d78
#undef cRam00668d79
#undef xStack_820
#undef axStack_620
#undef axStack_420
#undef axStack_220
#undef xStack_20
#undef piStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
