#include "petz.h"

/* 40d1b0 */
int4 __thiscall Match__ctor(int4 *this, int4 a1);
int4 __thiscall Match__ctor(int4 *this, int4 a1)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  *this = A(0x5a79b8);
  this[3] = a1;
  return (int4)this;
}

/* 40d1d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Match__Clone(int4 *this);
int4 __thiscall Match__Clone(int4 *this)

{
  xunknown4 *pxVar1;
  
  pxVar1 = (xunknown4 *)sub_463ff0(0x10);
  if (pxVar1 == (xunknown4 *)0x0) {
    return 0;
  }
  pxVar1[2] = pxVar1;
  pxVar1[1] = pxVar1;
  *pxVar1 = A(0x5a76d0);
  pxVar1[3] = this[3];
  *pxVar1 = A(0x5a79b8);
  return (int4)pxVar1;
}

/* 40d230 */
void __thiscall Match__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Match__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a76d0);
  piVar1 = (int4 *)this[1];
  xStack_4 = 0;
  while (piVar1 != this) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piVar1)))((int4)(piVar1));
    piVar1 = (int4 *)this[1];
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
#undef xStack_4

/* 4c9350 */
int4 __thiscall Match__ScreenAlpo(int4 *this, int4 *a1);
int4 __thiscall Match__ScreenAlpo(int4 *this, int4 *a1)

{
  bool bVar1;
  int4 iVar2;
  
  if (a1 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x68))))((int4)(a1));
    if ((char)iVar2 == '\0') {
      if (this[3] == 2) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x14))))((int4)(this),(int4)(a1),(int4)(0))&0xff)!=0);
        return ~-(uint4)bVar1 & (uint4)a1;
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x14))))((int4)(this),(int4)(a1),(int4)(0))&0xff)!=0);
      return -(uint4)bVar1 & (uint4)a1;
    }
  }
  return 0;
}

/* 4c93a0 */
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca750(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define pxStack_18 (*(xunknown4 **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall Match__ScreenList(int4 *this, int4 *a1, uint4 a2_w)

{
  char _stk[24] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  xunknown4 *pxVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0;
  iStack_10 = a1[1];
  if (iStack_10 == 0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  if (a2) {
    if (0 < iStack_10) {
      do {
        iVar3 = *a1;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(iVar3 + iVar6 * 4)));
        *(int4 *)(iVar3 + iVar6 * 4) = iVar2;
        iVar3 = a1[1];
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
      *unaff_FS_OFFSET = xStack_c;
      return iVar3;
    }
  }
  else {
    pxStack_18 = (xunknown4 *)0x0;
    iStack_14 = 0;
    pxStack_18 = (xunknown4 *)sub_463ff0(iStack_10 * 4);
    iVar6 = a1[1];
    xStack_4 = 0;
    _a2 = 0;
    if (0 < iVar6) {
      do {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(*a1 + _a2 * 4)));
        if (iVar6 != 0) {
          iVar6 = *a1;
          if (iStack_10 < iStack_14 + 1) {
            iVar3 = sub_42e0b0((int4 *)&pxStack_18,iStack_14 + 1);
            sub_4efa00((int4 *)&pxStack_18,iVar3);
          }
          iVar3 = iStack_14;
          iStack_14 = iStack_14 + 1;
          pxStack_18[iVar3] = 0;
          pxStack_18[iVar3] = *(xunknown4 *)(iVar6 + _a2 * 4);
        }
        _a2 = _a2 + 1;
      } while (_a2 < a1[1]);
    }
    sub_4ca750(a1,iStack_14);
    iVar6 = a1[1];
    pxVar4 = (xunknown4 *)*a1;
    if (0 < iVar6) {
      pxVar5 = pxStack_18;
      do {
        xVar1 = *pxVar5;
        pxVar5 = pxVar5 + 1;
        *pxVar4 = xVar1;
        pxVar4 = pxVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    xStack_4 = 0xffffffff;
    if (pxStack_18 != (xunknown4 *)0x0) {
      PetzDelete(pxStack_18);
    }
  }
  iVar6 = a1[1];
  *unaff_FS_OFFSET = xStack_c;
  return iVar6;
}
#undef a2
#undef _a2
#undef pxStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c9520 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9ba0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4ca810(int4 *this, int4 a1);
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define piStack_18 (*(int4 **)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+12))
#define xStack_8 (*(xunknown4 *)(_stk+16))
#define xStack_4 (*(xunknown4 *)(_stk+20))
int4 __thiscall Match__ScreenList_4c9520(int4 *this, int4 *a1, uint4 a2_w)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = 0;
  iStack_10 = a1[1];
  if (iStack_10 == 0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  if (a2) {
    _a2 = 0;
    if (0 < iStack_10) {
      do {
        piVar3 = (int4 *)(iVar2 + *a1);
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(iVar2 + 0xc + *a1)));
        if (iVar1 != piVar3[3]) {
          if ((int4 *)piVar3[1] != piVar3) {
            XDLink__Detach(piVar3);
          }
          piVar3[3] = iVar1;
          if (iVar1 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1));
          }
        }
        iVar1 = a1[1];
        _a2 = _a2 + 1;
        iVar2 = iVar2 + 0x10;
      } while (_a2 < iVar1);
      *unaff_FS_OFFSET = xStack_c;
      return iVar1;
    }
  }
  else {
    piStack_18 = (int4 *)0x0;
    iStack_14 = 0;
    piStack_18 = (int4 *)sub_463ff0(iStack_10 << 4);
    iVar1 = a1[1];
    xStack_4 = 0;
    _a2 = 0;
    if (0 < iVar1) {
      do {
        iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(iVar2 + 0xc + *a1)));
        if (iVar1 != 0) {
          iVar1 = *a1;
          sub_4b9ba0((int4 *)&piStack_18,iStack_14 + 1);
          iStack_14 = iStack_14 + 1;
          piVar3 = piStack_18 + iStack_14 * 4 + -4;
          sub_4b9460((int4)piVar3,1);
          sub_481e80(piVar3,*(int4 *)(iVar2 + iVar1 + 0xc));
        }
        _a2 = _a2 + 1;
        iVar2 = iVar2 + 0x10;
      } while (_a2 < a1[1]);
    }
    sub_4ca810(a1,iStack_14);
    iVar2 = a1[1];
    if (0 < iVar2) {
      piVar3 = (int4 *)*a1;
      piVar4 = piStack_18;
      do {
        sub_481e80(piVar3,piVar4[3]);
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + 4;
        piVar4 = piVar4 + 4;
      } while (iVar2 != 0);
    }
    xStack_4 = 0xffffffff;
    if (iStack_14 != 0) {
      iVar2 = iStack_14;
      piVar3 = piStack_18;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (piStack_18 != (int4 *)0x0) {
      PetzDelete(piStack_18);
    }
  }
  iVar2 = a1[1];
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef a2
#undef _a2
#undef piStack_18
#undef iStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c9720 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define piStack_8 (*(int4 **)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
int4 __thiscall Match__ScreenList_4c9720(int4 *this, int4 *a1, int4 *a2, uint4 a3_w)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  int4 **ppiVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 iVar8;
  unkbyte3 in_stack_0000000d=0;


  
  this_00 = a2;
  piVar1 = a1;
  if (a1[1] == 0) {
    return 0;
  }
  piVar7 = (int4 *)(a1[1] + a2[1]);
  piVar6 = (int4 *)(a2[1] * 2);
  a1 = piVar6;
  a2 = piVar7;
  ppiVar2 = &a1;
  if ((int4)piVar6 <= (int4)piVar7) {
    ppiVar2 = &a2;
  }
  piVar6 = *ppiVar2;
  if (this_00[2] < (int4)piVar6) {
    a1 = (int4 *)*this_00;
    this_00[2] = (int4)piVar6;
    pxVar3 = (xunknown4 *)sub_463ff0((int4)piVar6 * 4);
    iVar8 = this_00[1];
    *this_00 = (int4)pxVar3;
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    sub_49f220(*this_00,(int4)a1,this_00[1]);
    sub_48ad00((int4)&a1,this_00[1]);
  }
  if (a3 != false) {
    iVar8 = piVar1[1];
    _a3 = 0;
    if (0 < iVar8) {
      do {
        iVar8 = _a3 * 4;
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 *)(*piVar1 + iVar8)));
        if (iVar4 == 0) {
          sub_434070(this_00,this_00[1] + 1);
          iVar8 = this_00[1];
          this_00[1] = iVar8 + 1;
          pxVar3 = (xunknown4 *)(*this_00 + -4 + (iVar8 + 1) * 4);
          sub_481f90((int4)pxVar3,1);
          *pxVar3 = 0;
        }
        else {
          iVar4 = *piVar1;
          sub_434070(this_00,this_00[1] + 1);
          iVar5 = this_00[1];
          this_00[1] = iVar5 + 1;
          pxVar3 = (xunknown4 *)(*this_00 + -4 + (iVar5 + 1) * 4);
          sub_481f90((int4)pxVar3,1);
          *pxVar3 = *(xunknown4 *)(iVar4 + iVar8);
        }
        iVar8 = piVar1[1];
        _a3 = _a3 + 1;
      } while (_a3 < iVar8);
    }
    return piVar1[1];
  }
  iVar8 = piVar1[1];
  a1 = (int4 *)0x0;
  _a3 = 0;
  if (0 < iVar8) {
    do {
      iVar4 = _a3;
      iVar8 = _a3 * 4;
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 *)(*piVar1 + iVar8)));
      if (iVar5 != 0) {
        iVar4 = *piVar1;
        piVar6 = (int4 *)(this_00[1] + 1);
        if (this_00[2] < (int4)piVar6) {
          piVar7 = (int4 *)(this_00[2] * 2);
          piStack_4 = piVar6;
          piStack_8 = piVar7;
          a2 = (int4 *)0x1;
          ppiVar2 = &a2;
          if (0 < (int4)piVar7) {
            ppiVar2 = &piStack_8;
          }
          if ((int4)*ppiVar2 < (int4)piVar6) {
            ppiVar2 = &piStack_4;
          }
          sub_4efa00(this_00,(int4)*ppiVar2);
        }
        iVar5 = this_00[1];
        this_00[1] = iVar5 + 1;
        pxVar3 = (xunknown4 *)(*this_00 + -4 + (iVar5 + 1) * 4);
        *pxVar3 = 0;
        *pxVar3 = *(xunknown4 *)(iVar4 + iVar8);
        a1 = (int4 *)((int4)a1 + 1);
        iVar4 = _a3;
      }
      iVar8 = piVar1[1];
      _a3 = iVar4 + 1;
    } while (_a3 < iVar8);
  }
  return (int4)a1;
}
#undef a3
#undef _a3
#undef piStack_8
#undef piStack_4

/* 4c9920 */
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_4b9ba0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_4eaa50(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4b9330(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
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
int4 __thiscall Match__ScreenList_4c9920(int4 *this, int4 *a1, int4 *a2, uint4 a3_w)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  int4 **ppiVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  unkbyte3 in_stack_0000000d=0;











  
  this_00 = a2;
  piVar1 = a1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0;
  if (a1[1] == 0) {
    _a3 = 0;
  }
  else {
    piVar5 = (int4 *)(a1[1] + a2[1]);
    piVar4 = (int4 *)(a2[1] * 2);
    a1 = piVar4;
    a2 = piVar5;
    ppiVar2 = &a1;
    if ((int4)piVar4 <= (int4)piVar5) {
      ppiVar2 = &a2;
    }
    piVar4 = *ppiVar2;
    if (this_00[2] < (int4)piVar4) {
      a1 = (int4 *)*this_00;
      this_00[2] = (int4)piVar4;
      iVar3 = sub_463ff0((int4)piVar4 << 4);
      *this_00 = iVar3;
      sub_4b9460(iVar3,this_00[1]);
      sub_4eaa50(*this_00,(int4)a1,this_00[1]);
      sub_4eaa20((int4)a1,this_00[1]);
      sub_406510((int4)&a1);
    }
    if (a3 == false) {
      iVar3 = piVar1[1];
      _a3 = 0;
      if (0 < iVar3) {
        do {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(*piVar1 + iVar6 * 4)));
          if (iVar3 != 0) {
            piStack_24 = &iStack_2c;
            piStack_28 = &iStack_2c;
            iVar3 = *(int4 *)(*piVar1 + iVar6 * 4);
            xStack_4 = 3;
            iStack_20 = 0;
            iStack_2c = A(0x5b57ec);
            sub_481e80(&iStack_2c,iVar3);
            iVar3 = this_00[1];
            xStack_4 = 4;
            sub_4b9ba0(this_00,iVar3 + 1);
            iVar3 = this_00[1];
            this_00[1] = iVar3 + 1;
            piVar4 = (int4 *)((iVar3 + 1) * 0x10 + -0x10 + *this_00);
            sub_4b9460((int4)piVar4,1);
            sub_481e80(piVar4,iStack_20);
            xStack_4 = 0xffffffff;
            iStack_2c = A(0x5a76ac);
            if (piStack_28 != &iStack_2c) {
              XDLink__Detach(&iStack_2c);
            }
            _a3 = _a3 + 1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < piVar1[1]);
      }
    }
    else {
      if (0 < piVar1[1]) {
        do {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(*piVar1 + iVar6 * 4)));
          if (iVar3 == 0) {
            piStack_14 = &iStack_1c;
            piStack_18 = &iStack_1c;
            iStack_10 = 0;
            iStack_1c = A(0x5b57ec);
            xStack_4 = 2;
            piVar4 = (int4 *)sub_4b9330(this_00);
            sub_481e80(piVar4,iStack_10);
            xStack_4 = 0xffffffff;
            iStack_1c = A(0x5b57ec);
            XDLink__dtor(&iStack_1c);
          }
          else {
            piStack_24 = &iStack_2c;
            iVar3 = *(int4 *)(*piVar1 + iVar6 * 4);
            piStack_28 = &iStack_2c;
            xStack_4 = 0;
            iStack_20 = 0;
            iStack_2c = A(0x5b57ec);
            sub_481e80(&iStack_2c,iVar3);
            xStack_4 = 1;
            piVar4 = (int4 *)sub_4b9330(this_00);
            sub_481e80(piVar4,iStack_20);
            xStack_4 = 0xffffffff;
            iStack_2c = A(0x5a76ac);
            if (piStack_28 != &iStack_2c) {
              XDLink__Detach(&iStack_2c);
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < piVar1[1]);
      }
      _a3 = piVar1[1];
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return _a3;
}
#undef a3
#undef _a3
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

/* 4c9bd0 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define apiStack_c (*(int4 *(*) [3])(_stk+0))
int4 __thiscall Match__ScreenList_4c9bd0(int4 *this, int4 *a1, int4 *a2, uint4 a3_w)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 xVar2;
  int4 *piVar3;
  int4 *this_00;
  int4 **ppiVar4;
  int4 iVar5;
  int4 iVar6;
  int4 **ppiVar7;
  int4 *piVar8;
  int4 *piVar9;
  int4 iVar10;
  unkbyte3 in_stack_0000000d=0;

  
  this_00 = a2;
  piVar3 = a1;
  if (a1[1] == 0) {
    return 0;
  }
  piVar8 = (int4 *)(a1[1] + a2[1]);
  a2 = (int4 *)(a2[1] * 2);
  apiStack_c[0] = piVar8;
  ppiVar4 = &a2;
  if ((int4)a2 <= (int4)piVar8) {
    ppiVar4 = apiStack_c;
  }
  piVar8 = *ppiVar4;
  if (this_00[2] < (int4)piVar8) {
    a2 = (int4 *)*this_00;
    this_00[2] = (int4)piVar8;
    iVar5 = sub_463ff0((int4)piVar8 * 4);
    *this_00 = iVar5;
    sub_481f90(iVar5,this_00[1]);
    iVar5 = this_00[1];
    piVar8 = (int4 *)*this_00;
    if (0 < iVar5) {
      piVar9 = a2;
      do {
        iVar6 = *piVar9;
        piVar9 = piVar9 + 1;
        *piVar8 = iVar6;
        piVar8 = piVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    sub_48ad00((int4)&a2,this_00[1]);
  }
  iVar5 = 0;
  if (a3 != false) {
    iVar5 = a1[1];
    _a3 = 0;
    if (0 < iVar5) {
      iVar5 = 0;
      do {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 *)(*a1 + 0xc + iVar5)));
        if (iVar6 == 0) {
          sub_434070(this_00,this_00[1] + 1);
          iVar6 = this_00[1];
          this_00[1] = iVar6 + 1;
          pxVar1 = (xunknown4 *)(*this_00 + -4 + (iVar6 + 1) * 4);
          sub_481f90((int4)pxVar1,1);
          *pxVar1 = 0;
        }
        else {
          xVar2 = *(xunknown4 *)(*a1 + 0xc + iVar5);
          sub_434070(this_00,this_00[1] + 1);
          iVar6 = this_00[1];
          this_00[1] = iVar6 + 1;
          pxVar1 = (xunknown4 *)(*this_00 + -4 + (iVar6 + 1) * 4);
          sub_481f90((int4)pxVar1,1);
          *pxVar1 = xVar2;
        }
        iVar6 = a1[1];
        _a3 = _a3 + 1;
        iVar5 = iVar5 + 0x10;
      } while (_a3 < iVar6);
    }
    return a1[1];
  }
  iVar6 = a1[1];
  a1 = (int4 *)0x0;
  _a3 = 0;
  if (0 < iVar6) {
    do {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(iVar5 + 0xc + *piVar3)));
      if (iVar6 != 0) {
        xVar2 = *(xunknown4 *)(iVar5 + 0xc + *piVar3);
        iVar6 = this_00[1] + 1;
        if (this_00[2] < iVar6) {
          iVar10 = this_00[2] * 2;
          apiStack_c[1] = (int4 *)iVar10;
          apiStack_c[2] = (int4 *)iVar6;
          apiStack_c[0] = (int4 *)0x1;
          ppiVar4 = apiStack_c;
          if (0 < iVar10) {
            ppiVar4 = apiStack_c + 1;
          }
          ppiVar7 = apiStack_c + 2;
          if (iVar6 <= (int4)*ppiVar4) {
            ppiVar7 = ppiVar4;
          }
          piVar8 = *ppiVar7;
          a2 = (int4 *)*this_00;
          this_00[2] = (int4)piVar8;
          iVar6 = sub_463ff0((int4)piVar8 * 4);
          *this_00 = iVar6;
          sub_481f90(iVar6,this_00[1]);
          sub_49f220(*this_00,(int4)a2,this_00[1]);
          sub_48ad00((int4)&a2,this_00[1]);
        }
        iVar10 = this_00[1] + 1;
        this_00[1] = iVar10;
        iVar6 = *this_00;
        *(xunknown4 *)(iVar6 + -4 + iVar10 * 4) = 0;
        *(xunknown4 *)(iVar6 + -4 + iVar10 * 4) = xVar2;
        a1 = (int4 *)((int4)a1 + 1);
      }
      iVar6 = piVar3[1];
      _a3 = _a3 + 1;
      iVar5 = iVar5 + 0x10;
    } while (_a3 < iVar6);
  }
  return (int4)a1;
}
#undef a3
#undef _a3
#undef apiStack_c

/* 4c9e30 */
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4b9330(int4 *this);
extern int4 __thiscall sub_4ca670(int4 *this, int4 a1);
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define apiStack_28 (*(int4 *(*) [3])(_stk+0))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define iStack_10 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __thiscall Match__ScreenList_4c9e30(int4 *this, int4 *a1, int4 *a2, uint4 a3_w)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *this_00;
  int4 **ppiVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  unkbyte3 in_stack_0000000d=0;








  
  this_00 = a2;
  piVar5 = a1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1[1] == 0) {
    a1 = (int4 *)0x0;
  }
  else {
    piVar6 = (int4 *)(a1[1] + a2[1]);
    a2 = (int4 *)(a2[1] * 2);
    apiStack_28[0] = piVar6;
    ppiVar2 = &a2;
    if ((int4)a2 <= (int4)piVar6) {
      ppiVar2 = apiStack_28;
    }
    piVar6 = *ppiVar2;
    if (this_00[2] < (int4)piVar6) {
      a2 = (int4 *)*this_00;
      this_00[2] = (int4)piVar6;
      iVar3 = sub_463ff0((int4)piVar6 << 4);
      *this_00 = iVar3;
      sub_4b9460(iVar3,this_00[1]);
      iVar3 = this_00[1];
      if (0 < iVar3) {
        piVar6 = (int4 *)*this_00;
        piVar7 = a2;
        do {
          sub_481e80(piVar6,piVar7[3]);
          iVar3 = iVar3 + -1;
          piVar6 = piVar6 + 4;
          piVar7 = piVar7 + 4;
        } while (iVar3 != 0);
      }
      sub_4b9b60((int4)&a2,this_00[1]);
    }
    iVar3 = 0;
    if (a3 == false) {
      iVar3 = a1[1];
      a1 = (int4 *)0x0;
      _a3 = 0;
      if (0 < iVar3) {
        a2 = (int4 *)0x0;
        do {
          piVar6 = a2;
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(*piVar5 + 0xc + (int4)a2)));
          if (iVar3 != 0) {
            iVar3 = *piVar5;
            iVar4 = this_00[1] + 1;
            if (this_00[2] < iVar4) {
              iVar1 = this_00[2] * 2;
              apiStack_28[2] = (int4 *)iVar4;
              apiStack_28[1] = (int4 *)iVar1;
              apiStack_28[0] = (int4 *)0x1;
              ppiVar2 = apiStack_28;
              if (0 < iVar1) {
                ppiVar2 = apiStack_28 + 1;
              }
              if ((int4)*ppiVar2 < iVar4) {
                ppiVar2 = apiStack_28 + 2;
              }
              sub_4ca670(this_00,(int4)*ppiVar2);
            }
            iVar4 = this_00[1];
            this_00[1] = iVar4 + 1;
            piVar7 = (int4 *)((iVar4 + 1) * 0x10 + -0x10 + *this_00);
            sub_4b9460((int4)piVar7,1);
            iVar3 = *(int4 *)((int4)piVar6 + iVar3 + 0xc);
            if (iVar3 != piVar7[3]) {
              if ((int4 *)piVar7[1] != piVar7) {
                ((int4 *)piVar7[1])[2] = piVar7[2];
                *(int4 *)(piVar7[2] + 4) = piVar7[1];
                piVar7[2] = (int4)piVar7;
                piVar7[1] = (int4)piVar7;
              }
              piVar7[3] = iVar3;
              if (iVar3 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
              }
            }
            a1 = (int4 *)((int4)a1 + 1);
            piVar6 = a2;
          }
          iVar3 = piVar5[1];
          _a3 = _a3 + 1;
          a2 = piVar6 + 4;
        } while (_a3 < iVar3);
      }
    }
    else {
      iVar4 = a1[1];
      _a3 = 0;
      if (0 < iVar4) {
        do {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(*a1 + 0xc + iVar3)));
          if (iVar4 == 0) {
            piStack_18 = &iStack_1c;
            piStack_14 = &iStack_1c;
            iStack_10 = 0;
            iStack_1c = A(0x5b57ec);
            xStack_4 = 0;
            piVar5 = (int4 *)sub_4b9330(this_00);
            sub_481e80(piVar5,iStack_10);
            xStack_4 = 0xffffffff;
            iStack_1c = A(0x5a76ac);
            if (piStack_18 != &iStack_1c) {
              XDLink__Detach(&iStack_1c);
            }
          }
          else {
            iVar4 = *a1;
            piVar5 = (int4 *)sub_4b9330(this_00);
            sub_481e80(piVar5,*(int4 *)(iVar3 + iVar4 + 0xc));
          }
          iVar4 = a1[1];
          _a3 = _a3 + 1;
          iVar3 = iVar3 + 0x10;
        } while (_a3 < iVar4);
      }
      a1 = (int4 *)a1[1];
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)a1;
}
#undef a3
#undef _a3
#undef apiStack_28
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ca0d0 */
int4 __thiscall Match__CountMatch(int4 *this, int4 *a1);
int4 __thiscall Match__CountMatch(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  if (a1[1] == 0) {
    return 0;
  }
  iVar2 = 0;
  iVar3 = 0;
  if (0 < a1[1]) {
    do {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(*a1 + iVar3 * 4)));
      if (iVar1 != 0) {
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < a1[1]);
  }
  return iVar2;
}

/* 4ca120 */
int4 __thiscall Match__CountMatch_4ca120(int4 *this, int4 *a1);
int4 __thiscall Match__CountMatch_4ca120(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar2 = a1;
  iVar4 = 0;
  piVar1 = a1 + 1;
  if (*piVar1 == 0) {
    return 0;
  }
  a1 = (int4 *)0x0;
  if (0 < *piVar1) {
    iVar5 = 0;
    do {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xc))))((int4)(this),(int4)(*(int4 **)(*piVar2 + 0xc + iVar5)));
      if (iVar3 != 0) {
        a1 = (int4 *)((int4)a1 + 1);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar4 < piVar2[1]);
  }
  return (int4)a1;
}
