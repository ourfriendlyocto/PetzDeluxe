#include "petz.h"
#include "petz_eh.h"

/* 4519b0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
#define cRam00658824 (*(char *)A(0x658824))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall XBallzData___LoadBallzHeader(int4 *this);
#define cStack_138 (*(char *)(_stk+12))
#define xStack_137 (*(xunknown4 *)(_stk+13))
#define xStack_34 (*(xunknown4 *)(_stk+272))
#define xStack_30 (*(xunknown4 *)(_stk+276))
#define xStack_2c (*(xunknown4 *)(_stk+280))
#define xStack_28 (*(xunknown4 *)(_stk+284))
#define xStack_24 (*(xunknown4 *)(_stk+288))
#define apiStack_20 (*(int4 *(*) [4])(_stk+292))
#define xStack_10 (*(xunknown4 *)(_stk+308))
#define xStack_c (*(xunknown4 *)(_stk+312))
#define xStack_8 (*(xunknown4 *)(_stk+316))
void __thiscall XBallzData___LoadBallzHeader(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[324] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  int2 *piVar4;
  int4 **ppiVar5;
  int4 iVar6;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *extraout_ECX=0;
  xunknown4 *pxVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  cStack_138 = cRam00658824;
  pxVar7 = &xStack_137;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pxVar7 = 0;
    pxVar7 = pxVar7 + 1;
  }
  piVar2 = (int4 *)this[0x59];
  apiStack_20[3] = (int4 *)((int4)((int4*)(_stk+0)));
  apiStack_20[3] = (int4 *)((int4)((int4*)(_stk+0)));
  *(xunknown2 *)pxVar7 = 0;
  apiStack_20[0] = this;
  *(xunknown1 *)((int4)pxVar7 + 2) = 0;
  if (piVar2 != (int4 *)0x0) {
    iVar6 = XMemory__XLock(piVar2,true,false);
    if (iVar6 != 0) {
      iVar8 = 0;
      if (0 < this[0x57]) {
        pxVar7 = (xunknown4 *)(iVar6 + 0x496);
        do {
          piVar2 = (int4 *)*pxVar7;
          if (piVar2 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
            *pxVar7 = 0;
          }
          iVar8 = iVar8 + 1;
          pxVar7 = pxVar7 + 1;
        } while (iVar8 < this[0x57]);
      }
      XMemory__XUnlock((int4 *)this[0x59]);
    }
    piVar2 = (int4 *)this[0x59];
    if (piVar2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
      this[0x59] = 0;
    }
  }
  piVar3 = (int4 *)0x0;
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  EHT = 1;
  piVar2 = (int4 *)sub_463ff0(0x20);
  if (EHF == 0) {
    apiStack_20[2] = piVar2;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (piVar2 != (int4 *)0x0) {
      EHT = 1;
      piVar3 = (int4 *)XMemory__ctor(piVar2,(int4 *)this[4]);
      if (EHF != 0) {
        EHF = 0;
        PetzDelete(apiStack_20[2]);
        goto code_r0x00451e9c;
      }
    }
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    this[0x59] = (int4)piVar3;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_138),(int4)(A(0x63fac4)),(int4)((int4)(this + 5)),(int4)((int4)(this + 0x46)),(int4)(A(0x63fc00)))
    ;
    EHT = 1;
    XMemory__XLoadFromFile(piVar3,&cStack_138,(char *)A(0x63b79c),0,true);
    if (EHF == 0) {
      piVar2 = (int4 *)this[0x59];
      xStack_8 = 0xffffffff;
      piVar4 = (int2 *)XMemory__XLock(piVar2,false,false);
      if (piVar4[2] != 0xf && piVar4[2] != 0xe) {   /* DELUXE: 14 is the same but for the text at the start of the pictures; the dance of the dogz in the Music Box is one */
        AffinityDescriptor__dtor((int4 *)(int4)piVar4[2]);
        SafeStringCopy((char *)A(0x6444a8),&cStack_138,0x3ff);
        xRam006696c0 = 9;
        AffinityDescriptor__dtor(this_01);
        xStack_2c = xRam006696c0;
        CxxThrowException((int4)&xStack_2c,A(0x5d7a48));
      }
      if (499 < piVar4[0x56]) {
        AffinityDescriptor__dtor(this_00);
        SafeStringCopy((char *)A(0x6444a8),&cStack_138,0x3ff);
        xRam006696c0 = 9;
        AffinityDescriptor__dtor(this_02);
        xStack_28 = xRam006696c0;
        CxxThrowException((int4)&xStack_28,A(0x5d7a48));
      }
      if (*piVar4 != 0xc66) {
        AffinityDescriptor__dtor((int4 *)(int4)*piVar4);
        SafeStringCopy((char *)A(0x6444a8),&cStack_138,0x3ff);
        xRam006696c0 = 9;
        AffinityDescriptor__dtor(this_03);
        xStack_24 = xRam006696c0;
        CxxThrowException((int4)&xStack_24,A(0x5d7a48));
      }
      if (piVar4[1] != 0xe) {
        AffinityDescriptor__dtor(this_00);
        SafeStringCopy((char *)A(0x6444a8),&cStack_138,0x3ff);
        xRam006696c0 = 9;
        AffinityDescriptor__dtor(this_04);
        xStack_34 = xRam006696c0;
        CxxThrowException((int4)&xStack_34,A(0x5d7a48));
      }
      this[0x54] = (int4)piVar4[3];
      this[0x55] = *(int4 *)(piVar4 + 6);
      this[0x56] = *(int4 *)(piVar4 + 4);
      this[0x57] = (int4)piVar4[0x56];
      this[0x58] = *(int4 *)(piVar4 + 8);
      iVar6 = 0;
      if (0 < this[0x57]) {
        do {
          (piVar4 + iVar6 * 2 + 0x24b)[0] = 0;
          (piVar4 + iVar6 * 2 + 0x24b)[1] = 0;
          iVar6 = iVar6 + 1;
        } while (iVar6 < this[0x57]);
      }
      piVar2 = (int4 *)this[0x55];
      iVar6 = this[0x50];
      apiStack_20[2] = piVar2;
      if (iVar6 < (int4)piVar2) {
        iVar6 = sub_42e0b0(this + 0x4e,(int4)piVar2);
        sub_4efa00(this + 0x4e,iVar6);
      }
      iVar6 = this[0x4f];
      if (iVar6 < (int4)piVar2) {
        apiStack_20[1] = (int4 *)(this[0x4e] + iVar6 * 4);
        iVar6 = (int4)piVar2 - iVar6;
        pxVar7 = apiStack_20[1];
        for (iVar8 = iVar6; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pxVar7 = 0;
          pxVar7 = pxVar7 + 1;
        }
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          apiStack_20[1] = apiStack_20[1] + 1;
        }
        piVar2 = apiStack_20[2];
      }
      else if ((int4)piVar2 < iVar6) {
        for (iVar6 = iVar6 - (int4)piVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
        }
      }
      this[0x4f] = (int4)piVar2;
      iVar8 = 0;
      iVar6 = 0;
      if (0 < this[0x57]) {
        do {
          if (iVar6 < piVar4[iVar8 + 0x57]) {
            do {
              iVar6 = iVar6 + 1;
              *(int4 *)(this[0x4e] + -4 + iVar6 * 4) = iVar8;
            } while (iVar6 < piVar4[iVar8 + 0x57]);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < this[0x57]);
      }
      piVar2 = (int4 *)this[0x55];
      if (this[0x53] < (int4)piVar2) {
        pxVar7 = (xunknown4 *)(this[0x53] * 2);
        apiStack_20[0] = piVar2;
        apiStack_20[1] = pxVar7;
        apiStack_20[2] = (xunknown4 *)0x1;
        ppiVar5 = apiStack_20 + 2;
        if (0 < (int4)pxVar7) {
          ppiVar5 = apiStack_20 + 1;
        }
        if ((int4)*ppiVar5 < (int4)piVar2) {
          ppiVar5 = apiStack_20;
        }
        sub_4efa00(this + 0x51,(int4)*ppiVar5);
      }
      iVar6 = this[0x52];
      if (iVar6 < (int4)piVar2) {
        apiStack_20[2] = (int4 *)(this[0x51] + iVar6 * 4);
        iVar6 = (int4)piVar2 - iVar6;
        pxVar7 = apiStack_20[2];
        for (iVar8 = iVar6; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pxVar7 = 0;
          pxVar7 = pxVar7 + 1;
        }
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          apiStack_20[2] = apiStack_20[2] + 1;
        }
      }
      else if ((int4)piVar2 < iVar6) {
        for (iVar6 = iVar6 - (int4)piVar2; iVar6 != 0; iVar6 = iVar6 + -1) {
        }
      }
      this[0x52] = (int4)piVar2;
      iVar6 = 0;
      if (0 < this[0x55]) {
        do {
          iVar6 = iVar6 + 1;
          *(xunknown4 *)(this[0x51] + -4 + iVar6 * 4) = 0x270e;
        } while (iVar6 < this[0x55]);
      }
      XMemory__XUnlock((int4 *)this[0x59]);
      *unaff_FS_OFFSET = xStack_10;
      return;
    }
  }
code_r0x00451e9c:
  piVar1 = apiStack_20[0];
  EHF = 0;
  piVar2 = (int4 *)apiStack_20[0][0x59];
  piVar3 = (int4 *)0x0;
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    piVar1[0x59] = 0;
    piVar3 = extraout_ECX;
  }
  AffinityDescriptor__dtor(piVar3);
  xStack_30 = xRam006696c0;
  CxxThrowException((int4)&xStack_30,A(0x5d7a48));
}
#undef cRam00658824
#undef xRam006696c0
#undef cStack_138
#undef xStack_137
#undef xStack_34
#undef xStack_30
#undef xStack_2c
#undef xStack_28
#undef xStack_24
#undef apiStack_20
#undef xStack_10
#undef xStack_c
#undef xStack_8
