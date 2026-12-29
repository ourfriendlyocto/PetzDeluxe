#include "petz.h"
#include "petz_eh.h"

/* 425a30 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall LinezDict__ctor(int4 *this);
extern void __thiscall LinezCache__ClearCache(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_42dde0(int4 a1, int4 a2);
extern int4 __stdcall sub_42de20(int4 a1, int4 a2);
extern int4 __thiscall LinezCache__SetupCache(int4 *this, char *a1, uint4 a2, int4 *a3, char *a4);
extern bool __thiscall LinezDict__SetFilePosition(int4 *this, char *a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_481ed0(int4 *this, int4 a1);
extern int4 __thiscall PetSprite__FindTugPartner(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XLibraryListSmall__ctor(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall LinezCache__dtor(int4 *this);
#define pcRam005a72a8 (*(code **)A(0x5a72a8))
#define pcRam005a72a0 (*(code **)A(0x5a72a0))
bool __thiscall ClothingInfo__InitFromLnz(int4 *this, char *a1, int4 a2, int4 *a3);
#define auStack_324 (*(uint1 (*) [256])(_stk+12))
#define axStack_224 (*(xunknown1 (*) [260])(_stk+268))
#define xStack_120 (*(xunknown4 *)(_stk+528))
#define iStack_b4 (*(int4 *)(_stk+636))
#define iStack_b0 (*(int4 *)(_stk+640))
#define iStack_a8 (*(int4 *)(_stk+648))
#define iStack_a4 (*(int4 *)(_stk+652))
#define iStack_8c (*(int4 *)(_stk+676))
#define iStack_88 (*(int4 *)(_stk+680))
#define aiStack_80 (*(int4 (*) [13])(_stk+688))
#define iStack_4c (*(int4 *)(_stk+740))
#define axStack_48 (*(xunknown1 (*) [36])(_stk+744))
#define xStack_24 (*(xunknown4 *)(_stk+780))
#define piStack_20 (*(int4 **)(_stk+784))
#define piStack_1c (*(int4 **)(_stk+788))
#define uStack_15 (*(uint1 *)(_stk+795))
#define pxStack_14 (*(xunknown1 **)(_stk+796))
#define xStack_10 (*(xunknown4 *)(_stk+800))
#define xStack_c (*(xunknown4 *)(_stk+804))
#define xStack_8 (*(xunknown4 *)(_stk+808))
bool __thiscall ClothingInfo__InitFromLnz(int4 *this, char *a1, int4 a2, int4 *a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,0x0);

  char _stk[816] __attribute__((aligned(4)));

  uint1 uVar1;
  uint4 a2_00;
  code *pcVar2;
  code *pcVar3;
  int4 *piVar4;
  uint1 *puVar5;
  int4 iVar6;
  int4 *piVar7;
  char *a1_00;
  int4 *extraout_ECX=0;
  unkbyte3 Var8;
  uint1 *puVar9;
  xunknown4 *pxVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar11;




















  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  piStack_1c = this;
  xStack_24 = 0;
  piStack_20 = (int4 *)0x0;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  sub_481ed0(&iStack_b4,4);
  xStack_8 = 0;
  LinezDict__ctor(&iStack_a8);
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  sub_4cf360(&iStack_8c,0);
  (*(uint1*)((char*)&xStack_8+0)) = 2;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),2);
  axStack_224[0] = 0;
  xStack_120 = 0;
  LinezCache__ClearCache((int4 *)axStack_224);
  xStack_8 = 3;
  aiStack_80[0] = A(0x5a8980);
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_80 + 3));
  xStack_24 = 1;
  (*(uint1*)((char*)&xStack_8+0)) = 4;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),4);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_80),(int4)((int4)a1),(int4)(0));
  *(xunknown4 *)((int4)aiStack_80 + *(int4 *)(aiStack_80[0] + 4)) = A(0x5a897c);
  xStack_8 = 5;
  *a3 = 0;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_80));
  piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a729c)))((int4)(aiStack_80),(int4)((int4)auStack_324));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)piVar4));
  pcVar2 = pcRam005a72a0;
  ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar4),(int4)((int4)&uStack_15));
  uVar1 = uStack_15;
  if (*(int4 *)((int4)aiStack_80 + *(int4 *)(aiStack_80[0] + 4) + 0x34) < 0) {
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72a4)))((int4)((int4)(axStack_48 + *(int4 *)(aiStack_80[0] + 4))));
  }
  pcVar3 = pcRam005a72a8;
  aiStack_80[1] = aiStack_80[1] + 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a72a8)))((int4)(aiStack_80),(int4)((int4)(this + 2)),(int4)(0x40),(int4)((uint4)uVar1));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72ac)))((int4)((int4)aiStack_80 + *(int4 *)(aiStack_80[0] + 4)));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_80));
  ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(aiStack_80),(int4)((int4)&uStack_15));
  if (*(int4 *)((int4)aiStack_80 + *(int4 *)(aiStack_80[0] + 4) + 0x34) < 0) {
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72a4)))((int4)((int4)(axStack_48 + *(int4 *)(aiStack_80[0] + 4))));
  }
  aiStack_80[1] = aiStack_80[1] + 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a72a8)))((int4)(aiStack_80),(int4)((int4)(this + 0x12)),(int4)(0x80),(int4)((uint4)uStack_15));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a72ac)))((int4)((int4)aiStack_80 + *(int4 *)(aiStack_80[0] + 4)));
  a1 = (char *)0x1;
  pxVar10 = (xunknown4 *)A(0x63bff4);
  piVar4 = extraout_ECX;
  do {
    puVar9 = (uint1 *)*pxVar10;
    puVar5 = auStack_324;
    do {
      uVar1 = *puVar5;
      Var8 = (unkbyte3)((uint4)piVar4 >> 8);
      piVar4 = (int4 *)CONCAT31(Var8,uVar1);
      bVar11 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
code_r0x00425c27:
        iVar6 = (1 - (uint4)bVar11) - (uint4)(bVar11 != 0);
        goto code_r0x00425c2c;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      piVar4 = (int4 *)CONCAT31(Var8,uVar1);
      bVar11 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto code_r0x00425c27;
      puVar5 = puVar5 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar6 = 0;
code_r0x00425c2c:
    if (iVar6 == 0) break;
    pxVar10 = pxVar10 + 1;
    a1 = a1 + 1;
  } while (pxVar10 < (xunknown4 *)A(0x63c038));
  puVar9 = (uint1 *)A(0x63c1ac);
  puVar5 = (uint1 *)(this + 2);
  do {
    uVar1 = *puVar5;
    Var8 = (unkbyte3)((uint4)piVar4 >> 8);
    piVar4 = (int4 *)CONCAT31(Var8,uVar1);
    bVar11 = uVar1 < *puVar9;
    if (uVar1 != *puVar9) {
code_r0x00425c72:
      iVar6 = (1 - (uint4)bVar11) - (uint4)(bVar11 != 0);
      goto code_r0x00425c77;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar5[1];
    piVar4 = (int4 *)CONCAT31(Var8,uVar1);
    bVar11 = uVar1 < puVar9[1];
    if (uVar1 != puVar9[1]) goto code_r0x00425c72;
    puVar5 = puVar5 + 2;
    puVar9 = puVar9 + 2;
  } while (uVar1 != 0);
  iVar6 = 0;
code_r0x00425c77:
  if (iVar6 == 0) {
    (*(uint1*)((char*)&xStack_8+0)) = 3;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),3);
    *a3 = (int4)a1;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_80 + 3));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_80 + 3));
    xStack_8 = 8;
    LinezCache__ClearCache((int4 *)axStack_224);
    (*(uint1*)((char*)&xStack_8+0)) = 7;
    (*(uint1*)((char*)&xStack_8+0)) = 7;
    sub_48ad00((int4)&iStack_8c,iStack_88);
    (*(uint1*)((char*)&xStack_8+0)) = 6;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),6);
    sub_42dde0((int4)&iStack_a8,iStack_a4);
    xStack_8 = 0xffffffff;
    sub_42de20((int4)&iStack_b4,iStack_b0);
    *unaff_FS_OFFSET = xStack_10;
    return false;
  }
  (*(uint1*)((char*)&xStack_8+0)) = 9;
  (*(uint1*)((char*)&xStack_8+0)) = 9;
  piVar7 = piStack_1c + 2;
  EHT = 1;
  iVar6 = PetSprite__FindTugPartner(piVar4);
  if (EHF == 0) {
    EHT = 1;
    piVar4 = (int4 *)Get_ShlGlobals();
    if (EHF == 0) {
      EHT = 1;
      piVar4 = (int4 *)CShlGlobals__LoadAndCheckLibrary(piVar4,(char *)piVar7,iVar6 != 0,-1,-1);
      if (EHF == 0) {
        if (piVar4 == (int4 *)0x0) {
          piVar4 = (int4 *)0x0;
        }
        else {
          EHT = 1;
          piVar7 = (int4 *)sub_463ff0(0x1c);
          if (EHF != 0) goto code_r0x00425e40;
          (*(uint1*)((char*)&xStack_8+0)) = 10;
          (*(uint1*)((char*)&xStack_8+0)) = 10;
          if (piVar7 == (int4 *)0x0) {
            piVar4 = (int4 *)0x0;
            (*(uint1*)((char*)&xStack_8+0)) = 9;
            (*(uint1*)((char*)&xStack_8+0)) = 9;
          }
          else {
            EHT = 1;
            piVar4 = (int4 *)XLibraryListSmall__ctor(piVar7,piVar4,(int4 *)0x0);
            if (EHF != 0) {
              EHF = 0;
              PetzDelete(piVar7);
              goto code_r0x00425e40;
            }
            (*(uint1*)((char*)&xStack_8+0)) = 9;
            (*(uint1*)((char*)&xStack_8+0)) = 9;
          }
        }
        a2_00 = *(uint4 *)(a2 * 4 + A(0x5a8948));
        piStack_20 = piVar4;
        EHT = 1;
        iVar6 = LinezCache__SetupCache
                          ((int4 *)axStack_224,(char *)(piStack_1c + 0x12),a2_00,piVar4,(char *)0x0)
        ;
        piVar7 = piStack_1c;
        if (EHF == 0) {
          if (iVar6 != 0) {
code_r0x00425dde:
            xStack_8 = 5;
            if (piVar4 != (int4 *)0x0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
            }
            if ((piVar7[1] < 1) || ((char *)piVar7[1] != a1)) {
              bVar11 = false;
            }
            else {
              bVar11 = true;
            }
            (*(uint1*)((char*)&xStack_8+0)) = 3;
            xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),3);
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_80 + 3));
            ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_80 + 3));
            xStack_8 = 0xffffffff;
            LinezCache__dtor((int4 *)axStack_224);
            *unaff_FS_OFFSET = xStack_10;
            return bVar11;
          }
          EHT = 1;
          a1_00 = (char *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piStack_1c + 8))))((int4)(piStack_1c));
          if (EHF == 0) {
            EHT = 1;
            bVar11 = LinezDict__SetFilePosition(&iStack_a8,a1_00);
            if (EHF == 0) {
              if (bVar11) {
                do {
                  EHT = 1;
                  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0xc))))((int4)(piVar7),(int4)((int4)axStack_224),(int4)((int4)piVar4));
                  if (EHF != 0) goto code_r0x00425e40;
                } while (((char)iVar6 != '\0') && ((char *)piVar7[1] != a1));
              }
              goto code_r0x00425dde;
            }
          }
        }
      }
    }
  }
code_r0x00425e40:
  EHF = 0;
  if (piStack_20 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_20)))((int4)(piStack_20),(int4)(1));
  }
  EHagain();
}
#undef pcRam005a72a8
#undef pcRam005a72a0
#undef auStack_324
#undef axStack_224
#undef xStack_120
#undef iStack_b4
#undef iStack_b0
#undef iStack_a8
#undef iStack_a4
#undef iStack_8c
#undef iStack_88
#undef aiStack_80
#undef iStack_4c
#undef axStack_48
#undef xStack_24
#undef piStack_20
#undef piStack_1c
#undef uStack_15
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
