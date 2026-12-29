#include "petz.h"

/* 42b030 */
extern void __thiscall XLibraryListSmall__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42b030(int4 *this, int4 a1);
int4 __thiscall sub_42b030(int4 *this, int4 a1)

{
  XLibraryListSmall__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 42b060 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42b060(int4 *this);
int4 __thiscall sub_42b060(int4 *this)

{
  int4 *piVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  iVar2 = this[1];
  pxVar3 = (xunknown4 *)*this;
  if (iVar2 != 0) {
    do {
      piVar1 = (int4 *)*pxVar3;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar2 = extraout_EAX;
  }
  return iVar2;
}

/* 42b0b0 */
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern int4 __stdcall sub_42c660(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
int4 __thiscall sub_42b0b0(int4 *this, int4 a1);
#define piStack_10 (*(int4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_42b0b0(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *a1_00;
  xunknown4 *pxVar3;


  
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    aiStack_c[1] = iVar1;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar2 = aiStack_c;
    if (0 < iVar1) {
      piVar2 = aiStack_c + 1;
    }
    if (*piVar2 < a1) {
      piVar2 = aiStack_c + 2;
    }
    iVar1 = *piVar2;
    piStack_10 = (int4 *)*this;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 4);
    *this = iVar1;
    sub_42c620(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      piVar2 = (int4 *)*this;
      a1_00 = piStack_10;
      do {
        TextureLookup__op(piVar2,a1_00);
        iVar1 = iVar1 + -1;
        piVar2 = piVar2 + 1;
        a1_00 = a1_00 + 1;
      } while (iVar1 != 0);
    }
    sub_42c660((int4)piStack_10,this[1]);
    sub_406510((int4)&piStack_10);
  }
  iVar1 = this[1];
  if (iVar1 < a1) {
    sub_42c620(*this + iVar1 * 4,a1 - iVar1);
    this[1] = a1;
    return (int4)this;
  }
  if (a1 < iVar1) {
    iVar1 = iVar1 - a1;
    pxVar3 = (xunknown4 *)(*this + a1 * 4);
    if (iVar1 != 0) {
      do {
        piVar2 = (int4 *)*pxVar3;
        if (piVar2 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
          *pxVar3 = 0;
        }
        pxVar3 = pxVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  this[1] = a1;
  return (int4)this;
}
#undef piStack_10
#undef aiStack_c

/* 42b1d0 */
int4 __thiscall sub_42b1d0(int4 *this);
int4 __thiscall sub_42b1d0(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  iVar2 = this[1];
  pxVar3 = (xunknown4 *)*this;
  if (iVar2 == 0) {
    this[1] = 0;
    return (int4)this;
  }
  do {
    piVar1 = (int4 *)*pxVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *pxVar3 = 0;
    }
    pxVar3 = pxVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[1] = 0;
  return (int4)this;
}

/* 42b220 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_42b220(int4 *this, int4 a1);
int4 __thiscall sub_42b220(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 * 0x90);
  *this = iVar1;
  return (int4)this;
}

/* 42b250 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
int4 __thiscall sub_42b250(int4 *this, int4 a1);
int4 __thiscall sub_42b250(int4 *this, int4 a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar1 = *(int4 *)(a1 + 4);
  this[2] = iVar1;
  iVar1 = sub_463ff0(iVar1 * 0x90);
  *this = iVar1;
  sub_42ca90(iVar1,this[1]);
  if (this[1] < 1) {
    return (int4)this;
  }
  pxVar2 = (xunknown4 *)*this;
  pxVar3 = *(xunknown4 **)a1;
  a1 = this[1];
  while( true ) {
    pxVar4 = pxVar3;
    pxVar5 = pxVar2;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pxVar5 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      pxVar5 = pxVar5 + 1;
    }
    pxVar2[6] = pxVar3[6];
    pxVar2[7] = pxVar3[7];
    pxVar2[8] = pxVar3[8];
    pxVar2[9] = pxVar3[9];
    pxVar2[10] = pxVar3[10];
    pxVar2[0xb] = pxVar3[0xb];
    pxVar2[0xc] = pxVar3[0xc];
    pxVar2[0xd] = pxVar3[0xd];
    pxVar2[0xe] = pxVar3[0xe];
    pxVar2[0xf] = pxVar3[0xf];
    pxVar2[0x10] = pxVar3[0x10];
    *(xunknown1 *)(pxVar2 + 0x11) = *(xunknown1 *)(pxVar3 + 0x11);
    pxVar2[0x12] = pxVar3[0x12];
    pxVar4 = pxVar3 + 0x13;
    pxVar5 = pxVar2 + 0x13;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pxVar5 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      pxVar5 = pxVar5 + 1;
    }
    pxVar2[0x1a] = pxVar3[0x1a];
    pxVar2[0x1b] = pxVar3[0x1b];
    pxVar2[0x1d] = pxVar3[0x1d];
    pxVar2[0x1c] = pxVar3[0x1c];
    pxVar2[0x1e] = pxVar3[0x1e];
    pxVar2[0x1f] = pxVar3[0x1f];
    pxVar2[0x20] = pxVar3[0x20];
    pxVar2[0x21] = pxVar3[0x21];
    pxVar2[0x22] = pxVar3[0x22];
    a1 = a1 + -1;
    if (a1 == 0) break;
    pxVar2 = pxVar2 + 0x24;
    pxVar3 = pxVar3 + 0x24;
  }
  return (int4)this;
}

/* 42b390 */
extern int4 __thiscall sub_42c6f0(int4 *this, int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
int4 __thiscall sub_42b390(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_42b390(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;



  
  iVar2 = a1;
  iVar4 = *(int4 *)(a1 + 4);
  piStack_4 = this;
  if (this[2] < iVar4) {
    iVar1 = this[2] * 2;
    iStack_8 = iVar4;
    iStack_c = iVar1;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar1) {
      piVar3 = &iStack_c;
    }
    if (*piVar3 < iVar4) {
      piVar3 = &iStack_8;
    }
    sub_42c6f0(this,*piVar3);
  }
  iVar1 = this[1];
  if (iVar1 < iVar4) {
    sub_42ca90(iVar1 * 0x90 + *this,iVar4 - iVar1);
  }
  this[1] = iVar4;
  pxVar6 = *(xunknown4 **)iVar2;
  pxVar5 = (xunknown4 *)*this;
  if (iVar4 < 1) {
    return (int4)this;
  }
  a1 = iVar4;
  do {
    pxVar7 = pxVar6;
    pxVar8 = pxVar5;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar8 = *pxVar7;
      pxVar7 = pxVar7 + 1;
      pxVar8 = pxVar8 + 1;
    }
    pxVar5[6] = pxVar6[6];
    pxVar5[7] = pxVar6[7];
    pxVar5[8] = pxVar6[8];
    pxVar5[9] = pxVar6[9];
    pxVar5[10] = pxVar6[10];
    pxVar5[0xb] = pxVar6[0xb];
    pxVar5[0xc] = pxVar6[0xc];
    pxVar5[0xd] = pxVar6[0xd];
    pxVar5[0xe] = pxVar6[0xe];
    pxVar5[0xf] = pxVar6[0xf];
    pxVar5[0x10] = pxVar6[0x10];
    *(xunknown1 *)(pxVar5 + 0x11) = *(xunknown1 *)(pxVar6 + 0x11);
    pxVar5[0x12] = pxVar6[0x12];
    pxVar7 = pxVar6 + 0x13;
    pxVar8 = pxVar5 + 0x13;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar8 = *pxVar7;
      pxVar7 = pxVar7 + 1;
      pxVar8 = pxVar8 + 1;
    }
    pxVar5[0x1a] = pxVar6[0x1a];
    pxVar5[0x1b] = pxVar6[0x1b];
    pxVar5[0x1d] = pxVar6[0x1d];
    pxVar5[0x1c] = pxVar6[0x1c];
    pxVar5[0x1e] = pxVar6[0x1e];
    pxVar5[0x1f] = pxVar6[0x1f];
    pxVar5[0x20] = pxVar6[0x20];
    pxVar5[0x21] = pxVar6[0x21];
    pxVar5[0x22] = pxVar6[0x22];
    a1 = a1 + -1;
    pxVar5 = pxVar5 + 0x24;
    pxVar6 = pxVar6 + 0x24;
  } while (a1 != 0);
  return (int4)piStack_4;
}
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 42b570 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_42b570(int4 *this, int4 a1);
int4 __thiscall sub_42b570(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 * 0x30);
  *this = iVar1;
  return (int4)this;
}

/* 42b5a0 */
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d110(int4 a1, int4 a2);
extern int4 __thiscall sub_42c6f0(int4 *this, int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
int4 __thiscall sub_42b5a0(int4 *this, int4 a1);
#define iStack_18 (*(int4 *)(_stk+0))
#define pxStack_c (*(xunknown4 **)(_stk+12))
#define pxStack_8 (*(xunknown4 **)(_stk+16))
#define piStack_4 (*(int4 **)(_stk+20))
int4 __thiscall sub_42b5a0(int4 *this, int4 a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  xunknown4 **ppxVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;
  xunknown4 *pxVar9;




  
  iVar1 = a1;
  piStack_4 = this;
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar2 = *(int4 *)(a1 + 4);
  this[2] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 0x30);
  *this = iVar2;
  sub_42d110(iVar2,this[1]);
  iStack_18 = this[1];
  if (iStack_18 < 1) {
    return (int4)this;
  }
  pxVar4 = *(xunknown4 **)iVar1;
  pxVar6 = (xunknown4 *)*this;
  while( true ) {
    *pxVar6 = *pxVar4;
    this_00 = pxVar6 + 9;
    pxVar6[1] = pxVar4[1];
    pxVar6[2] = pxVar4[2];
    pxVar6[3] = pxVar4[3];
    pxVar6[4] = pxVar4[4];
    pxVar6[5] = pxVar4[5];
    pxVar6[6] = pxVar4[6];
    pxVar6[7] = pxVar4[7];
    pxVar6[8] = pxVar4[8];
    pxVar8 = (xunknown4 *)pxVar4[10];
    if ((int4)pxVar6[0xb] < (int4)pxVar8) {
      pxVar5 = (xunknown4 *)(pxVar6[0xb] * 2);
      pxStack_8 = pxVar8;
      pxStack_c = pxVar5;
      a1 = 1;
      ppxVar3 = (xunknown4 **)&a1;
      if (0 < (int4)pxVar5) {
        ppxVar3 = &pxStack_c;
      }
      if ((int4)*ppxVar3 < (int4)pxVar8) {
        ppxVar3 = &pxStack_8;
      }
      sub_42c6f0(this_00,(int4)*ppxVar3);
    }
    iVar2 = pxVar6[10];
    if (iVar2 < (int4)pxVar8) {
      sub_42ca90(iVar2 * 0x90 + *this_00,(int4)pxVar8 - iVar2);
    }
    else if ((int4)pxVar8 < iVar2) {
      a1 = iVar2 - (int4)pxVar8;
    }
    pxVar5 = (xunknown4 *)*this_00;
    pxVar6[10] = pxVar8;
    pxVar7 = (xunknown4 *)pxVar4[9];
    if (0 < (int4)pxVar8) {
      a1 = (int4)pxVar8;
      while( true ) {
        pxStack_8 = pxVar7 + 0x24;
        pxStack_c = pxVar5 + 0x24;
        pxVar8 = pxVar7;
        pxVar9 = pxVar5;
        for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pxVar9 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar9 = pxVar9 + 1;
        }
        pxVar5[6] = pxVar7[6];
        pxVar5[7] = pxVar7[7];
        pxVar5[8] = pxVar7[8];
        pxVar5[9] = pxVar7[9];
        pxVar5[10] = pxVar7[10];
        pxVar5[0xb] = pxVar7[0xb];
        pxVar5[0xc] = pxVar7[0xc];
        pxVar5[0xd] = pxVar7[0xd];
        pxVar5[0xe] = pxVar7[0xe];
        pxVar5[0xf] = pxVar7[0xf];
        pxVar5[0x10] = pxVar7[0x10];
        *(xunknown1 *)(pxVar5 + 0x11) = *(xunknown1 *)(pxVar7 + 0x11);
        pxVar5[0x12] = pxVar7[0x12];
        pxVar8 = pxVar7 + 0x13;
        pxVar9 = pxVar5 + 0x13;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *pxVar9 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar9 = pxVar9 + 1;
        }
        pxVar5[0x1a] = pxVar7[0x1a];
        sub_4063a0(pxVar5 + 0x1b,(int4)(pxVar7 + 0x1b));
        pxVar5[0x1f] = pxVar7[0x1f];
        pxVar5[0x20] = pxVar7[0x20];
        pxVar5[0x21] = pxVar7[0x21];
        a1 = a1 + -1;
        pxVar5[0x22] = pxVar7[0x22];
        if (a1 == 0) break;
        pxVar5 = pxStack_c;
        pxVar7 = pxStack_8;
      }
      a1 = 0;
      this = piStack_4;
    }
    iStack_18 = iStack_18 + -1;
    if (iStack_18 == 0) break;
    pxVar4 = pxVar4 + 0xc;
    pxVar6 = pxVar6 + 0xc;
  }
  return (int4)this;
}
#undef iStack_18
#undef pxStack_c
#undef pxStack_8
#undef piStack_4

/* 42b7c0 */
extern int4 __thiscall sub_427580(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42b7c0(int4 *this);
int4 __thiscall sub_42b7c0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this_00;
  
  iVar1 = this[1];
  this_00 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      sub_427580(this_00);
      this_00 = this_00 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 42b800 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_42b800(int4 *this, int4 a1);
int4 __thiscall sub_42b800(int4 *this, int4 a1)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x2c);
  *this = iVar1;
  return (int4)this;
}

/* 42b840 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d360(int4 a1, int4 a2);
int4 __thiscall sub_42b840(int4 *this, int4 a1);
int4 __thiscall sub_42b840(int4 *this, int4 a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar1 = *(int4 *)(a1 + 4);
  this[2] = iVar1;
  iVar1 = sub_463ff0(iVar1 * 0x2c);
  *this = iVar1;
  sub_42d360(iVar1,this[1]);
  iVar1 = this[1];
  if (iVar1 < 1) {
    return (int4)this;
  }
  pxVar2 = (xunknown4 *)*this;
  pxVar4 = *(xunknown4 **)a1;
  do {
    iVar1 = iVar1 + -1;
    pxVar5 = pxVar4;
    pxVar6 = pxVar2;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pxVar6 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      pxVar6 = pxVar6 + 1;
    }
    pxVar2 = pxVar2 + 0xb;
    pxVar4 = pxVar4 + 0xb;
  } while (iVar1 != 0);
  return (int4)this;
}

/* 42b8c0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_42b8c0(int4 *this, int4 a1);
int4 __thiscall sub_42b8c0(int4 *this, int4 a1)

{
  int4 iVar1;
  
  this[2] = a1;
  *this = 0;
  this[1] = 0;
  iVar1 = sub_463ff0(a1 * 0x28);
  *this = iVar1;
  return (int4)this;
}

/* 42b8f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_42b8f0(int4 *this, int4 a1);
int4 __thiscall sub_42b8f0(int4 *this, int4 a1)

{
  xunknown4 *pxVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar3 = *(int4 *)(a1 + 4);
  this[2] = iVar3;
  pxVar1 = (xunknown4 *)sub_463ff0(iVar3 * 0x28);
  *this = (int4)pxVar1;
  for (uVar2 = (uint4)(this[1] * 0x28) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  iVar3 = this[1];
  if (iVar3 < 1) {
    return (int4)this;
  }
  pxVar1 = (xunknown4 *)*this;
  pxVar5 = *(xunknown4 **)a1;
  do {
    iVar3 = iVar3 + -1;
    pxVar6 = pxVar5;
    pxVar7 = pxVar1;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar7 = *pxVar6;
      pxVar6 = pxVar6 + 1;
      pxVar7 = pxVar7 + 1;
    }
    pxVar1 = pxVar1 + 10;
    pxVar5 = pxVar5 + 10;
  } while (iVar3 != 0);
  return (int4)this;
}

/* 42b970 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d640(int4 a1, int4 a2);
int4 __thiscall sub_42b970(int4 *this, int4 a1);
int4 __thiscall sub_42b970(int4 *this, int4 a1)

{
  xunknown4 xVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar2 = *(int4 *)(a1 + 4);
  this[2] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 4);
  *this = iVar2;
  sub_42d640(iVar2,this[1]);
  iVar2 = this[1];
  pxVar4 = *(xunknown4 **)a1;
  pxVar3 = (xunknown4 *)*this;
  if (0 < iVar2) {
    do {
      xVar1 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      *pxVar3 = xVar1;
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return (int4)this;
}

/* 42b9d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall sub_42b9d0(int4 *this, int4 a1);
int4 __thiscall sub_42b9d0(int4 *this, int4 a1)

{
  int4 iVar1;
  
  *this = 0;
  this[1] = 0;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x38);
  *this = iVar1;
  return (int4)this;
}

/* 42ba10 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42cc40(int4 a1, int4 a2);
int4 __thiscall sub_42ba10(int4 *this, int4 a1);
int4 __thiscall sub_42ba10(int4 *this, int4 a1)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar1 = *(int4 *)(a1 + 4);
  this[2] = iVar1;
  iVar1 = sub_463ff0(iVar1 * 0x38);
  *this = iVar1;
  sub_42cc40(iVar1,this[1]);
  iVar1 = this[1];
  if (iVar1 < 1) {
    return (int4)this;
  }
  pxVar2 = (xunknown4 *)*this;
  pxVar4 = *(xunknown4 **)a1;
  do {
    iVar1 = iVar1 + -1;
    pxVar5 = pxVar4;
    pxVar6 = pxVar2;
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pxVar6 = *pxVar5;
      pxVar5 = pxVar5 + 1;
      pxVar6 = pxVar6 + 1;
    }
    pxVar2 = pxVar2 + 0xe;
    pxVar4 = pxVar4 + 0xe;
  } while (iVar1 != 0);
  return (int4)this;
}

/* 42ba90 */
extern int4 __stdcall sub_474d40(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42dc10(int4 a1, int4 a2);
extern int4 __thiscall sub_42eab0(int4 *this, int4 a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_42b0b0(int4 *this, int4 a1);
extern int4 __thiscall sub_42bcd0(int4 *this, int4 a1);
extern int4 __thiscall sub_42d3f0(int4 *this, int4 a1);
int4 __thiscall sub_42ba90(int4 *this, int4 a1);
#define iStack_10 (*(int4 *)(_stk+0))
int4 __thiscall sub_42ba90(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;
  int4 *a1_00;
  xunknown4 *pxVar9;

  
  *this = 0;
  this[1] = *(int4 *)(a1 + 4);
  iVar2 = *(int4 *)(a1 + 4);
  this[2] = iVar2;
  iVar2 = sub_463ff0(iVar2 * 0x128);
  *this = iVar2;
  sub_42dc10(iVar2,this[1]);
  iStack_10 = this[1];
  if (iStack_10 < 1) {
    return (int4)this;
  }
  iVar2 = *(int4 *)a1;
  pxVar4 = (xunknown4 *)*this;
  while( true ) {
    if (iVar2 == 0) {
      pxVar6 = (xunknown4 *)0x0;
    }
    else {
      pxVar6 = (xunknown4 *)(iVar2 + 4);
    }
    pxVar3 = pxVar4;
    for (iVar5 = 0x31; pxVar3 = pxVar3 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar3 = *pxVar6;
      pxVar6 = pxVar6 + 1;
    }
    pxVar4[0x32] = *(xunknown4 *)(iVar2 + 200);
    pxVar4[0x33] = *(xunknown4 *)(iVar2 + 0xcc);
    sub_42b0b0(pxVar4 + 0x34,*(int4 *)(iVar2 + 0xd4));
    a1 = pxVar4[0x35];
    if (0 < a1) {
      piVar7 = (int4 *)pxVar4[0x34];
      a1_00 = *(int4 **)(iVar2 + 0xd0);
      do {
        TextureLookup__op(piVar7,a1_00);
        a1 = a1 + -1;
        piVar7 = piVar7 + 1;
        a1_00 = a1_00 + 1;
      } while (a1 != 0);
    }
    pxVar6 = (xunknown4 *)(iVar2 + 0xdc);
    pxVar3 = pxVar4 + 0x37;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar3 = *pxVar6;
      pxVar6 = pxVar6 + 1;
      pxVar3 = pxVar3 + 1;
    }
    sub_42eab0(pxVar4 + 0x3d,*(int4 *)(iVar2 + 0xf8));
    iVar5 = pxVar4[0x3e];
    pxVar6 = *(xunknown4 **)(iVar2 + 0xf4);
    pxVar3 = (xunknown4 *)pxVar4[0x3d];
    if (0 < iVar5) {
      do {
        xVar1 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar3 = xVar1;
        pxVar3 = pxVar3 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    sub_42bcd0(pxVar4 + 0x40,*(int4 *)(iVar2 + 0x104));
    a1 = pxVar4[0x41];
    pxVar6 = *(xunknown4 **)(iVar2 + 0x100);
    if (0 < a1) {
      pxVar3 = (xunknown4 *)pxVar4[0x40];
      do {
        pxVar8 = pxVar6;
        pxVar9 = pxVar3;
        for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pxVar9 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar9 = pxVar9 + 1;
        }
        pxVar6 = pxVar6 + 0xe;
        a1 = a1 + -1;
        pxVar3 = pxVar3 + 0xe;
      } while (a1 != 0);
    }
    piVar7 = pxVar4 + 0x45;
    pxVar4[0x43] = *(xunknown4 *)(iVar2 + 0x10c);
    pxVar4[0x44] = *(xunknown4 *)(iVar2 + 0x110);
    a1 = *(int4 *)(iVar2 + 0x118);
    sub_42d3f0(piVar7,a1);
    iVar5 = pxVar4[0x46];
    if (iVar5 < a1) {
      sub_474d40(*piVar7 + iVar5 * 0x28,a1 - iVar5);
    }
    pxVar4[0x46] = a1;
    pxVar6 = *(xunknown4 **)(iVar2 + 0x114);
    if (0 < a1) {
      pxVar3 = (xunknown4 *)*piVar7;
      do {
        pxVar8 = pxVar6;
        pxVar9 = pxVar3;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pxVar9 = *pxVar8;
          pxVar8 = pxVar8 + 1;
          pxVar9 = pxVar9 + 1;
        }
        pxVar6 = pxVar6 + 10;
        a1 = a1 + -1;
        pxVar3 = pxVar3 + 10;
      } while (a1 != 0);
    }
    pxVar4[0x48] = *(xunknown4 *)(iVar2 + 0x120);
    pxVar4[0x49] = *(xunknown4 *)(iVar2 + 0x124);
    iStack_10 = iStack_10 + -1;
    if (iStack_10 == 0) break;
    iVar2 = iVar2 + 0x128;
    pxVar4 = pxVar4 + 0x4a;
  }
  return (int4)this;
}
#undef iStack_10

/* 42bcd0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_42cc40(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __thiscall sub_42bcd0(int4 *this, int4 a1);
#define pxStack_10 (*(xunknown4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_42bcd0(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;


  
  if (this[2] < a1) {
    iVar1 = this[2] * 2;
    aiStack_c[1] = iVar1;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar2 = aiStack_c;
    if (0 < iVar1) {
      piVar2 = aiStack_c + 1;
    }
    if (*piVar2 < a1) {
      piVar2 = aiStack_c + 2;
    }
    iVar1 = *piVar2;
    pxStack_10 = (xunknown4 *)*this;
    this[2] = iVar1;
    iVar1 = sub_463ff0(iVar1 * 0x38);
    *this = iVar1;
    sub_42cc40(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      pxVar3 = (xunknown4 *)*this;
      pxVar5 = pxStack_10;
      do {
        iVar1 = iVar1 + -1;
        pxVar6 = pxVar5;
        pxVar7 = pxVar3;
        for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pxVar7 = *pxVar6;
          pxVar6 = pxVar6 + 1;
          pxVar7 = pxVar7 + 1;
        }
        pxVar3 = pxVar3 + 0xe;
        pxVar5 = pxVar5 + 0xe;
      } while (iVar1 != 0);
    }
    CharacterSprite__DispatchGoals(this,(int4)pxStack_10,(int4 *)this[1]);
    sub_406510((int4)&pxStack_10);
  }
  iVar1 = this[1];
  if (iVar1 < a1) {
    sub_42cc40(*this + iVar1 * 0x38,a1 - iVar1);
  }
  this[1] = a1;
  return (int4)this;
}
#undef pxStack_10
#undef aiStack_c

/* 42bdc0 */
int4 __thiscall sub_42bdc0(int4 *this);
int4 __thiscall sub_42bdc0(int4 *this)

{
  int4 *piVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  
  iVar3 = this[1];
  pxVar2 = (xunknown4 *)*this;
  if (iVar3 == 0) {
    return (int4)this;
  }
  do {
    piVar1 = (int4 *)*pxVar2;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *pxVar2 = 0;
    }
    pxVar2 = pxVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return (int4)this;
}

/* 42be00 */
extern void __thiscall CachedEntry__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42be00(int4 *this);
int4 __thiscall sub_42be00(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *this_00;
  
  iVar1 = this[1];
  this_00 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      CachedEntry__dtor(this_00);
      this_00 = this_00 + 5;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 42be40 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42be40(int4 *this);
int4 __thiscall sub_42be40(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 42be80 */
extern int4 __thiscall sub_42c6f0(int4 *this, int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
int4 __thiscall sub_42be80(int4 *this, int4 a1);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_42be80(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  xunknown4 *pxVar7;
  xunknown4 *pxVar8;




  
  iVar2 = a1;
  iVar4 = *(int4 *)a1;
  piStack_4 = this;
  *this = iVar4;
  this[1] = *(int4 *)(a1 + 4);
  this[2] = *(int4 *)(a1 + 8);
  this[3] = *(int4 *)(a1 + 0xc);
  this[4] = *(int4 *)(a1 + 0x10);
  this[5] = *(int4 *)(a1 + 0x14);
  this[6] = *(int4 *)(a1 + 0x18);
  this[7] = *(int4 *)(a1 + 0x1c);
  this_00 = this + 9;
  this[8] = *(int4 *)(a1 + 0x20);
  iVar4 = *(int4 *)(a1 + 0x28);
  iVar1 = this[0xb];
  iStack_8 = iVar4;
  if (iVar1 < iVar4) {
    iVar1 = iVar1 * 2;
    iStack_c = iVar4;
    iStack_10 = iVar1;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar1) {
      piVar3 = &iStack_10;
    }
    if (*piVar3 < iVar4) {
      piVar3 = &iStack_c;
    }
    sub_42c6f0(this_00,*piVar3);
  }
  iVar1 = this[10];
  if (iVar1 < iVar4) {
    sub_42ca90(iVar1 * 0x90 + *this_00,iVar4 - iVar1);
  }
  this[10] = iVar4;
  pxVar6 = *(xunknown4 **)(iVar2 + 0x24);
  pxVar5 = (xunknown4 *)*this_00;
  if (iStack_8 < 1) {
    return (int4)this;
  }
  a1 = iStack_8;
  do {
    pxVar7 = pxVar6;
    pxVar8 = pxVar5;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar8 = *pxVar7;
      pxVar7 = pxVar7 + 1;
      pxVar8 = pxVar8 + 1;
    }
    pxVar5[6] = pxVar6[6];
    pxVar5[7] = pxVar6[7];
    pxVar5[8] = pxVar6[8];
    pxVar5[9] = pxVar6[9];
    pxVar5[10] = pxVar6[10];
    pxVar5[0xb] = pxVar6[0xb];
    pxVar5[0xc] = pxVar6[0xc];
    pxVar5[0xd] = pxVar6[0xd];
    pxVar5[0xe] = pxVar6[0xe];
    pxVar5[0xf] = pxVar6[0xf];
    pxVar5[0x10] = pxVar6[0x10];
    *(xunknown1 *)(pxVar5 + 0x11) = *(xunknown1 *)(pxVar6 + 0x11);
    pxVar5[0x12] = pxVar6[0x12];
    pxVar7 = pxVar6 + 0x13;
    pxVar8 = pxVar5 + 0x13;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pxVar8 = *pxVar7;
      pxVar7 = pxVar7 + 1;
      pxVar8 = pxVar8 + 1;
    }
    pxVar5[0x1a] = pxVar6[0x1a];
    pxVar5[0x1b] = pxVar6[0x1b];
    pxVar5[0x1d] = pxVar6[0x1d];
    pxVar5[0x1c] = pxVar6[0x1c];
    pxVar5[0x1e] = pxVar6[0x1e];
    pxVar5[0x1f] = pxVar6[0x1f];
    pxVar5[0x20] = pxVar6[0x20];
    pxVar5[0x21] = pxVar6[0x21];
    pxVar5[0x22] = pxVar6[0x22];
    a1 = a1 + -1;
    pxVar5 = pxVar5 + 0x24;
    pxVar6 = pxVar6 + 0x24;
  } while (a1 != 0);
  return (int4)piStack_4;
}
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef piStack_4
