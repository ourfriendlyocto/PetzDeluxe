#include "petz.h"

/* 42c200 */
extern int4 __thiscall sub_42be80(int4 *this, int4 a1);
extern int4 __stdcall sub_42d1a0(int4 a1, int4 a2);
extern int4 __thiscall sub_427580(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d110(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall sub_42c200(int4 *this, int4 a1);
#define aiStack_c (*(int4 (*) [3])(_stk+0))
int4 __thiscall sub_42c200(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 a1_00;
  int4 *piVar3;

  
  iVar1 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    aiStack_c[1] = iVar2;
    aiStack_c[2] = a1;
    aiStack_c[0] = 1;
    piVar3 = aiStack_c;
    if (0 < iVar2) {
      piVar3 = aiStack_c + 1;
    }
    if (*piVar3 < a1) {
      piVar3 = aiStack_c + 2;
    }
    iVar2 = *piVar3;
    a1 = *this;
    this[2] = iVar2;
    iVar2 = sub_463ff0(iVar2 * 0x30);
    *this = iVar2;
    sub_42d110(iVar2,this[1]);
    iVar2 = this[1];
    piVar3 = (int4 *)*this;
    if (0 < iVar2) {
      aiStack_c[0] = iVar2;
      a1_00 = a1;
      do {
        sub_42be80(piVar3,a1_00);
        aiStack_c[0] = aiStack_c[0] + -1;
        piVar3 = piVar3 + 0xc;
        a1_00 = a1_00 + 0x30;
      } while (aiStack_c[0] != 0);
    }
    sub_42d1a0(a1,this[1]);
    sub_406510((int4)&a1);
  }
  iVar2 = this[1];
  if (iVar2 < iVar1) {
    sub_42d110(iVar2 * 0x30 + *this,iVar1 - iVar2);
    this[1] = iVar1;
    return (int4)this;
  }
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
    piVar3 = (int4 *)(iVar1 * 0x30 + *this);
    if (iVar2 != 0) {
      do {
        sub_427580(piVar3);
        piVar3 = piVar3 + 0xc;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  this[1] = iVar1;
  return (int4)this;
}
#undef aiStack_c

/* 42c510 */
int4 __thiscall sub_42c510(int4 *this, int4 a1);
int4 __thiscall sub_42c510(int4 *this, int4 a1)

{
  *this = *this + *(int4 *)a1;
  this[1] = this[1] + *(int4 *)(a1 + 4);
  this[2] = this[2] + *(int4 *)a1;
  this[3] = this[3] + *(int4 *)(a1 + 4);
  return (int4)this;
}

/* 42c550 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42c620(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall TextureLookup__op(int4 *this, int4 *a1);
int4 __thiscall sub_42c550(int4 *this, int4 a1);
#define iStack_c (*(int4 *)(_stk+0))
#define iStack_8 (*(int4 *)(_stk+4))
#define piStack_4 (*(int4 **)(_stk+8))
int4 __thiscall sub_42c550(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;



  
  iVar4 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    iStack_c = iVar2;
    iStack_8 = a1;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar2) {
      piVar3 = &iStack_c;
    }
    if (*piVar3 < iVar4) {
      piVar3 = &iStack_8;
    }
    iVar4 = *piVar3;
    piVar3 = (int4 *)*this;
    this[2] = iVar4;
    piStack_4 = piVar3;
    iVar4 = sub_463ff0(iVar4 << 2);
    *this = iVar4;
    sub_42c620(iVar4,this[1]);
    iVar4 = this[1];
    if (0 < iVar4) {
      piVar5 = (int4 *)*this;
      do {
        TextureLookup__op(piVar5,piVar3);
        iVar4 = iVar4 + -1;
        piVar5 = piVar5 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar4 != 0);
      piVar3 = piStack_4;
    }
    iVar4 = this[1];
    if (iVar4 != 0) {
      piVar5 = piVar3;
      do {
        piVar1 = (int4 *)*piVar5;
        if (piVar1 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (piVar3 != (int4 *)0x0) {
      PetzDelete(piVar3);
    }
  }
  return (int4)this;
}
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 42c620 */
int4 __stdcall sub_42c620(int4 a1, int4 a2);
int4 __stdcall sub_42c620(int4 a1, int4 a2)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = a2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  if (a2 != 0) {
    do {
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)a1 = 0;
      }
      a1 = a1 + 4;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return 0;
}

/* 42c660 */
int4 __stdcall sub_42c660(int4 a1, int4 a2);
int4 __stdcall sub_42c660(int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 iVar2;
  
  iVar2 = a2 + -1;
  if (a2 != 0) {
    do {
      piVar1 = *(int4 **)a1;
      if (piVar1 != (int4 *)0x0) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *(xunknown4 *)a1 = 0;
      }
      a1 = a1 + 4;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return iVar2;
}

/* 42c6a0 */
extern void __cdecl PetzDelete(void *a1);
int4 __stdcall sub_42c6a0(int4 a1, int4 a2);
int4 __stdcall sub_42c6a0(int4 a1, int4 a2)

{
  int4 *piVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = *(xunknown4 **)a1;
  if (a2 != 0) {
    do {
      piVar1 = (int4 *)*pxVar3;
      if (piVar1 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  iVar2 = 0;
  if (*(void **)a1 != (void *)0x0) {
    PetzDelete(*(void **)a1);
    *(xunknown4 *)a1 = 0;
    iVar2 = extraout_EAX;
  }
  return iVar2;
}

/* 42c6f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42c6f0(int4 *this, int4 a1);
int4 __thiscall sub_42c6f0(int4 *this, int4 a1)

{
  xunknown4 *a1_00;
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  a1_00 = (xunknown4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 * 0x90);
  *this = iVar1;
  sub_42ca90(iVar1,this[1]);
  a1 = this[1];
  if (0 < a1) {
    pxVar2 = (xunknown4 *)*this;
    pxVar3 = a1_00;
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
  }
  if (a1_00 != (xunknown4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 42c830 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_42c830(int4 *this, int4 a1);
#define pxStack_c (*(xunknown4 **)(_stk+0))
#define pxStack_8 (*(xunknown4 **)(_stk+4))
#define pxStack_4 (*(xunknown4 **)(_stk+8))
int4 __thiscall sub_42c830(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 **ppxVar2;
  int4 iVar3;
  xunknown4 *a1_00;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;



  
  iVar3 = a1;
  if (this[2] < a1) {
    pxVar1 = (xunknown4 *)(this[2] * 2);
    pxStack_c = pxVar1;
    pxStack_8 = (xunknown4 *)a1;
    a1 = 1;
    ppxVar2 = (xunknown4 **)&a1;
    if (0 < (int4)pxVar1) {
      ppxVar2 = &pxStack_c;
    }
    if ((int4)*ppxVar2 < iVar3) {
      ppxVar2 = &pxStack_8;
    }
    pxVar1 = *ppxVar2;
    a1_00 = (xunknown4 *)*this;
    this[2] = (int4)pxVar1;
    pxStack_4 = a1_00;
    iVar3 = sub_463ff0((int4)pxVar1 * 0x90);
    *this = iVar3;
    sub_42ca90(iVar3,this[1]);
    iVar3 = this[1];
    pxVar1 = (xunknown4 *)*this;
    if (0 < iVar3) {
      a1 = iVar3;
      while( true ) {
        pxStack_8 = pxVar1 + 0x24;
        pxVar4 = a1_00;
        pxVar5 = pxVar1;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pxVar5 = *pxVar4;
          pxVar4 = pxVar4 + 1;
          pxVar5 = pxVar5 + 1;
        }
        pxVar1[6] = a1_00[6];
        pxVar1[7] = a1_00[7];
        pxVar1[8] = a1_00[8];
        pxVar1[9] = a1_00[9];
        pxVar1[10] = a1_00[10];
        pxVar1[0xb] = a1_00[0xb];
        pxVar1[0xc] = a1_00[0xc];
        pxVar1[0xd] = a1_00[0xd];
        pxVar1[0xe] = a1_00[0xe];
        pxVar1[0xf] = a1_00[0xf];
        pxVar1[0x10] = a1_00[0x10];
        *(xunknown1 *)(pxVar1 + 0x11) = *(xunknown1 *)(a1_00 + 0x11);
        pxVar1[0x12] = a1_00[0x12];
        pxVar4 = a1_00 + 0x13;
        pxVar5 = pxVar1 + 0x13;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pxVar5 = *pxVar4;
          pxVar4 = pxVar4 + 1;
          pxVar5 = pxVar5 + 1;
        }
        pxVar1[0x1a] = a1_00[0x1a];
        pxVar1[0x1b] = a1_00[0x1b];
        pxVar1[0x1d] = a1_00[0x1d];
        pxVar1[0x1c] = a1_00[0x1c];
        pxVar1[0x1e] = a1_00[0x1e];
        pxVar1[0x1f] = a1_00[0x1f];
        pxVar1[0x20] = a1_00[0x20];
        pxVar1[0x21] = a1_00[0x21];
        pxVar1[0x22] = a1_00[0x22];
        a1 = a1 + -1;
        if (a1 == 0) break;
        pxVar1 = pxStack_8;
        a1_00 = a1_00 + 0x24;
      }
      a1 = 0;
      a1_00 = pxStack_4;
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef pxStack_c
#undef pxStack_8
#undef pxStack_4

/* 42c9a0 */
extern int4 __thiscall PaintBallInfo__op(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
int4 __thiscall sub_42c9a0(int4 *this, int4 a1);
#define piStack_10 (*(int4 **)(_stk+0))
#define aiStack_c (*(int4 (*) [3])(_stk+4))
int4 __thiscall sub_42c9a0(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 *a1_00;


  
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
    iVar1 = sub_463ff0(iVar1 * 0x90);
    *this = iVar1;
    sub_42ca90(iVar1,this[1]);
    iVar1 = this[1];
    if (0 < iVar1) {
      piVar2 = (int4 *)*this;
      a1_00 = piStack_10;
      do {
        PaintBallInfo__op(piVar2,a1_00);
        iVar1 = iVar1 + -1;
        piVar2 = piVar2 + 0x24;
        a1_00 = a1_00 + 0x24;
      } while (iVar1 != 0);
    }
    CharacterSprite__DispatchGoals(this,(int4)piStack_10,(int4 *)this[1]);
    sub_406510((int4)&piStack_10);
  }
  iVar1 = this[1];
  if (iVar1 < a1) {
    sub_42ca90(iVar1 * 0x90 + *this,a1 - iVar1);
  }
  this[1] = a1;
  return (int4)this;
}
#undef piStack_10
#undef aiStack_c

/* 42ca90 */
int4 __stdcall sub_42ca90(int4 a1, int4 a2);
int4 __stdcall sub_42ca90(int4 a1, int4 a2)

{
  xunknown4 *pxVar1;
  uint4 uVar2;
  int4 iVar3;
  
  pxVar1 = (xunknown4 *)a1;
  for (uVar2 = (uint4)(a2 * 0x90) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(xunknown1 *)pxVar1 = 0;
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  pxVar1 = (xunknown4 *)0x0;
  if (a2 != 0) {
    pxVar1 = (xunknown4 *)(a1 + 0x74);
    do {
      if (pxVar1 != (xunknown4 *)0x74) {
        pxVar1[-10] = 0;
        pxVar1[-9] = 0xf4;
        pxVar1[-8] = 0xf4;
        pxVar1[-7] = 0;
        pxVar1[-6] = 0;
        pxVar1[-5] = 0;
        *(xunknown1 *)(pxVar1 + -4) = 0;
        pxVar1[-3] = 0xffffffff;
        pxVar1[-2] = 0;
        pxVar1[-1] = 0;
        *pxVar1 = 0;
        pxVar1[1] = 0;
        pxVar1[2] = 0;
        pxVar1[3] = 0;
        pxVar1[4] = 0;
        pxVar1[5] = 0;
      }
      pxVar1 = pxVar1 + 0x24;
      a2 = a2 + -1;
    } while (a2 != 0);
  }
  return (int4)pxVar1;
}

/* 42cb10 */
int4 __stdcall sub_42cb10(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_42cb10(int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  iVar1 = a3 + -1;
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a1;
    pxVar3 = (xunknown4 *)a2;
    do {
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
      a3 = a3 + -1;
      pxVar2 = pxVar2 + 0x24;
      pxVar3 = pxVar3 + 0x24;
    } while (a3 != 0);
    iVar1 = 0;
  }
  return iVar1;
}

/* 42cc00 */
int4 __stdcall sub_42cc00(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_42cc00(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a1;
    pxVar4 = (xunknown4 *)a2;
    do {
      pxVar1 = pxVar2 + 10;
      a3 = a3 + -1;
      pxVar5 = pxVar4;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar2 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar2 = pxVar2 + 1;
      }
      pxVar2 = pxVar1;
      pxVar4 = pxVar4 + 10;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 42cc40 */
int4 __stdcall sub_42cc40(int4 a1, int4 a2);
int4 __stdcall sub_42cc40(int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x38) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  return 0;
}

/* 42cc70 */
int4 __stdcall sub_42cc70(int4 a1, int4 a2, int4 a3);
int4 __stdcall sub_42cc70(int4 a1, int4 a2, int4 a3)

{
  xunknown4 *pxVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  
  pxVar1 = (xunknown4 *)(a3 + -1);
  if (0 < a3) {
    pxVar2 = (xunknown4 *)a1;
    pxVar4 = (xunknown4 *)a2;
    do {
      pxVar1 = pxVar2 + 0xe;
      a3 = a3 + -1;
      pxVar5 = pxVar4;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pxVar2 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        pxVar2 = pxVar2 + 1;
      }
      pxVar2 = pxVar1;
      pxVar4 = pxVar4 + 0xe;
    } while (a3 != 0);
  }
  return (int4)pxVar1;
}

/* 42ccb0 */
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall PaintBallInfo__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_427580(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d110(int4 a1, int4 a2);
extern int4 __thiscall sub_42c830(int4 *this, int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
int4 __thiscall sub_42ccb0(int4 *this, int4 a1);
int4 __thiscall sub_42ccb0(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 *a1_01;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar2 = sub_463ff0(a1 * 0x30);
  *this = iVar2;
  sub_42d110(iVar2,this[1]);
  a1 = this[1];
  if (0 < a1) {
    piVar3 = a1_00;
    piVar4 = (int4 *)*this;
    while( true ) {
      *piVar4 = *piVar3;
      piVar5 = piVar4 + 9;
      piVar4[1] = piVar3[1];
      piVar4[2] = piVar3[2];
      piVar4[3] = piVar3[3];
      piVar4[4] = piVar3[4];
      piVar4[5] = piVar3[5];
      piVar4[6] = piVar3[6];
      piVar4[7] = piVar3[7];
      piVar4[8] = piVar3[8];
      iVar2 = piVar3[10];
      sub_42c830(piVar5,iVar2);
      iVar1 = piVar4[10];
      if (iVar1 < iVar2) {
        sub_42ca90(iVar1 * 0x90 + *piVar5,iVar2 - iVar1);
      }
      else if (iVar2 < iVar1) {
        CharacterSprite__DispatchGoals(piVar5,iVar2 * 0x90 + *piVar5,(int4 *)(iVar1 - iVar2));
      }
      piVar4[10] = iVar2;
      piVar5 = (int4 *)*piVar5;
      a1_01 = (int4 *)piVar3[9];
      if (0 < iVar2) {
        do {
          PaintBallInfo__op(piVar5,a1_01);
          iVar2 = iVar2 + -1;
          piVar5 = piVar5 + 0x24;
          a1_01 = a1_01 + 0x24;
        } while (iVar2 != 0);
      }
      a1 = a1 + -1;
      if (a1 == 0) break;
      piVar3 = piVar3 + 0xc;
      piVar4 = piVar4 + 0xc;
    }
  }
  iVar2 = this[1];
  if (iVar2 != 0) {
    piVar3 = a1_00;
    do {
      sub_427580(piVar3);
      piVar3 = piVar3 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 42ce00 */
extern int4 __thiscall PaintBallInfo__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_427580(int4 *this);
extern int4 __thiscall sub_42c9a0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_42d110(int4 a1, int4 a2);
int4 __thiscall sub_42ce00(int4 *this);
#define apiStack_10 (*(int4 *(*) [3])(_stk+0))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_42ce00(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 **ppiVar5;
  int4 *piVar6;
  int4 *a1;


  
  piVar1 = (int4 *)(this[1] + 1);
  if (this[2] < (int4)piVar1) {
    piVar4 = (int4 *)(this[2] * 2);
    apiStack_10[0] = piVar4;
    apiStack_10[2] = piVar1;
    apiStack_10[1] = (int4 *)0x1;
    ppiVar5 = apiStack_10 + 1;
    if (0 < (int4)piVar4) {
      ppiVar5 = apiStack_10;
    }
    ppiVar2 = apiStack_10 + 2;
    if ((int4)piVar1 <= (int4)*ppiVar5) {
      ppiVar2 = ppiVar5;
    }
    piVar1 = *ppiVar2;
    piVar4 = (int4 *)*this;
    this[2] = (int4)piVar1;
    piStack_4 = piVar4;
    iVar3 = sub_463ff0((int4)piVar1 * 0x30);
    *this = iVar3;
    sub_42d110(iVar3,this[1]);
    piVar1 = (int4 *)this[1];
    piVar6 = (int4 *)*this;
    if (0 < (int4)piVar1) {
      apiStack_10[1] = piVar1;
      while( true ) {
        apiStack_10[2] = piVar6 + 0xc;
        *piVar6 = *piVar4;
        piVar6[1] = piVar4[1];
        piVar6[2] = piVar4[2];
        piVar6[3] = piVar4[3];
        piVar6[4] = piVar4[4];
        piVar6[5] = piVar4[5];
        piVar6[6] = piVar4[6];
        piVar6[7] = piVar4[7];
        piVar6[8] = piVar4[8];
        sub_42c9a0(piVar6 + 9,piVar4[10]);
        piVar1 = (int4 *)piVar6[10];
        a1 = (int4 *)piVar4[9];
        piVar6 = (int4 *)piVar6[9];
        if (0 < (int4)piVar1) {
          apiStack_10[0] = piVar1;
          do {
            PaintBallInfo__op(piVar6,a1);
            apiStack_10[0] = (int4 *)((int4)apiStack_10[0] + -1);
            a1 = a1 + 0x24;
            piVar6 = piVar6 + 0x24;
          } while (apiStack_10[0] != (int4 *)0x0);
        }
        apiStack_10[1] = (int4 *)((int4)apiStack_10[1] + -1);
        if (apiStack_10[1] == (int4 *)0x0) break;
        piVar6 = apiStack_10[2];
        piVar4 = piVar4 + 0xc;
      }
      apiStack_10[1] = (int4 *)0x0;
      piVar4 = piStack_4;
    }
    iVar3 = this[1];
    if (iVar3 != 0) {
      piVar1 = piVar4;
      do {
        sub_427580(piVar1);
        piVar1 = piVar1 + 0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piVar4 != (int4 *)0x0) {
      PetzDelete(piVar4);
    }
  }
  iVar3 = this[1];
  this[1] = iVar3 + 1;
  iVar3 = (iVar3 + 1) * 0x30 + -0x30 + *this;
  sub_42d110(iVar3,1);
  return iVar3;
}
#undef apiStack_10
#undef piStack_4

/* 42cf70 */
extern int4 __thiscall sub_427580(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall PaintBallInfo__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_42ccb0(int4 *this, int4 a1);
extern int4 __stdcall sub_42d110(int4 a1, int4 a2);
extern int4 __thiscall sub_42c6f0(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_42ca90(int4 a1, int4 a2);
int4 __thiscall sub_42cf70(int4 *this, int4 a1);
#define pxStack_8 (*(xunknown4 **)(_stk+0))
#define pxStack_4 (*(xunknown4 **)(_stk+4))
int4 __thiscall sub_42cf70(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 xVar2;
  xunknown4 **ppxVar3;
  int4 iVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  int4 *a1_00;
  int4 *piVar7;
  int4 iVar8;


  
  iVar8 = a1;
  pxVar1 = *(xunknown4 **)(a1 + 4);
  if (this[2] < (int4)pxVar1) {
    pxVar5 = (xunknown4 *)(this[2] * 2);
    pxStack_4 = pxVar1;
    pxStack_8 = pxVar5;
    a1 = 1;
    ppxVar3 = (xunknown4 **)&a1;
    if (0 < (int4)pxVar5) {
      ppxVar3 = &pxStack_8;
    }
    if ((int4)*ppxVar3 < (int4)pxVar1) {
      ppxVar3 = &pxStack_4;
    }
    sub_42ccb0(this,(int4)*ppxVar3);
  }
  iVar4 = this[1];
  if (iVar4 < (int4)pxVar1) {
    sub_42d110(iVar4 * 0x30 + *this,(int4)pxVar1 - iVar4);
  }
  else if ((int4)pxVar1 < iVar4) {
    iVar4 = iVar4 - (int4)pxVar1;
    piVar7 = (int4 *)((int4)pxVar1 * 0x30 + *this);
    if (iVar4 != 0) {
      do {
        sub_427580(piVar7);
        piVar7 = piVar7 + 0xc;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  pxVar5 = (xunknown4 *)*this;
  this[1] = (int4)pxVar1;
  pxVar6 = *(xunknown4 **)iVar8;
  if ((int4)pxVar1 < 1) {
    return (int4)this;
  }
  a1 = (int4)pxVar1;
  while( true ) {
    pxStack_4 = pxVar5 + 0xc;
    xVar2 = *pxVar6;
    *pxVar5 = xVar2;
    pxVar5[1] = pxVar6[1];
    pxVar5[2] = pxVar6[2];
    pxVar5[3] = pxVar6[3];
    pxVar5[4] = pxVar6[4];
    pxVar5[5] = pxVar6[5];
    pxVar5[6] = pxVar6[6];
    pxVar5[7] = pxVar6[7];
    piVar7 = pxVar5 + 9;
    pxVar5[8] = pxVar6[8];
    iVar8 = pxVar6[10];
    if ((int4)pxVar5[0xb] < iVar8) {
      iVar4 = sub_42e0b0(piVar7,iVar8);
      sub_42c6f0(piVar7,iVar4);
    }
    iVar4 = pxVar5[10];
    if (iVar4 < iVar8) {
      sub_42ca90(iVar4 * 0x90 + *piVar7,iVar8 - iVar4);
    }
    else if (iVar8 < iVar4) {
      CharacterSprite__DispatchGoals(piVar7,iVar8 * 0x90 + *piVar7,(int4 *)(iVar4 - iVar8));
    }
    pxVar5[10] = iVar8;
    piVar7 = (int4 *)*piVar7;
    a1_00 = (int4 *)pxVar6[9];
    if (0 < iVar8) {
      do {
        PaintBallInfo__op(piVar7,a1_00);
        iVar8 = iVar8 + -1;
        piVar7 = piVar7 + 0x24;
        a1_00 = a1_00 + 0x24;
      } while (iVar8 != 0);
    }
    a1 = a1 + -1;
    if (a1 == 0) break;
    pxVar5 = pxStack_4;
    pxVar6 = pxVar6 + 0xc;
  }
  return (int4)this;
}
#undef pxStack_8
#undef pxStack_4
