#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 5930b0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall sub_587300(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_5930b0(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_5930b0(int4 *this)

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
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&piStack_28,(int4)&iStack_1c,0);
  dlx_player((int4 *)&piStack_28,(int4)0);   /* DELUXE */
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
  iVar2 = *(int4 *)(*(int4 *)(this[0x10ad] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar2 + 0x90) <= *(int4 *)(iVar2 + 0x98)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a0] + 0x2dc))))((int4)((int4 *)this[0x10a0]),(int4)(0));
    sub_587300((int4 *)this[0x10ad],1);
    this[0xf1b] = 9;
    *(xunknown1 *)(this + 0x109f) = 0;
    if (0 < iStack_24) {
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
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 5931f0 */
int4 __thiscall sub_5931f0(int4 *this);
int4 __thiscall sub_5931f0(int4 *this)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(*(int4 *)(this[0x10ad] + 0x3c24) + 0x114);
  if ((*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) &&
     ((iVar1 = *(int4 *)(*(int4 *)(this[0x109e] + 0x3c24) + 0x114),
      *(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98) ||
      (iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),(char)this[0x109f]), (char)this[0x109f] == '\0'
      )))) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
  }
  return iVar1;
}

/* 593250 */
int4 __thiscall sub_593250(int4 *this);
int4 __thiscall sub_593250(int4 *this)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a0] + 0x2dc))))((int4)((int4 *)this[0x10a0]),(int4)(1));
  this[0xf1b] = 1;
  return iVar1;
}

/* 593270 */
extern int4 __thiscall sub_5925a0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_593270(int4 *this, int4 a1);
int4 __thiscall sub_593270(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_5925a0(this_00);
  XSmartObject__dtor(this + 799);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 593280 */
extern int4 __thiscall sub_5925a0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_593280(int4 *this, int4 a1);
int4 __thiscall sub_593280(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x10b2;
  sub_5925a0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 593290 */
#define xRam005c87cc (*(xunknown4 *)A(0x5c87cc))
#define xRam0066c0bc (*(xunknown4 *)A(0x66c0bc))
#define iRam0066c0b8 (*(int4 *)A(0x66c0b8))
#define iRam005c87c8 (*(int4 *)A(0x5c87c8))
int4 __cdecl sub_593290(void);
int4 __cdecl sub_593290(void)

{
  iRam0066c0b8 = iRam005c87c8;
  xRam0066c0bc = xRam005c87cc;
  return iRam005c87c8;
}
#undef xRam005c87cc
#undef xRam0066c0bc
#undef iRam0066c0b8
#undef iRam005c87c8

/* 5932b0 */
#define xRam0066c0a4 (*(xunknown4 *)A(0x66c0a4))
#define iRam0066c0a0 (*(int4 *)A(0x66c0a0))
#define xRam005c87d4 (*(xunknown4 *)A(0x5c87d4))
#define iRam005c87d0 (*(int4 *)A(0x5c87d0))
int4 __cdecl sub_5932b0(void);
int4 __cdecl sub_5932b0(void)

{
  iRam0066c0a0 = iRam005c87d0;
  xRam0066c0a4 = xRam005c87d4;
  return iRam005c87d0;
}
#undef xRam0066c0a4
#undef iRam0066c0a0
#undef xRam005c87d4
#undef iRam005c87d0

/* 5932d0 */
#define iRam0066c0c8 (*(int4 *)A(0x66c0c8))
#define iRam005c87d8 (*(int4 *)A(0x5c87d8))
#define xRam0066c0cc (*(xunknown4 *)A(0x66c0cc))
#define xRam005c87dc (*(xunknown4 *)A(0x5c87dc))
int4 __cdecl sub_5932d0(void);
int4 __cdecl sub_5932d0(void)

{
  iRam0066c0c8 = iRam005c87d8;
  xRam0066c0cc = xRam005c87dc;
  return iRam005c87d8;
}
#undef iRam0066c0c8
#undef iRam005c87d8
#undef xRam0066c0cc
#undef xRam005c87dc

/* 5932f0 */
#define _iRam005c87c8 (*(float8 *)A(0x5c87c8))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam0066c0b0 (*(float8 *)A(0x66c0b0))
int4 __cdecl sub_5932f0(void);
int4 __cdecl sub_5932f0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c0b0 = fRam005a7668 / _iRam005c87c8;
  return in_EAX;
}
#undef _iRam005c87c8
#undef fRam005a7668
#undef fRam0066c0b0

/* 593310 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define _iRam005c87c8 (*(float8 *)A(0x5c87c8))
#define fRam0066c0d8 (*(float8 *)A(0x66c0d8))
int4 __cdecl sub_593310(void);
int4 __cdecl sub_593310(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c0d8 = _iRam005c87c8 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef _iRam005c87c8
#undef fRam0066c0d8

/* 593330 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam0066c0c0 (*(float8 *)A(0x66c0c0))
#define fRam005c87d8 (*(float8 *)A(0x5c87d8))
int4 __cdecl sub_593330(void);
int4 __cdecl sub_593330(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c0c0 = fRam005a7678 / fRam005c87d8;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam0066c0c0
#undef fRam005c87d8

/* 593350 */
#define fRam0066c0d0 (*(float8 *)A(0x66c0d0))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005c87d8 (*(float8 *)A(0x5c87d8))
int4 __cdecl sub_593350(void);
int4 __cdecl sub_593350(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c0d0 = fRam005c87d8 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066c0d0
#undef fRam005a7680
#undef fRam005c87d8

/* 593370 */
extern char fn_593390[] __asm__("_sub_593390");
extern int4 __thiscall XSound__ctor(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_593370(void);
int4 __cdecl sub_593370(void)

{
  int4 iVar1;
  
  XSound__ctor((int4 *)A(0x66bf70));
  iVar1 = sub_59428c(FN(fn_593390));
  return iVar1;
}

/* 593390 */
extern void __thiscall XDownload__dtor(int4 *this);
#define xRam0066bf70 (*(xunknown4 *)A(0x66bf70))
#define pxRam0066bf98 (*(int4 **)A(0x66bf98))
#define pxRam0066bf90 (*(int4 **)A(0x66bf90))
#define uRam0066bf68 (*(uint1 *)A(0x66bf68))
#define pxRam0066bf94 (*(int4 **)A(0x66bf94))
int4 __cdecl sub_593390(void);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __cdecl sub_593390(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  char _stk[12] __attribute__((aligned(4)));

  int4 extraout_EAX=0;
  xunknown4 in_EAX=_rEAX;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  if ((uRam0066bf68 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam0066bf68 = uRam0066bf68 | 1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xRam0066bf70 = A(0x5ab380);
  xStack_4 = 0;
  if (pxRam0066bf94 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*pxRam0066bf94)))((int4)(pxRam0066bf94),(int4)(1));
    pxRam0066bf94 = (int4 *)0x0;
  }
  if (pxRam0066bf90 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*pxRam0066bf90)))((int4)(pxRam0066bf90),(int4)(1));
    pxRam0066bf90 = (int4 *)0x0;
  }
  if (pxRam0066bf98 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*pxRam0066bf98)))((int4)(pxRam0066bf98),(int4)(1));
    pxRam0066bf98 = (int4 *)0x0;
  }
  xStack_4 = 0xffffffff;
  XDownload__dtor(&xRam0066bf70);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xRam0066bf70
#undef pxRam0066bf98
#undef pxRam0066bf90
#undef uRam0066bf68
#undef pxRam0066bf94
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 593b50 */
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
#define xRam0066bf70 (*(xunknown4 *)A(0x66bf70))
#define xRam0066c0a8 (*(char *)A(0x66c0a8))
int4 __cdecl sub_593b50(void);
int4 __cdecl sub_593b50(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  unkbyte3 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),xRam0066c0a8);
  if (xRam0066c0a8 == '\0') {
    xRam0066c0a8 = XSound__XSoundInit(&xRam0066bf70,(char *)A(0x65848c));
    iVar1 = CONCAT31(extraout_EAX,xRam0066c0a8);
  }
  return iVar1;
}
#undef xRam0066bf70
#undef xRam0066c0a8

/* 593b70 */
extern void __thiscall Sprite_StaticVaseLid__SetVisible(int4 *this, bool a1);
int4 __thiscall sub_593b70(int4 *this);
#define xStack_24 (*(xunknown4 *)(_stk+0))
#define xStack_20 (*(xunknown4 *)(_stk+4))
#define axStack_1c (*(xunknown1 (*) [8])(_stk+8))
#define aiStack_14 (*(int4 (*) [5])(_stk+16))
extern int4 __cdecl dlx_prize(int4 list,int4 n,int4 r);
int4 __thiscall sub_593b70(int4 *this)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 extraout_EAX=0;




  
  iVar1 = this[0x109c];
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  { extern void __cdecl dlx_award_win(int4); dlx_award_win(((int4 *)this[0xf18])[2]); }
  iVar1 = dlx_prize(this[0x109b],this[0x109c],iVar3);   /* DELUXE: also the prizes that could never be won (deluxe_petz.c) */
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_14),(int4)(0x2a),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
  piVar2 = (int4 *)this[0xf19];
  xStack_24 = 500;
  xStack_20 = 0x226;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x20))))((int4)(piVar2),(int4)(iVar1),(int4)(0),(int4)((int4)&xStack_24));
  piVar2 = (int4 *)this[0x109e];
  xStack_20 = 0x226;
  xStack_24 = 500;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x38))))((int4)(piVar2),(int4)((int4)axStack_1c),(int4)(500),(int4)(0x226));
  Sprite_StaticVaseLid__SetVisible((int4 *)this[0x109e],true);
  return extraout_EAX;
}
#undef xStack_24
#undef xStack_20
#undef axStack_1c
#undef aiStack_14

/* 593c10 */
int4 __thiscall sub_593c10(int4 *this);
int4 __thiscall sub_593c10(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),(char)this[0xf1a]);
}

/* 593c20 */
int4 __thiscall sub_593c20(int4 *this);
int4 __thiscall sub_593c20(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),*(xunknown1 *)((int4)this + 0x3c69));
}

/* 593c30 */
int4 __thiscall sub_593c30(int4 *this);
int4 __thiscall sub_593c30(int4 *this)

{
  int4 iVar1;
  
  switch(this[0xf1b]) {
  case 0:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2d8))))((int4)(this));
    return iVar1;
  case 1:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2dc))))((int4)(this));
    return iVar1;
  case 2:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e0))))((int4)(this));
    return iVar1;
  case 3:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e4))))((int4)(this));
    return iVar1;
  case 4:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2e8))))((int4)(this));
    return iVar1;
  case 5:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2ec))))((int4)(this));
    return iVar1;
  case 6:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f0))))((int4)(this));
    return iVar1;
  case 7:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f4))))((int4)(this));
    return iVar1;
  default:
    return this[0xf1b];
  case 10:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2f8))))((int4)(this));
    return iVar1;
  }
}

/* 593cc0 */
extern int4 __thiscall XSound__XSoundPlay(int4 *this, int4 *ret, uint4 a1, int4 *a2, void *a3);
#define xRam0066bf70 (*(xunknown4 *)A(0x66bf70))
int4 __stdcall sub_593cc0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
#define iStack_10 (*(int4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define iStack_8 (*(int4 *)(_stk+8))
#define xStack_4 (*(xunknown1 *)(_stk+12))
int4 __stdcall sub_593cc0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6)

{
  char _stk[16] __attribute__((aligned(4)));





  
  iStack_10 = a4;
  iStack_c = a5;
  xStack_4 = (xunknown1)a3;
  iStack_8 = a6;
  XSound__XSoundPlay(&xRam0066bf70,(int4 *)a1,a2,&iStack_10,(void *)0x0);
  return a1;
}
#undef xRam0066bf70
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef xStack_4

/* 593d10 */
int4 __thiscall sub_593d10(int4 *this, int4 a1);
#define aiStack_78 (*(int4 (*) [5])(_stk+0))
#define aiStack_64 (*(int4 (*) [5])(_stk+20))
#define aiStack_50 (*(int4 (*) [5])(_stk+40))
#define aiStack_3c (*(int4 (*) [5])(_stk+60))
#define aiStack_28 (*(int4 (*) [5])(_stk+80))
#define aiStack_14 (*(int4 (*) [5])(_stk+100))
int4 __thiscall sub_593d10(int4 *this, int4 a1)

{
  char _stk[120] __attribute__((aligned(4)));

  int4 iVar1;






  
  switch((int4)(a1)) {
  case 0:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_78),(int4)(0xb),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 1:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_64),(int4)(8),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 2:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_50),(int4)(10),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 3:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_3c),(int4)(1),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 4:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_28),(int4)(3),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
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

/* 593df0 */
extern int4 __thiscall sub_593780(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_593df0(int4 *this, int4 a1);
int4 __thiscall sub_593df0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_593780(this_00);
  XSmartObject__dtor(this + 0x30d);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 5933b0 */
int4 __thiscall sub_5933b0(int4 *this, int4 a1);
int4 __thiscall sub_5933b0(int4 *this, int4 a1)

{
  *this = a1;
  *(xunknown1 *)(this + 5) = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  return (int4)this;
}

/* 5933d0 */
int4 __thiscall sub_5933d0(int4 *this);
int4 __thiscall sub_5933d0(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[1] = 0;
    }
    this[1] = 0;
  }
  return (int4)piVar1;
}

/* 593570 */
int4 __thiscall sub_593570(int4 *this);
int4 __thiscall sub_593570(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)this[1];
  *(xunknown1 *)(this + 5) = 0;
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[1] = 0;
    }
    this[1] = 0;
  }
  return (int4)piVar1;
}

/* 5935a0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __thiscall AlpoSprite__SetDrawRect(int4 *this, int4 *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
#define xRam0066c0a8 (*(xunknown1 *)A(0x66c0a8))
int4 __thiscall sub_5935a0(int4 *this, int4 a1, int4 a2);
#define aiStack_1c (*(int4 (*) [5])(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall sub_5935a0(int4 *this, int4 a1, int4 a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  aiStack_1c[4] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = aiStack_1c + 4;
  if (a2 != 0) {
    piVar2 = this + 0x10a0;
    this[0x4c] = A(0x5c8b68);
    this[0xd0d] = A(0x5c8b60);
    this[0x10a2] = (int4)piVar2;
    this[0x10a1] = (int4)piVar2;
    *piVar2 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 1;
  this[0x109b] = 0;
  this[0x109c] = 0;
  this[0x109d] = 0;
  iVar1 = sub_463ff0(0);
  this[0x109b] = iVar1;
  *this = A(0x5c8838);
  this[0xd0c] = A(0x5c8804);
  this[0xd93] = A(0x5c87f4);
  iVar1 = *(int4 *)(this[0x4c] + 4);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  *(xunknown4 *)(iVar1 + 0x130 + (int4)this) = A(0x5c87e4);
  aiStack_1c[2] = 1;
  aiStack_1c[3] = 1;
  this[0xf18] = a1;
  *(xunknown1 *)(this + 0xf1a) = 0;
  *(xunknown1 *)((int4)this + 0x3c69) = 0;
  this[0xf19] = 0;
  this[0xf1b] = 0;
  xRam0066c0a8 = 0;
  this[0x109e] = 0;
  *(xunknown1 *)(this + 0x109f) = 0;
  aiStack_1c[0] = 0;
  piVar2 = this + 0xf1c;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  *(xunknown2 *)piVar2 = 0;
  *(xunknown1 *)((int4)piVar2 + 2) = 0;
  aiStack_1c[1] = 0;
  pxVar3 = (xunknown4 *)((int4)this + 0x3d6f);
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *(xunknown2 *)pxVar3 = 0;
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  pxVar3 = (xunknown4 *)((int4)this + 0x3e6e);
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *(xunknown2 *)pxVar3 = 0;
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  pxVar3 = (xunknown4 *)((int4)this + 0x3f6d);
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *(xunknown2 *)pxVar3 = 0;
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  piVar2 = this + 0x101b;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  *(xunknown2 *)piVar2 = 0;
  *(xunknown1 *)((int4)piVar2 + 2) = 0;
  pxVar3 = (xunknown4 *)((int4)this + 0x416b);
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pxVar3 = 0;
    pxVar3 = pxVar3 + 1;
  }
  *(xunknown2 *)pxVar3 = 0;
  *(xunknown1 *)((int4)pxVar3 + 2) = 0;
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  AlpoSprite__SetDrawRect(this,aiStack_1c);
  *unaff_FS_OFFSET = aiStack_1c[4];
  return (int4)this;
}
#undef xRam0066c0a8
#undef aiStack_1c
#undef xStack_8
#undef xStack_4

/* 593750 */
extern int4 __thiscall sub_593780(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_593750(int4 *this, int4 a1);
int4 __thiscall sub_593750(int4 *this, int4 a1)

{
  sub_593780(this);
  XSmartObject__dtor(this + 0x10a0);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 593780 */
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_593780(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
int4 __thiscall sub_593780(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  void *a1;
  uint4 uVar2;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c8838);
  this[0xd0c] = A(0x5c8804);
  this[0xd93] = A(0x5c87f4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c87e4);
  piVar1 = (int4 *)this[0x109e];
  uStack_4 = 1;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
  }
  this[0x109e] = 0;
  if (this[0xf19] != 0) {
    this[0xf19] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  uVar2 = uStack_4;
  a1 = (void *)this[0x109b];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar2 & 0xffffff00;
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
    this[0x109b] = 0;
  }
  uStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 593850 */
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_593ef0(int4 *this, int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define pcRam00657e08 (*(char **)A(0x657e08))
#define pcRam00657d30 (*(char **)A(0x657d30))
#define pcRam00657ee4 (*(char **)A(0x657ee4))
int4 __thiscall sub_593850(int4 *this, int4 a1);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
int4 __thiscall sub_593850(int4 *this, int4 a1)

{
  char _stk[1084] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  char cVar2;
  int4 *piVar3;
  int2 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  xunknown2 extraout_var=0;
  uint4 uVar8;
  char **ppcVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  char *pcVar10;
  int4 iVar11;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar6 = (int4 *)this[1];
  if (piVar6 == (int4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 8))))((int4)(piVar6));
  }
  iVar7 = *this;
  iVar11 = 4;
  pcVar10 = (char *)A(0x658480);
  this[1] = iVar5;
  iVar4 = GetNewSessionID(1000);
  piVar6 = (int4 *)LoadInfo__ctor(aiStack_43c,iVar4,pcVar10);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar7 + 500))))((int4)(this),(int4)(piVar6),(int4)(iVar11));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  piVar6 = (int4 *)sub_463ff0(0x3c74);
  xStack_4 = 0;
  if (piVar6 == (int4 *)0x0) {
    piVar6 = (int4 *)0x0;
  }
  else {
    piVar6 = (int4 *)sub_593ef0(piVar6,1);
  }
  piVar3 = (int4 *)this[0xf19];
  this[0x109e] = (int4)piVar6;
  iVar5 = *piVar6;
  xStack_4 = 0xffffffff;
  iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0xa8))))((int4)(piVar3));
  iVar4 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2d8))))((int4)((int4 *)this[0x109e]),(int4)(CONCAT22(extraout_var,iVar4)),(int4)(iVar7));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x304))))((int4)(this));
  iVar5 = Get_ShlGlobals();
  if (*(int4 *)(iVar5 + 0x278) == 1) {
    uVar8 = 0xffffffff;
    pcVar10 = pcRam00657d30;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    if (1 < ~uVar8 - 1) {
      piVar6 = this + 0x109b;
      ppcVar9 = &pcRam00657d30;
      do {
        if (this[0x109d] < this[0x109c] + 1) {
          iVar5 = sub_42e0b0(piVar6,this[0x109c] + 1);
          sub_4efa00(piVar6,iVar5);
        }
        iVar5 = this[0x109c];
        this[0x109c] = iVar5 + 1;
        pxVar1 = (xunknown4 *)(*piVar6 + -4 + (iVar5 + 1) * 4);
        uVar8 = 0xffffffff;
        *pxVar1 = 0;
        *pxVar1 = *ppcVar9;
        pcVar10 = ppcVar9[1];
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        ppcVar9 = ppcVar9 + 1;
      } while (1 < ~uVar8 - 1);
    }
  }
  else {
    iVar5 = Get_ShlGlobals();
    if (*(int4 *)(iVar5 + 0x278) == 0) {
      uVar8 = 0xffffffff;
      pcVar10 = pcRam00657e08;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      if (1 < ~uVar8 - 1) {
        piVar6 = this + 0x109b;
        ppcVar9 = &pcRam00657e08;
        do {
          if (this[0x109d] < this[0x109c] + 1) {
            iVar5 = sub_42e0b0(piVar6,this[0x109c] + 1);
            sub_4efa00(piVar6,iVar5);
          }
          iVar5 = this[0x109c];
          this[0x109c] = iVar5 + 1;
          pxVar1 = (xunknown4 *)(*piVar6 + -4 + (iVar5 + 1) * 4);
          uVar8 = 0xffffffff;
          *pxVar1 = 0;
          *pxVar1 = *ppcVar9;
          pcVar10 = ppcVar9[1];
          do {
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          ppcVar9 = ppcVar9 + 1;
        } while (1 < ~uVar8 - 1);
      }
    }
    else {
      iVar5 = Get_ShlGlobals();
      if (*(int4 *)(iVar5 + 0x278) == 2) {
        uVar8 = 0xffffffff;
        pcVar10 = pcRam00657ee4;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        if (1 < ~uVar8 - 1) {
          piVar6 = this + 0x109b;
          ppcVar9 = &pcRam00657ee4;
          do {
            if (this[0x109d] < this[0x109c] + 1) {
              iVar5 = sub_42e0b0(piVar6,this[0x109c] + 1);
              sub_4efa00(piVar6,iVar5);
            }
            iVar5 = this[0x109c];
            this[0x109c] = iVar5 + 1;
            pxVar1 = (xunknown4 *)(*piVar6 + -4 + (iVar5 + 1) * 4);
            uVar8 = 0xffffffff;
            *pxVar1 = 0;
            *pxVar1 = *ppcVar9;
            pcVar10 = ppcVar9[1];
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              cVar2 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar2 != '\0');
            ppcVar9 = ppcVar9 + 1;
          } while (1 < ~uVar8 - 1);
        }
      }
      else {
        uVar8 = 0xffffffff;
        pcVar10 = pcRam00657ee4;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        if (1 < ~uVar8 - 1) {
          ppcVar9 = &pcRam00657ee4;
          piVar6 = this + 0x109b;
          do {
            if (this[0x109d] < this[0x109c] + 1) {
              iVar5 = sub_42e0b0(piVar6,this[0x109c] + 1);
              sub_4efa00(piVar6,iVar5);
            }
            iVar5 = this[0x109c];
            this[0x109c] = iVar5 + 1;
            pxVar1 = (xunknown4 *)(*piVar6 + -4 + (iVar5 + 1) * 4);
            sub_481f90((int4)pxVar1,1);
            pcVar10 = *ppcVar9;
            ppcVar9 = ppcVar9 + 1;
            *pxVar1 = pcVar10;
            uVar8 = 0xffffffff;
            pcVar10 = *ppcVar9;
            do {
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1;
              cVar2 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar2 != '\0');
          } while (1 < ~uVar8 - 1);
        }
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return 1;
}
#undef pcRam00657e08
#undef pcRam00657d30
#undef pcRam00657ee4
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 593e00 */
extern int4 __thiscall sub_593780(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_593e00(int4 *this, int4 a1);
int4 __thiscall sub_593e00(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x10a0;
  sub_593780(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 593e10 */
#define iRam005c8b78 (*(int4 *)A(0x5c8b78))
#define iRam0066c0f0 (*(int4 *)A(0x66c0f0))
#define xRam0066c0f4 (*(xunknown4 *)A(0x66c0f4))
#define xRam005c8b7c (*(xunknown4 *)A(0x5c8b7c))
int4 __cdecl sub_593e10(void);
int4 __cdecl sub_593e10(void)

{
  iRam0066c0f0 = iRam005c8b78;
  xRam0066c0f4 = xRam005c8b7c;
  return iRam005c8b78;
}
#undef iRam005c8b78
#undef iRam0066c0f0
#undef xRam0066c0f4
#undef xRam005c8b7c

/* 593e30 */
#define iRam005c8b80 (*(int4 *)A(0x5c8b80))
#define iRam0066c0e0 (*(int4 *)A(0x66c0e0))
#define xRam0066c0e4 (*(xunknown4 *)A(0x66c0e4))
#define xRam005c8b84 (*(xunknown4 *)A(0x5c8b84))
int4 __cdecl sub_593e30(void);
int4 __cdecl sub_593e30(void)

{
  iRam0066c0e0 = iRam005c8b80;
  xRam0066c0e4 = xRam005c8b84;
  return iRam005c8b80;
}
#undef iRam005c8b80
#undef iRam0066c0e0
#undef xRam0066c0e4
#undef xRam005c8b84

/* 593e50 */
#define xRam0066c104 (*(xunknown4 *)A(0x66c104))
#define iRam005c8b88 (*(int4 *)A(0x5c8b88))
#define xRam005c8b8c (*(xunknown4 *)A(0x5c8b8c))
#define iRam0066c100 (*(int4 *)A(0x66c100))
int4 __cdecl sub_593e50(void);
int4 __cdecl sub_593e50(void)

{
  iRam0066c100 = iRam005c8b88;
  xRam0066c104 = xRam005c8b8c;
  return iRam005c8b88;
}
#undef xRam0066c104
#undef iRam005c8b88
#undef xRam005c8b8c
#undef iRam0066c100

/* 593e70 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c8b78 (*(float8 *)A(0x5c8b78))
#define fRam0066c0e8 (*(float8 *)A(0x66c0e8))
int4 __cdecl sub_593e70(void);
int4 __cdecl sub_593e70(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c0e8 = fRam005a7668 / _iRam005c8b78;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005c8b78
#undef fRam0066c0e8

/* 593e90 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam0066c110 (*(float8 *)A(0x66c110))
#define fRam005c8b78 (*(float8 *)A(0x5c8b78))
int4 __cdecl sub_593e90(void);
int4 __cdecl sub_593e90(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c110 = fRam005c8b78 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam0066c110
#undef fRam005c8b78

/* 593eb0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define fRam005c8b88 (*(float8 *)A(0x5c8b88))
#define fRam0066c0f8 (*(float8 *)A(0x66c0f8))
int4 __cdecl sub_593eb0(void);
int4 __cdecl sub_593eb0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c0f8 = fRam005a7678 / fRam005c8b88;
  return in_EAX;
}
#undef fRam005a7678
#undef fRam005c8b88
#undef fRam0066c0f8

/* 593ed0 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define fRam005c8b88 (*(float8 *)A(0x5c8b88))
#define fRam0066c108 (*(float8 *)A(0x66c108))
int4 __cdecl sub_593ed0(void);
int4 __cdecl sub_593ed0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066c108 = fRam005c8b88 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef fRam005c8b88
#undef fRam0066c108

/* 593ef0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
int4 __thiscall sub_593ef0(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_593ef0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1 != 0) {
    piVar1 = this + 0xf1a;
    this[0x4c] = A(0x5c8ed0);
    this[0xd0d] = A(0x5c8ec8);
    this[0xf1c] = (int4)piVar1;
    this[0xf1b] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  *this = A(0x5c8be8);
  this[0xd0c] = A(0x5c8bb4);
  this[0xd93] = A(0x5c8ba4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c8b94);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)(this + 0xf18) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 593fc0 */
extern int4 __thiscall sub_593ff0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_593fc0(int4 *this, int4 a1);
int4 __thiscall sub_593fc0(int4 *this, int4 a1)

{
  sub_593ff0(this);
  XSmartObject__dtor(this + 0xf1a);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 593ff0 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall Host__dtor(int4 *this);
extern void __thiscall ScriptSprite__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
int4 __thiscall sub_593ff0(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __thiscall sub_593ff0(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  *this = A(0x5c8be8);
  this[0xd0c] = A(0x5c8bb4);
  this[0xd93] = A(0x5c8ba4);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c8b94);
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b5510);
  this[0xd0c] = A(0x5b54dc);
  this[0xd93] = A(0x5b54cc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b54bc);
  iStack_4 = 9;
  if ((piRam0066a094 == this) && (piRam0066a094 != (int4 *)0x0)) {
    if (iRam0066a08c != A(0x66a088)) {
      XDLink__Detach((int4 *)A(0x66a088));
    }
    piRam0066a094 = (int4 *)0x0;
  }
  piVar1 = (int4 *)this[0xf09];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf09] = 0;
  }
  iVar2 = Get_ShlGlobals();
  if (*(char *)(iVar2 + 0x2d) == '\0') {
    PushEventToAllPetz(0xb,this,this,this);
  }
  piVar1 = (int4 *)this[0xd9e];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    this[0xd9e] = 0;
  }
  Oberon__RemAlpo((int4 *)A(0x66a810),this);
  piVar1 = this + 0xf13;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf14] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0f;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf10] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xf0b;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xf0c] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  sub_406510((int4)(this + 0xf06));
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
  sub_406510((int4)(this + 0xee8));
  piVar1 = this + 0xedf;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xee0] != piVar1) {
    XDLink__Detach(piVar1);
  }
  piVar1 = this + 0xed6;
  *piVar1 = A(0x5a76ac);
  if ((int4 *)this[0xed7] != piVar1) {
    XDLink__Detach(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  pxVar3 = (xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd93));
  piVar1 = pxVar3 + 1;
  *pxVar3 = A(0x5b5814);
  CharacterSprite__DispatchGoals(piVar1,*piVar1,(int4 *)pxVar3[2]);
  sub_406510((int4)piVar1);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  Host__dtor((int4 *)((-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)) + 0x21c));
  iStack_4 = 0xffffffff;
  ScriptSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return extraout_EAX;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef xStack_c
#undef xStack_8
#undef iStack_4
