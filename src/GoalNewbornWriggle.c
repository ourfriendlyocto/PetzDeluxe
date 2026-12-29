#include "petz.h"

/* 5103c0 */
void __thiscall GoalNewbornWriggle__dtor(int4 *this);
void __thiscall GoalNewbornWriggle__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be6c8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 5103d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalNewbornWriggle__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNewbornWriggle__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalNewbornWriggle__Clone(int4 *this)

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
  iVar1 = GoalNewbornWriggle__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5445c0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650bb0 (*(char **)A(0x650bb0))
int4 __thiscall GoalNewbornWriggle__ctor_5445c0(int4 *this);
int4 __thiscall GoalNewbornWriggle__ctor_5445c0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e61,pcRam00650bb0,true,0x44454620);
  *this = A(0x5be6c8);
  *(xunknown1 *)(this + 5) = 1;
  *(xunknown1 *)((int4)this + 0x1a) = 1;
  return (int4)this;
}
#undef pcRam00650bb0

/* 5445f0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNewbornWriggle__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalNewbornWriggle__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be6c8);
  return (int4)this;
}

/* 544610 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __thiscall GoalNewbornWriggle__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_2c (*(int4 *)(_stk+0))
#define piStack_28 (*(int4 **)(_stk+4))
#define piStack_24 (*(int4 **)(_stk+8))
#define iStack_20 (*(int4 *)(_stk+12))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define piStack_14 (*(int4 **)(_stk+24))
#define iStack_10 (*(int4 *)(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
int4 __thiscall GoalNewbornWriggle__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[44] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar5;











  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if (((int2)piVar3[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x47c))))((int4)(piVar3));
    if (((char)iVar4 == '\0') || (cVar2 != '\0')) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x480))))((int4)(piVar3));
      if (((char)iVar4 == '\0') || (cVar1 != '\0')) {
        if ((a2 == 2) || (a2 == 3)) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x47c))))((int4)(piVar3));
          if ((char)iVar4 == '\0') {
            iVar4 = 0;
          }
          else {
            if (a5[3] == 0) {
              iVar4 = Get_EmptySprite();
              piStack_14 = &iStack_1c;
              piStack_18 = &iStack_1c;
              xStack_4 = 0;
              iStack_10 = 0;
              iStack_1c = A(0x5b57ec);
              sub_481e80(&iStack_1c,iVar4);
              xStack_4 = 1;
              sub_481e80(a5,iStack_10);
              xStack_4 = 0xffffffff;
              iStack_1c = A(0x5a76ac);
              if (piStack_18 != &iStack_1c) {
                XDLink__Detach(&iStack_1c);
              }
            }
            else {
              iVar4 = Get_EmptySprite();
              piStack_14 = &iStack_1c;
              piStack_18 = &iStack_1c;
              xStack_4 = 2;
              iStack_10 = 0;
              iStack_1c = A(0x5b57ec);
              sub_481e80(&iStack_1c,iVar4);
              bVar5 = a5[3] != iStack_10;
              xStack_4 = 0xffffffff;
              iStack_1c = A(0x5a76ac);
              if (piStack_18 != &iStack_1c) {
                XDLink__Detach(&iStack_1c);
              }
              if (bVar5) {
                iVar4 = 0;
                goto code_r0x0054488d;
              }
            }
            if (a6[3] == 0) {
              iVar4 = Get_EmptySprite();
              piStack_14 = &iStack_1c;
              piStack_18 = &iStack_1c;
              xStack_4 = 3;
              iStack_10 = 0;
              iStack_1c = A(0x5b57ec);
              sub_481e80(&iStack_1c,iVar4);
              xStack_4 = 4;
              sub_481e80(a6,iStack_10);
              iStack_1c = A(0x5a76ac);
              if (piStack_18 != &iStack_1c) {
                XDLink__Detach(&iStack_1c);
              }
            }
            else {
              iVar4 = Get_EmptySprite();
              piStack_24 = &iStack_2c;
              piStack_28 = &iStack_2c;
              xStack_4 = 5;
              iStack_20 = 0;
              iStack_2c = A(0x5b57ec);
              sub_481e80(&iStack_2c,iVar4);
              iVar4 = a6[3];
              if (piStack_28 != &iStack_2c) {
                piStack_28[2] = (int4)piStack_24;
                piStack_24[1] = (int4)piStack_28;
              }
              if (iVar4 != iStack_20) {
                iVar4 = 0;
                goto code_r0x0054488d;
              }
            }
            *a4 = 99;
            iVar4 = 100;
          }
        }
        else {
          iVar4 = 0;
        }
        goto code_r0x0054488d;
      }
    }
  }
  iVar4 = 0;
code_r0x0054488d:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5448b0 */
extern int4 __thiscall PetSprite__FindTugPartner(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall GoalNewbornWriggle__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalNewbornWriggle__Execute(int4 *this, int4 *a1, int4 *a2)

{
  code *pcVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *this_00;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar3 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x3bc))))((int4)(piVar2));
    a2[0x11] = 0x35;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar2[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(piVar2[0x12d9] + 0x9b0) + 0x160)));
    iVar4 = PetSprite__FindTugPartner(this_00);
    pcVar1 = pcRam005a73a8;
    if (iVar4 < iVar3) {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < iVar3 * 2) {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19) {
          a2[0x11] = 0x3b;
          a2[0x1b] = 0;
          a2[0x1c] = 0;
          return;
        }
        a2[0x1a] = 0x2a;
        a2[0x1b] = 0;
        a2[0x1c] = 0;
        return;
      }
    }
    a2[0x1a] = 0x1ad;
    a2[0x1b] = 0;
    a2[0x1c] = 0;
  }
  else if ((2 < iVar3) && (iVar3 < 5)) {
    a2[0xd] = 5;
    return;
  }
  return;
}
#undef pcRam005a73a8
