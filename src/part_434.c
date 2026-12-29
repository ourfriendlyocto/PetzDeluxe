#include "petz.h"

/* 434030 */
int4 __thiscall sub_434030(int4 *this);
int4 __thiscall sub_434030(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 == 0) {
    this[1] = 0;
    return (int4)this;
  }
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
    piVar2 = piVar2 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  this[1] = 0;
  return (int4)this;
}

/* 434070 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_434070(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_434070(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  xunknown4 *a1_00;
  xunknown4 xVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  xunknown4 *pxVar6;


  
  iVar5 = a1;
  if (this[2] < a1) {
    iVar2 = this[2] * 2;
    iStack_8 = iVar2;
    iStack_4 = a1;
    a1 = 1;
    piVar3 = &a1;
    if (0 < iVar2) {
      piVar3 = &iStack_8;
    }
    if (*piVar3 < iVar5) {
      piVar3 = &iStack_4;
    }
    iVar5 = *piVar3;
    a1_00 = (xunknown4 *)*this;
    this[2] = iVar5;
    pxVar4 = (xunknown4 *)sub_463ff0(iVar5 << 2);
    iVar5 = this[1];
    *this = (int4)pxVar4;
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pxVar4 = 0;
      pxVar4 = pxVar4 + 1;
    }
    iVar5 = this[1];
    pxVar4 = (xunknown4 *)*this;
    if (0 < iVar5) {
      pxVar6 = a1_00;
      do {
        xVar1 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        *pxVar4 = xVar1;
        pxVar4 = pxVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (a1_00 != (xunknown4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 434100 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
int4 __thiscall sub_434100(int4 *this, int4 a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_434100(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  xunknown4 *pxVar7;
  int4 iVar8;


  
  iVar3 = a1;
  iVar8 = *(int4 *)(a1 + 4);
  if (this[2] < iVar8) {
    iVar1 = this[2] * 2;
    iStack_4 = iVar8;
    iStack_8 = iVar1;
    a1 = 1;
    piVar4 = &a1;
    if (0 < iVar1) {
      piVar4 = &iStack_8;
    }
    if (*piVar4 < iVar8) {
      piVar4 = &iStack_4;
    }
    sub_4efa00(this,*piVar4);
  }
  iVar1 = this[1];
  if (iVar1 < iVar8) {
    pxVar5 = (xunknown4 *)(*this + iVar1 * 4);
    for (iVar6 = iVar8 - iVar1; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pxVar5 = 0;
      pxVar5 = pxVar5 + 1;
    }
  }
  pxVar5 = (xunknown4 *)*this;
  this[1] = iVar8;
  pxVar7 = *(xunknown4 **)iVar3;
  if (0 < iVar8) {
    do {
      xVar2 = *pxVar7;
      pxVar7 = pxVar7 + 1;
      *pxVar5 = xVar2;
      pxVar5 = pxVar5 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return (int4)this;
}
#undef iStack_8
#undef iStack_4

/* 434190 */
extern int4 __stdcall sub_4342e0(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern void __thiscall CachedEntry__dtor(int4 *this);
int4 __thiscall sub_434190(int4 *this, int4 a1);
#define piStack_10 (*(int4 **)(_stk+0))
#define piStack_c (*(int4 **)(_stk+4))
#define piStack_8 (*(int4 **)(_stk+8))
#define piStack_4 (*(int4 **)(_stk+12))
int4 __thiscall sub_434190(int4 *this, int4 a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 xVar2;
  int4 *piVar3;
  int4 **ppiVar4;
  int4 iVar5;
  int4 *a1_00;
  xunknown4 *pxVar6;
  int4 *this_00;
  xunknown4 *pxVar7;




  
  iVar5 = a1;
  if (this[2] < a1) {
    piVar3 = (int4 *)(this[2] * 2);
    piStack_10 = piVar3;
    piStack_c = (int4 *)a1;
    a1 = 1;
    ppiVar4 = (int4 **)&a1;
    if (0 < (int4)piVar3) {
      ppiVar4 = &piStack_10;
    }
    if ((int4)*ppiVar4 < iVar5) {
      ppiVar4 = &piStack_c;
    }
    piVar3 = *ppiVar4;
    a1_00 = (int4 *)*this;
    this[2] = (int4)piVar3;
    piStack_4 = a1_00;
    iVar5 = sub_463ff0((int4)piVar3 * 0x14);
    *this = iVar5;
    sub_4342e0(iVar5,this[1]);
    iVar5 = this[1];
    piVar3 = (int4 *)*this;
    if (0 < iVar5) {
      a1 = iVar5;
      while( true ) {
        piStack_8 = piVar3;
        piStack_10 = piVar3 + 5;
        piStack_c = a1_00 + 5;
        *piVar3 = *a1_00;
        iVar5 = a1_00[2];
        this_00 = piVar3 + 1;
        sub_434070(this_00,iVar5);
        iVar1 = piVar3[2];
        if (iVar1 < iVar5) {
          sub_481f90(*this_00 + iVar1 * 4,iVar5 - iVar1);
        }
        else if (iVar5 < iVar1) {
          CharacterSprite__DispatchGoals(this_00,*this_00 + iVar5 * 4,(int4 *)(iVar1 - iVar5));
        }
        piVar3[2] = iVar5;
        pxVar6 = (xunknown4 *)a1_00[1];
        pxVar7 = (xunknown4 *)*this_00;
        if (0 < iVar5) {
          do {
            xVar2 = *pxVar6;
            pxVar6 = pxVar6 + 1;
            *pxVar7 = xVar2;
            pxVar7 = pxVar7 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        *(char *)(piStack_8 + 4) = (char)a1_00[4];
        a1 = a1 + -1;
        if (a1 == 0) break;
        a1_00 = piStack_c;
        piVar3 = piStack_10;
      }
      a1 = 0;
      a1_00 = piStack_4;
    }
    iVar5 = this[1];
    if (iVar5 != 0) {
      piVar3 = a1_00;
      do {
        CachedEntry__dtor(piVar3);
        piVar3 = piVar3 + 5;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (a1_00 != (int4 *)0x0) {
      PetzDelete(a1_00);
    }
  }
  return (int4)this;
}
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef piStack_4

/* 4342e0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __stdcall sub_4342e0(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_4342e0(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar3 = (xunknown4 *)a1;
  for (uVar1 = (uint4)(a2 * 0x14) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(xunknown1 *)pxVar3 = 0;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  if (a2 != 0) {
    iVar2 = a2;
    do {
      xStack_4 = 0;
      if ((xunknown4 *)a1 != (xunknown4 *)0x0) {
        *(xunknown4 *)a1 = 0;
        *(xunknown4 *)(a1 + 4) = 0;
        *(xunknown4 *)(a1 + 8) = 0;
        *(xunknown4 *)(a1 + 0xc) = 4;
        a2 = sub_463ff0(0x10);
        *(int4 *)(a1 + 4) = a2;
        *(xunknown1 *)(a1 + 0x10) = 0;
      }
      a1 = a1 + 0x14;
      iVar2 = iVar2 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar2 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 434380 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_434430(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_434380(int4 *this, int4 a1);
int4 __thiscall sub_434380(int4 *this, int4 a1)

{
  int4 *a1_00;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  a1_00 = (int4 *)*this;
  this[2] = a1;
  iVar1 = sub_463ff0(a1 << 5);
  *this = iVar1;
  sub_434430(iVar1,this[1]);
  iVar1 = this[1];
  if (0 < iVar1) {
    iVar2 = *this;
    piVar3 = a1_00;
    do {
      iVar1 = iVar1 + -1;
      *(int4 *)(iVar2 + 4) = piVar3[1];
      *(int4 *)(iVar2 + 8) = piVar3[2];
      *(int4 *)(iVar2 + 0xc) = piVar3[3];
      *(char *)(iVar2 + 0x10) = (char)piVar3[4];
      *(int4 *)(iVar2 + 0x14) = piVar3[5];
      *(int4 *)(iVar2 + 0x18) = piVar3[6];
      *(int4 *)(iVar2 + 0x1c) = piVar3[7];
      iVar2 = iVar2 + 0x20;
      piVar3 = piVar3 + 8;
    } while (iVar1 != 0);
  }
  iVar1 = this[1];
  if (iVar1 != 0) {
    piVar3 = a1_00;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (a1_00 != (int4 *)0x0) {
    PetzDelete(a1_00);
  }
  return (int4)this;
}

/* 434430 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
int4 __stdcall sub_434430(int4 a1, int4 a2);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __stdcall sub_434430(int4 a1, int4 a2)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar2 = (xunknown4 *)a1;
  for (iVar1 = (a2 & 0x7ffffffU) << 3; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar2 = 0;
    pxVar2 = pxVar2 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(xunknown1 *)pxVar2 = 0;
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (a2 != 0) {
    iVar1 = a2;
    do {
      xStack_4 = 0;
      if ((int4 *)a1 != (int4 *)0x0) {
        a2 = XMemory__ctor((int4 *)a1,(int4 *)0x0);
      }
      a1 = a1 + 0x20;
      iVar1 = iVar1 + -1;
      xStack_4 = 0xffffffff;
    } while (iVar1 != 0);
  }
  *unaff_FS_OFFSET = xStack_c;
  return a2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4344b0 */
extern int4 __thiscall sub_43a830(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
int4 __thiscall sub_4344b0(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
int4 __thiscall sub_4344b0(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  void *a1;
  int4 *piVar1;
  int4 *a2;
  int4 extraout_EAX=0;
  int4 iVar2;
  uint4 uVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = this[1];
  iStack_4 = 0;
  iStack_18 = 0;
  if (0 < iVar2) {
    do {
      a1 = *(void **)(*this + iStack_18 * 4);
      if (a1 != (void *)0x0) {
        iVar2 = *(int4 *)((int4)a1 + 0x88);
        uVar3 = 0;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        if (iVar2 != 0) {
          do {
            piVar1 = *(int4 **)(*(int4 *)((int4)a1 + 0x84) + uVar3 * 4);
            if (piVar1 != (int4 *)0x0) {
              sub_43a830(piVar1);
              PetzDelete(piVar1);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint4 *)((int4)a1 + 0x88));
        }
        piVar1 = (int4 *)((int4)a1 + 0x84);
        CharacterSprite__DispatchGoals
                  (piVar1,*(int4 *)((int4)a1 + 0x84),*(int4 **)((int4)a1 + 0x88));
        *(xunknown4 *)((int4)a1 + 0x88) = 0;
        a2 = *(int4 **)((int4)a1 + 0x88);
        iVar2 = *piVar1;
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        CharacterSprite__DispatchGoals(piVar1,iVar2,a2);
        sub_406510((int4)piVar1);
        PetzDelete(a1);
      }
      iStack_18 = iStack_18 + 1;
    } while (iStack_18 < this[1]);
  }
  iVar2 = this[1];
  pxVar4 = (xunknown4 *)*this;
  iStack_4 = 0xffffffff;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  iVar2 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4345d0 */
extern char fn_4345f0[] __asm__("_sub_4345f0");
extern int4 __thiscall DownloadInfo__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_4345d0(void);
int4 __cdecl sub_4345d0(void)

{
  int4 iVar1;
  
  DownloadInfo__ctor((int4 *)A(0x662120));
  iVar1 = sub_59428c(FN(fn_4345f0));
  return iVar1;
}

/* 4345f0 */
extern int4 __thiscall sub_43a830(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
#define pxRam00662120 (*(xunknown4 **)A(0x662120))
#define iRam00662124 (*(int4 *)A(0x662124))
int4 __thiscall sub_4345f0(int4 *this);
#define iStack_18 (*(int4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
int4 __thiscall sub_4345f0(int4 *this)

{
  char _stk[24] __attribute__((aligned(4)));

  void *a1;
  int4 *piVar1;
  int4 *a2;
  int4 extraout_EAX=0;
  int4 iVar2;
  uint4 uVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_4 = 0;
  iStack_18 = 0;
  if (0 < iRam00662124) {
    do {
      a1 = (void *)pxRam00662120[iStack_18];
      if (a1 != (void *)0x0) {
        iVar2 = *(int4 *)((int4)a1 + 0x88);
        uVar3 = 0;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        (*(uint1*)((char*)&iStack_4+0)) = 1;
        if (iVar2 != 0) {
          do {
            piVar1 = *(int4 **)(*(int4 *)((int4)a1 + 0x84) + uVar3 * 4);
            if (piVar1 != (int4 *)0x0) {
              sub_43a830(piVar1);
              PetzDelete(piVar1);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint4 *)((int4)a1 + 0x88));
        }
        piVar1 = (int4 *)((int4)a1 + 0x84);
        CharacterSprite__DispatchGoals
                  (piVar1,*(int4 *)((int4)a1 + 0x84),*(int4 **)((int4)a1 + 0x88));
        *(xunknown4 *)((int4)a1 + 0x88) = 0;
        a2 = *(int4 **)((int4)a1 + 0x88);
        iVar2 = *piVar1;
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        CharacterSprite__DispatchGoals(piVar1,iVar2,a2);
        sub_406510((int4)piVar1);
        PetzDelete(a1);
      }
      iStack_18 = iStack_18 + 1;
    } while (iStack_18 < iRam00662124);
  }
  iStack_4 = 0xffffffff;
  pxVar4 = pxRam00662120;
  for (iVar2 = iRam00662124; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  iVar2 = 0;
  if (pxRam00662120 != (xunknown4 *)0x0) {
    PetzDelete(pxRam00662120);
    pxRam00662120 = (xunknown4 *)0x0;
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef pxRam00662120
#undef iRam00662124
#undef iStack_18
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 434600 */
int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2)

{
  uint4 uVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  
  uVar4 = 1;
  if (1 < (uint4)this[0x22]) {
    piVar2 = (int4 *)this[0x21];
    do {
      piVar2 = piVar2 + 1;
      if (*(uint4 *)a1 < *(uint4 *)(*piVar2 + 0x14)) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint4)this[0x22]);
  }
  *(uint4 *)a2 = uVar4 - 1;
  uVar1 = *(uint4 *)(this[0x21] + (uVar4 - 1) * 4);
  if ((uVar4 == this[0x22]) &&
     ((uint4)(*(int4 *)(uVar1 + 0x1c) + *(int4 *)(uVar1 + 0x14)) <= *(uint4 *)a1)) {
    return uVar1 & 0xffffff00;
  }
  iVar3 = *(int4 *)a1 - *(int4 *)(uVar1 + 0x14);
  *(int4 *)a1 = iVar3;
  return CONCAT31((unkint3)((uint4)iVar3 >> 8),1);
}

/* 434680 */
extern int4 __thiscall sub_43a830(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_434680(int4 *this);
int4 __thiscall sub_434680(int4 *this)

{
  int4 *this_00;
  uint4 uVar1;
  uint4 uVar2;
  
  uVar1 = *this - 1;
  *this = uVar1;
  if (uVar1 == 0) {
    uVar2 = 0;
    uVar1 = 0;
    if (this[0x22] != 0) {
      do {
        this_00 = *(int4 **)(this[0x21] + uVar2 * 4);
        if (this_00 != (int4 *)0x0) {
          sub_43a830(this_00);
          PetzDelete(this_00);
        }
        uVar1 = this[0x22];
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
    this[0x22] = 0;
  }
  return uVar1;
}

/* 4346d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __thiscall sub_43b040(int4 *this, int4 a1);
extern int4 __thiscall sub_43a7d0(int4 *this);
int4 __thiscall sub_4346d0(int4 *this, int4 a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define apiStack_18 (*(int4 *(*) [3])(_stk+8))
#define auStack_c (*(uint4 (*) [3])(_stk+20))
int4 __thiscall sub_4346d0(int4 *this, int4 a1)

{
  char _stk[32] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 **ppiVar6;
  int4 iVar7;
  int4 *this_00;
  uint4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  auStack_c[0] = *unaff_FS_OFFSET;
  auStack_c[2] = 0xffffffff;
  auStack_c[1] = 0;
  *unaff_FS_OFFSET = (uint4)auStack_c;
  if (a1 == 0) {
    *unaff_FS_OFFSET = auStack_c[0];
    return auStack_c[0] & 0xffffff00;
  }
  iStack_20 = *(int4 *)a1;
  iVar1 = a1 + 4;
  iVar2 = iStack_20 * 4;
  iVar7 = 0;
  if (iStack_20 != 0) {
    do {
      a1 = a1 + 4;
      iVar4 = *(int4 *)a1;
      apiStack_18[2] = (int4 *)sub_463ff0(0x28);
      this_00 = (int4 *)0x0;
      auStack_c[2] = 0;
      if (apiStack_18[2] != (int4 *)0x0) {
        this_00 = (int4 *)sub_43a7d0(apiStack_18[2]);
      }
      auStack_c[2] = 0xffffffff;
      sub_43b040(this_00,iVar4 + iVar1 + iVar2);
      this_00[5] = iVar7;
      piVar5 = (int4 *)(this[0x22] + 1);
      if (this[0x23] < (int4)piVar5) {
        iVar4 = this[0x23] * 2;
        apiStack_18[2] = piVar5;
        apiStack_18[1] = (int4 *)iVar4;
        apiStack_18[0] = (int4 *)0x1;
        ppiVar6 = apiStack_18;
        if (0 < iVar4) {
          ppiVar6 = apiStack_18 + 1;
        }
        if ((int4)*ppiVar6 < (int4)piVar5) {
          ppiVar6 = apiStack_18 + 2;
        }
        sub_4efa00(this + 0x21,(int4)*ppiVar6);
      }
      iVar4 = this[0x22];
      this[0x22] = iVar4 + 1;
      pxVar3 = (xunknown4 *)(this[0x21] + -4 + (iVar4 + 1) * 4);
      *pxVar3 = 0;
      *pxVar3 = this_00;
      iVar7 = iVar7 + this_00[7];
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  *unaff_FS_OFFSET = auStack_c[0];
  return 1;
}
#undef iStack_20
#undef apiStack_18
#undef auStack_c

/* 434800 */
extern int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_434800(int4 *this, int4 a1, int4 a2);
#define aiStack_24 (*(int4 (*) [2])(_stk+0))
#define xStack_1c (*(xunknown4 *)(_stk+8))
#define xStack_18 (*(xunknown4 *)(_stk+12))
#define xStack_14 (*(xunknown4 *)(_stk+16))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+20))
int4 __thiscall sub_434800(int4 *this, int4 a1, int4 a2)

{
  char _stk[36] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  xunknown4 xVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  uint4 uVar6;
  xunknown4 xVar7;
  uint4 uVar8;





  
  aiStack_24[0] = 0;
  piVar5 = &a2;
  if ((int2)a2 < 1) {
    piVar5 = aiStack_24;
  }
  uVar8 = (uint4)(int2)*piVar5;
  uVar1 = this[0x22];
  uVar6 = 1;
  xVar7 = 0;
  xStack_1c = 0;
  xStack_18 = 0;
  xStack_14 = 0;
  if (1 < uVar1) {
    piVar5 = (int4 *)this[0x21];
    do {
      piVar5 = piVar5 + 1;
      if (uVar8 < *(uint4 *)(*piVar5 + 0x14)) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  xVar3 = 0;
  iVar2 = *(int4 *)(this[0x21] + -4 + uVar6 * 4);
  if ((uVar6 != uVar1) || (uVar8 < (uint4)(*(int4 *)(iVar2 + 0x1c) + *(int4 *)(iVar2 + 0x14)))) {
    pxVar4 = (xunknown4 *)
             sub_43a8f0(*(int4 **)(this[0x21] + -4 + uVar6 * 4),(int4)axStack_10,
                        uVar8 - *(int4 *)(iVar2 + 0x14));
    xStack_18 = pxVar4[2];
    xStack_1c = pxVar4[1];
    xVar7 = *pxVar4;
    xVar3 = pxVar4[3];
  }
  *(xunknown4 *)a1 = xVar7;
  *(xunknown4 *)(a1 + 4) = xStack_1c;
  *(xunknown4 *)(a1 + 8) = xStack_18;
  *(xunknown4 *)(a1 + 0xc) = xVar3;
  return a1;
}
#undef aiStack_24
#undef xStack_1c
#undef xStack_18
#undef xStack_14
#undef axStack_10

/* 4348c0 */
extern char fn_434920[] __asm__("_sub_434920");
extern char fn_434930[] __asm__("_sub_434930");
extern char fn_434950[] __asm__("_sub_434950");
extern char fn_447150[] __asm__("_sub_447150");
extern char fn_44ebf0[] __asm__("_old_44ebf0");
#define sub_434950 ((void*)FN(fn_434950))
#define sub_434930 ((void*)FN(fn_434930))
#define sub_434920 ((void*)FN(fn_434920))
int4 __cdecl sub_4348c0(int4 a1, int4 a2);
int4 __cdecl sub_4348c0(int4 a1, int4 a2)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  
  if (*(int4 *)(a1 + 0x18) == 0) {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(0),(int4)(0x28));
    *(int4 *)(a1 + 0x18) = iVar2;
  }
  pxVar1 = *(xunknown4 **)(a1 + 0x18);
  pxVar1[2] = sub_434920;
  pxVar1[3] = sub_434930;
  pxVar1[4] = sub_434950;
  pxVar1[5] = FN(fn_447150);
  pxVar1[6] = FN(fn_44ebf0);
  pxVar1[1] = 0;
  *pxVar1 = 0;
  pxVar1[7] = a2;
  pxVar1[8] = 0;
  return (int4)pxVar1;
}
#undef sub_434950
#undef sub_434930
#undef sub_434920

/* 434920 */
int4 __cdecl sub_434920(int4 a1);
int4 __cdecl sub_434920(int4 a1)

{
  *(xunknown1 *)(*(int4 *)(a1 + 0x18) + 0x24) = 1;
  return a1;
}

/* 434930 */
int4 __cdecl sub_434930(int4 a1);
int4 __cdecl sub_434930(int4 a1)

{
  xunknown4 *pxVar1;
  
  pxVar1 = *(xunknown4 **)(a1 + 0x18);
  *pxVar1 = *(xunknown4 *)(pxVar1[7] + 4);
  pxVar1[1] = *(xunknown4 *)(pxVar1[7] + 8);
  *(xunknown1 *)(pxVar1 + 9) = 0;
  return CONCAT31((unkint3)((uint4)pxVar1 >> 8),1);
}

/* 434950 */
int4 __cdecl sub_434950(int4 a1, int4 a2);
int4 __cdecl sub_434950(int4 a1, int4 a2)

{
  int4 *piVar1;
  
  piVar1 = *(int4 **)(a1 + 0x18);
  piVar1[8] = piVar1[8] + a2;
  *piVar1 = *piVar1 + a2;
  piVar1[1] = piVar1[1] - a2;
  return (int4)piVar1;
}

/* 434a50 */
extern void __thiscall Petz5Filmstrip__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_434a50(int4 *this, int4 a1);
int4 __thiscall sub_434a50(int4 *this, int4 a1)

{
  Petz5Filmstrip__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 434ba0 */
extern int4 __thiscall sub_43a830(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4396f0(int4 *this);
int4 __thiscall sub_434ba0(int4 *this);
int4 __thiscall sub_434ba0(int4 *this)

{
  int4 *piVar1;
  int4 *this_00;
  int4 iVar2;
  uint4 uVar3;
  
  piVar1 = (int4 *)this[0x52];
  uVar3 = 0;
  if (piVar1 != (int4 *)0x0) {
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      if (piVar1[0x22] != 0) {
        do {
          this_00 = *(int4 **)(piVar1[0x21] + uVar3 * 4);
          if (this_00 != (int4 *)0x0) {
            sub_43a830(this_00);
            PetzDelete(this_00);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint4)piVar1[0x22]);
      }
      piVar1[0x22] = 0;
    }
    this[0x52] = 0;
  }
  iVar2 = sub_4396f0(this + 0x47);
  piVar1 = (int4 *)this[0x45];
  if (piVar1 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x45] = 0;
  }
  this[0x45] = 0;
  this[3] = 0;
  *(xunknown2 *)((int4)this + 0x112) = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)(this + 0x44) = 0;
  *(xunknown1 *)(this + 0x46) = 0;
  return iVar2;
}

/* 434fc0 */
extern int4 __thiscall sub_43a830(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_434fc0(int4 *this, int4 a1);
int4 __thiscall sub_434fc0(int4 *this, int4 a1)

{
  sub_43a830(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
