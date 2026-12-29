#include "petz.h"
extern void __cdecl dlx_player(int4 *list, int4 pet);

/* 58f0b0 */
int4 __thiscall sub_58f0b0(int4 *this, int4 a1);
int4 __thiscall sub_58f0b0(int4 *this, int4 a1)

{
  *(xunknown1 *)(this + 0x10ad) = 1;
  this[0x10b1] = a1;
  return a1;
}

/* 58f0d0 */
int4 __thiscall sub_58f0d0(int4 *this);
int4 __thiscall sub_58f0d0(int4 *this)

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
  case 9:
                    
                    
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x2fc))))((int4)(this));
    return iVar1;
  }
}

/* 58f160 */
int4 __thiscall sub_58f160(int4 *this);
int4 __thiscall sub_58f160(int4 *this)

{
  int4 iVar1;
  
  this[0x10b2] = 0;
  *(xunknown1 *)(this + 0x10ad) = 0;
  this[0x10ae] = 0;
  this[0x10af] = 0;
  this[0x10b0] = 0;
  this[0x10b1] = 0;
  this[0x10b3] = 0;
  this[0x10b4] = 0;
  this[0x10b5] = 0;
  this[0xf1b] = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x30c))))((int4)(this),(int4)(0));
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(0));
  return iVar1;
}

/* 58f1c0 */
int4 __thiscall sub_58f1c0(int4 *this);
int4 __thiscall sub_58f1c0(int4 *this)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  this[0xf1b] = 1;
  return in_EAX;
}

/* 58f1d0 */
extern int4 __thiscall sub_58d6c0(int4 *this);
extern int4 __thiscall sub_58c060(int4 *this, int4 a1);
extern int4 __thiscall sub_58b8e0(int4 *this, int4 a1);
extern int4 __thiscall sub_58ce90(int4 *this);
extern int4 __thiscall sub_58c7d0(int4 *this);
extern int4 __thiscall sub_58cb10(int4 *this);
int4 __thiscall sub_58f1d0(int4 *this);
int4 __thiscall sub_58f1d0(int4 *this)

{
  int4 iVar1;
  
  sub_58d6c0((int4 *)this[0x10a2]);
  sub_58b8e0((int4 *)this[0x10a0],1);
  sub_58c060((int4 *)this[0x10a1],6);
  sub_58c7d0((int4 *)this[0x10aa]);
  sub_58ce90((int4 *)this[0x10a9]);
  iVar1 = sub_58cb10((int4 *)this[0x10ab]);
  this[0xf1b] = 2;
  return iVar1;
}

/* 58f230 */
extern int4 __thiscall sub_58b8e0(int4 *this, int4 a1);
int4 __thiscall sub_58f230(int4 *this);
#define acStack_100 (*(char (*) [256])(_stk+0))
int4 __thiscall sub_58f230(int4 *this)

{
  char _stk[256] __attribute__((aligned(4)));

  char cVar1;
  int8 iVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 iVar6;
  char *pcVar7;
  char *pcVar8;

  
  uVar4 = 0xffffffff;
  pcVar7 = (char *)(*(int4 *)(this[0x10a1] + 0x3c24) + 0x10);
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar8 + -uVar4;
  pcVar8 = acStack_100;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar8 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar3 = *(int4 *)(((int4 *)this[0x10a0])[0xf09] + 0x114);
  if (*(int4 *)(iVar3 + 0x90) <= *(int4 *)(iVar3 + 0x98)) {
    sub_58b8e0((int4 *)this[0x10a0],0);
    this[0xf1b] = 3;
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    iVar2 = B8(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2));
    iVar3 = (int4)(iVar2 / 300);
    iVar6 = (int4)(iVar2 % 300);
    if (iVar6 < 100) {
      this[0x10b0] = 1;
      *(xunknown1 *)(this + 0x10ad) = 0;
      return iVar3;
    }
    if (iVar6 < 200) {
      this[0x10b0] = 2;
      *(xunknown1 *)(this + 0x10ad) = 0;
      return iVar3;
    }
    this[0x10b0] = 3;
    *(xunknown1 *)(this + 0x10ad) = 0;
  }
  return iVar3;
}
#undef acStack_100

/* 58f310 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __thiscall sub_58b8e0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_58f310(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_58f310(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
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
    this[0xf1b] = 6;
    iStack_4 = 0xffffffff;
    iVar1 = sub_406510((int4)&pvStack_28);
    *unaff_FS_OFFSET = xStack_c;
    return iVar1;
  }
  if ((char)this[0x10ad] == '\0') {
    iVar1 = *(int4 *)(((int4 *)this[0x10a0])[0xf09] + 0x114);
    if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
      sub_58b8e0((int4 *)this[0x10a0],0);
    }
    if ((char)this[0x10ad] == '\0') goto code_r0x0058f471;
  }
  iVar1 = *(int4 *)(((int4 *)this[0x10a0])[0xf09] + 0x114);
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    this[0xf1b] = 4;
    iVar1 = this[0x10b0];
    if (iVar1 == 1) {
      iVar1 = 3;
    }
    else if (iVar1 == 2) {
      iVar1 = 2;
    }
    else {
      if (iVar1 != 3) goto code_r0x0058f471;
      iVar1 = 5;
    }
    sub_58b8e0((int4 *)this[0x10a0],iVar1);
  }
code_r0x0058f471:
  iStack_4 = 0xffffffff;
  iVar1 = 0;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
    iVar1 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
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

/* 58f4a0 */
extern int4 __thiscall sub_58c420(int4 *this, int4 a1);
extern int4 __thiscall sub_58d310(int4 *this, int4 a1);
int4 __thiscall sub_58f4a0(int4 *this);
int4 __thiscall sub_58f4a0(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar1 = *(int4 *)(*(int4 *)(this[0x10a0] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar1 + 0x98) < *(int4 *)(iVar1 + 0x90)) {
    return iVar1;
  }
  iVar1 = this[0x10b1];
  iVar2 = this[0x10b0];
  if (iVar1 == iVar2) {
    this[0xf1b] = 5;
    return iVar1;
  }
  if ((iVar1 != 1) || (iVar2 != 2)) {
    if ((iVar1 == 3) && (iVar2 == 1)) {
      this[0xf1b] = 5;
      this[0x10af] = this[0x10af] + 1;
      this[this[0x10b2] + 0x10b3] = 2;
      goto code_r0x0058f57a;
    }
    if ((iVar1 != 2) || (iVar2 != 3)) {
      this[0xf1b] = 5;
      this[0x10ae] = this[0x10ae] + 1;
      this[this[0x10b2] + 0x10b3] = 1;
      goto code_r0x0058f57a;
    }
  }
  this[0xf1b] = 5;
  this[0x10af] = this[0x10af] + 1;
  this[this[0x10b2] + 0x10b3] = 2;
code_r0x0058f57a:
  iVar1 = this[0x10b2];
  iVar2 = 0;
  this[0x10b2] = iVar1 + 1;
  if (0 < iVar1 + 1) {
    piVar3 = this + 0x10a3;
    do {
      if (piVar3[0x10] == 1) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)*piVar3 + 0x2d8))))((int4)((int4 *)*piVar3),(int4)(1));
        sub_58c420((int4 *)*piVar3,iVar2);
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar3[3] + 0x2d8))))((int4)((int4 *)piVar3[3]),(int4)(1));
        sub_58d310((int4 *)piVar3[3],iVar2);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < this[0x10b2]);
  }
  iVar1 = this[0x10ae];
  if (1 < iVar1) {
    this[0xf1b] = 7;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(3));
  }
  if (1 < this[0x10af]) {
    this[0xf1b] = 6;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(4));
  }
  return iVar1;
}

/* 58f630 */
extern int4 __thiscall sub_58b8e0(int4 *this, int4 a1);
int4 __thiscall sub_58f630(int4 *this);
int4 __thiscall sub_58f630(int4 *this)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(*(int4 *)(this[0x10a0] + 0x3c24) + 0x114);
  if (*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x300))))((int4)(this),(int4)(1));
    iVar1 = sub_58b8e0((int4 *)this[0x10a0],1);
    this[0xf1b] = 2;
  }
  return iVar1;
}

/* 58f680 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_58bc90(int4 *this, int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_58f680(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_58f680(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 extraout_EAX=0;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;









  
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
  piVar1 = (int4 *)this[0x10a0];
  if (*(int4 *)(*(int4 *)(piVar1[0xf09] + 0x114) + 0x90) <=
      *(int4 *)(*(int4 *)(piVar1[0xf09] + 0x114) + 0x98)) {
    iVar3 = *piVar1;
    iVar4 = 1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)((int4 *)this[0x10a0]),(int4)(iVar2),(int4)(iVar4));
    iVar4 = 1;
    iVar3 = *(int4 *)this[0x10a1];
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)((int4 *)this[0x10a1]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)((int4 *)this[0x10a1]),(int4)(iVar2),(int4)(iVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a0] + 0x2d8))))((int4)((int4 *)this[0x10a0]),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a1] + 0x2d8))))((int4)((int4 *)this[0x10a1]),(int4)(0));
    sub_58bc90((int4 *)this[0x10ac],1);
    this[0xf1b] = 9;
    *(xunknown1 *)(this + 0x109f) = 0;
    if (0 < iStack_24) {
      piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc58);
      *piVar1 = *piVar1 + 1;
    }
  }
  iStack_4 = 0xffffffff;
  iVar3 = 0;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
    iVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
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

/* 58f7f0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_58bc90(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall sub_58f7f0(int4 *this);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall sub_58f7f0(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 extraout_EAX=0;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;








  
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
  piVar1 = (int4 *)this[0x10a0];
  if (*(int4 *)(*(int4 *)(piVar1[0xf09] + 0x114) + 0x90) <=
      *(int4 *)(*(int4 *)(piVar1[0xf09] + 0x114) + 0x98)) {
    iVar3 = *piVar1;
    iVar4 = 1;
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)(piVar1));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)((int4 *)this[0x10a0]),(int4)(iVar2),(int4)(iVar4));
    iVar4 = 1;
    iVar3 = *(int4 *)this[0x10a1];
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x28))))((int4)((int4 *)this[0x10a1]));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x48))))((int4)((int4 *)this[0x10a1]),(int4)(iVar2),(int4)(iVar4));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a0] + 0x2d8))))((int4)((int4 *)this[0x10a0]),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0x10a1] + 0x2d8))))((int4)((int4 *)this[0x10a1]),(int4)(0));
    sub_58bc90((int4 *)this[0x10ac],0);
    this[0xf1b] = 9;
    if (0 < iStack_24) {
      *(int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc54) =
           *(int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc54) + 1;
      piVar1 = (int4 *)(*(int4 *)(*piStack_28 + 0x4b64) + 0x5bc58);
      *piVar1 = *piVar1 + 1;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x308))))((int4)(this));
    *(xunknown1 *)(this + 0x109f) = 1;
  }
  iStack_4 = 0xffffffff;
  iVar3 = 0;
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
    iVar3 = extraout_EAX;
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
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

/* 58f960 */
int4 __thiscall sub_58f960(int4 *this);
int4 __thiscall sub_58f960(int4 *this)

{
  int4 iVar1;
  
  iVar1 = *(int4 *)(*(int4 *)(this[0x10a1] + 0x3c24) + 0x114);
  if (((*(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98)) &&
      (iVar1 = *(int4 *)(*(int4 *)(this[0x10ac] + 0x3c24) + 0x114),
      *(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98))) &&
     ((iVar1 = *(int4 *)(*(int4 *)(this[0x109e] + 0x3c24) + 0x114),
      *(int4 *)(iVar1 + 0x90) <= *(int4 *)(iVar1 + 0x98) ||
      (iVar1 = CONCAT31((unkint3)((uint4)iVar1 >> 8),(char)this[0x109f]), (char)this[0x109f] == '\0'
      )))) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x31c))))((int4)(this));
  }
  return iVar1;
}

/* 58f9e0 */
extern int4 __thiscall sub_58eaa0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58f9e0(int4 *this, int4 a1);
int4 __thiscall sub_58f9e0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0xd93;
  sub_58eaa0(this_00);
  XSmartObject__dtor(this + 0x323);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58f9f0 */
extern int4 __thiscall sub_58eaa0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58f9f0(int4 *this, int4 a1);
int4 __thiscall sub_58f9f0(int4 *this, int4 a1)

{
  int4 *this_00;
  
  this_00 = this + -0x10b6;
  sub_58eaa0(this_00);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this_00);
  }
  return (int4)this_00;
}

/* 58fa00 */
#define xRam005c7cb4 (*(xunknown4 *)A(0x5c7cb4))
#define xRam0066bed4 (*(xunknown4 *)A(0x66bed4))
#define iRam0066bed0 (*(int4 *)A(0x66bed0))
#define iRam005c7cb0 (*(int4 *)A(0x5c7cb0))
int4 __cdecl sub_58fa00(void);
int4 __cdecl sub_58fa00(void)

{
  iRam0066bed0 = iRam005c7cb0;
  xRam0066bed4 = xRam005c7cb4;
  return iRam005c7cb0;
}
#undef xRam005c7cb4
#undef xRam0066bed4
#undef iRam0066bed0
#undef iRam005c7cb0

/* 58fa20 */
#define iRam0066bec0 (*(int4 *)A(0x66bec0))
#define xRam0066bec4 (*(xunknown4 *)A(0x66bec4))
#define xRam005c7cbc (*(xunknown4 *)A(0x5c7cbc))
#define iRam005c7cb8 (*(int4 *)A(0x5c7cb8))
int4 __cdecl sub_58fa20(void);
int4 __cdecl sub_58fa20(void)

{
  iRam0066bec0 = iRam005c7cb8;
  xRam0066bec4 = xRam005c7cbc;
  return iRam005c7cb8;
}
#undef iRam0066bec0
#undef xRam0066bec4
#undef xRam005c7cbc
#undef iRam005c7cb8

/* 58fa40 */
#define xRam0066bee4 (*(xunknown4 *)A(0x66bee4))
#define iRam0066bee0 (*(int4 *)A(0x66bee0))
#define iRam005c7cc0 (*(int4 *)A(0x5c7cc0))
#define xRam005c7cc4 (*(xunknown4 *)A(0x5c7cc4))
int4 __cdecl sub_58fa40(void);
int4 __cdecl sub_58fa40(void)

{
  iRam0066bee0 = iRam005c7cc0;
  xRam0066bee4 = xRam005c7cc4;
  return iRam005c7cc0;
}
#undef xRam0066bee4
#undef iRam0066bee0
#undef iRam005c7cc0
#undef xRam005c7cc4

/* 58fa60 */
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define _iRam005c7cb0 (*(float8 *)A(0x5c7cb0))
#define fRam0066bec8 (*(float8 *)A(0x66bec8))
int4 __cdecl sub_58fa60(void);
int4 __cdecl sub_58fa60(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bec8 = fRam005a7668 / _iRam005c7cb0;
  return in_EAX;
}
#undef fRam005a7668
#undef _iRam005c7cb0
#undef fRam0066bec8

/* 58fa80 */
#define fRam0066bef0 (*(float8 *)A(0x66bef0))
#define _iRam005c7cb0 (*(float8 *)A(0x5c7cb0))
#define fRam005a7670 (*(float8 *)A(0x5a7670))
int4 __cdecl sub_58fa80(void);
int4 __cdecl sub_58fa80(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bef0 = _iRam005c7cb0 * fRam005a7670;
  return in_EAX;
}
#undef fRam0066bef0
#undef _iRam005c7cb0
#undef fRam005a7670

/* 58faa0 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005c7cc0 (*(float8 *)A(0x5c7cc0))
#define fRam0066bed8 (*(float8 *)A(0x66bed8))
int4 __cdecl sub_58faa0(void);
int4 __cdecl sub_58faa0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bed8 = fRam005a7678 / _iRam005c7cc0;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005c7cc0
#undef fRam0066bed8

/* 58fac0 */
#define fRam0066bee8 (*(float8 *)A(0x66bee8))
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005c7cc0 (*(float8 *)A(0x5c7cc0))
int4 __cdecl sub_58fac0(void);
int4 __cdecl sub_58fac0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam0066bee8 = _iRam005c7cc0 * fRam005a7680;
  return in_EAX;
}
#undef fRam0066bee8
#undef fRam005a7680
#undef _iRam005c7cc0

/* 58fae0 */
extern int4 __thiscall sub_5935a0(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_58fae0(int4 *this, int4 a1, int4 a2, int4 a3);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58fae0(int4 *this, int4 a1, int4 a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (a3 != 0) {
    piVar1 = this + 0x10a8;
    this[0x4c] = A(0x5c8050);
    this[0xd0d] = A(0x5c8048);
    this[0x10aa] = (int4)piVar1;
    this[0x10a9] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  sub_5935a0(this,a1,0);
  *this = A(0x5c7d20);
  this[0xd0c] = A(0x5c7cec);
  this[0xd93] = A(0x5c7cdc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c7ccc);
  this[0xf19] = a2;
  this[0x10a0] = 0;
  this[0x10a2] = 0;
  this[0x10a1] = 0;
  this[0x10a4] = 0;
  *(xunknown1 *)((int4)this + 0x4295) = 0;
  *(xunknown1 *)(this + 0x10a5) = 0;
  *(xunknown1 *)((int4)this + 0x4296) = 0;
  this[0x10a6] = 0;
  *(xunknown1 *)(this + 0x109f) = 0;
  this[0x10a3] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58fbe0 */
extern int4 __thiscall sub_58fc10(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_58fbe0(int4 *this, int4 a1);
int4 __thiscall sub_58fbe0(int4 *this, int4 a1)

{
  sub_58fc10(this);
  XSmartObject__dtor(this + 0x10a8);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 58fc10 */
extern int4 __thiscall sub_593780(int4 *this);
int4 __thiscall sub_58fc10(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58fc10(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5c7d20);
  this[0xd0c] = A(0x5c7cec);
  this[0xd93] = A(0x5c7cdc);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5c7ccc);
  piVar1 = (int4 *)this[0x10a2];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x10a2] = 0;
    }
    this[0x10a2] = 0;
  }
  piVar1 = (int4 *)this[0x10a0];
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x10a0] = 0;
    }
    this[0x10a0] = 0;
  }
  piVar1 = (int4 *)this[0x10a1];
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x10a1] = 0;
    }
    this[0x10a1] = 0;
  }
  piVar1 = (int4 *)this[0x10a3];
  if (piVar1 != (int4 *)0x0) {
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x10a3] = 0;
    }
    this[0x10a3] = 0;
  }
  xStack_4 = 0xffffffff;
  iVar2 = sub_593780(this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar2;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58fd10 */
extern int4 __thiscall sub_5848a0(int4 *this, int4 a1);
extern int4 __thiscall sub_593850(int4 *this, int4 a1);
extern int4 __thiscall sub_5851f0(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int2 __cdecl GetNewSessionID(int2 a1);
int4 __thiscall sub_58fd10(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58fd10(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int2 iVar2;
  int4 *piVar3;
  int4 iVar4;
  xunknown2 extraout_var=0;
  xunknown2 extraout_var_00=0;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  sub_593850(this,a1);
  piVar3 = (int4 *)sub_463ff0(0x3ca4);
  xStack_4 = 0;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)sub_5851f0(piVar3,(int4)this,1);
  }
  piVar1 = (int4 *)this[0xf19];
  this[0x10a0] = (int4)piVar3;
  iVar5 = *piVar3;
  iVar4 = *piVar1;
  xStack_4 = 0xffffffff;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0xa8))))((int4)(piVar1));
  iVar2 = GetNewSessionID(4000);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2d8))))((int4)((int4 *)this[0x10a0]),(int4)(CONCAT22(extraout_var,iVar2)),(int4)(iVar4));
  piVar3 = (int4 *)sub_463ff0(0x3c6c);
  xStack_4 = 1;
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)0x0;
  }
  else {
    piVar3 = (int4 *)sub_5848a0(piVar3,1);
  }
  piVar1 = (int4 *)this[0xf19];
  xStack_4 = 0xffffffff;
  this[0x10a1] = (int4)piVar3;
  iVar5 = *piVar3;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0xa8))))((int4)(piVar1));
  iVar2 = GetNewSessionID(4000);
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2d8))))((int4)((int4 *)this[0x10a1]),(int4)(CONCAT22(extraout_var_00,iVar2)),(int4)(iVar4));
  *unaff_FS_OFFSET = xStack_c;
  return CONCAT31((unkint3)((uint4)iVar5 >> 8),1);
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 58fe10 */
int4 __thiscall sub_58fe10(int4 *this, int4 a1);
#define aiStack_78 (*(int4 (*) [5])(_stk+0))
#define aiStack_64 (*(int4 (*) [5])(_stk+20))
#define aiStack_50 (*(int4 (*) [5])(_stk+40))
#define aiStack_3c (*(int4 (*) [5])(_stk+60))
#define aiStack_28 (*(int4 (*) [5])(_stk+80))
#define aiStack_14 (*(int4 (*) [5])(_stk+100))
int4 __thiscall sub_58fe10(int4 *this, int4 a1)

{
  char _stk[120] __attribute__((aligned(4)));

  int4 iVar1;






  
  switch((int4)(a1)) {
  case 0:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_78),(int4)(0x1f),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 1:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_64),(int4)(0x21),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 2:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_50),(int4)(10),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 3:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_3c),(int4)(0x28),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    return iVar1;
  case 4:
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x2a4))))((int4)(this),(int4)(aiStack_28),(int4)(0x20),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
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

/* 58fef0 */
extern int4 __thiscall sub_585e00(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_5858a0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_583980(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_582d30(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_5868b0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __thiscall sub_584470(int4 *this, int4 a1, int4 a2);
int4 __thiscall sub_58fef0(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_58fef0(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int2 iVar2;
  xunknown2 extraout_var=0;
  int4 *piVar3;
  int4 iVar4;
  xunknown2 extraout_var_00=0;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)this[0x10a2];
  if (piVar3 == (int4 *)0x0) {
    piVar3 = (int4 *)this[0x10a3];
    if (piVar3 != (int4 *)0x0) {
      if (piVar3 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
        this[0x10a3] = 0;
      }
      this[0x10a3] = 0;
    }
  }
  else {
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(1));
      this[0x10a2] = 0;
    }
    this[0x10a2] = 0;
  }
  iVar5 = this[0xf1b];
  if (((iVar5 != 3) && (iVar5 != 4)) && (iVar5 != 1)) goto code_r0x00590139;
  switch((int4)(a1)) {
  case 0:
    piVar3 = (int4 *)sub_463ff0(0x3cc4);
    xStack_4 = 0;
    if (piVar3 == (int4 *)0x0) {
code_r0x005900f4:
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)sub_582d30(piVar3,this[0xf19],(int4)this,0,1);
    }
    break;
  case 1:
    piVar3 = (int4 *)sub_463ff0(0x3ccc);
    xStack_4 = 1;
    if (piVar3 == (int4 *)0x0) goto code_r0x005900f4;
    piVar3 = (int4 *)sub_5868b0(piVar3,this[0xf19],(int4)this,1,1);
    break;
  case 2:
    piVar3 = (int4 *)sub_463ff0(0x3ca4);
    xStack_4 = 2;
    if (piVar3 == (int4 *)0x0) goto code_r0x005900f4;
    piVar3 = (int4 *)sub_585e00(piVar3,this[0xf19],(int4)this,2,1);
    break;
  case 3:
    piVar3 = (int4 *)sub_463ff0(0x3c7c);
    xStack_4 = 3;
    if (piVar3 == (int4 *)0x0) {
      piVar3 = (int4 *)0x0;
    }
    else {
      piVar3 = (int4 *)sub_5858a0(piVar3,this[0xf19],(int4)this,3,1);
    }
    piVar1 = (int4 *)this[0xf19];
    this[0x10a2] = (int4)piVar3;
    iVar5 = *piVar3;
    xStack_4 = 0xffffffff;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0xa8))))((int4)(piVar1));
    iVar2 = GetNewSessionID(1000);
    a1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2e0))))((int4)((int4 *)this[0x10a2]),(int4)(CONCAT22(extraout_var,iVar2)),(int4)(iVar4));
    goto code_r0x0059012f;
  case 4:
    piVar3 = (int4 *)sub_463ff0(0x3c7c);
    xStack_4 = 4;
    if (piVar3 == (int4 *)0x0) goto code_r0x005900f4;
    piVar3 = (int4 *)sub_583980(piVar3,this[0xf19],1);
    break;
  case 5:
    piVar3 = (int4 *)sub_463ff0(0x3c7c);
    xStack_4 = 5;
    if (piVar3 == (int4 *)0x0) goto code_r0x005900f4;
    piVar3 = (int4 *)sub_584470(piVar3,this[0xf19],1);
    break;
  default:
    goto code_r0x0059012f;
  }
  piVar1 = (int4 *)this[0xf19];
  this[0x10a2] = (int4)piVar3;
  iVar5 = *piVar3;
  xStack_4 = 0xffffffff;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0xa8))))((int4)(piVar1));
  iVar2 = GetNewSessionID(1000);
  a1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2d8))))((int4)((int4 *)this[0x10a2]),(int4)(CONCAT22(extraout_var_00,iVar2)),(int4)(iVar4));
code_r0x0059012f:
  this[0xf1b] = 3;
  iVar5 = a1;
code_r0x00590139:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
