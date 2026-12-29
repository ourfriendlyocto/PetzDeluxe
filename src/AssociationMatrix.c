#include "petz.h"

/* 530c80 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall AssociationMatrix__ctor_530c80(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall AssociationMatrix__ctor_530c80(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[2] = (int4)this;
  this[1] = (int4)this;
  *this = A(0x5a76d0);
  xStack_4 = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  iVar1 = sub_463ff0(0);
  this[3] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  this[6] = 0;
  this[7] = 0;
  this[8] = 0;
  iVar1 = sub_463ff0(0);
  this[6] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  this[9] = 0;
  this[10] = 0;
  this[0xb] = 0;
  iVar1 = sub_463ff0(0);
  this[9] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  this[0xc] = 0;
  this[0xd] = 0;
  this[0xe] = 0;
  iVar1 = sub_463ff0(0);
  this[0xc] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  this[0xf] = 0;
  this[0x10] = 0;
  this[0x11] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf] = iVar1;
  *this = A(0x5bf454);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 530de0 */
extern int4 __stdcall sub_534ee0(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_534aa0(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_534e10(int4 a1, int4 a2);
extern int4 __stdcall sub_5349f0(int4 a1, int4 a2);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __stdcall sub_535050(int4 a1, int4 a2);
extern int4 __stdcall sub_5350f0(int4 a1, int4 a2, int4 a3);
int4 __thiscall AssociationMatrix__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall AssociationMatrix__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[2] = (int4)this;
  this[1] = (int4)this;
  *this = A(0x5a76d0);
  piVar1 = this + 3;
  xStack_4 = 0;
  *piVar1 = 0;
  this[4] = a1[4];
  iVar2 = a1[4];
  this[5] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 0x24);
  *piVar1 = iVar2;
  sub_5349f0(iVar2,this[4]);
  sub_534aa0(*piVar1,a1[3],this[4]);
  piVar1 = this + 6;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  *piVar1 = 0;
  this[7] = a1[7];
  iVar2 = a1[7];
  this[8] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 0x14);
  *piVar1 = iVar2;
  sub_534e10(iVar2,this[7]);
  sub_534ee0(*piVar1,a1[6],this[7]);
  piVar1 = this + 9;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  *piVar1 = 0;
  this[10] = a1[10];
  iVar2 = a1[10];
  this[0xb] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 4);
  *piVar1 = iVar2;
  sub_481f90(iVar2,this[10]);
  sub_49f220(*piVar1,a1[9],this[10]);
  piVar1 = this + 0xc;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  *piVar1 = 0;
  this[0xd] = a1[0xd];
  iVar2 = a1[0xd];
  this[0xe] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 4);
  *piVar1 = iVar2;
  sub_4ef960(iVar2,this[0xd]);
  sub_49f220(*piVar1,a1[0xc],this[0xd]);
  piVar1 = this + 0xf;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  *piVar1 = 0;
  this[0x10] = a1[0x10];
  iVar2 = a1[0x10];
  this[0x11] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 0x24);
  *piVar1 = iVar2;
  sub_535050(iVar2,this[0x10]);
  sub_5350f0(*piVar1,a1[0xf],this[0x10]);
  *this = A(0x5bf454);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 530fa0 */
extern int4 __thiscall sub_535160(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
void __thiscall AssociationMatrix__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall AssociationMatrix__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5bf454);
  iVar3 = this[0x10];
  piVar4 = (int4 *)this[0xf];
  uStack_4 = 4;
  if (iVar3 != 0) {
    do {
      sub_535160(piVar4,0);
      piVar4 = piVar4 + 9;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((void *)this[0xf] != (void *)0x0) {
    PetzDelete((void *)this[0xf]);
    this[0xf] = 0;
  }
  pvVar1 = (void *)this[0xc];
  (*(uint1*)((char*)&uStack_4+0)) = 3;
  (*(uint1*)((char*)&uStack_4+0)) = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0xc] = 0;
  }
  pvVar1 = (void *)this[9];
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[9] = 0;
  }
  iVar3 = this[7];
  piVar4 = (int4 *)this[6];
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  if (iVar3 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((void *)this[6] != (void *)0x0) {
    PetzDelete((void *)this[6]);
    this[6] = 0;
  }
  uVar2 = uStack_4;
  iVar3 = this[4];
  piVar4 = (int4 *)this[3];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  if (iVar3 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 9;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((void *)this[3] != (void *)0x0) {
    PetzDelete((void *)this[3]);
    this[3] = 0;
  }
  *this = A(0x5a76d0);
  piVar4 = (int4 *)this[1];
  uStack_4 = 5;
  while (piVar4 != this) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar4)))((int4)(piVar4));
    piVar4 = (int4 *)this[1];
  }
  *this = A(0x5a76ac);
  if ((int4 *)this[1] != this) {
    ((int4 *)this[1])[2] = this[2];
    *(int4 *)(this[2] + 4) = this[1];
    this[2] = (int4)this;
    this[1] = (int4)this;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 5310f0 */
extern int4 __thiscall SpriteIdentifier__ctor(int4 *this, int4 *a1);
extern int4 __thiscall SpriteKey__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_5348a0(int4 *this);
extern void __thiscall AssociationKey__dtor(int4 *this);
extern int4 __thiscall sub_534ce0(int4 *this);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_4ef9a0(int4 *this, int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern bool __thiscall SpriteIdentifier__op(int4 *this, int4 *a1);
extern int4 __thiscall AssociationKey__ctor_533310(int4 *this);
extern int4 __thiscall GoalKey__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
#define a2 (*(int2*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define aiStack_44 (*(int4 (*) [4])(_stk+0))
#define aiStack_34 (*(int2 (*) [10])(_stk+16))
#define iStack_20 (*(int4 *)(_stk+36))
#define iStack_1c (*(int4 *)(_stk+40))
#define iStack_18 (*(int4 *)(_stk+44))
#define iStack_14 (*(int4 *)(_stk+48))
#define xStack_10 (*(xunknown2 *)(_stk+52))
#define xStack_c (*(xunknown4 *)(_stk+56))
#define xStack_8 (*(xunknown4 *)(_stk+60))
#define uStack_4 (*(uint4 *)(_stk+64))
void __thiscall AssociationMatrix__ReinforceAssociation(int4 *this, volatile int4 a1_0, volatile int4 a1_1, volatile int4 a1_2, volatile int4 a1_3, uint4 a2_w, int4 a3)

{
  char _stk[68] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int2 iVar2;
  uint4 uVar3;
  bool bVar4;
  int4 iVar5;
  int4 *piVar6;
  int2 *piVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  xunknown2 in_stack_00000016=0;










  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar9 = 0;
  iStack_20 = 0;
  uStack_4 = 0;
  iStack_1c = 0;
  xStack_10 = 0xffff;
  iStack_18 = 0;
  iStack_14 = 0;
  ((struct{uint4 l:8,h:24;}*)&uStack_4)->h = 0;
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = 1;
  if (a1_3 != 0) {
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1_3 + 0x26c))))((int4)((int4 *)a1_3),(int4)((int4 *)a1_3))&0xff)!=0);
    if (bVar4) {
      piVar6 = (int4 *)(a1_3 + 0x39b4);
    }
    else {
      piVar6 = aiStack_44;
      aiStack_44[0] = 0;
      aiStack_44[1] = 0;
      aiStack_44[2] = 0;
      aiStack_44[3] = 0;
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1_3 + 0x188))))((int4)((int4 *)a1_3));
    iStack_20 = *piVar6;
    iStack_1c = piVar6[1];
    iStack_18 = piVar6[2];
    iStack_14 = piVar6[3];
    xStack_10 = (xunknown2)iVar5;
  }
  iVar5 = this[4];
  iVar11 = 0;
  if (0 < iVar5) {
    do {
      bVar4 = SpriteIdentifier__op((int4 *)(this[3] + 0x10 + iVar9),&iStack_20);
      if (bVar4) {
        if (-1 < iVar11) goto code_r0x00531212;
        break;
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x24;
    } while (iVar11 < iVar5);
  }
  iVar11 = this[4];
  AssociationKey__ctor_533310(aiStack_44);
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  SpriteIdentifier__ctor((int4 *)aiStack_34,&iStack_20);
  aiStack_44[0] = A(0x5bf46c);
  (*(uint1*)((char*)&uStack_4+0)) = 3;
  (*(uint1*)((char*)&uStack_4+0)) = 3;
  piVar6 = (int4 *)sub_5348a0(this + 3);
  SpriteKey__op(piVar6,aiStack_44);
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  aiStack_44[0] = A(0x5bf46c);
  AssociationKey__dtor(aiStack_44);
code_r0x00531212:
  uVar3 = uStack_4;
  iVar9 = this[7];
  iVar2 = a2;
  iVar5 = 0;
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar3 & 0xffffff00;
  if (0 < iVar9) {
    piVar7 = (int2 *)(this[6] + 0x10);
    do {
      if (*piVar7 == a2) {
        if (-1 < iVar5) goto code_r0x00531282;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar7 = piVar7 + 10;
    } while (iVar5 < iVar9);
  }
  AssociationKey__ctor_533310(aiStack_44);
  aiStack_34[0] = iVar2;
  aiStack_44[0] = A(0x5bf464);
  (*(uint1*)((char*)&uStack_4+0)) = 4;
  (*(uint1*)((char*)&uStack_4+0)) = 4;
  piVar6 = (int4 *)sub_534ce0(this + 6);
  GoalKey__op(piVar6,aiStack_44);
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
  aiStack_44[0] = A(0x5bf464);
  AssociationKey__dtor(aiStack_44);
  iVar5 = iVar9;
code_r0x00531282:
  iVar10 = iVar5 * 0x14 + this[6];
  iVar9 = this[3] + iVar11 * 0x24;
  iVar11 = *(int4 *)(iVar9 + 8);
  _a2 = 0;
  if (0 < iVar11) {
    iVar11 = *(int4 *)(iVar10 + 8);
    do {
      iVar8 = 0;
      if (0 < iVar11) {
        piVar6 = *(int4 **)(iVar10 + 4);
        do {
          if (*piVar6 == *(int4 *)(*(int4 *)(iVar9 + 4) + _a2 * 4)) {
            iVar9 = *(int4 *)(*(int4 *)(iVar9 + 4) + _a2 * 4);
            *(int4 *)(this[9] + iVar9 * 4) = *(int4 *)(this[9] + iVar9 * 4) + a3;
            iVar5 = *(int4 *)(this[9] + iVar9 * 4);
            pxVar1 = (xunknown4 *)(this[9] + iVar9 * 4);
            if (iVar5 < -100) {
              *pxVar1 = 0xffffff9c;
            }
            else if (100 < iVar5) {
              *pxVar1 = 100;
            }
            iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
            *(int4 *)(this[0xc] + iVar9 * 4) = iVar5;
            goto code_r0x005313d9;
          }
          iVar11 = *(int4 *)(iVar10 + 8);
          iVar8 = iVar8 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar8 < iVar11);
      }
      iVar8 = *(int4 *)(iVar9 + 8);
      _a2 = _a2 + 1;
    } while (_a2 < iVar8);
  }
  iVar11 = this[10];
  piVar6 = (int4 *)sub_48fae0((int4 *)(iVar9 + 4));
  *piVar6 = iVar11;
  iVar9 = this[10];
  piVar6 = (int4 *)sub_48fae0((int4 *)(iVar5 * 0x14 + this[6] + 4));
  *piVar6 = iVar9;
  if (a3 < -100) {
    iVar9 = -100;
  }
  else {
    iVar9 = a3;
    if (100 < a3) {
      iVar9 = 100;
    }
  }
  sub_434070(this + 9,this[10] + 1);
  iVar5 = this[10];
  this[10] = iVar5 + 1;
  piVar6 = (int4 *)(this[9] + -4 + (iVar5 + 1) * 4);
  sub_481f90((int4)piVar6,1);
  *piVar6 = iVar9;
  iVar9 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  piVar6 = this + 0xc;
  if (this[0xe] < this[0xd] + 1) {
    iVar5 = sub_42e0b0(piVar6,this[0xd] + 1);
    sub_4ef9a0(piVar6,iVar5);
  }
  iVar5 = this[0xd];
  this[0xd] = iVar5 + 1;
  piVar6 = (int4 *)(*piVar6 + -4 + (iVar5 + 1) * 4);
  sub_4ef960((int4)piVar6,1);
  *piVar6 = iVar9;
code_r0x005313d9:
  a1_0 = A(0x5a76ac);
  if ((int4 *)a1_1 != &a1_0) {
    XDLink__Detach(&a1_0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef a2
#undef _a2
#undef aiStack_44
#undef aiStack_34
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 531410 */
void __thiscall AssociationMatrix__RelaxAssociations(int4 *this);
void __thiscall AssociationMatrix__RelaxAssociations(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = 0;
  if (0 < this[10]) {
    do {
      iVar1 = *(int4 *)(this[9] + iVar2 * 4);
      if (iVar1 < 0) {
        *(int4 *)(this[9] + iVar2 * 4) = iVar1 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < this[10]);
  }
  return;
}

/* 531440 */
bool __thiscall AssociationMatrix__GetAffinity(int4 *this, int4 *a1, int4 *a2);
bool __thiscall AssociationMatrix__GetAffinity(int4 *this, int4 *a1, int4 *a2)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar2 = a1;
  iVar4 = 0;
  if (0 < this[0x10]) {
    iVar3 = 0;
    do {
      iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)piVar2),(int4)(this[0xf] + iVar3),(int4)((int4)&a1));
      if (iVar1 != 0) {
        iVar3 = this[0xf] + iVar4 * 0x24;
        if (*(char *)(this[0xf] + 0x20 + iVar4 * 0x24) == '\0') {
          piVar2 = (int4 *)(iVar3 + 0x10);
        }
        else {
          piVar2 = (int4 *)(iVar3 + 0x18);
        }
        *a2 = *piVar2;
        a2[1] = piVar2[1];
        return true;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x24;
    } while (iVar4 < this[0x10]);
  }
  *a2 = 1;
  a2[1] = 0;
  return false;
}

/* 5314c0 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_535210(int4 *this, int4 a1);
extern int4 __stdcall sub_535050(int4 a1, int4 a2);
void __thiscall AssociationMatrix__SetAffinity(int4 *this, int4 *a1, int4 *a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall AssociationMatrix__SetAffinity(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  piVar1 = a1;
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar8 = 0;
  if (0 < this[0x10]) {
    iVar7 = 0;
    do {
      iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)piVar1),(int4)(iVar7 + this[0xf]),(int4)((int4)&a1));
      if (iVar5 != 0) {
        iVar7 = this[0xf] + iVar8 * 0x24;
        if (*(char *)(this[0xf] + 0x20 + iVar8 * 0x24) == '\0') {
          *(int4 *)(iVar7 + 0x10) = *a2;
          *(int4 *)(iVar7 + 0x14) = a2[1];
        }
        else {
          *(int4 *)(iVar7 + 0x18) = *a2;
          *(int4 *)(iVar7 + 0x1c) = a2[1];
        }
        goto code_r0x005315c5;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x24;
    } while (iVar8 < this[0x10]);
  }
  iVar8 = piVar1[3];
  iVar7 = piVar1[2];
  iVar5 = *piVar1;
  iVar2 = piVar1[1];
  iVar3 = *a2;
  iVar4 = a2[1];
  iVar6 = this[0x11];
  piVar1 = this + 0xf;
  xStack_4 = 0;
  if (iVar6 < this[0x10] + 1) {
    iVar6 = sub_42e0b0(piVar1,this[0x10] + 1);
    sub_535210(piVar1,iVar6);
  }
  iVar6 = this[0x10];
  this[0x10] = iVar6 + 1;
  piVar1 = (int4 *)(*piVar1 + -0x24 + (iVar6 + 1) * 0x24);
  sub_535050((int4)piVar1,1);
  *piVar1 = iVar5;
  piVar1[1] = iVar2;
  piVar1[2] = iVar7;
  piVar1[3] = iVar8;
  piVar1[4] = iVar3;
  piVar1[5] = iVar4;
  piVar1[6] = 1;
  piVar1[7] = 0;
  *(xunknown1 *)(piVar1 + 8) = 0;
code_r0x005315c5:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 531610 */
void __thiscall AssociationMatrix__SetTemporaryAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall AssociationMatrix__SetTemporaryAffinity(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar1 = a1;
  iVar4 = 0;
  if (0 < this[0x10]) {
    iVar3 = 0;
    while( true ) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)piVar1),(int4)(this[0xf] + iVar3),(int4)((int4)&a1));
      if (iVar2 != 0) break;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x24;
      if (this[0x10] <= iVar4) {
        return;
      }
    }
    iVar4 = this[0xf] + iVar4 * 0x24;
    *(xunknown1 *)(iVar4 + 0x20) = 1;
    *(int4 *)(iVar4 + 0x18) = *a2;
    *(int4 *)(iVar4 + 0x1c) = a2[1];
  }
  return;
}

/* 531670 */
void __thiscall AssociationMatrix__ResetAffinity(int4 *this, int4 *a1, int4 *a2);
void __thiscall AssociationMatrix__ResetAffinity(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar1 = a1;
  iVar3 = 0;
  if (0 < this[0x10]) {
    iVar4 = 0;
    while( true ) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)piVar1),(int4)(this[0xf] + iVar4),(int4)((int4)&a1));
      if (iVar2 != 0) break;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x24;
      if (this[0x10] <= iVar3) {
        return;
      }
    }
    *(xunknown1 *)(this[0xf] + 0x20 + iVar3 * 0x24) = 0;
  }
  return;
}

/* 5316c0 */
int4 __thiscall AssociationMatrix__LookUpSpriteKey(int4 *this, int4 *a1);
int4 __thiscall AssociationMatrix__LookUpSpriteKey(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  
  piVar3 = a1;
  iVar2 = this[4];
  iVar5 = 0;
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      iVar1 = this[3] + 0x10 + iVar6;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)piVar3),(int4)(iVar1),(int4)((int4)&a1));
      if ((iVar4 != 0) && (*(int2 *)(iVar1 + 0x10) == (int2)piVar3[4])) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x24;
    } while (iVar5 < iVar2);
  }
  return -1;
}

/* 531730 */
int4 __thiscall AssociationMatrix__LookUpGoalKey(int4 *this, int2 a1);
int4 __thiscall AssociationMatrix__LookUpGoalKey(int4 *this, int2 a1)

{
  int4 iVar1;
  int2 *piVar2;
  
  iVar1 = 0;
  if (0 < this[7]) {
    piVar2 = (int2 *)(this[6] + 0x10);
    do {
      if (*piVar2 == a1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 10;
    } while (iVar1 < this[7]);
  }
  return -1;
}

/* 531760 */
int4 __thiscall AssociationMatrix__GetAssociation(int4 *this, int4 *a1, int4 *a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define axStack_28 (*(xunknown1 (*) [4])(_stk+4))
#define xStack_24 (*(xunknown4 *)(_stk+8))
#define xStack_20 (*(xunknown4 *)(_stk+12))
#define xStack_1c (*(xunknown4 *)(_stk+16))
#define xStack_18 (*(xunknown4 *)(_stk+20))
#define xStack_14 (*(xunknown4 *)(_stk+24))
#define xStack_10 (*(xunknown4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int2 *)(_stk+40))
int4 __thiscall AssociationMatrix__GetAssociation(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  int4 iVar7;











  
  *a2 = 0;
  piVar1 = (int4 *)a1[3];
  iStack_2c = 0;
  bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x26c))))((int4)(piVar1),(int4)(piVar1))&0xff)!=0);
  if (bVar3) {
    pxVar6 = (xunknown4 *)(a1[3] + 0x39b4);
  }
  else {
    pxVar6 = &xStack_24;
    xStack_24 = 0;
    xStack_20 = 0;
    xStack_1c = 0;
    xStack_18 = 0;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[3] + 0x188))))((int4)((int4 *)a1[3]));
  iVar2 = this[4];
  xStack_14 = *pxVar6;
  xStack_10 = pxVar6[1];
  xStack_c = pxVar6[2];
  xStack_8 = pxVar6[3];
  iVar7 = 0;
  iStack_4 = (int2)iVar4;
  if (iVar2 < 1) {
    return 0;
  }
  a1 = (int4 *)0x0;
  while( true ) {
    iVar4 = (int4)a1 + this[3] + 0x10;
    iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)&xStack_14),(int4)(iVar4),(int4)((int4)axStack_28));
    if ((iVar5 != 0) && (*(int2 *)(iVar4 + 0x10) == iStack_4)) break;
    iVar7 = iVar7 + 1;
    a1 = a1 + 9;
    if (iVar2 <= iVar7) {
      return 0;
    }
  }
  if (iVar7 < 0) {
    return 0;
  }
  iVar2 = *(int4 *)(this[3] + 8 + iVar7 * 0x24);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar5 = *(int4 *)(*(int4 *)(this[3] + 4 + iVar7 * 0x24) + iVar4 * 4);
      iStack_2c = iStack_2c + *(int4 *)(this[9] + iVar5 * 4);
      iVar5 = *(int4 *)(this[0xc] + iVar5 * 4);
      if (*a2 < iVar5) {
        *a2 = iVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return iStack_2c / iVar2;
}
#undef iStack_2c
#undef axStack_28
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 5318a0 */
extern int4 __cdecl Get_EmptySprite(void);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam00000028 (*(int2 *)0x00000028)
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
int4 __thiscall AssociationMatrix__GetAssociation_5318a0(int4 *this, int4 *a1, int4 *a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define axStack_28 (*(xunknown1 (*) [4])(_stk+4))
#define xStack_24 (*(xunknown4 *)(_stk+8))
#define xStack_20 (*(xunknown4 *)(_stk+12))
#define xStack_1c (*(xunknown4 *)(_stk+16))
#define xStack_18 (*(xunknown4 *)(_stk+20))
#define xStack_14 (*(xunknown4 *)(_stk+24))
#define xStack_10 (*(xunknown4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int2 *)(_stk+40))
int4 __thiscall AssociationMatrix__GetAssociation_5318a0(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int2 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int2 iVar9;
  xunknown4 *pxVar10;
  int4 iVar11;











  
  *a2 = 0;
  piVar5 = (int4 *)a1[5];
  iVar8 = 0;
  iStack_2c = 0;
  if ((piVar5 == (int4 *)0x0) || (piVar2 = (int4 *)Get_EmptySprite(), piVar5 == piVar2)) {
    iVar3 = a1[1];
    if (iVar3 == -1) {
      iVar9 = 20000;
    }
    else if ((iVar3 < 0) || (iRam0066b0c4 <= iVar3)) {
      iVar9 = iRam00000028;
    }
    else {
      iVar9 = *(int2 *)(*(int4 *)(iRam0066b0c0 + iVar3 * 4) + 0x28);
    }
    iVar3 = 0;
    if (this[7] < 1) {
      return 0;
    }
    piVar6 = (int2 *)(this[6] + 0x10);
    while (*piVar6 != iVar9) {
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 10;
      if (this[7] <= iVar3) {
        return 0;
      }
    }
    if (iVar3 < 0) {
      return 0;
    }
    iVar4 = 0;
    iVar11 = *(int4 *)(iVar3 * 0x14 + 8 + this[6]);
    if (0 < iVar11) {
      do {
        iVar7 = *(int4 *)(*(int4 *)(this[6] + 4 + iVar3 * 0x14) + iVar4 * 4) * 4;
        iVar8 = iVar8 + *(int4 *)(iVar7 + this[9]);
        iVar7 = *(int4 *)(iVar7 + this[0xc]);
        if (*a2 < iVar7) {
          *a2 = iVar7;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar11);
    }
    iStack_2c = iVar8 / iVar11;
  }
  else {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x26c))))((int4)(piVar5),(int4)(piVar5))&0xff)!=0);
    if (bVar1) {
      pxVar10 = (xunknown4 *)(a1[5] + 0x39b4);
    }
    else {
      pxVar10 = &xStack_24;
      xStack_24 = 0;
      xStack_20 = 0;
      xStack_1c = 0;
      xStack_18 = 0;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1[5] + 0x188))))((int4)((int4 *)a1[5]));
    iVar8 = this[4];
    xStack_14 = *pxVar10;
    xStack_10 = pxVar10[1];
    xStack_c = pxVar10[2];
    xStack_8 = pxVar10[3];
    iVar11 = 0;
    iStack_4 = (int2)iVar3;
    if (iVar8 < 1) {
      return 0;
    }
    a2 = (int4 *)0x0;
    do {
      iVar3 = this[3] + 0x10 + (int4)a2;
      iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)&xStack_14),(int4)(iVar3),(int4)((int4)axStack_28));
      if ((iVar4 != 0) && (*(int2 *)(iVar3 + 0x10) == iStack_4)) {
        if (iVar11 < 0) {
          return 0;
        }
        iVar8 = a1[1];
        if (iVar8 == -1) {
          iVar9 = 20000;
        }
        else if ((iVar8 < 0) || (iRam0066b0c4 <= iVar8)) {
          iVar9 = iRam00000028;
        }
        else {
          iVar9 = *(int2 *)(*(int4 *)(iRam0066b0c0 + iVar8 * 4) + 0x28);
        }
        iVar8 = 0;
        if (this[7] < 1) {
          return 0;
        }
        piVar6 = (int2 *)(this[6] + 0x10);
        while (*piVar6 != iVar9) {
          iVar8 = iVar8 + 1;
          piVar6 = piVar6 + 10;
          if (this[7] <= iVar8) {
            return 0;
          }
        }
        if (iVar8 < 0) {
          return 0;
        }
        iVar8 = this[6] + iVar8 * 0x14;
        iVar3 = this[3] + iVar11 * 0x24;
        iVar11 = 0;
        if (*(int4 *)(iVar3 + 8) < 1) {
          return 0;
        }
        iVar4 = *(int4 *)(iVar8 + 8);
        do {
          iVar7 = 0;
          if (0 < iVar4) {
            piVar5 = *(int4 **)(iVar8 + 4);
            do {
              if (*piVar5 == *(int4 *)(*(int4 *)(iVar3 + 4) + iVar11 * 4)) {
                return *(int4 *)(this[9] + *(int4 *)(*(int4 *)(iVar3 + 4) + iVar11 * 4) * 4);
              }
              iVar7 = iVar7 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar7 < iVar4);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int4 *)(iVar3 + 8));
        return 0;
      }
      iVar11 = iVar11 + 1;
      a2 = a2 + 9;
    } while (iVar11 < iVar8);
  }
  return iStack_2c;
}
#undef iRam0066b0c4
#undef iRam00000028
#undef iRam0066b0c0
#undef iStack_2c
#undef axStack_28
#undef xStack_24
#undef xStack_20
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 531b20 */
extern int4 __thiscall sub_4ef750(int4 *this, int4 a1);
void __thiscall AssociationMatrix__Cleanup(int4 *this);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall AssociationMatrix__Cleanup(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  bool bVar6;



  
  iStack_8 = this[10] + -1;
  if (-1 < iStack_8) {
    iStack_4 = iStack_8 * 0x3fffffff;
    do {
      if (*(int4 *)(this[9] + iStack_8 * 4) == 0) {
        iStack_c = this[4] + -1;
        if (-1 < iStack_c) {
          iVar4 = iStack_c * 0x24;
          do {
            iVar3 = *(int4 *)(iVar4 + 8 + this[3]);
            while (iVar3 = iVar3 + -1, -1 < iVar3) {
              iVar1 = *(int4 *)(iVar4 + 4 + this[3]);
              iVar2 = *(int4 *)(iVar1 + iVar3 * 4);
              if (iVar2 == iStack_8) {
                sub_4ef750((int4 *)(iVar4 + 4 + this[3]),iVar3);
              }
              else if (iStack_8 < iVar2) {
                *(int4 *)(iVar1 + iVar3 * 4) = iVar2 + -1;
              }
            }
            if (*(int4 *)(iVar4 + 8 + this[3]) == 0) {
              piVar5 = (int4 *)(iVar4 + this[3]);
              iVar3 = 0;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(0));
                piVar5 = piVar5 + 9;
                bVar6 = iVar3 != 0;
                iVar3 = iVar3 + -1;
              } while (bVar6);
              iVar3 = this[4] + -1;
              this[4] = iVar3;
              if (iStack_c < iVar3) {
                ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[3] + iVar4),(int4)(iVar4 + 0x24 + this[3]),(int4)(iVar3 * 0x24 - iVar4));
              }
            }
            iStack_c = iStack_c + -1;
            iVar4 = iVar4 + -0x24;
          } while (-1 < iStack_c);
        }
        iStack_c = this[7] + -1;
        if (-1 < iStack_c) {
          iVar4 = iStack_c * 0x14;
          do {
            iVar3 = *(int4 *)(iVar4 + 8 + this[6]);
            while (iVar3 = iVar3 + -1, -1 < iVar3) {
              iVar1 = *(int4 *)(iVar4 + 4 + this[6]);
              iVar2 = *(int4 *)(iVar1 + iVar3 * 4);
              if (iVar2 == iStack_8) {
                sub_4ef750((int4 *)(iVar4 + 4 + this[6]),iVar3);
              }
              else if (iStack_8 < iVar2) {
                *(int4 *)(iVar1 + iVar3 * 4) = iVar2 + -1;
              }
            }
            if (*(int4 *)(iVar4 + 8 + this[6]) == 0) {
              piVar5 = (int4 *)(iVar4 + this[6]);
              iVar3 = 0;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(0));
                piVar5 = piVar5 + 5;
                bVar6 = iVar3 != 0;
                iVar3 = iVar3 + -1;
              } while (bVar6);
              iVar3 = this[7] + -1;
              this[7] = iVar3;
              if (iStack_c < iVar3) {
                ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[6] + iVar4),(int4)(iVar4 + 0x14 + this[6]),(int4)(iVar3 * 0x14 - iVar4));
              }
            }
            iStack_c = iStack_c + -1;
            iVar4 = iVar4 + -0x14;
          } while (-1 < iStack_c);
        }
        iVar4 = this[10] + -1;
        this[10] = iVar4;
        if (iStack_8 < iVar4) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[9] + iStack_8 * 4),(int4)(this[9] + 4 + iStack_8 * 4),(int4)((iStack_4 + iVar4) * 4));
        }
        iVar4 = this[0xd] + -1;
        this[0xd] = iVar4;
        if (iStack_8 < iVar4) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[0xc] + iStack_8 * 4),(int4)(this[0xc] + 4 + iStack_8 * 4),(int4)((iStack_4 + iVar4) * 4));
        }
      }
      iStack_8 = iStack_8 + -1;
      iStack_4 = iStack_4 + -0x3fffffff;
    } while (-1 < iStack_8);
  }
  return;
}
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 531d40 */
extern int4 __thiscall SpriteIdentifier__ctor(int4 *this, int4 *a1);
extern int4 __thiscall SpriteKey__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_5348a0(int4 *this);
extern void __thiscall AssociationKey__dtor(int4 *this);
extern bool __thiscall SpriteIdentifier__op(int4 *this, int4 *a1);
extern int4 __thiscall AssociationKey__ctor_533310(int4 *this);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define pcRam005a743c (*(code **)A(0x5a743c))
void __thiscall AssociationMatrix__DeleteSpriteKey(int4 *this, int4 *a1);
#define iStack_68 (*(int4 *)(_stk+0))
#define iStack_64 (*(int4 *)(_stk+4))
#define iStack_5c (*(int4 *)(_stk+12))
#define piStack_58 (*(int4 **)(_stk+16))
#define iStack_4c (*(int4 *)(_stk+28))
#define aiStack_44 (*(int4 (*) [4])(_stk+36))
#define xStack_34 (*(xunknown2 *)(_stk+52))
#define aiStack_30 (*(int4 (*) [4])(_stk+56))
#define aiStack_20 (*(int4 (*) [5])(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+92))
#define xStack_8 (*(xunknown4 *)(_stk+96))
#define iStack_4 (*(int4 *)(_stk+100))
void __thiscall AssociationMatrix__DeleteSpriteKey(int4 *this, int4 *a1)

{
  char _stk[104] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *this_00;
  int4 *piVar7;
  int4 iVar8;
  int4 *piVar9;
  int4 iVar10;
  int4 iVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;












  
  piVar4 = a1;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar1 = pcRam005a743c;
  iVar10 = 0;
  iStack_68 = 0;
  if (0 < this[4]) {
    this_00 = this + 3;
    do {
      iVar8 = iVar10 + 0x10 + *this_00;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a743c)))((int4)((int4)piVar4),(int4)(iVar8),(int4)((int4)&a1));
      if ((iVar3 != 0) && (*(int2 *)(iVar8 + 0x10) == (int2)piVar4[4])) {
        xStack_34 = 0xffff;
        aiStack_44[0] = 0;
        aiStack_44[1] = 0;
        aiStack_44[2] = 0;
        aiStack_44[3] = 0;
        iVar8 = 0;
        iStack_5c = 0;
        iStack_4 = 0;
        iVar10 = this[4];
        if (0 < iVar10) goto code_r0x00531df2;
        goto code_r0x00531e22;
      }
      iStack_68 = iStack_68 + 1;
      iVar10 = iVar10 + 0x24;
    } while (iStack_68 < this[4]);
  }
  goto code_r0x0053205a;
  while( true ) {
    iStack_5c = iStack_5c + 1;
    iVar8 = iVar8 + 0x24;
    if (iVar10 <= iStack_5c) break;
code_r0x00531df2:
    bVar2 = SpriteIdentifier__op((int4 *)(*this_00 + 0x10 + iVar8),aiStack_44);
    if (bVar2) {
      if (-1 < iStack_5c) goto code_r0x00531e7f;
      break;
    }
  }
code_r0x00531e22:
  iStack_5c = this[4];
  AssociationKey__ctor_533310(aiStack_30);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  SpriteIdentifier__ctor(aiStack_20,aiStack_44);
  aiStack_30[0] = A(0x5bf46c);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  piVar4 = (int4 *)sub_5348a0(this_00);
  SpriteKey__op(piVar4,aiStack_30);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  aiStack_30[0] = A(0x5bf46c);
  AssociationKey__dtor(aiStack_30);
code_r0x00531e7f:
  iVar10 = *this_00;
  iStack_4c = 0;
  iVar8 = iStack_68 * 0x24;
  if (0 < *(int4 *)(iVar8 + 8 + iVar10)) {
    do {
      iStack_64 = 0;
      iVar3 = *(int4 *)(*(int4 *)(iVar8 + 4 + iVar10) + iStack_4c * 4);
      piVar4 = (int4 *)this[7];
      a1 = piVar4;
      if (0 < (int4)piVar4) {
        piVar9 = (int4 *)(this[6] + 8);
        do {
          iVar5 = 0;
          if (0 < *piVar9) {
            piVar7 = (int4 *)piVar9[-1];
            do {
              if (*piVar7 == iVar3) goto code_r0x00531efa;
              iVar5 = iVar5 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar5 < *piVar9);
          }
          iStack_64 = iStack_64 + 1;
          piVar9 = piVar9 + 5;
        } while (iStack_64 < (int4)piVar4);
      }
      iStack_64 = -1;
code_r0x00531efa:
      a1 = (int4 *)0x0;
      iVar10 = iVar10 + iStack_5c * 0x24;
      iVar5 = *(int4 *)(iVar10 + 8);
      if (0 < iVar5) {
        piStack_58 = *(int4 **)(iVar10 + 4);
        do {
          iVar11 = 0;
          if (0 < (int4)piVar4) {
            piVar9 = (int4 *)(this[6] + 8);
            do {
              iVar6 = 0;
              if (0 < *piVar9) {
                piVar7 = (int4 *)piVar9[-1];
                do {
                  if (*piVar7 == *piStack_58) goto code_r0x00531f6c;
                  iVar6 = iVar6 + 1;
                  piVar7 = piVar7 + 1;
                } while (iVar6 < *piVar9);
              }
              iVar11 = iVar11 + 1;
              piVar9 = piVar9 + 5;
            } while (iVar11 < (int4)piVar4);
          }
          iVar11 = -1;
code_r0x00531f6c:
          if (iVar11 == iStack_64) break;
          a1 = (int4 *)((int4)a1 + 1);
          piStack_58 = piStack_58 + 1;
        } while ((int4)a1 < iVar5);
      }
      if ((int4)a1 < iVar5) {
        *(int4 *)(*(int4 *)(iVar10 + 4) + iStack_64 * 4) =
             *(int4 *)(*(int4 *)(iVar10 + 4) + (int4)a1 * 4) + iVar3;
      }
      else {
        sub_434070((int4 *)(iVar10 + 4),*(int4 *)(iVar10 + 8) + 1);
        iVar5 = *(int4 *)(iVar10 + 8) + 1;
        *(int4 *)(iVar10 + 8) = iVar5;
        piVar4 = (int4 *)(*(int4 *)(iVar10 + 4) + -4 + iVar5 * 4);
        sub_481f90((int4)piVar4,1);
        *piVar4 = iVar3;
      }
      iStack_4c = iStack_4c + 1;
      iVar10 = *this_00;
    } while (iStack_4c < *(int4 *)(iVar8 + 8 + iVar10));
  }
  piVar4 = (int4 *)(*this_00 + iVar8);
  iVar10 = 0;
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(0));
    piVar4 = piVar4 + 9;
    bVar2 = iVar10 != 0;
    iVar10 = iVar10 + -1;
  } while (bVar2);
  iVar10 = this[4] + -1;
  this[4] = iVar10;
  if (iStack_68 < iVar10) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(*this_00 + iVar8),(int4)(*this_00 + (iStack_68 * 9 + 9) * 4),(int4)(iVar10 * 0x24 + iStack_68 * -0x24));
  }
code_r0x0053205a:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a743c
#undef iStack_68
#undef iStack_64
#undef iStack_5c
#undef piStack_58
#undef iStack_4c
#undef aiStack_44
#undef xStack_34
#undef aiStack_30
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 532070 */
int4 __thiscall AssociationMatrix__FindGoalKeyFor(int4 *this, int4 a1);
int4 __thiscall AssociationMatrix__FindGoalKeyFor(int4 *this, int4 a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  
  iVar1 = 0;
  if (0 < this[7]) {
    piVar4 = (int4 *)(this[6] + 8);
    do {
      iVar2 = 0;
      if (0 < *piVar4) {
        piVar3 = (int4 *)piVar4[-1];
        do {
          if (*piVar3 == a1) {
            return iVar1;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < *piVar4);
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 5;
    } while (iVar1 < this[7]);
  }
  return -1;
}

/* 533dd0 */
extern void __thiscall AssociationKey__StreamOut(int4 *this, int4 *a1);
#define pcRam005a72e0 (*(code **)A(0x5a72e0))
void __thiscall AssociationMatrix__StreamOut(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define iStack_4 (*(int4 *)(_stk+12))
void __thiscall AssociationMatrix__StreamOut(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *a1_00;
  int4 *this_00;
  int4 iVar2;




  
  a1_00 = a1;
  pcVar1 = pcRam005a72e0;
  iStack_10 = this[4];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1),(int4)((int4)&iStack_10),(int4)(4));
  a1 = (int4 *)0x0;
  if (0 < iStack_10) {
    iStack_c = 0;
    do {
      this_00 = (int4 *)(iStack_c + this[3]);
      AssociationKey__StreamOut(this_00,a1_00);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this_00 + 4)),(int4)(0x10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)(this_00 + 8)),(int4)(2));
      a1 = (int4 *)((int4)a1 + 1);
      iStack_c = iStack_c + 0x24;
    } while ((int4)a1 < iStack_10);
  }
  iStack_10 = this[7];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_10),(int4)(4));
  a1 = (int4 *)0x0;
  if (0 < iStack_10) {
    iStack_4 = 0;
    do {
      iVar2 = iStack_4 + this[6];
      iStack_8 = *(int4 *)(iVar2 + 8);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_8),(int4)(4));
      iStack_c = 0;
      if (0 < iStack_8) {
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(*(int4 *)(iVar2 + 4) + iStack_c * 4),(int4)(4));
          iStack_c = iStack_c + 1;
        } while (iStack_c < iStack_8);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(iVar2 + 0x10),(int4)(2));
      a1 = (int4 *)((int4)a1 + 1);
      iStack_4 = iStack_4 + 0x14;
    } while ((int4)a1 < iStack_10);
  }
  iVar2 = 0;
  iStack_10 = this[10];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_10),(int4)(4));
  if (0 < iStack_10) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(this[9] + iVar2 * 4),(int4)(4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_10);
  }
  iStack_10 = this[0xd];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_10),(int4)(4));
  iVar2 = 0;
  if (0 < iStack_10) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(this[0xc] + iVar2 * 4),(int4)(4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_10);
  }
  iStack_10 = this[0x10];
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)((int4)&iStack_10),(int4)(4));
  a1 = (int4 *)0x0;
  if (0 < iStack_10) {
    iStack_4 = 0;
    do {
      iVar2 = this[0xf] + iStack_4;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(iVar2),(int4)(0x10));
      iStack_8 = iVar2 + 0x10;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(iStack_8),(int4)(4));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(iStack_8 + 4),(int4)(4));
      iStack_8 = iVar2 + 0x18;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(iStack_8),(int4)(4));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(iStack_8 + 4),(int4)(4));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72e0)))((int4)(a1_00),(int4)(iVar2 + 0x20),(int4)(1));
      a1 = (int4 *)((int4)a1 + 1);
      iStack_4 = iStack_4 + 0x24;
    } while ((int4)a1 < iStack_10);
  }
  return;
}
#undef pcRam005a72e0
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 533fe0 */
extern int4 __thiscall sub_534b80(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_534fc0(int4 *this, int4 a1);
extern int4 __stdcall sub_4ef960(int4 a1, int4 a2);
extern int4 __thiscall sub_534770(int4 *this, int4 a1);
extern int4 __stdcall sub_534e10(int4 a1, int4 a2);
extern int4 __stdcall sub_5349f0(int4 a1, int4 a2);
extern void __thiscall AssociationKey__StreamIn(int4 *this, int4 *a1);
extern int4 __stdcall sub_534eb0(int4 a1, int4 a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_5344d0(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__StreamIn(int4 *this, int4 *a1);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
void __thiscall AssociationMatrix__StreamIn(int4 *this, int4 *a1);
#define piStack_c (*(int4 **)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall AssociationMatrix__StreamIn(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  code *pcVar1;
  int4 *a1_00;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;


  
  a1_00 = a1;
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1),(int4)((int4)&a1),(int4)(4));
  piVar3 = a1;
  piVar2 = this + 3;
  sub_534770(piVar2,(int4)a1);
  iVar4 = this[4];
  if (iVar4 < (int4)piVar3) {
    sub_5349f0(*piVar2 + iVar4 * 0x24,(int4)piVar3 - iVar4);
  }
  else if ((int4)piVar3 < iVar4) {
    iStack_4 = iVar4 - (int4)piVar3;
    piStack_c = (int4 *)(*piVar2 + (int4)piVar3 * 0x24);
    if (iStack_4 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piStack_c)))((int4)(piStack_c),(int4)(0));
        piStack_c = piStack_c + 9;
        iStack_4 = iStack_4 + -1;
      } while (iStack_4 != 0);
    }
  }
  this[4] = (int4)piVar3;
  piStack_c = (int4 *)0x0;
  if (0 < (int4)a1) {
    iStack_4 = 0;
    do {
      piVar3 = (int4 *)(iStack_4 + *piVar2);
      AssociationKey__StreamIn(piVar3,a1_00);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)(piVar3 + 4)),(int4)(0x10));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)(piVar3 + 8)),(int4)(2));
      piStack_c = (int4 *)((int4)piStack_c + 1);
      iStack_4 = iStack_4 + 0x24;
    } while ((int4)piStack_c < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&a1),(int4)(4));
  piVar2 = a1;
  piVar3 = this + 6;
  sub_534b80(piVar3,(int4)a1);
  iVar4 = this[7];
  if (iVar4 < (int4)piVar2) {
    sub_534e10(*piVar3 + iVar4 * 0x14,(int4)piVar2 - iVar4);
  }
  else if ((int4)piVar2 < iVar4) {
    sub_534eb0(*piVar3 + (int4)piVar2 * 0x14,iVar4 - (int4)piVar2);
  }
  this[7] = (int4)piVar2;
  piStack_c = (int4 *)0x0;
  if (0 < (int4)a1) {
    iStack_4 = 0;
    do {
      iVar4 = *piVar3;
      AssociationKey__StreamIn((int4 *)(iVar4 + iStack_4),a1_00);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)((int4 *)(iVar4 + iStack_4) + 4)),(int4)(2));
      piStack_c = (int4 *)((int4)piStack_c + 1);
      iStack_4 = iStack_4 + 0x14;
    } while ((int4)piStack_c < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&a1),(int4)(4));
  piVar2 = a1;
  piVar3 = this + 9;
  sub_434070(piVar3,(int4)a1);
  iVar4 = this[10];
  if (iVar4 < (int4)piVar2) {
    sub_481f90(*piVar3 + iVar4 * 4,(int4)piVar2 - iVar4);
  }
  else if ((int4)piVar2 < iVar4) {
    CharacterSprite__DispatchGoals(piVar3,*piVar3 + (int4)piVar2 * 4,(int4 *)(iVar4 - (int4)piVar2))
    ;
  }
  this[10] = (int4)piVar2;
  iVar4 = 0;
  if (0 < (int4)a1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(*piVar3 + iVar4 * 4),(int4)(4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&a1),(int4)(4));
  piVar2 = a1;
  piVar3 = this + 0xc;
  sub_534fc0(piVar3,(int4)a1);
  iVar4 = this[0xd];
  if (iVar4 < (int4)piVar2) {
    sub_4ef960(*piVar3 + iVar4 * 4,(int4)piVar2 - iVar4);
  }
  else if ((int4)piVar2 < iVar4) {
    CharacterSprite__DispatchGoals(piVar3,*piVar3 + (int4)piVar2 * 4,(int4 *)(iVar4 - (int4)piVar2))
    ;
  }
  this[0xd] = (int4)piVar2;
  iVar4 = 0;
  if (0 < (int4)a1) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(*piVar3 + iVar4 * 4),(int4)(4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int4)a1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)((int4)&a1),(int4)(4));
  sub_5344d0(this + 0xf,(int4)a1);
  iVar4 = 0;
  if (0 < (int4)a1) {
    iStack_4 = 0;
    do {
      iVar5 = iStack_4 + this[0xf];
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(iVar5),(int4)(0x10));
      AffinityDescriptor__StreamIn((int4 *)(iVar5 + 0x10),a1_00);
      AffinityDescriptor__StreamIn((int4 *)(iVar5 + 0x18),a1_00);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)(a1_00),(int4)(iVar5 + 0x20),(int4)(1));
      iVar4 = iVar4 + 1;
      iStack_4 = iStack_4 + 0x24;
    } while (iVar4 < (int4)a1);
  }
  return;
}
#undef pcRam005a72dc
#undef piStack_c
#undef iStack_4
