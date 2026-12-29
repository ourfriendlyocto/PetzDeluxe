#include "petz.h"

/* 4967e0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall Clot__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall Clot__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *pvVar2;
  uint4 uVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ad8e4);
  iVar4 = this[3];
  pxVar5 = (xunknown4 *)this[2];
  uStack_4 = 1;
  if (iVar4 != 0) {
    do {
      piVar1 = (int4 *)*pxVar5;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar5 = 0;
      }
      pxVar5 = pxVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  this[3] = 0;
  iVar4 = this[6];
  pxVar5 = (xunknown4 *)this[5];
  if (iVar4 != 0) {
    do {
      piVar1 = (int4 *)*pxVar5;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar5 = 0;
      }
      pxVar5 = pxVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar3 = uStack_4;
  this[6] = 0;
  pvVar2 = (void *)this[5];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar3 & 0xffffff00;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[5] = 0;
  }
  pvVar2 = (void *)this[2];
  uStack_4 = 0xffffffff;
  if (pvVar2 != (void *)0x0) {
    PetzDelete(pvVar2);
    this[2] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4968d0 */
extern bool __cdecl ClothingInfo__InitFromFile_426070(int4 *a1, char *a2, char *a3, int4 a4, int4 a5, int4 *a6);
#define cRam00658824 (*(char *)A(0x658824))
void __thiscall Clot__InitClot(int4 *this, char *a1, char *a2, int4 *a3);
#define cStack_100 (*(char *)(_stk+0))
#define xStack_ff (*(xunknown4 *)(_stk+1))
void __thiscall Clot__InitClot(int4 *this, char *a1, char *a2, int4 *a3)

{
  char _stk[256] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;


  
  cStack_100 = cRam00658824;
  pxVar2 = &xStack_ff;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  *(xunknown2 *)pxVar2 = 0;
  *(xunknown1 *)((int4)pxVar2 + 2) = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_100),(int4)(A(0x6459e4)),(int4)(A(0x640b2c)),(int4)((int4)a1),(int4)((int4)a1),(int4)(A(0x6459f0)));
  ClothingInfo__InitFromFile_426070(this + 2,&cStack_100,a2,0,2,a3);
  ClothingInfo__InitFromFile_426070(this + 5,&cStack_100,a2,0,1,a3);
  return;
}
#undef cRam00658824
#undef cStack_100
#undef xStack_ff

/* 496960 */
extern void __thiscall XDLink__Detach(int4 *this);
extern bool __thiscall Clothing__PutOnNearestEmptySlot(int4 *this, int4 *a1, int4 *a2, int4 *a3);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
#define iRam0066a820 (*(int4 *)A(0x66a820))
bool __thiscall Clot__DropOnPet(int4 *this, int4 a1_0, int4 a1_1);
#define pvStack_38 (*(void **)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define xStack_30 (*(xunknown4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define piStack_28 (*(int4 **)(_stk+16))
#define xStack_20 (*(xunknown4 *)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+28))
#define piStack_18 (*(int4 **)(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
bool __thiscall Clot__DropOnPet(int4 *this, volatile int4 a1_0, volatile int4 a1_1)

{
  char _stk[56] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x6459f8));
  if (iRam0066a820 == iVar3) {
    pvStack_38 = (void *)0x0;
    iStack_34 = 0;
    xStack_30 = 0;
    pvStack_38 = (void *)sub_463ff0(0);
    iStack_4 = 0;
    Match__ctor(&iStack_2c,0);
    iStack_2c = A(0x5a76e0);
    xStack_20 = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iVar3 = sub_41b990(iRam0066a820,(int4)&pvStack_38,(int4)&iStack_2c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(&iStack_2c);
    if ((iVar3 != 0) && (iVar3 = 0, 0 < iStack_34)) {
      do {
        piVar4 = *(int4 **)((int4)pvStack_38 + iVar3 * 4);
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
        if ((*piVar4 <= a1_0) && (((a1_0 < piVar4[2] && (piVar4[1] <= a1_1)) && (a1_1 < piVar4[3])))
           ) {
          iVar5 = Get_g_Case(&iStack_1c);
          piVar4 = *(int4 **)(iVar5 + 0xc);
          (*(uint1*)((char*)&iStack_4+0)) = 2;
          (*(uint1*)((char*)&iStack_4+0)) = 2;
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
          if ((((a1_0 < *piVar4) || (piVar4[2] <= a1_0)) || (a1_1 < piVar4[1])) ||
             (piVar4[3] <= a1_1)) {
code_r0x00496add:
            bVar1 = true;
          }
          else {
            iVar5 = Get_g_Case(&iStack_2c);
            piVar4 = *(int4 **)(iVar5 + 0xc);
            piVar6 = *(int4 **)((int4)pvStack_38 + iVar3 * 4);
            (*(uint1*)((char*)&iStack_4+0)) = 3;
            (*(uint1*)((char*)&iStack_4+0)) = 3;
            bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x1b4))))((int4)(piVar6),(int4)(piVar4),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
            (*(uint1*)((char*)&iStack_4+0)) = 2;
            (*(uint1*)((char*)&iStack_4+0)) = 2;
            iStack_2c = A(0x5a76ac);
            if (piStack_28 != &iStack_2c) {
              XDLink__Detach(&iStack_2c);
            }
            bVar1 = false;
            if (bVar2) goto code_r0x00496add;
          }
          (*(uint1*)((char*)&iStack_4+0)) = 0;
          iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
          iStack_1c = A(0x5a76ac);
          if (piStack_18 != &iStack_1c) {
            XDLink__Detach(&iStack_1c);
          }
          if (bVar1) {
            piVar4 = *(int4 **)((int4)pvStack_38 + iVar3 * 4);
            if (*(int4 *)(piVar4[0x12d9] + 0x142c) == 2) {
              piVar6 = this + 2;
            }
            else {
              piVar6 = this + 5;
            }
            bVar2 = Clothing__PutOnNearestEmptySlot
                              (*(int4 **)(piVar4[0x12d9] + 0x462c),piVar4,piVar6,&a1_0);
            if (bVar2) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x474))))((int4)(piVar4),(int4)(0xf3));
              this[1] = (int4)piVar4;
              iStack_4 = 0xffffffff;
              if (pvStack_38 != (void *)0x0) {
                PetzDelete(pvStack_38);
              }
              bVar2 = true;
              goto code_r0x00496b67;
            }
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iStack_34);
    }
    iStack_4 = 0xffffffff;
    if (pvStack_38 != (void *)0x0) {
      PetzDelete(pvStack_38);
    }
  }
  bVar2 = false;
code_r0x00496b67:
  *unaff_FS_OFFSET = xStack_c;
  return bVar2;
}
#undef iRam0066a820
#undef pvStack_38
#undef iStack_34
#undef xStack_30
#undef iStack_2c
#undef piStack_28
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_c
#undef xStack_8
#undef iStack_4
