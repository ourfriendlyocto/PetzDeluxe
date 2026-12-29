#include "petz.h"

/* 4ee250 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall VeterinaryHistory__ctor_4ee250(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall VeterinaryHistory__ctor_4ee250(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  iVar1 = sub_463ff0(0);
  *this = iVar1;
  xStack_4 = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  iVar1 = sub_463ff0(0);
  this[3] = iVar1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4eeb10 */
extern void __thiscall VeterinaryInfo__StreamOut(int4 *this, int4 *a1);
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall VeterinaryHistory__StreamOut(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall VeterinaryHistory__StreamOut(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  code *pcVar2;
  int4 iVar3;

  
  pcVar2 = pcRam005a72e0;
  piStack_4 = this;
  piStack_4 = (int4 *)this[1];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)piStack_4) {
    do {
      VeterinaryInfo__StreamOut(*(int4 **)(*this + iVar3 * 4),a1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int4)piStack_4);
  }
  piStack_4 = (int4 *)this[4];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)&piStack_4),(int4)(4));
  iVar3 = 0;
  if (0 < (int4)piStack_4) {
    do {
      iVar1 = *(int4 *)(this[3] + iVar3 * 4);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(iVar1 + 4),(int4)(0x24));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)(iVar1),(int4)(4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int4)piStack_4);
  }
  return;
}
#undef pcRam005a72e0
#undef piStack_4

/* 4eeba0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall VeterinaryInfo__StreamIn(int4 *this, int4 *a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall VeterinaryHistory__StreamIn(int4 *this, int4 *a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define apiStack_18 (*(int4 *(*) [3])(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
void __thiscall VeterinaryHistory__StreamIn(int4 *this, int4 *a1)

{
  char _stk[32] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  code *pcVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 **ppiVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&iStack_20),(int4)(4));
  iVar7 = 0;
  if (0 < iStack_20) {
    do {
      piVar3 = (int4 *)sub_463ff0(0x20);
      apiStack_18[2] = piVar3;
      xStack_4 = 0;
      if (piVar3 == (int4 *)0x0) {
        piVar5 = (int4 *)0x0;
      }
      else {
        *piVar3 = 0x20202020;
        piVar3[1] = 0x1e;
        sub_4cf360(piVar3 + 2,0);
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
        piVar3[5] = 0;
        piVar3[6] = 0;
        piVar3[7] = 0;
        iVar4 = sub_463ff0(0);
        piVar3[5] = iVar4;
        piVar5 = piVar3;
      }
      xStack_4 = 0xffffffff;
      VeterinaryInfo__StreamIn(piVar5,a1);
      if (this[2] < this[1] + 1) {
        iVar4 = sub_42e0b0(this,this[1] + 1);
        sub_4efa00(this,iVar4);
      }
      iVar4 = this[1];
      this[1] = iVar4 + 1;
      pxVar1 = (xunknown4 *)(*this + -4 + (iVar4 + 1) * 4);
      sub_481f90((int4)pxVar1,1);
      *pxVar1 = piVar5;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iStack_20);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&iStack_20),(int4)(4));
  iStack_1c = 0;
  if (0 < iStack_20) {
    do {
      piVar3 = (int4 *)sub_463ff0(0x28);
      if (piVar3 == (int4 *)0x0) {
        piVar3 = (int4 *)0x0;
      }
      else {
        iVar7 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        *piVar3 = iVar7;
        piVar5 = piVar3;
        for (iVar7 = 9; piVar5 = piVar5 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar5 = 0;
        }
      }
      pcVar2 = pcRam005a72dc;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)(piVar3 + 1)),(int4)(0x24));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)piVar3),(int4)(4));
      piVar5 = (int4 *)(this[4] + 1);
      if (this[5] < (int4)piVar5) {
        iVar7 = this[5] * 2;
        apiStack_18[2] = piVar5;
        apiStack_18[1] = (int4 *)iVar7;
        apiStack_18[0] = (int4 *)0x1;
        ppiVar6 = apiStack_18;
        if (0 < iVar7) {
          ppiVar6 = apiStack_18 + 1;
        }
        if ((int4)*ppiVar6 < (int4)piVar5) {
          ppiVar6 = apiStack_18 + 2;
        }
        sub_4efa00(this + 3,(int4)*ppiVar6);
      }
      iVar7 = this[4];
      this[4] = iVar7 + 1;
      pxVar1 = (xunknown4 *)(this[3] + -4 + (iVar7 + 1) * 4);
      *pxVar1 = 0;
      *pxVar1 = piVar3;
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < iStack_20);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a72dc
#undef iStack_20
#undef iStack_1c
#undef apiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ee2b0 */
extern int4 __thiscall sub_46c480(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __thiscall sub_4ef790(int4 *this, int4 a1);
int4 __thiscall VeterinaryHistory__ctor(int4 *this, int4 *a1);
#define pxStack_20 (*(xunknown4 **)(_stk+0))
#define pxStack_1c (*(xunknown4 **)(_stk+4))
#define pxStack_18 (*(xunknown4 **)(_stk+8))
#define pxStack_14 (*(xunknown4 **)(_stk+12))
#define piStack_10 (*(int4 **)(_stk+16))
#define xStack_c (*(xunknown4 *)(_stk+20))
#define xStack_8 (*(xunknown4 *)(_stk+24))
#define xStack_4 (*(xunknown4 *)(_stk+28))
int4 __thiscall VeterinaryHistory__ctor(int4 *this, int4 *a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 **ppxVar5;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_10 = this;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  iVar2 = sub_463ff0(0);
  *this = iVar2;
  this_00 = this + 3;
  xStack_4 = 0;
  *this_00 = 0;
  this[4] = 0;
  this[5] = 0;
  iVar2 = sub_463ff0(0);
  *this_00 = iVar2;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  pxStack_20 = (xunknown4 *)0x0;
  if (0 < a1[1]) {
    do {
      pxVar6 = pxStack_20;
      pxVar3 = (xunknown4 *)sub_463ff0(0x20);
      pxStack_14 = pxVar3;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      if (pxVar3 == (xunknown4 *)0x0) {
        pxStack_1c = (xunknown4 *)0x0;
      }
      else {
        pxVar6 = *(xunknown4 **)(*a1 + (int4)pxVar6 * 4);
        *pxVar3 = *pxVar6;
        pxVar3[1] = pxVar6[1];
        sub_4ef790(pxVar3 + 2,(int4)(pxVar6 + 2));
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        (*(uint1*)((char*)&xStack_4+0)) = 3;
        sub_46c480(pxVar3 + 5,(int4)(pxVar6 + 5));
        pxStack_1c = pxVar3;
        pxVar6 = pxStack_20;
      }
      iVar2 = this[1];
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      (*(uint1*)((char*)&xStack_4+0)) = 1;
      sub_434070(this,iVar2 + 1);
      iVar2 = this[1];
      this[1] = iVar2 + 1;
      pxVar3 = (xunknown4 *)(*this + -4 + (iVar2 + 1) * 4);
      sub_481f90((int4)pxVar3,1);
      *pxVar3 = pxStack_1c;
      pxStack_20 = (xunknown4 *)((int4)pxVar6 + 1);
      iVar2 = a1[1];
    } while ((int4)pxStack_20 < iVar2);
  }
  iVar2 = a1[4];
  pxStack_20 = (xunknown4 *)0x0;
  if (0 < iVar2) {
    do {
      pxVar6 = pxStack_20;
      pxVar3 = (xunknown4 *)sub_463ff0(0x28);
      if (pxVar3 == (xunknown4 *)0x0) {
        pxStack_1c = (xunknown4 *)0x0;
      }
      else {
        pxVar6 = *(xunknown4 **)(a1[3] + (int4)pxVar6 * 4);
        iVar2 = 9;
        *pxVar3 = *pxVar6;
        pxVar4 = pxVar3;
        do {
          pxVar4 = pxVar4 + 1;
          *pxVar4 = *(xunknown4 *)(((int4)pxVar6 - (int4)pxVar3) + (int4)pxVar4);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        pxStack_1c = pxVar3;
        pxVar6 = pxStack_20;
      }
      pxVar3 = (xunknown4 *)(this[4] + 1);
      if (this[5] < (int4)pxVar3) {
        pxVar4 = (xunknown4 *)(this[5] * 2);
        pxStack_14 = pxVar3;
        pxStack_18 = pxVar4;
        pxStack_20 = (xunknown4 *)0x1;
        ppxVar5 = &pxStack_20;
        if (0 < (int4)pxVar4) {
          ppxVar5 = &pxStack_18;
        }
        if ((int4)*ppxVar5 < (int4)pxVar3) {
          ppxVar5 = &pxStack_14;
        }
        sub_4efa00(this_00,(int4)*ppxVar5);
      }
      iVar2 = this[4];
      iVar1 = *this_00;
      pxStack_20 = (xunknown4 *)((int4)pxVar6 + 1);
      this[4] = iVar2 + 1;
      pxVar6 = (xunknown4 *)(iVar1 + -4 + (iVar2 + 1) * 4);
      *pxVar6 = 0;
      *pxVar6 = pxStack_1c;
    } while ((int4)pxStack_20 < a1[4]);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef pxStack_20
#undef pxStack_1c
#undef pxStack_18
#undef pxStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ee490 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
void __thiscall VeterinaryHistory__dtor(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define uStack_4 (*(uint4 *)(_stk+20))
void __thiscall VeterinaryHistory__dtor(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *this_00;
  void *pvVar1;
  int4 *a2;
  uint4 uVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_18 = this[1];
  pxVar3 = (xunknown4 *)*this;
  uStack_4 = 1;
  if (iStack_18 != 0) {
    do {
      pvVar1 = (void *)*pxVar3;
      if (pvVar1 != (void *)0x0) {
        iVar4 = *(int4 *)((int4)pvVar1 + 0x18);
        (*(uint1*)((char*)&uStack_4+0)) = 2;
        (*(uint1*)((char*)&uStack_4+0)) = 2;
        sub_48ad00((int4)pvVar1 + 0x14,iVar4);
        a2 = *(int4 **)((int4)pvVar1 + 0xc);
        this_00 = (int4 *)((int4)pvVar1 + 8);
        iVar4 = *this_00;
        (*(uint1*)((char*)&uStack_4+0)) = 1;
        uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
        CharacterSprite__DispatchGoals(this_00,iVar4,a2);
        sub_406510((int4)this_00);
        PetzDelete(pvVar1);
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
  }
  iVar4 = this[4];
  pxVar3 = (xunknown4 *)this[3];
  if (iVar4 != 0) {
    do {
      if ((void *)*pxVar3 != (void *)0x0) {
        PetzDelete((void *)*pxVar3);
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar2 = uStack_4;
  pvVar1 = (void *)this[3];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[3] = 0;
  }
  pvVar1 = (void *)*this;
  uStack_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    *this = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4ee5a0 */
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ef750(int4 *this, int4 a1);
extern int4 __thiscall sub_4ef7f0(int4 *this, int4 a1);
extern int4 __thiscall sub_4ef8b0(int4 *this);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3);
#define piStack_10 (*(int4 **)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
#define xStack_4 (*(xunknown4 *)(_stk+12))
void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 *puVar4;
  uint4 uVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_10 = this;
  piStack_10 = (int4 *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  iVar1 = this[1];
  iVar7 = 0;
  if (0 < iVar1) {
    pxVar8 = (xunknown4 *)*this;
    do {
      if (*(uint4 *)*pxVar8 == a1) {
        if (-1 < iVar7) {
          iVar1 = ((xunknown4 *)*this)[iVar7];
          if (a3 < (int4)piStack_10 -
                   *(int4 *)(*(int4 *)(iVar1 + 8) + -4 + *(int4 *)(iVar1 + 0xc) * 4)) {
            if (*(int4 *)(iVar1 + 0x18) == *(int4 *)(iVar1 + 4)) {
              CharacterSprite__DispatchGoals
                        ((int4 *)(iVar1 + 0x14),*(int4 *)(iVar1 + 0x14),(int4 *)0x1);
              iVar7 = *(int4 *)(iVar1 + 0x18) + -1;
              *(int4 *)(iVar1 + 0x18) = iVar7;
              if (0 < iVar7) {
                iVar2 = *(int4 *)(iVar1 + 0x14);
                ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(iVar2),(int4)(iVar2 + 4),(int4)(iVar7 * 4));
              }
              sub_4ef750((int4 *)(iVar1 + 8),0);
            }
            piVar6 = (int4 *)sub_48fae0((int4 *)(iVar1 + 0x14));
            *piVar6 = a2;
            sub_4ef7f0((int4 *)(iVar1 + 8),(int4)&piStack_10);
          }
          goto code_r0x004ee72f;
        }
        break;
      }
      iVar7 = iVar7 + 1;
      pxVar8 = pxVar8 + 1;
    } while (iVar7 < iVar1);
  }
  puVar4 = (uint4 *)sub_463ff0(0x20);
  xStack_4 = 0;
  if (puVar4 == (uint4 *)0x0) {
    puVar4 = (uint4 *)0x0;
  }
  else {
    *puVar4 = a1;
    puVar4[1] = 0x1e;
    sub_4cf360((int4 *)(puVar4 + 2),0);
    (*(uint1*)((char*)&xStack_4+0)) = 1;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    uVar5 = sub_463ff0(0);
    puVar4[5] = uVar5;
  }
  uVar5 = puVar4[6];
  uVar3 = puVar4[1];
  xStack_4 = 0xffffffff;
  if (uVar5 == uVar3) {
    sub_4ef750((int4 *)(puVar4 + 5),0);
    sub_4ef750((int4 *)(puVar4 + 2),0);
  }
  piVar6 = (int4 *)sub_48fae0((int4 *)(puVar4 + 5));
  *piVar6 = a2;
  piVar6 = (int4 *)sub_4ef8b0((int4 *)(puVar4 + 2));
  *piVar6 = (int4)piStack_10;
  sub_434070(this,this[1] + 1);
  iVar1 = this[1];
  this[1] = iVar1 + 1;
  piVar6 = (int4 *)(*this + -4 + (iVar1 + 1) * 4);
  sub_481f90((int4)piVar6,1);
  *piVar6 = (int4)puVar4;
code_r0x004ee72f:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ee750 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
#define pcRam005a73a4 (*(code **)A(0x5a73a4))
#define pcRam005a740c (*(code **)A(0x5a740c))
void __thiscall VeterinaryHistory__RecordBiorhythms(int4 *this, int4 *a1);
#define apiStack_18 (*(int4 *(*) [3])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
void __thiscall VeterinaryHistory__RecordBiorhythms(int4 *this, int4 *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  code *pcVar3;
  code *pcVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 **ppiVar8;
  xunknown4 *pxVar9;
  int4 **ppiVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar4 = pcRam005a740c;
  pcVar3 = pcRam005a73a4;
  if (this[4] != 0) {
    iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73a4)))((int4)(*(int4 *)(this[3] + -4 + this[4] * 4)));
    iVar5 = *(int4 *)(iVar5 + 0x1c);
    apiStack_18[0] = (int4 *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    iVar6 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73a4)))((int4)((int4)apiStack_18));
    if (iVar5 == *(int4 *)(iVar6 + 0x1c)) goto code_r0x004ee8c8;
  }
  if (this[4] == 10) {
    this[4] = 9;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[3]),(int4)(this[3] + 4),(int4)(0x24));
  }
  piVar7 = (int4 *)sub_463ff0(0x28);
  apiStack_18[0] = piVar7;
  xStack_4 = 0;
  if (piVar7 == (int4 *)0x0) {
    piVar7 = (int4 *)0x0;
  }
  else {
    iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    piVar1 = a1;
    *piVar7 = iVar5;
    iVar5 = 0;
    do {
      piVar7 = piVar7 + 1;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(piVar1[0x26c] + iVar5) + 0xc))))((int4)((int4 *)(piVar1[0x26c] + iVar5)))
      ;
      *piVar7 = iVar6;
      iVar5 = iVar5 + 0x2c;
    } while (iVar5 < 0x18c);
    piVar7 = apiStack_18[0];
  }
  iVar5 = this[5];
  piVar1 = this + 3;
  iVar6 = this[4] + 1;
  xStack_4 = 0xffffffff;
  if (iVar5 < iVar6) {
    iVar5 = iVar5 * 2;
    apiStack_18[1] = (int4 *)iVar5;
    apiStack_18[2] = (int4 *)iVar6;
    apiStack_18[0] = (int4 *)0x1;
    ppiVar10 = apiStack_18;
    if (0 < iVar5) {
      ppiVar10 = apiStack_18 + 1;
    }
    ppiVar8 = apiStack_18 + 2;
    if (iVar6 <= (int4)*ppiVar10) {
      ppiVar8 = ppiVar10;
    }
    piVar2 = *ppiVar8;
    a1 = (int4 *)*piVar1;
    this[5] = (int4)piVar2;
    pxVar9 = (xunknown4 *)sub_463ff0((int4)piVar2 * 4);
    iVar5 = this[4];
    *piVar1 = (int4)pxVar9;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar9 = 0;
      pxVar9 = pxVar9 + 1;
    }
    sub_49f220(*piVar1,(int4)a1,this[4]);
    sub_48ad00((int4)&a1,this[4]);
  }
  iVar5 = this[4];
  this[4] = iVar5 + 1;
  piVar1 = (int4 *)(*piVar1 + -4 + (iVar5 + 1) * 4);
  *piVar1 = 0;
  *piVar1 = (int4)piVar7;
code_r0x004ee8c8:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a4
#undef pcRam005a740c
#undef apiStack_18
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ee8e0 */
void __thiscall VeterinaryHistory__SynchTime(int4 *this, int4 a1);
void __thiscall VeterinaryHistory__SynchTime(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  iVar5 = 0;
  if (0 < this[1]) {
    do {
      iVar3 = *(int4 *)(*this + iVar5 * 4);
      iVar4 = 0;
      if (0 < *(int4 *)(iVar3 + 0xc)) {
        do {
          iVar1 = iVar4 * 4;
          iVar2 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          *(int4 *)(*(int4 *)(iVar3 + 8) + iVar2) = *(int4 *)(*(int4 *)(iVar3 + 8) + iVar1) + a1;
        } while (iVar4 < *(int4 *)(iVar3 + 0xc));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < this[1]);
  }
  return;
}

/* 4ee930 */
int4 __thiscall VeterinaryHistory__FindDiagnosticInfo(int4 *this, uint4 a1);
int4 __thiscall VeterinaryHistory__FindDiagnosticInfo(int4 *this, uint4 a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  iVar1 = 0;
  if (0 < this[1]) {
    pxVar2 = (xunknown4 *)*this;
    do {
      if (*(uint4 *)*pxVar2 == a1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      pxVar2 = pxVar2 + 1;
    } while (iVar1 < this[1]);
  }
  return -1;
}
