#include "petz.h"
extern int4 __cdecl dlx_case_slot(int4 *);
#include "petz_eh.h"

/* 4e37b0 */
extern char fn_4c5980[] __asm__("_ImportConfirmDlgProc@16");
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
bool __thiscall Sprite_Case__LoadPetz(int4 *this, int4 a1, bool a2, bool a3, bool a4);
#define axStack_540 (*(xunknown1 (*) [2])(_stk+12))
#define axStack_53e (*(xunknown1 (*) [1282])(_stk+14))
#define iStack_3c (*(int4 *)(_stk+1296))
#define iStack_38 (*(int4 *)(_stk+1300))
#define bStack_34 (*(bool *)(_stk+1304))
#define iStack_30 (*(int4 *)(_stk+1308))
#define piStack_2c (*(int4 **)(_stk+1312))
#define piStack_28 (*(int4 **)(_stk+1316))
#define iStack_24 (*(int4 *)(_stk+1320))
#define piStack_20 (*(int4 **)(_stk+1324))
#define iStack_1c (*(int4 *)(_stk+1328))
#define iStack_18 (*(int4 *)(_stk+1332))
#define pxStack_14 (*(xunknown1 **)(_stk+1336))
#define xStack_10 (*(xunknown4 *)(_stk+1340))
#define xStack_c (*(xunknown4 *)(_stk+1344))
#define xStack_8 (*(xunknown4 *)(_stk+1348))
bool __thiscall Sprite_Case__LoadPetz(int4 *this, int4 a1, bool a2, bool a3, bool a4)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[1356] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar6;
  int4 iVar7;
















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_20 = this;
  iStack_18 = this[0xf70];
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iVar1 = 0;
  if (0 < iRam0066a860) {
    piVar5 = piRam0066a85c;
    do {
      if (*(int2 *)(*piVar5 + 0x3694) == (int2)a1) {
        if (piRam0066a85c[iVar1] != 0) {
          this[0xf70] = -1;
          goto code_r0x004e3d00;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar1 < iRam0066a860);
  }
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  iStack_18 = dlx_case_slot(this);   /* DELUXE: a free name tag */
  iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar2 = Get_ShlGlobals();
  *(int4 *)(iVar2 + 0x370) = ((int4)(CONCAT44(iVar1 >> 0x1f,iVar1 >> 2) % 0x1e) + 0xf) * 0x14;
  iVar1 = Get_ShlGlobals();
  iVar2 = Get_ShlGlobals();
  *(xunknown4 *)(iVar2 + 0x36c) = *(xunknown4 *)(iVar1 + 0x368);
  this[0xf70] = -1;
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  iStack_1c = 0;
  do {
    iVar1 = iStack_1c;
    if (iRam0066aa04 <= iStack_1c) {
code_r0x004e3c8d:
      if (a3) {
        iVar1 = iVar1 * 0x430;
        iVar2 = iVar1 + 0x202 + iRam0066aa00;
        iVar3 = Get_ShlGlobals();
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_540),(int4)(A(0x63b298)),(int4)(iVar3 + 0x38),(int4)(iVar2));
        sub_401430(0x2e - (uint4)((*(uint4 *)(iVar1 + 0x314 + iRam0066aa00) & 1) != 0),
                   (int4)axStack_540,iVar1 + 2 + iRam0066aa00,0x159a,0x159b,-0x7b5b0000,1);
      }
code_r0x004e3d00:
      *unaff_FS_OFFSET = xStack_10;
      return false;
    }
    iVar2 = iStack_1c * 0x430;
    if (a1 == *(int2 *)(iVar2 + iRam0066aa00)) {
      if (((*(int4 *)(iVar2 + 0x310 + iRam0066aa00) == 1) &&
          (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x278) == 0)) ||
         ((*(int4 *)(iVar2 + 0x310 + iRam0066aa00) == 0 &&
          (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x278) == 1)))) {
        if (a3) {
          iVar3 = A(0x64aa94);
          iVar1 = *(int4 *)(iVar2 + 0x310 + iRam0066aa00);
          if (iVar1 != 1) {
            iVar3 = A(0x64aa8c);
          }
          iVar2 = A(0x63ac44);
          if (iVar1 != 1) {
            iVar2 = A(0x63ac3c);
          }
          sub_401430(0x39,iVar2,iVar3,0x159a,0x1589,0x40,1);
        }
        goto code_r0x004e3d00;
      }
      if ((*(uint4 *)(iVar2 + 0x314 + iRam0066aa00) & 0xc00) != 0) {
        iStack_38 = iVar2 + 2 + iRam0066aa00;
        bStack_34 = *(int4 *)(iVar2 + 0x310 + iRam0066aa00) == 1;
        iVar3 = Get_DlgGlobals();
        *(int4 *)(iVar3 + 0x34) = *(int4 *)(iVar3 + 0x34) + 1;
        piVar5 = &iStack_38;
        iVar7 = FN(fn_4c5980);
        iVar3 = Get_ShlGlobals();
        iVar3 = *(int4 *)(iVar3 + 0x540);
        iVar6 = 0xa7;
        iVar4 = Get_ShlGlobals();
        iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar4 + 0x518)),(int4)(iVar6),(int4)(iVar3),(int4)(iVar7),(int4)((int4)piVar5));
        *(bool *)(*(int4 *)(iVar1 * 0x10 + 0xc + iRam0066aa10) + 0x5bbb0) = iVar3 == 7;
        *(uint4 *)(iVar2 + 0x314 + iRam0066aa00) =
             *(uint4 *)(iVar2 + 0x314 + iRam0066aa00) & 0xfffff3ff;
        iVar3 = *(int4 *)(iVar1 * 0x10 + 0xc + iRam0066aa10);
        *(xunknown1 *)(*(int4 *)(iVar3 + 0x5bbb4) + 0x31) = *(xunknown1 *)(iVar3 + 0x5bbb0);
      }
      iVar7 = 0;
      iVar6 = A(0x6477a0);
      iVar4 = A(0x63bf48);
      iVar3 = 0;
      piVar5 = (int4 *)XDownload__DLLNew(0,(char *)(iVar2 + 0x202 + iRam0066aa00),
                                         *(int4 *)(iVar2 + 0x308 + iRam0066aa00));
      iVar4 = RTDynamicCast(piVar5,iVar3,iVar4,iVar6,iVar7);
      iVar3 = iStack_18;
      piVar5 = this + iStack_18 * 4 + 0xf66;
      if (iVar4 != this[iStack_18 * 4 + 0xf69]) {
        if ((int4 *)this[iStack_18 * 4 + 0xf67] != piVar5) {
          ((int4 *)this[iStack_18 * 4 + 0xf67])[2] = this[iStack_18 * 4 + 0xf68];
          *(int4 *)(this[iStack_18 * 4 + 0xf68] + 4) = this[iStack_18 * 4 + 0xf67];
          this[iStack_18 * 4 + 0xf68] = (int4)piVar5;
          this[iStack_18 * 4 + 0xf67] = (int4)piVar5;
        }
        this[iStack_18 * 4 + 0xf69] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
      piStack_20[iStack_18 + 0xf6e] = iVar1;
      if (this[iVar3 * 4 + 0xf69] != 0) {
        piVar5 = *(int4 **)(this[iVar3 * 4 + 0xf69] + 0x4b64);
        (*(uint1*)((char*)&xStack_8+0)) = 0;
        ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
        if (piVar5 == (int4 *)0x0) {
code_r0x004e3aae:
          piStack_28 = &iStack_30;
          piStack_2c = &iStack_30;
          iStack_24 = 0;
          iStack_30 = A(0x5a79ec);
          iVar1 = *(int4 *)(iVar1 * 0x10 + iRam0066aa10 + 0xc);
          (*(uint1*)((char*)&xStack_8+0)) = 1;
          (*(uint1*)((char*)&xStack_8+0)) = 1;
          EHT = 1;
          sub_41b350(&iStack_30,iVar1);
          iVar1 = iStack_24;
          if (EHF == 0) {
            iVar4 = this[iVar3 * 4 + 0xf69];
            piVar5 = (int4 *)(iVar4 + 0x4b58);
            (*(uint1*)((char*)&xStack_8+0)) = 2;
            (*(uint1*)((char*)&xStack_8+0)) = 2;
            if (iStack_24 != *(int4 *)(iVar4 + 0x4b64)) {
              if (*(int4 **)(iVar4 + 0x4b5c) != piVar5) {
                EHT = 1;
                XDLink__Detach(piVar5);
                if (EHF == 0) goto code_r0x004e3b0d;
code_r0x005a68d0:
                EHF = 0;
                XDLink__dtor(&iStack_30);
                goto code_r0x004e3b97;
              }
code_r0x004e3b0d:
              *(int4 *)(iVar4 + 0x4b64) = iVar1;
              if (iVar1 != 0) {
                EHT = 1;
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 4))))((int4)(piVar5),(int4)(iVar1 + 0x1408));
                if (EHF != 0) goto code_r0x005a68d0;
              }
            }
            piVar5 = &iStack_30;
            (*(uint1*)((char*)&xStack_8+0)) = 0;
            (*(uint1*)((char*)&xStack_8+0)) = 0;
            iStack_30 = A(0x5a76ac);
            if (piStack_2c != piVar5) {
              EHT = 1;
              XDLink__Detach(&iStack_30);
              piVar5 = extraout_EAX;
              if (EHF != 0) goto code_r0x004e3b97;
            }
            EHT = 1;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[iVar3 * 4 + 0xf69] + 0x468))))((int4)((int4 *)this[iVar3 * 4 + 0xf69]),(int4)(iVar2 + iRam0066aa00),(int4)(CONCAT31((unkint3)((uint4)piVar5 >> 8),!a2)));
            if (EHF == 0) {
              xStack_8 = 0xffffffff;
              if (a2) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[iVar3 * 4 + 0xf69] + 0x8c8))))((int4)((int4 *)this[iVar3 * 4 + 0xf69]),(int4)(0x265),(int4)(1),(int4)(2));
              }
              *unaff_FS_OFFSET = xStack_10;
              return true;
            }
          }
          else {
            EHF = 0;
            XDLink__dtor(&iStack_30);
          }
        }
        else {
          EHT = 1;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
          if (EHF == 0) goto code_r0x004e3aae;
        }
code_r0x004e3b97:
        EHF = 0;
        iStack_3c = *EHO;
        piVar5 = (int4 *)piStack_20[iStack_18 * 4 + 0xf69];
        if (piVar5 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
        }
        iVar1 = iStack_3c;
        if ((iStack_3c != 6) && (iStack_3c != 0x46)) {
          EHagain();
        }
        if (a3) {
          iVar3 = A(0x6444a8);
          iVar2 = Get_ShlGlobals();
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_540),(int4)(A(0x63b298)),(int4)(iVar2 + 0x38),(int4)(iVar3));
          if (iVar1 == 6) {
            sub_401430(0x2e,(int4)axStack_540,iStack_1c * 0x430 + 2 + iRam0066aa00,0x159a,
                       0x159b,-0x7b5b0000,1);
          }
          else {
            sub_401430(0x46,iStack_1c * 0x430 + 2 + iRam0066aa00,(int4)axStack_540,0x159a,
                       0x15b3,-0x7b5b0000,1);
          }
        }
        goto code_r0x004e3d00;
      }
      goto code_r0x004e3c8d;
    }
    iStack_1c = iStack_1c + 1;
  } while( true );
}
#undef iRam0066aa00
#undef iRam0066aa04
#undef iRam0066a860
#undef piRam0066a85c
#undef iRam0066aa10
#undef axStack_540
#undef axStack_53e
#undef iStack_3c
#undef iStack_38
#undef bStack_34
#undef iStack_30
#undef piStack_2c
#undef piStack_28
#undef iStack_24
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
