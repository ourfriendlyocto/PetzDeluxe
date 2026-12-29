#include "petz.h"

/* 47b240 */
extern int4 __thiscall sub_47b740(int4 *this, int4 a1);
extern int4 __thiscall sub_47b620(int4 *this, int4 a1);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_41b260(int4 *this, int4 a1);
extern int4 __thiscall XRegion__JustAppend(int4 *this, int4 *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_47b6b0(int4 *this, int4 a1, int4 a2);
int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1);
#define iStack_54 (*(int4 *)(_stk+0))
#define iStack_50 (*(int4 *)(_stk+4))
#define iStack_4c (*(int4 *)(_stk+8))
#define iStack_48 (*(int4 *)(_stk+12))
#define iStack_44 (*(int4 *)(_stk+16))
#define iStack_40 (*(int4 *)(_stk+20))
#define iStack_3c (*(int4 *)(_stk+24))
#define iStack_38 (*(int4 *)(_stk+28))
#define iStack_30 (*(int4 *)(_stk+36))
#define iStack_2c (*(int4 *)(_stk+40))
#define iStack_28 (*(int4 *)(_stk+44))
#define iStack_24 (*(int4 *)(_stk+48))
#define iStack_20 (*(int4 *)(_stk+52))
#define iStack_1c (*(int4 *)(_stk+56))
#define iStack_18 (*(int4 *)(_stk+60))
#define iStack_14 (*(int4 *)(_stk+64))
#define iStack_10 (*(int4 *)(_stk+68))
int4 __thiscall XRegion__RealAppend(int4 *this, int4 *a1)

{
  char _stk[84] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;

















  
  piVar4 = a1;
  iVar2 = *a1;
  iVar5 = a1[2];
  iVar7 = a1[1];
  iVar3 = a1[3];
  iStack_30 = iVar2;
  iStack_28 = iVar5;
  iStack_2c = iVar7;
  iStack_24 = iVar3;
  if (iVar5 < iVar2) {
    iStack_28 = iVar2;
    iStack_30 = iVar5;
  }
  if (iVar3 < iVar7) {
    iStack_24 = iVar7;
    iStack_2c = iVar3;
  }
  if ((iStack_30 < iStack_28) && (iStack_2c < iStack_24)) {
    iVar2 = iStack_24 - iStack_2c;
    iVar5 = iStack_28 - iStack_30;
    iVar7 = 0;
    if (this[1] == 0) {
      sub_47b740(this,(int4)&iStack_30);
      a1 = (int4 *)((iStack_24 - iStack_2c) * (iStack_28 - iStack_30));
      sub_4b9240(this + 3,(int4)&a1);
      sub_47b620(this + 7,(int4)&iStack_30);
      return (int4)piVar4;
    }
    iStack_48 = -1;
    iStack_38 = -1;
    iVar3 = Get_ShlGlobals();
    iStack_44 = (*(int4 *)(iVar3 + 0x294) - *(int4 *)(iVar3 + 0x28c)) *
                (*(int4 *)(iVar3 + 0x290) - *(int4 *)(iVar3 + 0x288));
    iVar3 = Get_ShlGlobals();
    iStack_3c = (*(int4 *)(iVar3 + 0x294) - *(int4 *)(iVar3 + 0x28c)) *
                (*(int4 *)(iVar3 + 0x290) - *(int4 *)(iVar3 + 0x288));
    if (0 < this[1]) {
      iStack_54 = 0;
      iStack_4c = 0;
      iStack_50 = 0;
      do {
        piVar4 = (int4 *)(*this + iStack_54);
        if ((((*piVar4 <= iStack_30) && (iStack_30 <= piVar4[2])) && (piVar4[1] <= iStack_2c)) &&
           (((iStack_2c <= piVar4[3] && (*piVar4 <= iStack_28)) &&
            ((iStack_28 <= piVar4[2] && ((piVar4[1] <= iStack_24 && (iStack_24 <= piVar4[3]))))))))
        {
          return (int4)a1;
        }
        if (((((*piVar4 < iStack_30) || (iStack_28 < *piVar4)) || (piVar4[1] < iStack_2c)) ||
            ((iStack_24 < piVar4[1] || (piVar4[2] < iStack_30)))) ||
           ((iStack_28 < piVar4[2] || ((piVar4[3] < iStack_2c || (iStack_24 < piVar4[3])))))) {
          iVar3 = *piVar4;
          iStack_10 = iStack_30;
          if (iVar3 <= iStack_30) {
            iStack_10 = iVar3;
          }
          iStack_40 = iStack_2c;
          if (piVar4[1] <= iStack_2c) {
            iStack_40 = piVar4[1];
          }
          iVar3 = iStack_28;
          if (iStack_28 <= piVar4[2]) {
            iVar3 = piVar4[2];
          }
          iVar6 = iStack_24;
          if (iStack_24 <= piVar4[3]) {
            iVar6 = piVar4[3];
          }
          sub_47b6b0(&iStack_20,(int4)&iStack_30,(int4)piVar4);
          iVar3 = (((iStack_14 - iStack_1c) * (iStack_18 - iStack_20) +
                   (iVar6 - iStack_40) * (iVar3 - iStack_10)) - *(int4 *)(this[3] + iVar7 * 4)) -
                  iVar2 * iVar5;
          if (iVar3 < iStack_44) {
            iStack_48 = iVar7;
            iStack_44 = iVar3;
          }
          if (iVar3 < iStack_3c) {
            if (((iStack_20 == 0) && (iStack_18 == 0)) && (iStack_1c == 0)) {
              if (iStack_14 == 0) goto code_r0x0047b57d;
            }
            iStack_3c = iVar3;
            iStack_38 = iVar7;
          }
        }
        else {
          CharacterSprite__DispatchGoals(this,(int4)piVar4,(int4 *)0x1);
          iVar3 = this[1] + -1;
          this[1] = iVar3;
          if (iVar7 < iVar3) {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(iStack_54 + *this),(int4)(iStack_54 + 0x10 + *this),(int4)((iStack_50 + iVar3) * 0x10));
          }
          iVar3 = iVar7 * 4;
          CharacterSprite__DispatchGoals(this + 3,iVar3 + this[3],(int4 *)0x1);
          iVar6 = this[4] + -1;
          this[4] = iVar6;
          if (iVar7 < iVar6) {
            iVar1 = this[3];
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(iVar1 + iVar3),(int4)(iVar1 + 4 + iVar3),(int4)((iStack_4c + iVar6) * 4));
          }
          iVar7 = iVar7 + -1;
          iStack_50 = iStack_50 + -0xfffffff;
          iStack_4c = iStack_4c + -0x3fffffff;
          iStack_54 = iStack_54 + -0x10;
        }
code_r0x0047b57d:
        iVar7 = iVar7 + 1;
        iStack_50 = iStack_50 + 0xfffffff;
        iStack_4c = iStack_4c + 0x3fffffff;
        iStack_54 = iStack_54 + 0x10;
      } while (iVar7 < this[1]);
      if ((iStack_48 != -1) &&
         (((iStack_44 < this[6] || (iStack_48 == iStack_38)) ||
          ((iStack_38 != -1 || (this[2] <= this[1])))))) {
        sub_41b260(&iStack_30,iStack_48 * 0x10 + *this);
        XRegion__RealAppend(this,&iStack_30);
        return (int4)a1;
      }
      piVar4 = a1;
    }
    XRegion__JustAppend(this,&iStack_30);
  }
  return (int4)piVar4;
}
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10

/* 47b960 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_47b8f0(int4 a1, int4 a2);
extern int4 __thiscall sub_47bac0(int4 *this, int4 a1);
int4 __thiscall XRegion__JustAppend(int4 *this, int4 *a1);
#define piStack_8 (*(int4 **)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
int4 __thiscall XRegion__JustAppend(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 **ppiVar8;
  int4 *piVar9;


  
  if (this[2] < this[1] + 1) {
    iVar6 = sub_42e0b0(this,this[1] + 1);
    sub_47bac0(this,iVar6);
  }
  iVar6 = this[1];
  this[1] = iVar6 + 1;
  piVar7 = (int4 *)((iVar6 + 1) * 0x10 + -0x10 + *this);
  sub_47b8f0((int4)piVar7,1);
  piVar5 = a1;
  *piVar7 = *a1;
  piVar7[2] = a1[2];
  piVar7[1] = a1[1];
  piVar7[3] = a1[3];
  iVar6 = a1[2];
  iVar1 = *a1;
  iVar2 = a1[3];
  iVar3 = a1[1];
  piVar7 = (int4 *)(this[4] + 1);
  if (this[5] < (int4)piVar7) {
    piVar9 = (int4 *)(this[5] * 2);
    piStack_4 = piVar7;
    piStack_8 = piVar9;
    a1 = (int4 *)0x1;
    ppiVar8 = &a1;
    if (0 < (int4)piVar9) {
      ppiVar8 = &piStack_8;
    }
    if ((int4)*ppiVar8 < (int4)piVar7) {
      ppiVar8 = &piStack_4;
    }
    sub_4efa00(this + 3,(int4)*ppiVar8);
  }
  iVar4 = this[4];
  this[4] = iVar4 + 1;
  piVar7 = (int4 *)(this[3] + -4 + (iVar4 + 1) * 4);
  *piVar7 = 0;
  *piVar7 = (iVar6 - iVar1) * (iVar2 - iVar3);
  iVar6 = *piVar5;
  piVar7 = this + 7;
  if ((((iVar6 != 0) || (piVar5[2] != 0)) || (piVar5[1] != 0)) || (piVar5[3] != 0)) {
    iVar1 = *piVar7;
    if (((iVar1 == 0) && (this[9] == 0)) && ((this[8] == 0 && (this[10] == 0)))) {
      piVar9 = piVar5;
    }
    else {
      if (iVar1 <= iVar6) {
        iVar6 = iVar1;
      }
      *piVar7 = iVar6;
      iVar6 = piVar5[1];
      if (this[8] <= piVar5[1]) {
        iVar6 = this[8];
      }
      this[8] = iVar6;
      iVar6 = piVar5[2];
      if (piVar5[2] <= this[9]) {
        iVar6 = this[9];
      }
      this[9] = iVar6;
      iVar6 = piVar5[3];
      if (piVar5[3] <= this[10]) {
        iVar6 = this[10];
      }
      this[10] = iVar6;
      piVar9 = piVar7;
    }
    *piVar7 = *piVar9;
    this[9] = piVar9[2];
    this[8] = piVar9[1];
    this[10] = piVar9[3];
  }
  return (int4)piVar5;
}
#undef piStack_8
#undef piStack_4

/* 47c210 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall XRegion__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall XRegion__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvVar1 = (void *)this[3];
  xStack_4 = 0;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[3] = 0;
  }
  pvVar1 = (void *)*this;
  xStack_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    *this = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4b1800 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __thiscall sub_4b1b10(int4 *this, int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_47b8f0(int4 a1, int4 a2);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall XRegion__op(int4 *this, int4 *a1);
int4 __thiscall XRegion__op(int4 *this, int4 *a1)

{
  xunknown4 xVar1;
  xunknown4 *pxVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  
  iVar4 = a1[1];
  sub_4b1b10(this,iVar4);
  iVar5 = this[1];
  if (iVar5 < iVar4) {
    sub_47b8f0(iVar5 * 0x10 + *this,iVar4 - iVar5);
  }
  else if (iVar4 < iVar5) {
    CharacterSprite__DispatchGoals(this,iVar4 * 0x10 + *this,(int4 *)(iVar5 - iVar4));
  }
  this[1] = iVar4;
  piVar3 = (int4 *)*this;
  iVar5 = *a1;
  if (0 < iVar4) {
    do {
      sub_4063a0(piVar3,iVar5);
      iVar4 = iVar4 + -1;
      piVar3 = piVar3 + 4;
      iVar5 = iVar5 + 0x10;
    } while (iVar4 != 0);
  }
  piVar3 = this + 3;
  iVar4 = a1[4];
  sub_434070(piVar3,iVar4);
  iVar5 = this[4];
  if (iVar5 < iVar4) {
    sub_481f90(*piVar3 + iVar5 * 4,iVar4 - iVar5);
  }
  else if (iVar4 < iVar5) {
    CharacterSprite__DispatchGoals(piVar3,*piVar3 + iVar4 * 4,(int4 *)(iVar5 - iVar4));
  }
  this[4] = iVar4;
  pxVar2 = (xunknown4 *)a1[3];
  pxVar6 = (xunknown4 *)*piVar3;
  if (0 < iVar4) {
    do {
      xVar1 = *pxVar2;
      pxVar2 = pxVar2 + 1;
      *pxVar6 = xVar1;
      pxVar6 = pxVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  this[6] = a1[6];
  this[7] = a1[7];
  this[9] = a1[9];
  this[8] = a1[8];
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  this[0xc] = a1[0xc];
  return (int4)this;
}
