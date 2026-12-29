#include "petz.h"
#include "petz_eh.h"

/* 4919a0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __thiscall Petz5Filmstrip__LoadBMP_4361b0(int4 *this, char *a1, bool a2, bool a3, bool a4);
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall XTexture_XTiled__InitAndTile(int4 *this, int4 *a1);
#define axStack_54 (*(xunknown1 (*) [2])(_stk+12))
#define axStack_52 (*(xunknown1 (*) [14])(_stk+14))
#define axStack_44 (*(xunknown1 (*) [16])(_stk+28))
#define iStack_34 (*(int4 *)(_stk+44))
#define iStack_30 (*(int4 *)(_stk+48))
#define iStack_2c (*(int4 *)(_stk+52))
#define iStack_28 (*(int4 *)(_stk+56))
#define piStack_24 (*(int4 **)(_stk+60))
#define xStack_20 (*(xunknown4 *)(_stk+64))
#define piStack_1c (*(int4 **)(_stk+68))
#define piStack_18 (*(int4 **)(_stk+72))
#define pxStack_14 (*(xunknown1 **)(_stk+76))
#define xStack_10 (*(xunknown4 *)(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+84))
#define xStack_8 (*(xunknown4 *)(_stk+88))
void __thiscall XTexture_XTiled__InitAndTile(int4 *this, int4 *a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[96] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *this_00;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  piStack_1c = this;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  AffinityDescriptor__dtor(this);
  piVar5 = (int4 *)0x0;
  piStack_18 = (int4 *)0x0;
  this[0x60] = -1;
  this[0x5f] = -1;
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  EHT = 1;
  piVar1 = (int4 *)sub_463ff0(0x150);
  if (EHF == 0) {
    piStack_24 = piVar1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    if (piVar1 != (int4 *)0x0) {
      EHT = 1;
      piVar5 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[0x54]);
      if (EHF != 0) {
        EHF = 0;
        PetzDelete(piStack_24);
        goto code_r0x00491c4c;
      }
    }
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0;
    piStack_18 = piVar5;
    EHT = 1;
    Petz5Filmstrip__LoadBMP_4361b0(piVar5,(char *)(this + 9),true,true,true);
    if (EHF == 0) {
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(piVar5[2] + 0xc))))((int4)(piVar5 + 2),(int4)((int4)&iStack_34));
      if (EHF == 0) {
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[0x4d] + 4))))((int4)(this + 0x4d),(int4)((this[7] - this[5]) * this[8]),(int4)(2));
        if (EHF == 0) {
          EHT = 1;
          XMemory__XLock(this + 0x4d,false,false);
          if (EHF == 0) {
            do {
              if (this[7] < iStack_30) {
                xStack_8 = 0xffffffff;
                piVar1 = piStack_18 + 2;
                piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(piStack_18[2] + 0xc))))((int4)(piVar1),(int4)((int4)axStack_44));
                iVar2 = (this[6] - this[4]) / (piVar5[2] - *piVar5);
                if ((iVar2 < 2) ||
                   (piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)axStack_44)),
                   (piVar5[2] - *piVar5) * iVar2 != this[6] - this[4])) {
                  pxVar3 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)axStack_44));
                  AffinityDescriptor__dtor((int4 *)*pxVar3);
                  this[0x5f] = (this[6] - this[4]) / 2;
                }
                else {
                  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)axStack_44));
                  this[0x5f] = (piVar5[2] - *piVar5) * (iVar2 / 2);
                }
                iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)axStack_44));
                iVar2 = (this[7] - this[5]) / (*(int4 *)(iVar2 + 0xc) - *(int4 *)(iVar2 + 4));
                if ((iVar2 < 2) ||
                   (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)axStack_44)),
                   (*(int4 *)(iVar4 + 0xc) - *(int4 *)(iVar4 + 4)) * iVar2 != this[7] - this[5])) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)axStack_44));
                  AffinityDescriptor__dtor((int4 *)(this[7] - this[5]));
                  this[0x60] = (this[7] - this[5]) / 2;
                }
                else {
                  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xc))))((int4)(piVar1),(int4)((int4)axStack_54));
                  this[0x60] = (*(int4 *)(iVar4 + 0xc) - *(int4 *)(iVar4 + 4)) * (iVar2 / 2);
                }
                if (piStack_18 != (int4 *)0x0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18),(int4)(1));
                }
                *unaff_FS_OFFSET = xStack_10;
                return;
              }
              while (iStack_34 <= this[6]) {
                EHT = 1;
                Petz5Filmstrip__DrawFilmstripImage(piStack_18,0,a1,&iStack_34,(int4 *)0x0,-1);
                if (EHF != 0) goto code_r0x00491c4c;
                iVar2 = iStack_2c - iStack_34;
                iStack_34 = iStack_34 + iVar2;
                iStack_2c = iStack_2c + iVar2;
              }
              iVar2 = iStack_28 - iStack_30;
              iStack_30 = iStack_30 + iVar2;
              iStack_2c = iStack_2c - iStack_34;
              iStack_34 = 0;
              iStack_28 = iStack_28 + iVar2;
            } while( true );
          }
        }
      }
    }
  }
code_r0x00491c4c:
  EHF = 0;
  if (piStack_18 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18),(int4)(1));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(piStack_1c[0x4d] + 8))))((int4)(piStack_1c + 0x4d));
  AffinityDescriptor__dtor(this_00);
  xStack_20 = xRam006696c0;
  CxxThrowException((int4)&xStack_20,A(0x5d7a48));
}
#undef xRam006696c0
#undef axStack_54
#undef axStack_52
#undef axStack_44
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef piStack_24
#undef xStack_20
#undef piStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
