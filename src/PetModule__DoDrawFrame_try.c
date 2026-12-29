#include "petz.h"
#include "petz_eh.h"

/* 4f3550 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall PetModule__CheckForPetToComeOut(int4 *this);
extern bool __thiscall Oberon__RunTransitions(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XCursor__Update(int4 *this);
extern void __thiscall Oberon__Run(int4 *this);
extern void __thiscall XCursor__JumpCutToCursor(int4 *this, int4 a1, bool a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __cdecl XLibraryList__s_FreeDLLs(void);
#define piRam006696c4 (*(int4 **)A(0x6696c4))
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define iRam006631c0 (*(int4 *)A(0x6631c0))
#define iRam006656e4 (*(int4 *)A(0x6656e4))
#define piRam00663238 (*(int4 **)A(0x663238))
#define piRam006696c0 (*(int4 **)A(0x6696c0))
void __thiscall PetModule__DoDrawFrame(int4 *this);
#define iStack_34 (*(int4 *)(_stk+12))
#define apiStack_30 (*(int4 *(*) [2])(_stk+16))
#define xStack_28 (*(xunknown4 *)(_stk+24))
#define piStack_24 (*(int4 **)(_stk+28))
#define aiStack_20 (*(int4 (*) [2])(_stk+32))
#define piStack_18 (*(int4 **)(_stk+40))
#define pxStack_14 (*(xunknown1 **)(_stk+44))
#define xStack_10 (*(xunknown4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+52))
#define xStack_8 (*(xunknown4 *)(_stk+56))
void __thiscall PetModule__DoDrawFrame(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[64] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *extraout_ECX_03=0;
  int4 *extraout_ECX_04=0;
  int4 *extraout_ECX_05=0;
  int4 *extraout_ECX_06=0;
  int4 *extraout_ECX_07=0;
  int4 *extraout_ECX_08=0;
  int4 *extraout_ECX_09=0;
  int4 *piVar4;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *this_05;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (xunknown1 *)((int4 *)(((int4*)(_stk+0))));
  xStack_8 = 0;
  EHT = 1;
  pxStack_14 = (xunknown1 *)((int4 *)(((int4*)(_stk+0))));
  iVar2 = Get_ShlGlobals();
  piVar4 = extraout_ECX;
  if (EHF == 0) {
    EHT = 1;
    piVar3 = (int4 *)Get_g_CursorSprite();
    piVar4 = extraout_ECX_00;
    if (EHF == 0) {
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x2d8))))((int4)(piVar3),(int4)((int4)aiStack_20),(int4)(*(int4 *)(iVar2 + 0x2f8)),(int4)(*(int4 *)(iVar2 + 0x2fc)));
      piVar4 = extraout_ECX_01;
      if (EHF == 0) {
        EHT = 1;
        bVar1 = Oberon__RunTransitions((int4 *)A(0x66a810));
        piVar4 = extraout_ECX_02;
        if (EHF == 0) {
          if (bVar1) goto code_r0x004f3601;
          EHT = 1;
          iVar2 = Get_ShlGlobals();
          piVar4 = extraout_ECX_03;
          if (EHF == 0) {
            *(int4 *)(iVar2 + 0x368) = *(int4 *)(iVar2 + 0x368) + 1;
            EHT = 1;
            PetModule__CheckForPetToComeOut(this);
            piVar4 = extraout_ECX_04;
            if (EHF == 0) {
              EHT = 1;
              XCursor__Update(piRam00663238);
              piVar4 = extraout_ECX_05;
              if (EHF == 0) {
                EHT = 1;
                Oberon__Run((int4 *)A(0x66a810));
                piVar4 = extraout_ECX_06;
                if (EHF == 0) {
                  EHT = 1;
                  iVar2 = Get_ShlGlobals();
                  piVar4 = extraout_ECX_07;
                  if (EHF == 0) {
                    if (*(char *)(iVar2 + 0x2c4) == '\0') {
code_r0x004f3601:
                      *unaff_FS_OFFSET = xStack_10;
                      return;
                    }
                    EHT = 1;
                    iVar2 = Get_ShlGlobals();
                    piVar4 = extraout_ECX_08;
                    if (EHF == 0) {
                      *(xunknown1 *)(iVar2 + 0x2c4) = 0;
                      EHT = 1;
                      XCursor__JumpCutToCursor(piRam00663238,0,false);
                      piVar4 = extraout_ECX_09;
                      if (EHF == 0) goto code_r0x004f3601;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  EHF = 0;
  if (piRam006696c0 != (int4 *)0x7) {
    if (0 < iRam006656e4) {
      XLibraryList__s_FreeDLLs();
    }
    AffinityDescriptor__dtor(piRam006696c0);
    piStack_18 = piRam006696c0;
    CxxThrowException((int4)&piStack_18,A(0x5d7a48));
  }
  AffinityDescriptor__dtor(piVar4);
  AffinityDescriptor__dtor(this_00);
  AffinityDescriptor__dtor(this_01);
  AffinityDescriptor__dtor(this_02);
  AffinityDescriptor__dtor(this_03);
  AffinityDescriptor__dtor(this_04);
  AffinityDescriptor__dtor(this_05);
  piStack_24 = (int4 *)0x0;
  aiStack_20[0] = 0;
  aiStack_20[1] = 0;
  piStack_24 = (int4 *)sub_463ff0(0);
  XSmartObject__ctor(&iStack_34);
  iStack_34 = A(0x5a76e0);
  xStack_28 = 0;
  (*(uint1*)((char*)&xStack_8+0)) = 3;
  (*(uint1*)((char*)&xStack_8+0)) = 3;
  sub_41b6b0(iRam0066a820,(int4)&piStack_24,(int4)&iStack_34,0);
  iStack_34 = A(0x5a76d0);
  (*(uint1*)((char*)&xStack_8+0)) = 4;
  (*(uint1*)((char*)&xStack_8+0)) = 4;
  if (apiStack_30[0] != &iStack_34) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*apiStack_30[0])))((int4)(apiStack_30[0]));
    } while (apiStack_30[0] != &iStack_34);
  }
  (*(uint1*)((char*)&xStack_8+0)) = 2;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),2);
  XDLink__dtor(&iStack_34);
  iVar2 = 0;
  if (0 < aiStack_20[0]) {
    piVar4 = piStack_24;
    do {
      if (iRam006631c0 == *(int4 *)(*piVar4 + 0x3080)) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_24[iVar2] + 0x904))))((int4)((int4 *)piStack_24[iVar2]));
        break;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < aiStack_20[0]);
  }
  iRam006631c0 = 0;
  piRam006696c4 = piRam006696c0;
  piRam006696c0 = (int4 *)0x0;
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),1);
  if (piStack_24 != (int4 *)0x0) {
    PetzDelete(piStack_24);
  }
  *unaff_FS_OFFSET = xStack_10;
  return;
}
#undef piRam006696c4
#undef iRam0066a820
#undef iRam006631c0
#undef iRam006656e4
#undef piRam00663238
#undef piRam006696c0
#undef iStack_34
#undef apiStack_30
#undef xStack_28
#undef piStack_24
#undef aiStack_20
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
