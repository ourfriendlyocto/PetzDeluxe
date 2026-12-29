#include "petz.h"
#include "petz_eh.h"

/* 49fb50 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern bool __thiscall Petz5Filmstrip__LoadBMP_4361b0(int4 *this, char *a1, bool a2, bool a3, bool a4);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
void __thiscall Sprite_Pict__LoadPicture(int4 *this, char *a1, bool a2);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_Pict__LoadPicture(int4 *this, char *a1, bool a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[16] __attribute__((aligned(4)));

  char cVar1;
  xunknown4 xVar2;
  bool bVar3;
  int4 *piVar4;
  uint4 uVar5;
  uint4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int4 *piVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  if ((a1 == (char *)0x0) || (*a1 == '\0')) goto code_r0x0049fc58;
  xStack_8 = 0;
  EHT = 1;
  bVar3 = Petz5Filmstrip__LoadBMP_4361b0(this + 0xf5f,a1,false,true,true);
  if (EHF == 0) {
    if ((!bVar3) && (a2)) {
      EHT = 1;
      sub_401380(0x41,(int4)a1,0x15ad,0x1589,-0x7b5b0000,1);
      if (EHF != 0) goto code_r0x0049fc34;
    }
    uVar5 = 0xffffffff;
    pcVar7 = a1;
    do {
      pcVar8 = pcVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    piVar4 = (int4 *)(pcVar8 + -uVar5);
    piVar9 = this + 0xf1e;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar9 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar9 = piVar9 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(char *)piVar9 = (char)*piVar4;
      piVar4 = (int4 *)((int4)piVar4 + 1);
      piVar9 = (int4 *)((int4)piVar9 + 1);
    }
    EHT = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
    if (EHF != 0) goto code_r0x0049fc34;
    if (((int4 *)this[0xed9] != (int4 *)0x0) &&
       (piVar4 = (int4 *)RTDynamicCast((int4 *)this[0xed9],0,A(0x63bf30),A(0x63bfb0),0),
       piVar4 != (int4 *)0x0)) {
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x1ac))))((int4)(piVar4),(int4)(((int4)(1)&0xff)!=0));
      if (EHF == 0) {
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x4c))))((int4)(piVar4),(int4)(((int4)(1)&0xff)!=0));
        if (EHF == 0) goto code_r0x0049fc51;
      }
      goto code_r0x0049fc34;
    }
  }
  else {
code_r0x0049fc34:
    xVar2 = xRam006696c0;
    EHF = 0;
    xRam006696c0 = 0;
    xRam006696c4 = xVar2;
  }
code_r0x0049fc51:
  xStack_8 = 0xffffffff;
code_r0x0049fc58:
  xStack_8 = 0xffffffff;
  if (this[0xf62] != 2) {
    *(xunknown1 *)(this + 0xf1e) = 0;
    Petz5Filmstrip__LoadBMP_4361b0(this + 0xf5f,(char *)A(0x64655c),false,true,true);
  }
  *(xunknown2 *)((int4)this + 0x3e8e) = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f8))))((int4)(this));
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef xRam006696c4
#undef xRam006696c0
#undef xStack_10
#undef xStack_c
#undef xStack_8
