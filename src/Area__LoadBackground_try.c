#include "petz.h"
#include "petz_eh.h"

/* 4ae1b0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern void __thiscall XStage__LoadTilePort(int4 *this, int4 *a1);
extern int4 __thiscall sub_436620(int4 *this, int4 a1);
extern void __thiscall Petz5Filmstrip__FreeLibraryList(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall Petz5Filmstrip__LoadBMP_4361b0(int4 *this, char *a1, bool a2, bool a3, bool a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern void __thiscall Petz5Filmstrip__dtor(int4 *this);
#define xRam006696c4 (*(xunknown4 *)A(0x6696c4))
#define xRam006696c0 (*(xunknown4 *)A(0x6696c0))
#define piRam00668e30 (*(int4 **)A(0x668e30))
void __thiscall Area__LoadBackground(int4 *this);
#define xStack_268 (*(xunknown4 *)(_stk+12))
#define aiStack_164 (*(int4 (*) [84])(_stk+272))
#define pxStack_14 (*(xunknown1 **)(_stk+608))
#define xStack_10 (*(xunknown4 *)(_stk+612))
#define xStack_c (*(xunknown4 *)(_stk+616))
#define xStack_8 (*(xunknown4 *)(_stk+620))
void __thiscall Area__LoadBackground(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[628] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  uint4 a3;






  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  pxStack_14 = (xunknown1 *)((int4)((int4*)(_stk+0)));
  Petz5Filmstrip__ctor(aiStack_164,(int4 *)0x0);
  iVar1 = *this;
  xStack_8 = 0;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar1 + 0xfc))))((int4)(this));
  if ((char)iVar1 == '\0') {
    Petz5Filmstrip__FreeLibraryList(piRam00668e30);
  }
  else {
    iVar1 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&xStack_268),(int4)(A(0x6475f0)),(int4)(iVar1 + 0x3f4));
    (*(uint1*)((char*)&xStack_8+0)) = 1;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),1);
    EHT = 1;
    Petz5Filmstrip__LoadBMP_4361b0(aiStack_164,(char *)&xStack_268,false,true,true);
    if (EHF != 0) {
      EHF = 0;
      xRam006696c4 = xRam006696c0;
      xRam006696c0 = 0;
      AffinityDescriptor__dtor(&xStack_268);
      sub_436620(aiStack_164,0x1fc);
      a3 = 0x104;
      iVar1 = Get_ShlGlobals();
      GetPetzString(0x1b5a,(char *)(iVar1 + 0x3f4),a3);
    }
    xStack_8 = 0;
    XStage__LoadTilePort(piRam00668e30,aiStack_164);
  }
  xStack_8 = 0xffffffff;
  Petz5Filmstrip__dtor(aiStack_164);
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef xRam006696c4
#undef xRam006696c0
#undef piRam00668e30
#undef xStack_268
#undef aiStack_164
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
