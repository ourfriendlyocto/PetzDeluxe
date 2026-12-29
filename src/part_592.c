#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 592010 */
extern int4 __thiscall sub_591100(int4 *this, int4 a1);
extern int4 __thiscall sub_591150(int4 *this, int4 a1);
int4 __thiscall sub_592010(int4 *this);
#define uStack_8 (*(uint4 *)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
int4 __thiscall sub_592010(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *a1;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;


  
  uStack_8 = 0;
  a1 = this + 0x10c7;
  piStack_4 = a1;
  do {
    iVar2 = 0;
    piVar3 = piStack_4;
    do {
      if (*piVar3 == 2) {
        *piVar3 = 0;
        iVar1 = sub_591100(this,(int4)a1);
        if ((char)iVar1 == '\0') {
          iVar1 = sub_591150(this,(int4)a1);
          if ((char)iVar1 != '\0') goto code_r0x005920bc;
          iVar1 = this[0x10c8];
          if (((iVar1 != 2) && (iVar1 == this[0x10cb])) && (iVar1 == this[0x10ce])) {
            if (iVar1 == 0) {
              this[0x10c6] = 0;
            }
            else {
code_r0x005920b2:
              this[0x10c6] = 1;
            }
            goto code_r0x005920bc;
          }
          iVar1 = this[0x10ca];
          if (((iVar1 != 2) && (iVar1 == this[0x10cb])) && (iVar1 == this[0x10cc])) {
            if (iVar1 != 0) goto code_r0x005920b2;
            this[0x10c6] = 0;
            goto code_r0x005920bc;
          }
          iVar1 = this[0x10cd];
          if (((iVar1 != 2) && (iVar1 == this[0x10ce])) && (iVar1 == this[0x10cf])) {
            if (iVar1 != 0) goto code_r0x005920b2;
            this[0x10c6] = 0;
            goto code_r0x005920bc;
          }
        }
        else {
code_r0x005920bc:
          if (this[0x10c6] == 0) {
            this[0xf1b] = 0xc;
            iVar2 = iVar2 + uStack_8 * 3;
            this[0x111e] = iVar2;
            return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
          }
        }
        *piVar3 = 2;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 3);
    uStack_8 = uStack_8 + 1;
    piStack_4 = piStack_4 + 3;
    if (2 < (int4)uStack_8) {
      return uStack_8 & 0xffffff00;
    }
  } while( true );
}
#undef uStack_8
#undef piStack_4

/* 592130 */
extern int4 __thiscall sub_591100(int4 *this, int4 a1);
extern int4 __thiscall sub_591150(int4 *this, int4 a1);
int4 __thiscall sub_592130(int4 *this);
#define uStack_8 (*(uint4 *)(_stk+0))
#define piStack_4 (*(int4 **)(_stk+4))
int4 __thiscall sub_592130(int4 *this)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *a1;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;


  
  uStack_8 = 0;
  a1 = this + 0x10c7;
  piStack_4 = a1;
  do {
    iVar2 = 0;
    piVar3 = piStack_4;
    do {
      if (*piVar3 == 2) {
        *piVar3 = 1;
        iVar1 = sub_591100(this,(int4)a1);
        if ((char)iVar1 == '\0') {
          iVar1 = sub_591150(this,(int4)a1);
          if ((char)iVar1 != '\0') goto code_r0x005921dc;
          iVar1 = this[0x10c8];
          if (((iVar1 != 2) && (iVar1 == this[0x10cb])) && (iVar1 == this[0x10ce])) {
            if (iVar1 == 0) {
              this[0x10c6] = 0;
            }
            else {
code_r0x005921d2:
              this[0x10c6] = 1;
            }
            goto code_r0x005921dc;
          }
          iVar1 = this[0x10ca];
          if (((iVar1 != 2) && (iVar1 == this[0x10cb])) && (iVar1 == this[0x10cc])) {
            if (iVar1 != 0) goto code_r0x005921d2;
            this[0x10c6] = 0;
            goto code_r0x005921dc;
          }
          iVar1 = this[0x10cd];
          if (((iVar1 != 2) && (iVar1 == this[0x10ce])) && (iVar1 == this[0x10cf])) {
            if (iVar1 != 0) goto code_r0x005921d2;
            this[0x10c6] = 0;
            goto code_r0x005921dc;
          }
        }
        else {
code_r0x005921dc:
          if (this[0x10c6] == 1) {
            iVar2 = iVar2 + uStack_8 * 3;
            this[iVar2 + 0x10c7] = 0;
            this[0x111e] = iVar2;
            this[0xf1b] = 0xc;
            return CONCAT31((unkint3)((uint4)iVar2 >> 8),1);
          }
        }
        *piVar3 = 2;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 3);
    uStack_8 = uStack_8 + 1;
    piStack_4 = piStack_4 + 3;
    if (2 < (int4)uStack_8) {
      return uStack_8 & 0xffffff00;
    }
  } while( true );
}
#undef uStack_8
#undef piStack_4

/* 592250 */
int4 __thiscall sub_592250(int4 *this);
int4 __thiscall sub_592250(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  piVar2 = this + 0x10d0;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 1;
    piVar2 = piVar2 + 1;
  }
  this[0x10d0] = 2;
  this[0x10d8] = 2;
  this[0x10d6] = 2;
  this[0x10d2] = 2;
  this[0x10d4] = 5;
  return 2;
}

/* 592290 */
int4 __thiscall sub_592290(int4 *this);
int4 __thiscall sub_592290(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  
  iVar3 = 0x10d0;
  piVar2 = this + 0x10c7;
  do {
    iVar1 = 0;
    do {
      if (*piVar2 != 2) {
        this[iVar3 + iVar1] = -1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 3);
    iVar3 = iVar3 + 3;
  } while (iVar3 < 0x10d9);
  return iVar1;
}

/* 5922d0 */
int4 __thiscall sub_5922d0(int4 *this);
int4 __thiscall sub_5922d0(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  
  iVar4 = 0;
  iVar5 = -1;
  iVar2 = -1;
  iVar7 = 0;
  piVar6 = this + 0x10d0;
  do {
    iVar1 = 0;
    do {
      if (iVar4 < *piVar6) {
        iVar2 = iVar1;
        iVar4 = *piVar6;
        iVar5 = iVar7;
      }
      iVar1 = iVar1 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar1 < 3);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  if ((-1 < iVar5) && (-1 < iVar2)) {
    iVar2 = iVar2 + iVar5 * 3;
code_r0x00592350:
    this[iVar2 + 0x10c7] = 0;
    this[0x111e] = iVar2;
    this[0xf1b] = 0xc;
    return iVar2;
  }
  iVar4 = 0;
  piVar6 = this + 0x10c7;
  do {
    iVar2 = 0;
    piVar3 = piVar6;
    do {
      if (*piVar3 == 2) {
        iVar2 = iVar2 + iVar4 * 3;
        goto code_r0x00592350;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 3);
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 3;
    if (2 < iVar4) {
      return iVar2;
    }
  } while( true );
}

/* 592370 */
extern int4 __thiscall sub_590c50(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_592370(int4 *this, int4 a1);
int4 __thiscall sub_592370(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_590c50(this_00);
  XSmartObject__dtor(this + 0x3b7);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 592380 */
extern int4 __thiscall sub_590c50(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_592380(int4 *this, int4 a1);
int4 __thiscall sub_592380(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x114a;
  sub_590c50(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 592390 */
#define xRam0066bf44 (*(xunknown4 *)A(0x66bf44))
#define iRam0066bf40 (*(int4 *)A(0x66bf40))
#define iRam005c8410 (*(int4 *)A(0x5c8410))
#define xRam005c8414 (*(xunknown4 *)A(0x5c8414))
int4 __cdecl sub_592390(void);
int4 __cdecl sub_592390(void)

{
  iRam0066bf40 = iRam005c8410;
  xRam0066bf44 = xRam005c8414;
  return iRam005c8410;
}
#undef xRam0066bf44
#undef iRam0066bf40
#undef iRam005c8410
#undef xRam005c8414

/* 5923b0 */
#define iRam0066bf30 (*(int4 *)A(0x66bf30))
#define xRam005c841c (*(xunknown4 *)A(0x5c841c))
#define xRam0066bf34 (*(xunknown4 *)A(0x66bf34))
#define iRam005c8418 (*(int4 *)A(0x5c8418))
int4 __cdecl sub_5923b0(void);
int4 __cdecl sub_5923b0(void)

{
  iRam0066bf30 = iRam005c8418;
  xRam0066bf34 = xRam005c841c;
  return iRam005c8418;
}
#undef iRam0066bf30
#undef xRam005c841c
#undef xRam0066bf34
#undef iRam005c8418

/* 5923d0 */
#define xRam005c8424 (*(xunknown4 *)A(0x5c8424))
#define iRam005c8420 (*(int4 *)A(0x5c8420))
#define iRam0066bf50 (*(int4 *)A(0x66bf50))
#define xRam0066bf54 (*(xunknown4 *)A(0x66bf54))
int4 __cdecl sub_5923d0(void);
int4 __cdecl sub_5923d0(void)

{
  iRam0066bf50 = iRam005c8420;
  xRam0066bf54 = xRam005c8424;
  return iRam005c8420;
}
#undef xRam005c8424
#undef iRam005c8420
#undef iRam0066bf50
#undef xRam0066bf54

/* 5923f0 */
#define _iRam005c8410 (*(float8 *)A(0x5c8410))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066bf38 (*(float8 *)A(0x66bf38))
int4 __cdecl sub_5923f0(void);
int4 __cdecl sub_5923f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bf38 = fRam005a7668 / _iRam005c8410;
  return in_EAX;
}
#undef _iRam005c8410
#undef fRam005a7668
#undef fRam0066bf38

/* 592410 */
#define fRam0066bf60 (*(float8 *)A(0x66bf60))
#define _iRam005c8410 (*(float8 *)A(0x5c8410))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_592410(void);
int4 __cdecl sub_592410(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bf60 = _iRam005c8410 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066bf60
#undef _iRam005c8410
#undef fRam005a7670

/* 592430 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066bf48 (*(float8 *)A(0x66bf48))
#define _iRam005c8420 (*(float8 *)A(0x5c8420))
int4 __cdecl sub_592430(void);
int4 __cdecl sub_592430(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bf48 = fRam005a7678 / _iRam005c8420;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066bf48
#undef _iRam005c8420

/* 592450 */
#define fRam0066bf58 (*(float8 *)A(0x66bf58))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c8420 (*(float8 *)A(0x5c8420))
int4 __cdecl sub_592450(void);
int4 __cdecl sub_592450(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bf58 = _iRam005c8420 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066bf58
#undef fRam005a7680
#undef _iRam005c8420

/* 592470 */
extern int4 __thiscall sub_5935a0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_592470(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_592470(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0x10b2;
    this[0x4c] = A(0x5c87b4);
    this[0xd0d] = A(0x5c87ac);
    this[0x10b4] = (int4)piVar1;
    this[0x10b3] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_5935a0(this,a1,0);
  *this = A(0x5c8480);
  this[0xd0c] = A(0x5c844c);
  this[0xd93] = A(0x5c843c);
  iVar2 = 4;
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c842c);
  this[0xf19] = a2;
  this[0x10b0] = -1;
  *(xunknown1 *)(this + 0x10ae) = 0;
  this[0x10af] = 0;
  this[0x10ad] = 0;
  this[0x10a0] = 0;
  piVar1 = this + 0x10a9;
  do {
    piVar1[-4] = 0;
    *piVar1 = 0;
    piVar1[-8] = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 592570 */
extern int4 __thiscall sub_5925a0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_592570(int4 *this, int4 a1);
int4 __thiscall sub_592570(int4 *this, int4 a1)

{
  sub_5925a0(this);
  XSmartObject__dtor(this + 0x10b2);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 5925a0 */
extern int4 __thiscall sub_593780(int4 *this);
int4 __thiscall sub_5925a0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5925a0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c8480);
  this[0xd0c] = A(0x5c844c);
  this[0xd93] = A(0x5c843c);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c842c);
  piVar3 = (int4 *)this[0x10a0];
  xStack_4 = 0;
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10a0] = 0;
    }
    this[0x10a0] = 0;
  }
  piVar3 = (int4 *)this[0x10ad];
  if (piVar3 != (int4 *)0x0) {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10ad] = 0;
    }
    this[0x10ad] = 0;
  }
  piVar3 = this + 0x10a9;
  iVar2 = 4;
  do {
    piVar1 = (int4 *)piVar3[-4];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      piVar3[-4] = 0;
    }
    piVar1 = (int4 *)*piVar3;
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      *piVar3 = 0;
    }
    piVar1 = (int4 *)piVar3[-8];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      piVar3[-8] = 0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  xStack_4 = 0xffffffff;
  iVar2 = sub_593780(this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5926a0 */
extern int4 __thiscall sub_588e40(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_588fa0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_587640(int4 *this, int4 a1, int4 a2);
extern void __thiscall Sprite_StaticVaseLid__PlayAnim(int4 *this, int4 a1);
extern int4 __thiscall sub_5870c0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_593850(int4 *this, int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_5885b0(int4 *this, int4 a1);
extern int4 __thiscall sub_587470(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall Sprite_StaticVaseLid__ctor(int4 *this, int4 a1, int4 x0);
extern void __thiscall Sprite_StaticVaseLid__Init(int4 *this, int2 a1, int4 *a2);
extern int4 __thiscall sub_587210(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_5926a0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_5926a0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown2 extraout_var=0;
  int4 *piVar4;
  int4 iVar5;
  xunknown2 extraout_var_00=0;
  xunknown2 extraout_var_01=0;
  xunknown2 extraout_var_02=0;
  int4 iVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  sub_593850(this,this[0xf19]);
  piVar2 = (int4 *)sub_463ff0(0x3c94);
  iVar6 = 0;
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)sub_5885b0(piVar2,1);
  }
  piVar4 = (int4 *)this[0xf19];
  this[0x10a0] = (int4)piVar2;
  iVar5 = *piVar2;
  iVar3 = *piVar4;
  xStack_4 = 0xffffffff;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0xa8))))((int4)(piVar4));
  iVar1 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2d8))))((int4)((int4 *)this[0x10a0]),(int4)(CONCAT22(extraout_var,iVar1)),(int4)(iVar3));
  piVar2 = this + 0x10a1;
  do {
    piVar4 = (int4 *)sub_463ff0(0x3c74);
    xStack_4 = 1;
    if (piVar4 == (int4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = sub_588e40(piVar4,iVar6,1);
    }
    piVar2[4] = iVar5;
    piVar4 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xa8))))((int4)(piVar4));
    iVar1 = GetNewSessionID(4000);
    sub_588fa0((int4 *)piVar2[4],CONCAT22(extraout_var_00,iVar1),iVar5);
    piVar4 = (int4 *)sub_463ff0(0x3c84);
    xStack_4 = 2;
    if (piVar4 == (int4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = sub_587470(piVar4,iVar6,(int4)this,1);
    }
    piVar2[8] = iVar5;
    piVar4 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xa8))))((int4)(piVar4));
    iVar1 = GetNewSessionID(4000);
    sub_587640((int4 *)piVar2[8],CONCAT22(extraout_var_01,iVar1),iVar5);
    piVar4 = (int4 *)sub_463ff0(0x3c74);
    xStack_4 = 3;
    if (piVar4 == (int4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = Sprite_StaticVaseLid__ctor(piVar4,iVar6,1);
    }
    *piVar2 = iVar5;
    piVar4 = (int4 *)this[0xf19];
    xStack_4 = 0xffffffff;
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0xa8))))((int4)(piVar4));
    iVar1 = GetNewSessionID(4000);
    Sprite_StaticVaseLid__Init((int4 *)*piVar2,iVar1,piVar4);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)*piVar2 + 0x2d8))))((int4)((int4 *)*piVar2),(int4)(1));
    Sprite_StaticVaseLid__PlayAnim((int4 *)*piVar2,iVar6);
    iVar6 = iVar6 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar6 < 4);
  piVar2 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 4;
  if (piVar2 == (int4 *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = sub_5870c0(piVar2,(int4)this,1);
  }
  piVar2 = (int4 *)this[0xf19];
  this[0x10ad] = iVar6;
  xStack_4 = 0xffffffff;
  iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0xa8))))((int4)(piVar2));
  iVar1 = GetNewSessionID(4000);
  sub_587210((int4 *)this[0x10ad],CONCAT22(extraout_var_02,iVar1),iVar6);
  iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a0] + 0x2e0))))((int4)((int4 *)this[0x10a0]),(int4)(0));
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar6 >> 8),1);
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5928e0 */
int4 __thiscall sub_5928e0(int4 *this, int4 a1);
#define aiStack_78 (*(int4 (*) [5])(_stk+0))
#define aiStack_64 (*(int4 (*) [5])(_stk+20))
#define aiStack_50 (*(int4 (*) [5])(_stk+40))
#define aiStack_3c (*(int4 (*) [5])(_stk+60))
#define aiStack_28 (*(int4 (*) [5])(_stk+80))
#define aiStack_14 (*(int4 (*) [5])(_stk+100))
int4 __thiscall sub_5928e0(int4 *this, int4 a1)

{
  char _stk[120] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  bool bVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;






  
  switch((int4)(a1)) {
  case 0:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_78),(int4)(0x22),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar3;
  case 1:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_64),(int4)(0x26),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar3;
  case 2:
    iVar3 = *this;
    iVar7 = 0;
    iVar6 = 0;
    iVar5 = 100;
    bVar4 = false;
    iVar1 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    uVar2 = iVar1 >> 2 & 0x80000001;
    if ((int4)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2a4))))((int4)(this),(int4)(aiStack_50),(int4)(uVar2 + 0x24),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(iVar5),(int4)(iVar6),(int4)(iVar7));
    return iVar3;
  case 3:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_3c),(int4)(0x28),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar3;
  case 4:
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_28),(int4)(0x23),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar3;
  case 5:
    a1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_14),(int4)(2),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
  }
  return a1;
}
#undef aiStack_78
#undef aiStack_64
#undef aiStack_50
#undef aiStack_3c
#undef aiStack_28
#undef aiStack_14

/* 5929f0 */
int4 __thiscall sub_5929f0(int4 *this);
int4 __thiscall sub_5929f0(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  this[0x10af] = this[0x10af] + 1;
  return in_EAX;
}

/* 592a00 */
int4 __thiscall sub_592a00(int4 *this);
int4 __thiscall sub_592a00(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar2 = *(int4 *)this[0x10a0];
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x2e4))))((int4)((int4 *)this[0x10a0]));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2e0))))((int4)((int4 *)this[0x10a0]),(int4)(iVar1 + 1));
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(2));
  return iVar2;
}

/* 592a30 */
int4 __thiscall sub_592a30(int4 *this);
int4 __thiscall sub_592a30(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[0xf18];
  piVar2 = *(int4 **)(iVar1 + 4);
  *(xunknown1 *)(iVar1 + 0x14) = 0;
  if (piVar2 != (int4 *)0x0) {
    if (piVar2 != (int4 *)0x0) {
      piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
      *(xunknown4 *)(iVar1 + 4) = 0;
    }
    *(xunknown4 *)(iVar1 + 4) = 0;
  }
  return (int4)piVar2;
}

/* 592a40 */
extern int4 __thiscall sub_587300(int4 *this, int4 a1);
int4 __thiscall sub_592a40(int4 *this);
int4 __thiscall sub_592a40(int4 *this)

{
  int4 iVar1;
  
  this[0x10b0] = -1;
  *(xunknown1 *)(this + 0x10ae) = 0;
  this[0xf1b] = 0;
  this[0x10af] = 0;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x328))))((int4)(this));
  sub_587300((int4 *)this[0x10ad],0);
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(0));
  return iVar1;
}

/* 592a90 */
extern int4 __thiscall sub_593c30(int4 *this);
int4 __thiscall sub_592a90(int4 *this);
int4 __thiscall sub_592a90(int4 *this)

{
  int4 iVar1;
  
  iVar1 = this[0x10a0];
  if (iVar1 != 0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar1 + 0x3430) + 8))))((int4)((int4 *)(iVar1 + 0x3430)));
  }
  if (this[0xf1b] == 9) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2fc))))((int4)(this));
    return iVar1;
  }
  iVar1 = sub_593c30(this);
  return iVar1;
}

/* 592ad0 */
extern int4 __thiscall sub_587300(int4 *this, int4 a1);
int4 __thiscall sub_592ad0(int4 *this);
int4 __thiscall sub_592ad0(int4 *this)

{
  bool bVar1;
  int4 iVar2;
  
  iVar2 = *(int4 *)(*(int4 *)(this[0x10ad] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
    this[0xf1b] = 10;
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar1) {
      iVar2 = sub_587300((int4 *)this[0x10ad],3);
      return iVar2;
    }
    iVar2 = sub_587300((int4 *)this[0x10ad],4);
  }
  return iVar2;
}

/* 592b30 */
extern int4 __thiscall sub_587300(int4 *this, int4 a1);
extern int4 __thiscall sub_589110(int4 *this);
extern int4 __thiscall sub_5877c0(int4 *this, int4 a1);
int4 __thiscall sub_592b30(int4 *this);
int4 __thiscall sub_592b30(int4 *this)

{
  int4 iVar1;
  bool bVar2;
  uint4 uVar3;
  int4 iVar4;
  
  iVar4 = *(int4 *)(*(int4 *)(this[0x10ad] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98)) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar2) {
      iVar4 = 3;
    }
    else {
      iVar4 = 4;
    }
    sub_587300((int4 *)this[0x10ad],iVar4);
  }
  if ((char)this[0x10ae] != '\0') {
    iVar4 = this[0x10b0];
    iVar1 = *(int4 *)(*(int4 *)(this[iVar4 + 0x10a5] + 0x3c24) + 0x114);
    if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
      sub_5877c0((int4 *)this[iVar4 + 0x10a9],iVar4);
      iVar4 = 1;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a9] + 0x2d8))))((int4)((int4 *)this[this[0x10b0] + 0x10a9]));
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a1] + 0x2d8))))((int4)((int4 *)this[this[0x10b0] + 0x10a1]),(int4)(0),(int4)(iVar4));
      this[0xf1b] = 3;
    }
    if ((char)this[0x10ae] != '\0') {
      return CONCAT31((unkint3)((uint4)iVar4 >> 8),(char)this[0x10ae]);
    }
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  uVar3 = iVar4 >> 2 & 0x80000003;
  if ((int4)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
  }
  this[0x10b0] = uVar3;
  sub_589110((int4 *)this[uVar3 + 0x10a5]);
  iVar4 = 1;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a5] + 0x2d8))))((int4)((int4 *)this[this[0x10b0] + 0x10a5]));
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a1] + 0x2d8))))((int4)((int4 *)this[this[0x10b0] + 0x10a1]),(int4)(0),(int4)(iVar4));
  *(xunknown1 *)(this + 0x10ae) = 1;
  return iVar4;
}

/* 592c60 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall sub_587300(int4 *this, int4 a1);
extern int4 __thiscall sub_5877c0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall sub_589110(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_592c60(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_592c60(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  bool bVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0);
  dlx_player((int4 *)&pvStack_28,(int4)0);   /* DELUXE */
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XDLink__dtor(&iStack_1c);
  if (iStack_24 != 1) {
    this[0xf1b] = 7;
    iStack_4 = 0xffffffff;
    iVar3 = sub_406510((int4)&pvStack_28);
    *unaff_FS_OFFSET = xStack_c;
    return iVar3;
  }
  iVar3 = *(int4 *)(*(int4 *)(this[0x10ad] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar3 + 0x90) <= *(int4 *)(iVar3 + 0x98)) {
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
    if (bVar2) {
      iVar3 = 3;
    }
    else {
      iVar3 = 4;
    }
    sub_587300((int4 *)this[0x10ad],iVar3);
  }
  if ((char)this[0x10ae] == '\0') {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a9] + 0x2dc))))((int4)((int4 *)this[this[0x10b0] + 0x10a9]));
    if ((char)iVar3 == '\0') {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      uVar4 = iVar3 >> 2 & 0x80000003;
      if ((int4)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      this[0x10b0] = uVar4;
      sub_589110((int4 *)this[uVar4 + 0x10a5]);
      iVar3 = 1;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a5] + 0x2d8))))((int4)((int4 *)this[this[0x10b0] + 0x10a5]));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a1] + 0x2d8))))((int4)((int4 *)this[this[0x10b0] + 0x10a1]),(int4)(0),(int4)(iVar3));
      *(xunknown1 *)(this + 0x10ae) = 1;
      goto code_r0x00592e87;
    }
    if ((char)this[0x10ae] == '\0') goto code_r0x00592e87;
  }
  iVar3 = this[0x10b0];
  iVar1 = *(int4 *)(*(int4 *)(this[iVar3 + 0x10a5] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    sub_5877c0((int4 *)this[iVar3 + 0x10a9],iVar3);
    iVar3 = 1;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a9] + 0x2d8))))((int4)((int4 *)this[this[0x10b0] + 0x10a9]))
    ;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a1] + 0x2d8))))((int4)((int4 *)this[this[0x10b0] + 0x10a1]),(int4)(0),(int4)(iVar3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(1));
    this[0xf1b] = 3;
  }
code_r0x00592e87:
  iStack_4 = 0xffffffff;
  iVar3 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    iVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 592ec0 */
int4 __thiscall sub_592ec0(int4 *this);
int4 __thiscall sub_592ec0(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[this[0x10b0] + 0x10a9] + 0x2dc))))((int4)((int4 *)this[this[0x10b0] + 0x10a9]));
  if ((char)iVar1 == '\0') {
    *(xunknown1 *)(this + 0x10ae) = 0;
    this[0xf1b] = 4;
  }
  return iVar1;
}

/* 592ef0 */
extern int4 __thiscall sub_587300(int4 *this, int4 a1);
int4 __thiscall sub_592ef0(int4 *this);
int4 __thiscall sub_592ef0(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x10a0] + 0x2e4))))((int4)((int4 *)this[0x10a0]));
  if (5 < iVar1) {
    this[0xf1b] = 6;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(4));
    iVar1 = sub_587300((int4 *)this[0x10ad],2);
    return iVar1;
  }
  if (this[0x10af] < 1) {
    this[0xf1b] = 5;
    return iVar1;
  }
  this[0xf1b] = 7;
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(3));
  return iVar1;
}

/* 592f60 */
int4 __thiscall sub_592f60(int4 *this);
int4 __thiscall sub_592f60(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  this[0xf1b] = 2;
  return in_EAX;
}

/* 592f70 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall sub_587300(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_592f70(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_592f70(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 extraout_EAX=0;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  XSmartObject__ctor(aiStack_1c);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)aiStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)0);   /* DELUXE */
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar2 = *(int4 *)(*(int4 *)(this[0x10ad] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a0] + 0x2dc))))((int4)((int4 *)this[0x10a0]),(int4)(0));
    sub_587300((int4 *)this[0x10ad],1);
    this[0xf1b] = 9;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x308))))((int4)(this));
    *(xunknown1 *)(this + 0x109f) = 1;
    if (0 < iStack_24) {
      *(int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc64) =
           *(int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc64) + 1;
      piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc68);
      *piVar1 = *piVar1 + 1;
    }
  }
  iStack_4 = 0xffffffff;
  iVar2 = 0;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
    iVar2 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef iRam0066a820
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
