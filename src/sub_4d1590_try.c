#include "petz.h"
#include "petz_eh.h"

/* 4d1590 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall sub_48fae0(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern bool __cdecl PetzInfo__UpdatePetsStuff(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define cRam006587d0 (*(char *)A(0x6587d0))
int4 __thiscall sub_4d1590(int4 *this);
#define xStack_64 (*(xunknown4 *)(_stk+12))
#define iStack_60 (*(int4 *)(_stk+16))
#define piStack_5c (*(int4 **)(_stk+20))
#define piStack_58 (*(int4 **)(_stk+24))
#define xStack_54 (*(xunknown4 *)(_stk+28))
#define iStack_50 (*(int4 *)(_stk+32))
#define piStack_4c (*(int4 **)(_stk+36))
#define piStack_48 (*(int4 **)(_stk+40))
#define iStack_44 (*(int4 *)(_stk+44))
#define piStack_40 (*(int4 **)(_stk+48))
#define iStack_3c (*(int4 *)(_stk+52))
#define xStack_38 (*(xunknown4 *)(_stk+56))
#define axStack_34 (*(xunknown1 (*) [8])(_stk+60))
#define axStack_2c (*(xunknown1 (*) [4])(_stk+68))
#define iStack_28 (*(int4 *)(_stk+72))
#define piStack_24 (*(int4 **)(_stk+76))
#define iStack_20 (*(int4 *)(_stk+80))
#define iStack_1c (*(int4 *)(_stk+84))
#define cStack_15 (*(char *)(_stk+91))
#define pxStack_14 (*(xunknown1 **)(_stk+92))
#define xStack_10 (*(xunknown4 *)(_stk+96))
#define xStack_c (*(xunknown4 *)(_stk+100))
#define uStack_8 (*(uint4 *)(_stk+104))
int4 __thiscall sub_4d1590(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[112] __attribute__((aligned(4)));

  bool bVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 extraout_EAX=0;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar8;























  
  uStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  cStack_15 = '\0';
  piStack_24 = (int4 *)0x0;
  piStack_40 = (int4 *)0x0;
  iStack_3c = 0;
  xStack_38 = 0;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  piStack_40 = (int4 *)sub_463ff0(0);
  uStack_8 = 0;
  iStack_3c = 0;
  iVar7 = 0x178;
  do {
    iVar3 = Get_DlgGlobals();
    *(xunknown4 *)(iVar3 + iVar7) = 0xffffffff;
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x18c);
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8fc))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  iVar3 = Get_DlgGlobals();
  *(int4 *)(iVar3 + 0x178) = iVar7;
  iStack_20 = 0;
code_r0x004d1611:
  do {
    iVar7 = iStack_20;
    if (*(int4 *)(this[0x12d9] + 0x5bb8c) <= iStack_20) {
      if (cStack_15 != '\0') {
        if (cRam006587d0 == '\0') {
          iVar7 = Get_DlgGlobals();
          iVar7 = *(int4 *)(iVar7 + 0x178);
          iVar8 = -0x7b5b0000;
          iVar4 = 0x864;
          iVar3 = Get_ShlGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar3 + 0x540)),(int4)(iVar4),(int4)(iVar8),(int4)(iVar7));
        }
        else {
          iVar7 = Get_DlgGlobals();
          piStack_5c = *(int4 **)(iVar7 + 0x178);
          xStack_64 = 0xb;
          PetzApp_CommandList__Push((int4 *)A(0x6587e0),&xStack_64);
        }
      }
      uStack_8 = 0xffffffff;
      iVar7 = 0;
      if (piStack_40 != (int4 *)0x0) {
        PetzDelete(piStack_40);
        iVar7 = extraout_EAX;
      }
      *unaff_FS_OFFSET = xStack_10;
      return iVar7;
    }
    iVar3 = Get_DlgGlobals();
    *(xunknown4 *)(iVar3 + 0x17c + iVar7 * 4) = 0xffffffff;
    iVar3 = (iVar7 + 0x5bc1) * 0x10;
    if (*(int4 *)(iVar3 + this[0x12d9]) != 0) {
      iVar7 = 0;
      iStack_1c = 0;
      if (0 < iRam0066aa04) {
        iStack_1c = 0;
        do {
          iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)(*(int4 *)(*(int4 *)(iVar3 + this[0x12d9]) + 0x5bbb4) + 0x1c),(int4)(iStack_1c + 800 + iRam0066aa00),(int4)((int4)axStack_2c));
          if (iVar4 != 0) {
            bVar1 = false;
            if (0 < iStack_3c) {
              piVar5 = piStack_40;
              iVar4 = iStack_3c;
              do {
                if (*piVar5 == iVar7) {
                  bVar1 = true;
                }
                piVar5 = piVar5 + 1;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
              if (bVar1) goto code_r0x004d16ab;
            }
            iStack_1c = iVar7;
            piVar5 = (int4 *)sub_48fae0((int4 *)&piStack_40);
            *piVar5 = iVar7;
            goto code_r0x004d16d3;
          }
code_r0x004d16ab:
          iVar7 = iVar7 + 1;
          iStack_1c = iStack_1c + 0x430;
        } while (iVar7 < iRam0066aa04);
        iStack_1c = iVar7;
      }
code_r0x004d16d3:
      (*(uint1*)((char*)&uStack_8+0)) = 1;
      (*(uint1*)((char*)&uStack_8+0)) = 1;
      iVar7 = iVar7 * 0x430;
      EHT = 1;
      piVar5 = (int4 *)XDownload__DLLNew(0,(char *)(iVar7 + 0x202 + iRam0066aa00),
                                         *(int4 *)(iVar7 + 0x308 + iRam0066aa00));
      if (EHF != 0) {
code_r0x004d19a7:
        EHF = 0;
        if (piStack_24 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_24)))((int4)(piStack_24),(int4)(1));
        }
        EHagain();
      }
      piVar6 = (int4 *)RTDynamicCast(piVar5,0,A(0x63bf48),A(0x6477a0),0);
      piStack_24 = piVar6;
      piVar5 = (int4 *)piVar6[0x12d9];
      if (piVar5 != (int4 *)0x0) {
        EHT = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
        if (EHF != 0) goto code_r0x004d19a7;
      }
      piStack_48 = &iStack_50;
      iStack_28 = iStack_1c * 0x10;
      piStack_4c = &iStack_50;
      iStack_44 = 0;
      iStack_50 = A(0x5a79ec);
      (*(uint1*)((char*)&uStack_8+0)) = 2;
      (*(uint1*)((char*)&uStack_8+0)) = 2;
      EHT = 1;
      sub_41b350(&iStack_50,*(int4 *)(iStack_28 + 0xc + iRam0066aa10));
      if (EHF != 0) {
        EHF = 0;
        XDLink__dtor(&iStack_50);
        goto code_r0x004d19a7;
      }
      (*(uint1*)((char*)&uStack_8+0)) = 3;
      (*(uint1*)((char*)&uStack_8+0)) = 3;
      EHT = 1;
      sub_41b350(piVar6 + 0x12d6,iStack_44);
      if (EHF != 0) {
        EHF = 0;
        XDLink__dtor(&iStack_50);
        goto code_r0x004d19a7;
      }
      (*(uint1*)((char*)&uStack_8+0)) = 1;
      (*(uint1*)((char*)&uStack_8+0)) = 1;
      iStack_50 = A(0x5a76ac);
      if (piStack_4c != &iStack_50) {
        EHT = 1;
        XDLink__Detach(&iStack_50);
        if (EHF != 0) goto code_r0x004d19a7;
      }
      *(xunknown1 *)(piVar6 + 0x1246) = 1;
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x468))))((int4)(piVar6),(int4)(iVar7 + iRam0066aa00),(int4)(0));
      if (EHF != 0) goto code_r0x004d19a7;
      EHT = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x474))))((int4)(piVar6),(int4)(0xf3));
      if (EHF != 0) goto code_r0x004d19a7;
      *(xunknown1 *)(*(int4 *)(piVar6[0x12d9] + 0x5bbb4) + 0x31) =
           *(xunknown1 *)(piVar6[0x12d9] + 0x5bbb0);
      *(int2 *)(this + 0x1240) = (int2)piVar6[0xda5];
      if (*(int2 *)((int4)piVar6 + 0x4902) < 0) {
        *(int2 *)((int4)piVar6 + 0x4902) = (int2)this[0xda5];
      }
      uStack_8 = 0;
      if (iStack_1c < 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar6[0x12d9] + 0x9b0) + 0x160) + 0x10))))((int4)((int4 *)(*(int4 *)(piVar6[0x12d9] + 0x9b0) + 0x160)),(int4)(0xf));
      }
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar6[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(piVar6[0x12d9] + 0x9b0) + 0x160)));
      iVar4 = PetzInfo__GetJuvenileAge();
      iVar7 = iStack_20;
      if (iVar4 <= iVar3) {
        piStack_58 = &iStack_60;
        piStack_5c = &iStack_60;
        cStack_15 = ((char)0x01);
        *(xunknown1 *)((int4)piVar6 + 0x3ea1) = 0;
        *(xunknown1 *)(piVar6 + 0x1246) = 0;
        xStack_54 = 0;
        iStack_60 = A(0x5a79ec);
        piStack_24 = (int4 *)(iStack_20 * 0x10 + 0x5bc04 + this[0x12d9]);
        if (piStack_24[3] != 0) {
          if ((int4 *)piStack_24[1] != piStack_24) {
            XDLink__Detach(piStack_24);
          }
          piStack_24[3] = 0;
        }
        uVar2 = uStack_8;
        (*(uint1*)((char*)&uStack_8+0)) = 0;
        uStack_8 = uVar2 & 0xffffff00;
        iStack_60 = A(0x5a76ac);
        if (piStack_5c != &iStack_60) {
          XDLink__Detach(&iStack_60);
        }
        *(xunknown2 *)(this + 0x1240) = 0xffff;
        *(xunknown1 *)(*(int4 *)(iStack_28 + 0xc + iRam0066aa10) + 0x5bbb2) = 0;
        PetzInfo__UpdatePetsStuff();
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x474))))((int4)(this),(int4)(0xf3));
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x8fc))))((int4)(piVar6),(int4)(((int4)(true)&0xff)!=0));
        iVar4 = Get_DlgGlobals();
        *(int4 *)(iVar4 + 0x17c + iVar7 * 4) = iVar3;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x6c))))((int4)(this),(int4)(1));
        iStack_20 = iVar7 + 1;
        piStack_24 = (int4 *)0x0;
        goto code_r0x004d1611;
      }
      if (piVar6 != (int4 *)0x0) {
        *(xunknown1 *)((int4)piVar6 + 0x4917) = 1;
        *(xunknown1 *)(piVar6[0x12d9] + 0x5bbb2) = 1;
        *(xunknown1 *)((int4)piVar6 + 0x3ea1) = 1;
        *(xunknown1 *)(piVar6 + 0xf83) = 0;
        *(xunknown1 *)(piVar6 + 0x1246) = 1;
        iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x38))))((int4)(piVar6),(int4)((int4)axStack_34),(int4)((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 700) + 0xfa),(int4)(500));
        *(xunknown1 *)((int4)piVar6 + 0x3ea1) = 1;
        *(xunknown1 *)(piVar6 + 0x1246) = 1;
      }
      iVar7 = iStack_20;
    }
    iStack_20 = iVar7 + 1;
  } while( true );
}
#undef iRam0066aa00
#undef iRam0066aa10
#undef iRam0066aa04
#undef cRam006587d0
#undef xStack_64
#undef iStack_60
#undef piStack_5c
#undef piStack_58
#undef xStack_54
#undef iStack_50
#undef piStack_4c
#undef piStack_48
#undef iStack_44
#undef piStack_40
#undef iStack_3c
#undef xStack_38
#undef axStack_34
#undef axStack_2c
#undef iStack_28
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef cStack_15
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef uStack_8
