#include "petz.h"

/* 458b50 */
int4 __thiscall XTexture__GetTextureOffset(int4 *this);
int4 __thiscall XTexture__GetTextureOffset(int4 *this)

{
  int4 iVar1;
  
  iVar1 = (this[0x50] + 1) * 10;
  if (this[0x48] < 0) {
    iVar1 = iVar1 + -10;
  }
  return iVar1;
}

/* 491f60 */
void __thiscall XTexture___XTexture(int4 *this);
void __thiscall XTexture___XTexture(int4 *this)

{
  *(xunknown1 *)(this + 0x4e) = 0;
  this[0x4f] = -1;
  this[0x50] = -1;
  return;
}

/* 491f80 */
extern int4 __cdecl XTexture_XTiled__FindTiled(int4 *a1);
int4 __thiscall XTexture__ctor_491f80(int4 *this, int4 *a1, char *a2, int4 a3, int4 a4, bool a5, int4 a6);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XTexture__ctor_491f80(int4 *this, int4 *a1, char *a2, int4 a3, int4 a4, bool a5, int4 a6)

{
  char _stk[12] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 *piVar6;
  char *pcVar7;
  char *pcVar8;
  int4 *piVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a8a84);
  *(bool *)(this + 0x47) = a5;
  this[3] = a3;
  this[0x48] = a6;
  this[4] = a4;
  this[5] = a3 + 3U & 0xfffffffc;
  uVar4 = 0xffffffff;
  this[1] = 0;
  this[2] = 0;
  pcVar7 = a2;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  xStack_4 = 0;
  piVar6 = (int4 *)(pcVar8 + -uVar4);
  piVar9 = this + 6;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar9 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar9 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  piVar6 = this + 0x4a;
  this[0x4c] = (int4)piVar6;
  this[0x4b] = (int4)piVar6;
  this[0x4d] = 0;
  *piVar6 = A(0x5ab574);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  *this = A(0x5ab550);
  if (a1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  }
  this[0x49] = iVar2;
  piVar3 = (int4 *)XTexture_XTiled__FindTiled(this);
  piVar9 = (int4 *)this[0x4d];
  if (piVar3 != piVar9) {
    if ((int4 *)this[0x4b] != piVar6) {
      piVar9[3] = piVar9[3] + -1;
      if ((int4 *)this[0x4b] != piVar6) {
        ((int4 *)this[0x4b])[2] = this[0x4c];
        *(int4 *)(this[0x4c] + 4) = this[0x4b];
        this[0x4c] = (int4)piVar6;
        this[0x4b] = (int4)piVar6;
      }
    }
    this[0x4d] = (int4)piVar3;
    if (piVar3 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 4))))((int4)(piVar6),(int4)((int4)piVar3));
      piVar3[3] = piVar3[3] + 1;
    }
    if ((piVar9 != (int4 *)0x0) && (piVar9[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 8))))((int4)(piVar9),(int4)(1));
    }
  }
  this[0x4f] = -1;
  this[0x50] = -1;
  *(xunknown1 *)(this + 0x4e) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4920f0 */
int4 __thiscall XTexture__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall XTexture__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a8a84);
  iVar2 = 0;
  xStack_4 = 0;
  if (a1 == (int4 *)0x0) {
    piVar4 = (int4 *)0x0;
  }
  else {
    piVar4 = a1 + 1;
  }
  piVar5 = this;
  for (iVar3 = 0x48; piVar5 = piVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
  }
  piVar4 = this + 0x4a;
  this[0x4c] = (int4)piVar4;
  this[0x4b] = (int4)piVar4;
  this[0x4d] = 0;
  *piVar4 = A(0x5ab574);
  *this = A(0x5ab550);
  piVar5 = (int4 *)a1[0x49];
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  if (piVar5 != (int4 *)0x0) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5));
  }
  this[0x49] = iVar2;
  piVar5 = (int4 *)a1[0x4d];
  piVar1 = (int4 *)this[0x4d];
  if (piVar5 != piVar1) {
    if ((int4 *)this[0x4b] != piVar4) {
      piVar1[3] = piVar1[3] + -1;
      if ((int4 *)this[0x4b] != piVar4) {
        ((int4 *)this[0x4b])[2] = this[0x4c];
        *(int4 *)(this[0x4c] + 4) = this[0x4b];
        this[0x4c] = (int4)piVar4;
        this[0x4b] = (int4)piVar4;
      }
    }
    this[0x4d] = (int4)piVar5;
    if (piVar5 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)((int4)piVar5));
      piVar5[3] = piVar5[3] + 1;
    }
    if ((piVar1 != (int4 *)0x0) && (piVar1[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(1));
    }
  }
  this[0x4f] = -1;
  this[0x50] = -1;
  *(xunknown1 *)(this + 0x4e) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 492200 */
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall XTexture__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall XTexture__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab550);
  piVar1 = (int4 *)this[0x49];
  iStack_4 = 1;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x49] = 0;
  }
  piVar1 = this + 0x4a;
  *piVar1 = A(0x5ab574);
  piVar2 = (int4 *)this[0x4d];
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piVar2 != (int4 *)0x0) {
    if ((int4 *)this[0x4b] != piVar1) {
      piVar2[3] = piVar2[3] + -1;
      if ((int4 *)this[0x4b] != piVar1) {
        ((int4 *)this[0x4b])[2] = this[0x4c];
        *(int4 *)(this[0x4c] + 4) = this[0x4b];
        this[0x4c] = (int4)piVar1;
        this[0x4b] = (int4)piVar1;
      }
    }
    this[0x4d] = 0;
    if ((piVar2 != (int4 *)0x0) && (piVar2[3] < 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(1));
    }
  }
  piVar2 = (int4 *)this[0x4b];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  *piVar1 = A(0x5a76ac);
  if (piVar2 != piVar1) {
    XDLink__Detach(piVar1);
  }
  *this = A(0x5a8a84);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 492360 */
void __thiscall XTexture__SetRemap(int4 *this, int4 a1);
void __thiscall XTexture__SetRemap(int4 *this, int4 a1)

{
  int4 iVar1;
  
  if ((a1 < 10) || (0x95 < a1)) {
    this[0x4f] = -1;
    this[0x50] = -1;
    return;
  }
  if ((char)this[0x47] == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = (a1 + -10) / 10;
  }
  this[0x50] = iVar1;
  this[0x4f] = (a1 + -10) % 10;
  return;
}

/* 4923d0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XTexture_XTiled__InitAndTile(int4 *this, int4 *a1);
int4 __thiscall XTexture__GetBaseBits(int4 *this);
int4 __thiscall XTexture__GetBaseBits(int4 *this)

{
  int4 *this_00;
  int4 iVar1;
  
  this_00 = (int4 *)this[0x4d];
  if (this_00[0x53] != 0) {
    iVar1 = XMemory__XLock(this_00 + 0x4d,true,false);
    if (iVar1 != 0) goto code_r0x004923ff;
  }
  XTexture_XTiled__InitAndTile(this_00,this);
code_r0x004923ff:
  return this_00[0x4e];
}

/* 492560 */
void __thiscall XTexture__CloseBits(int4 *this);
void __thiscall XTexture__CloseBits(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if ((((char)this[0x4e] == '\0') && (-1 < this[0x4f])) && (-1 < this[0x50])) {
    iVar2 = *(int4 *)(this[0x4d] + 0x154 + this[0x4f] * 4);
  }
  else {
    iVar2 = this[0x4d] + 0x134;
  }
  if ((0 < *(int4 *)(iVar2 + 0xc)) &&
     (iVar1 = *(int4 *)(iVar2 + 0xc) + -1, *(int4 *)(iVar2 + 0xc) = iVar1, iVar1 < 1)) {
    *(xunknown4 *)(iVar2 + 4) = 0;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(*(int4 *)(iVar2 + 0x18)));
  }
  return;
}

/* 4925b0 */
void __thiscall XTexture__CloseBaseBits(int4 *this);
void __thiscall XTexture__CloseBaseBits(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  iVar1 = this[0x4d];
  if ((0 < *(int4 *)(iVar1 + 0x140)) &&
     (iVar2 = *(int4 *)(iVar1 + 0x140) + -1, *(int4 *)(iVar1 + 0x140) = iVar2, iVar2 < 1)) {
    *(xunknown4 *)(iVar1 + 0x138) = 0;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(*(int4 *)(iVar1 + 0x14c)));
  }
  return;
}

/* 4925d0 */
int4 __thiscall XTexture__GetBounds(int4 *this, int4 *ret);
int4 __thiscall XTexture__GetBounds(int4 *this, int4 *ret)

{
  *ret = this[1];
  ret[1] = this[2];
  ret[2] = this[3];
  ret[3] = this[4];
  return (int4)ret;
}

/* 492600 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall XTexture_XTiled__InitAndTile(int4 *this, int4 *a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall XTexture__CreateRemap(int4 *this);
#define puStack_14 (*(uint1 **)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+8))
#define xStack_8 (*(xunknown4 *)(_stk+12))
#define xStack_4 (*(xunknown4 *)(_stk+16))
void __thiscall XTexture__CreateRemap(int4 *this)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  uint1 uVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  uint1 *puVar6;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)this[0x4d];
  iVar7 = (this[4] - this[2]) * this[5];
  if ((piVar4[0x53] == 0) || (iVar3 = XMemory__XLock(piVar4 + 0x4d,true,false), iVar3 == 0)) {
    XTexture_XTiled__InitAndTile(piVar4,this);
  }
  puStack_14 = (uint1 *)piVar4[0x4e];
  iVar3 = this[0x4d];
  if (*(int4 *)(iVar3 + 0x154 + this[0x4f] * 4) == 0) {
    piVar4 = (int4 *)sub_463ff0(0x20);
    xStack_4 = 0;
    if (piVar4 == (int4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = XMemory__ctor(piVar4,(int4 *)0x0);
    }
    iVar1 = this[0x4f];
    xStack_4 = 0xffffffff;
    *(int4 *)(iVar3 + 0x154 + iVar1 * 4) = iVar5;
  }
  piVar4 = *(int4 **)(iVar3 + 0x154 + this[0x4f] * 4);
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(iVar7),(int4)(2));
  puVar6 = (uint1 *)XMemory__XLock(*(int4 **)(iVar3 + 0x154 + this[0x4f] * 4),false,false);
  if (0 < iVar7) {                                                      /* DELUXE: a table of the 256 answers instead of working out each dot */
    extern int4 __cdecl dlx_native(int4,void*,int4,uint4,uint4*); uint1 t[256]; int4 c,q[3]; int4 all=((char)this[0x47] == '\0') || (-1 < this[0x48]);
    for(c=0;c<256;c++){ uint1 v=c; if(9<c&&c<0x96){ iVar3=c-10; if(all){ iVar5=iVar3/10; v=*(uint1 *)(iVar3 % 10 + A(0x644d8c) + this[0x4f] * 10); if(iVar5!=this[0x48])v=v+((char)iVar5*5+5)*2; } else v=*(char *)(iVar3 % 10 + A(0x644d28) + this[0x4f] * 10) + 10; } t[c]=v; }
    q[0]=(int4)puVar6;q[1]=(int4)puStack_14;q[2]=(int4)t; if(!dlx_native(4,q,iVar7,0,0))for(c=0;c<iVar7;c++)puVar6[c]=t[puStack_14[c]];
    iVar7=0;
  }
  if (((char)this[0x47] == '\0') || (-1 < this[0x48])) {
    if (0 < iVar7) {
      do {
        uVar2 = *puStack_14;
        puStack_14 = puStack_14 + 1;
        if ((9 < uVar2) && (uVar2 < 0x96)) {
          iVar3 = uVar2 - 10;
          iVar5 = iVar3 / 10;
          uVar2 = *(uint1 *)(iVar3 % 10 + A(0x644d8c) + this[0x4f] * 10);
          if (iVar5 != this[0x48]) {
            uVar2 = uVar2 + ((char)iVar5 * ((char)0x05) + ((char)0x05)) * ((char)0x02);
          }
        }
        *puVar6 = uVar2;
        puVar6 = puVar6 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  else if (0 < iVar7) {
    do {
      uVar2 = *puStack_14;
      puStack_14 = puStack_14 + 1;
      if ((9 < uVar2) && (uVar2 < 0x96)) {
        uVar2 = *(char *)((int4)(uVar2 - 10) % 10 + A(0x644d28) + this[0x4f] * 10) + 10;
      }
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  XMemory__XUnlock((int4 *)(this[0x4d] + 0x134));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef puStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
