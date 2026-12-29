#include "petz.h"

/* 5119b0 */
void __thiscall GoalTrainTricks__dtor(int4 *this);
void __thiscall GoalTrainTricks__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be9d4);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5119c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalTrainTricks__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTrainTricks__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalTrainTricks__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = GoalTrainTricks__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54f9d0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c4c (*(char **)A(0x650c4c))
int4 __thiscall GoalTrainTricks__ctor_54f9d0(int4 *this);
int4 __thiscall GoalTrainTricks__ctor_54f9d0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e88,pcRam00650c4c,true,0x44454620);
  *this = A(0x5be9d4);
  return (int4)this;
}
#undef pcRam00650c4c

/* 54fa00 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTrainTricks__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTrainTricks__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be9d4);
  return (int4)this;
}

/* 54fa20 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_BannerSprite(void);
void __thiscall GoalTrainTricks__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalTrainTricks__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    switch(a2[0xf]) {
    case 0:
      if (a2[0x4d] == 0) {
        piVar2[0xf89] = 0;
        piVar2[0xf8a] = -1;
        piVar2[0xf8b] = -1;
      }
      a2[0x11] = 0x67;
      a2[0x1a] = a2[0x4d];
      a2[0x4d] = a2[0x4d] + 1;
      return;
    case 1:
      a2[0x11] = a2[0xc];
      piVar1 = piVar2 + 0x12c4;
      a2[0x1a] = a2[10];
      a2[0x1b] = a2[0xb];
      a2[0x1c] = 0;
      if (piVar2[0x12c7] != 0) {
        if ((int4 *)piVar2[0x12c5] != piVar1) {
          ((int4 *)piVar2[0x12c5])[2] = piVar2[0x12c6];
          *(int4 *)(piVar2[0x12c6] + 4) = piVar2[0x12c5];
          piVar2[0x12c6] = (int4)piVar1;
          piVar2[0x12c5] = (int4)piVar1;
        }
        piVar2[0x12c7] = 0;
        return;
      }
      break;
    case 2:
      a2[0x11] = 0x60;
      iVar3 = piVar2[0x12c7];
      piVar2 = a2 + 0x12;
      if (iVar3 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar2) {
          XDLink__Detach(piVar2);
        }
        a2[0x15] = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
          return;
        }
      }
      break;
    case 3:
      piVar1 = a2 + 0x12;
      a2[0x11] = 0x40;
      iVar3 = piVar2[0x12c7];
      if (iVar3 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar1) {
          XDLink__Detach(piVar1);
        }
        a2[0x15] = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
        }
      }
      a2[0x1a] = 0;
      a2[0x1b] = 0;
      return;
    case 4:
      a2[0x1a] = a2[10];
      a2[0x1b] = a2[0xb];
      a2[0x11] = a2[0xc];
      a2[0x1c] = 3;
      iVar3 = piVar2[0x12c7];
      piVar2 = a2 + 0x12;
      if (iVar3 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar2) {
          XDLink__Detach(piVar2);
        }
        a2[0x15] = iVar3;
        if (iVar3 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3))
          ;
        }
      }
      iVar3 = Get_g_BannerSprite();
      pxVar5 = (xunknown4 *)(*(int4 *)(iVar3 + 0x3650) + 0x1d40);
      pxVar6 = (xunknown4 *)A(0x647d28);
      for (iVar4 = 0x90; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
      return;
    case 5:
      a2[0x11] = 0x35;
      a2[0x1a] = 0x1ff;
      a2[0x1b] = 0;
      a2[0x1c] = 0;
      piVar2[0xf8b] = -1;
      a2[0x4d] = 0;
      iVar3 = Get_g_BannerSprite();
      pxVar5 = (xunknown4 *)(*(int4 *)(iVar3 + 0x3650) + 0x18c0);
      pxVar6 = (xunknown4 *)A(0x647d28);
      for (iVar4 = 0x90; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pxVar6 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar6 = pxVar6 + 1;
      }
    }
    return;
  }
  if (iVar3 != 3) {
    if (iVar3 == 4) {
      a2[0xd] = 5;
      return;
    }
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x334))))((int4)(piVar2),(int4)(a2[5]),(int4)(a2[9]));
  if ((char)iVar3 == '\0') {
    a2[0xd] = 5;
    return;
  }
  iVar3 = a2[0xf];
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      if ((*(int4 *)(piVar2[0x12d9] + 8) < 1) ||
         (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x59 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100))
         ) {
        iVar3 = a2[0x1c];
        if (iVar3 == 1) {
          a2[0xf] = 2;
        }
        else if (iVar3 == 2) {
          a2[0xf] = 3;
        }
        else if (iVar3 == 3) {
          a2[0xf] = 4;
        }
      }
      else {
        *(int4 *)(piVar2[0x12d9] + 8) = *(int4 *)(piVar2[0x12d9] + 8) + -1;
        a2[0xf] = 5;
      }
      goto code_r0x0054fb2c;
    }
    if ((iVar3 != 2) && (iVar3 != 3)) {
      if (iVar3 == 4) {
        a2[0xf] = 0;
      }
      else if (iVar3 == 5) {
        a2[0xf] = 0;
      }
      goto code_r0x0054fb2c;
    }
  }
  a2[0xf] = 1;
code_r0x0054fb2c:
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
  *(xunknown4 *)(iVar3 + 0x34) = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
  return;
}
