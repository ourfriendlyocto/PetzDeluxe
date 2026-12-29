#include "petz.h"

/* 529bf0 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateConceive__ctor_529bf0(int4 *this);
int4 __thiscall StateConceive__ctor_529bf0(int4 *this)

{
  State__ctor_524a40(this,0x48,0x44454620);
  *this = A(0x5bf384);
  return (int4)this;
}

/* 529c10 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateConceive__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateConceive__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bf384);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 529c70 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateConceive__ctor(int4 *this, int4 *a1);
int4 __thiscall StateConceive__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf384);
  return (int4)this;
}

/* 529c90 */
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Sprite_Hart__Start(int4 *this, int4 *a1, char *a2, char *a3, char *a4);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern bool __cdecl PetSprite__Mate(int4 *a1, int4 *a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_4e8490(void);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall StateConceive__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_31c (*(int4 *)(_stk+0))
#define iStack_318 (*(int4 *)(_stk+4))
#define aiStack_314 (*(int4 (*) [2])(_stk+8))
#define xStack_30c (*(xunknown4 *)(_stk+16))
#define acStack_300 (*(char (*) [256])(_stk+28))
#define acStack_200 (*(char (*) [256])(_stk+284))
#define acStack_100 (*(char (*) [256])(_stk+540))
void __thiscall StateConceive__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[796] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  int4 *a1_00;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  char *a2_00;
  int4 *piVar7;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  uint4 uVar8;
  uint4 uVar9;
  char *pcVar10;
  char *pcVar11;







  
  a1_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2) {
    a1_00[0xf88] = 0;
    *(xunknown1 *)(a1_00 + 0x12db) = 0;
    a1_00[0x12da] = 0;
    if (a1_00[0x12cc] != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(a1_00[0x12cc]));
    }
    if (a1_00[0x12e4] != 0) {
      bVar2 = PetSprite__Mate(a1_00,(int4 *)a1_00[0x12cb]);
      if (bVar2) {
        AffinityDescriptor__dtor(this_00);
        AffinityDescriptor__dtor(this_01);
        AffinityDescriptor__dtor(this_02);
        piVar7 = (int4 *)a1_00[0x12cb];
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(a1_00[0x12d9] + 0x9b0) + 0x18))))((int4)(*(int4 **)(a1_00[0x12d9] + 0x9b0)),(int4)(0x14));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(piVar7[0x12d9] + 0x9b0) + 0x18))))((int4)(*(int4 **)(piVar7[0x12d9] + 0x9b0)),(int4)(0x14));
        piVar3 = (int4 *)Get_g_CursorSprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x2a4))))((int4)(piVar3),(int4)(aiStack_314),(int4)(3),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
        uVar8 = 0xffffffff;
        pcVar10 = *(char **)(*(int4 *)(a1_00[0x12d9] + 0x5bbb4) + 8);
        do {
          pcVar11 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar11 + -uVar8;
        pcVar11 = acStack_200;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        uVar8 = 0xffffffff;
        pcVar10 = *(char **)(*(int4 *)(*(int4 *)(a1_00[0x12cb] + 0x4b64) + 0x5bbb4) + 8);
        do {
          pcVar11 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        iVar4 = *a1_00;
        pcVar10 = pcVar11 + -uVar8;
        pcVar11 = acStack_100;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x18))))((int4)(a1_00));
        pcVar10 = (char *)A(0x65026c);
        if ((char)iVar4 == '\0') {
          pcVar10 = (char *)A(0x650264);
        }
        uVar8 = 0xffffffff;
        do {
          pcVar11 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar11 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar11;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        iVar4 = *a1_00;
        pcVar10 = pcVar11 + -uVar8;
        pcVar11 = acStack_300;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar11 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar11 = pcVar11 + 1;
        }
        piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x318))))((int4)(a1_00),(int4)(&iStack_31c),(int4)(a1_00));
        iVar4 = *piVar3;
        iVar6 = *piVar7;
        iStack_318 = piVar3[1];
        piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x318))))((int4)(piVar7),(int4)((int4)aiStack_314),(int4)((int4)piVar7));
        piVar3 = a1_00 + 0x12dc;
        iVar6 = piVar5[1];
        *piVar3 = (*piVar5 + iVar4) / 2;
        a1_00[0x12dd] = (iVar6 + iStack_318) / 2;
        iVar4 = rand2(-10,10);
        piVar7[0x12dc] = iVar4 + *piVar3;
        iVar4 = rand2(-10,10);
        piVar7[0x12dd] = iVar4 + a1_00[0x12dd];
        iVar6 = Get_ShlGlobals();
        aiStack_314[0] = *(int4 *)(iVar6 + 0x2ac);
        iVar4 = *(int4 *)(iVar6 + 0x2b0);
        xStack_30c = *(xunknown4 *)(iVar6 + 0x2b4);
        if (*(int4 *)(iVar6 + 0x2b8) < a1_00[0x12dd] + 0x96) {
          a1_00[0x12dd] = (*(int4 *)(iVar6 + 0x2b8) + iVar4) / 2;
        }
        pcVar10 = acStack_300;
        if (*(char *)(a1_00[0x12d9] + 0x5bbb0) == '\0') {
          pcVar11 = acStack_200;
          a2_00 = acStack_100;
        }
        else {
          pcVar11 = acStack_100;
          a2_00 = acStack_200;
        }
        piVar7 = (int4 *)sub_4e8490();
        Sprite_Hart__Start(piVar7,piVar3,a2_00,pcVar11,pcVar10);
      }
    }
  }
  if (a3) {
    *(xunknown1 *)(a1_00 + 0x1246) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x84))))((int4)(a1_00),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1_00 + 0x8b8))))((int4)(a1_00),(int4)(4));
    return;
  }
  if (a1_00[0xf88] == 10) {
    *(xunknown1 *)(a1_00 + 0x1246) = 0;
    *(xunknown1 *)(a1_00[0x12cb] + 0x4918) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1_00 + 0x38))))((int4)(a1_00),(int4)(aiStack_314),(int4)(a1_00[0x12dc]),(int4)(a1_00[0x12dd]));
  }
  if (a1_00[0x12e4] != 0) {
    iVar6 = sub_4e8490();
    iVar4 = iRam0066a820;
    if (iVar6 != 0) {
      iVar6 = sub_4e8490();
      if (*(int4 **)(iVar6 + 0x3b64) == (int4 *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = RTDynamicCast(*(int4 **)(iVar6 + 0x3b64),0,A(0x63bf30),A(0x643c98),0);
      }
      if (iVar4 != iVar6) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_00[0xf54] + 0x5c))))((int4)((int4 *)a1_00[0xf54]),(int4)(3));
      }
    }
  }
  a1_00[0xf88] = a1_00[0xf88] + 1;
  return;
}
#undef iRam0066a820
#undef iStack_31c
#undef iStack_318
#undef aiStack_314
#undef xStack_30c
#undef acStack_300
#undef acStack_200
#undef acStack_100
