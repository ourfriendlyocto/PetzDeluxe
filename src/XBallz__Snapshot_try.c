#include "petz.h"
#include "petz_eh.h"

/* 45a960 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall sub_455100(int4 *this);
extern int4 __thiscall XDrawPort__ctor(int4 *this);
extern void __thiscall XBallz__DisplayBallzFrame(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern int4 __thiscall XDrawPort__MakePictureFromBuffer(int4 *this, int4 *a1);
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XBallz__GetCartesianCoordinates(int4 *this, int4 *a1);
extern int4 __thiscall BallState__op(int4 *this, int4 *a1);
extern void __thiscall XDrawPort__XInitPort(int4 *this, int4 *a1, int4 a2, bool a3, bool a4, bool a5);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __thiscall XBallz__Snapshot(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5, int4 *a6);
#define xStack_194 (*(xunknown4 *)(_stk+12))
#define pvStack_b0 (*(void **)(_stk+240))
#define iStack_90 (*(int4 *)(_stk+272))
#define iStack_8c (*(int4 *)(_stk+276))
#define iStack_88 (*(int4 *)(_stk+280))
#define iStack_84 (*(int4 *)(_stk+284))
#define piStack_60 (*(int4 **)(_stk+320))
#define aiStack_5c (*(int4 (*) [3])(_stk+324))
#define iStack_50 (*(int4 *)(_stk+336))
#define piStack_4c (*(int4 **)(_stk+340))
#define xStack_48 (*(xunknown4 *)(_stk+344))
#define xStack_44 (*(xunknown4 *)(_stk+348))
#define xStack_40 (*(xunknown4 *)(_stk+352))
#define xStack_3c (*(xunknown4 *)(_stk+356))
#define xStack_38 (*(xunknown4 *)(_stk+360))
#define iStack_34 (*(int4 *)(_stk+364))
#define iStack_30 (*(int4 *)(_stk+368))
#define uStack_2c (*(uint4 *)(_stk+372))
#define iStack_28 (*(int4 *)(_stk+376))
#define iStack_24 (*(int4 *)(_stk+380))
#define iStack_20 (*(int4 *)(_stk+384))
#define uStack_1c (*(uint4 *)(_stk+388))
#define iStack_18 (*(int4 *)(_stk+392))
#define pxStack_14 (*(xunknown1 **)(_stk+396))
#define xStack_10 (*(xunknown4 *)(_stk+400))
#define xStack_c (*(xunknown4 *)(_stk+404))
#define xStack_8 (*(xunknown4 *)(_stk+408))
int4 __thiscall XBallz__Snapshot(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4, int4 *a5, int4 *a6)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[416] __attribute__((aligned(4)));

  void *a1_00;
  uint4 uVar1;
  int4 *piVar2;
  int4 *this_00;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  uint4 uVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar6;



























  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  piStack_4c = this;
  pvStack_b0 = (void *)0x0;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  piStack_60 = (int4 *)sub_463ff0(0x1c);
  xStack_8 = 0;
  if (piStack_60 == (int4 *)0x0) {
    pvStack_b0 = (void *)0x0;
  }
  else {
    pvStack_b0 = (void *)sub_455100(piStack_60);
  }
  xStack_8 = 0xffffffff;
  BallState__op(&xStack_194,a1);
  xStack_8 = 1;
  a1 = (int4 *)0x0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  (*(uint1*)((char*)&xStack_8+0)) = 2;
  (*(uint1*)((char*)&xStack_8+0)) = 2;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  if (a2 == (int4 *)0x0) {
    EHT = 1;
    XBallz__GetCartesianCoordinates(this,&xStack_194);
    if (EHF != 0) goto code_r0x0045ac37;
    uStack_2c = iStack_88 - iStack_90;
    iStack_28 = iStack_84 - iStack_8c;
    uVar1 = uStack_2c & 0x80000003;
    bVar6 = uVar1 == 0;
    iStack_34 = 0;
    iStack_30 = 0;
    if ((int4)uVar1 < 0) {
      bVar6 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar6) {
      uStack_2c = ((int4)(uStack_2c + ((int4)uStack_2c >> 0x1f & 3U)) >> 2) * 4 + 4;
    }
    iStack_24 = 0;
    uStack_1c = uStack_2c;
    iStack_20 = 0;
code_r0x0045aad2:
    iStack_20 = 0;
    iStack_24 = 0;
    iStack_30 = 0;
    iStack_34 = 0;
    iStack_18 = iStack_28;
    uStack_2c = uStack_1c;
  }
  else {
    if (a3 == (int4 *)0x0) {
      uStack_1c = a2[2] - *a2;
      iStack_28 = a2[3] - a2[1];
      uStack_2c = uStack_1c;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      goto code_r0x0045aad2;
    }
    iStack_24 = *a3;
    uStack_1c = a3[2];
    iStack_20 = a3[1];
    iStack_18 = a3[3];
    iStack_34 = *a2;
    uStack_2c = a2[2];
    iStack_30 = a2[1];
    iStack_28 = a2[3];
    uVar1 = uStack_1c - iStack_24;
    uVar5 = uVar1 & 0x80000003;
    bVar6 = uVar5 == 0;
    if ((int4)uVar5 < 0) {
      bVar6 = (uVar5 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar6) {
      uStack_1c = iStack_24 + 4 + ((int4)(uVar1 + ((int4)uVar1 >> 0x1f & 3U)) >> 2) * 4;
    }
  }
  aiStack_5c[2] = (uStack_1c - iStack_24) + 0x20;
  iStack_50 = (iStack_18 - iStack_20) + 0x20;
  aiStack_5c[0] = 0;
  aiStack_5c[1] = 0;
  EHT = 1;
  piVar2 = (int4 *)sub_463ff0(0xac);
  if (EHF == 0) {
    (*(uint1*)((char*)&xStack_8+0)) = 3;
    (*(uint1*)((char*)&xStack_8+0)) = 3;
    if (piVar2 == (int4 *)0x0) {
      this_00 = (int4 *)0x0;
    }
    else {
      EHT = 1;
      this_00 = (int4 *)XDrawPort__ctor(piVar2);
      if (EHF != 0) {
        EHF = 0;
        PetzDelete(piVar2);
        goto code_r0x0045ac37;
      }
    }
    (*(uint1*)((char*)&xStack_8+0)) = 2;
    (*(uint1*)((char*)&xStack_8+0)) = 2;
    EHT = 1;
    XDrawPort__XInitPort(this_00,aiStack_5c,0x18,true,true,true);
    a1 = this_00;
    if (EHF == 0) {
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x20))))((int4)(this_00),(int4)(-iStack_24),(int4)(-iStack_20));
      if (EHF == 0) {
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x18))))((int4)(this_00),(int4)((int4)&iStack_24),(int4)(a4));
        if (EHF == 0) {
          if (a5 != (int4 *)0x0) {
            EHT = 1;
            pxVar3 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a5 + 0x28))))((int4)(a5));
            if (EHF != 0) goto code_r0x0045ac37;
            xStack_44 = *pxVar3;
            xStack_40 = pxVar3[1];
            xStack_3c = pxVar3[2];
            xStack_38 = pxVar3[3];
            iVar4 = *a5;
            EHT = 1;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x74))))((int4)(a5),(int4)((int4)&xStack_44),(int4)((int4)&xStack_44),(int4)((int4)this_00),(int4)(0));
            if (EHF != 0) goto code_r0x0045ac37;
          }
          EHT = 1;
          XBallz__DisplayBallzFrame(piStack_4c,this_00,&iStack_34,&xStack_194);
          if (EHF == 0) {
            if (a6 != (int4 *)0x0) {
              EHT = 1;
              pxVar3 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a6 + 0x28))))((int4)(a6));
              if (EHF != 0) goto code_r0x0045ac37;
              xStack_44 = *pxVar3;
              xStack_40 = pxVar3[1];
              xStack_3c = pxVar3[2];
              xStack_38 = pxVar3[3];
              iVar4 = *a6;
              EHT = 1;
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x74))))((int4)(a6),(int4)((int4)&xStack_44),(int4)((int4)&xStack_44),(int4)((int4)this_00),(int4)(0));
              if (EHF != 0) goto code_r0x0045ac37;
            }
            EHT = 1;
            iVar4 = XDrawPort__MakePictureFromBuffer(this_00,&iStack_24);
            if (EHF == 0) {
              xStack_8 = 1;
              if (this_00 != (int4 *)0x0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*this_00)))((int4)(this_00),(int4)(1));
              }
              a1_00 = pvStack_b0;
              xStack_8 = 0xffffffff;
              if (pvStack_b0 != (void *)0x0) {
                *(int4 *)((int4)pvStack_b0 + 0xc) = A(0x5a94a0);
                XDLink__dtor((int4 *)((int4)pvStack_b0 + 0xc));
                sub_4b9b60((int4)a1_00,*(int4 *)((int4)a1_00 + 4));
                PetzDelete(a1_00);
              }
              *unaff_FS_OFFSET = xStack_10;
              return iVar4;
            }
          }
        }
      }
    }
  }
code_r0x0045ac37:
  EHF = 0;
  piVar2 = (int4 *)0x0;
  if (a1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*a1)))((int4)(a1),(int4)(1));
    piVar2 = extraout_ECX;
  }
  AffinityDescriptor__dtor(piVar2);
  xStack_48 = xRam006696c0;
  CxxThrowException((int4)&xStack_48,A(0x5d7a48));
}
#undef xRam006696c0
#undef xStack_194
#undef pvStack_b0
#undef iStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_84
#undef piStack_60
#undef aiStack_5c
#undef iStack_50
#undef piStack_4c
#undef xStack_48
#undef xStack_44
#undef xStack_40
#undef xStack_3c
#undef xStack_38
#undef iStack_34
#undef iStack_30
#undef uStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef uStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
