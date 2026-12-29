#include "petz.h"
#include "petz_eh.h"

/* 4b4ae0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern int4 __cdecl sub_463ff0(int4 a1);
extern bool __thiscall Petz5Filmstrip__LoadBMP_4361b0(int4 *this, char *a1, bool a2, bool a3, bool a4);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
int4 __thiscall BannerSprite__GetNewFilmstrip(int4 *this, int4 *a1);
#define piStack_1c (*(int4 **)(_stk+0))
#define xStack_10 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
int4 __thiscall BannerSprite__GetNewFilmstrip(int4 *this, int4 *a1)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[28] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piVar2 = (int4 *)this[0xf09];
  piStack_1c = (int4 *)0x0;
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xf09] = 0;
  }
  (*(uint1*)((char*)&xStack_8+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  a1[0x82] = -1;
  EHT = 1;
  piVar2 = (int4 *)Get_ShlGlobals();
  if (EHF == 0) {
    EHT = 1;
    iVar3 = CShlGlobals__LoadAndCheckLibrary(piVar2,(char *)(a1 + 0x41),true,-1,-1);
    if (EHF == 0) {
      if (iVar3 == 0) goto code_r0x004b4c1b;
      EHT = 1;
      piVar2 = (int4 *)sub_463ff0(0x1c);
      if (EHF == 0) {
        if (piVar2 == (int4 *)0x0) {
          piVar2 = (int4 *)0x0;
        }
        else {
          piVar4 = piVar2 + 1;
          *piVar4 = A(0x5a76ac);
          piVar2[3] = (int4)piVar4;
          piVar2[2] = (int4)piVar4;
          *piVar2 = A(0x5a896c);
          *piVar4 = A(0x5a895c);
          piVar2[4] = iVar3;
          piVar2[5] = 0;
          piVar2[6] = 0;
        }
        EHT = 1;
        piVar4 = (int4 *)sub_463ff0(0x150);
        piStack_1c = piVar2;
        if (EHF == 0) {
          (*(uint1*)((char*)&xStack_8+0)) = 1;
          (*(uint1*)((char*)&xStack_8+0)) = 1;
          if (piVar4 == (int4 *)0x0) {
            this_00 = (int4 *)0x0;
          }
          else {
            EHT = 1;
            this_00 = (int4 *)Petz5Filmstrip__ctor(piVar4,piVar2);
            if (EHF != 0) {
              EHF = 0;
              PetzDelete(piVar4);
              goto code_r0x004b4be5;
            }
          }
          (*(uint1*)((char*)&xStack_8+0)) = 0;
          (*(uint1*)((char*)&xStack_8+0)) = 0;
          this[0xf09] = (int4)this_00;
          EHT = 1;
          Petz5Filmstrip__LoadBMP_4361b0(this_00,(char *)a1,false,true,true);
          if (EHF == 0) {
            *(xunknown2 *)(this[0xf09] + 0x112) = 0;
            a1[0x82] = 1;
            goto code_r0x004b4c1b;
          }
        }
      }
    }
  }
code_r0x004b4be5:
  EHF = 0;
  piVar2 = (int4 *)this[0xf09];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xf09] = 0;
  }
  xVar1 = xRam006696c0;
  xRam006696c0 = 0;
  xRam006696c4 = xVar1;
code_r0x004b4c1b:
  xStack_8 = 0xffffffff;
  if (piStack_1c != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_1c)))((int4)(piStack_1c),(int4)(1));
  }
  iVar3 = this[0xf09];
  *unaff_FS_OFFSET = xStack_10;
  return iVar3;
}
#undef xRam006696c4
#undef xRam006696c0
#undef piStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
