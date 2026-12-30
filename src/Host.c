#include "petz.h"

/* 49e320 */
extern int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2);
int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define pxStack_14 (*(xunknown1 **)(_stk+8))
#define xStack_10 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxStack_14 = (xunknown1 *)&iStack_1c;
  piStack_18 = &iStack_1c;
  iStack_1c = A(0x5a79b8);
  xStack_10 = 0;
  xStack_4 = 0;
  piStack_18 = &iStack_1c;
  pxStack_14 = (xunknown1 *)&iStack_1c;
  iVar1 = Host__GetHostSize(this,&iStack_1c,a1);
  iStack_1c = A(0x5a76d0);
  xStack_4 = 1;
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef iStack_1c
#undef piStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c04d0 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Host__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Host__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  char *pcVar5;
  int4 *piVar6;
  char *pcVar7;
  int4 *piVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar6 = this + 0x87;
    this[1] = A(0x5b6960);
    this[0x89] = (int4)piVar6;
    this[0x88] = (int4)piVar6;
    *piVar6 = A(0x5a76d0);
    xStack_4 = 0;
  }
  this[0x44] = 0;
  this[0x45] = 0;
  this[0x46] = 0;
  iVar2 = sub_463ff0(0);
  this[0x44] = iVar2;
  *this = A(0x5b6930);
  *(xunknown4 *)(*(int4 *)(this[1] + 4) + 4 + (int4)this) = A(0x5b6920);
  uVar3 = 0xffffffff;
  pcVar5 = (char *)A(0x658824);
  do {
    pcVar7 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar7 + -uVar3;
  pcVar7 = (char *)((int4)this + 9);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = (char *)A(0x658824);
  do {
    pcVar7 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  piVar6 = (int4 *)(pcVar7 + -uVar3);
  piVar8 = this + 0x47;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar8 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar8 = piVar8 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar8 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar8 = (int4 *)((int4)piVar8 + 1);
  }
  *(xunknown1 *)(this + 2) = 0;
  *(xunknown1 *)((int4)this + 0x109) = 0;
  *(xunknown1 *)((int4)this + 0x10a) = 0;
  this[0x43] = 0;
  this[0x45] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c0620 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
void __thiscall Host__dtor(int4 *this);
#define acStack_10c (*(char (*) [256])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+256))
#define xStack_8 (*(xunknown4 *)(_stk+260))
#define xStack_4 (*(xunknown4 *)(_stk+264))
void __thiscall Host__dtor(int4 *this)

{
  char _stk[268] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  void *a1;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = this + -0x87;
  *piVar2 = A(0x5b6930);
  *(xunknown4 *)(*(int4 *)(this[-0x86] + 4) + -0x218 + (int4)this) = A(0x5b6920);
  iVar3 = this[-0x85];
  xStack_4 = 0;
  if ((char)iVar3 != '\0') {
    iVar3 = Get_ShlGlobals();
    if ((*(char *)(iVar3 + 0x2d) == '\0') && (*(char *)((int4)this + -0x112) == '\0')) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(iVar3));
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2d) == '\0') {
      if (*(char *)((int4)this + -0x112) == '\0') {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5b68e0)),(int4)((int4)this + -0x213));
        CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_10c);
      }
      iVar3 = 0;
      if (0 < this[-0x42]) {
        do {
          piVar2 = *(int4 **)(this[-0x43] + iVar3 * 4);
          if (piVar2 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c))))((int4)(piVar2),(int4)(1));
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < this[-0x42]);
      }
    }
    else {
      iVar3 = 0;
      if (0 < this[-0x42]) {
        do {
          iVar1 = this[-0x43];
          piVar2 = *(int4 **)(iVar1 + iVar3 * 4);
          if (piVar2 != (int4 *)0x0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
            *(xunknown4 *)(iVar1 + iVar3 * 4) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < this[-0x42]);
      }
    }
  }
  a1 = (void *)this[-0x43];
  xStack_4 = 0xffffffff;
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
    this[-0x43] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c0790 */
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define piStack_4 (*(int4 **)(_stk+0))
void __thiscall Host__InitHost(int4 *this, int4 a1, uint4 a2_w, int4 a3)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  code *pcVar3;
  int4 iVar4;
  int4 iVar5;
  int4 **ppiVar6;
  int4 iVar7;
  xunknown4 *pxVar8;
  unkbyte3 in_stack_00000009=0;

  
  piStack_4 = this;
  iVar4 = RTDynamicCast(this,0,A(0x63bf30),A(0x643c98),0);
  iVar5 = RTDynamicCast(this,0,A(0x63bf30),A(0x63bfb0),0);
  pcVar3 = pcRam005a7324;
  if (iVar4 != 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)this + 9),(int4)(A(0x63b758)),(int4)(iVar4 + 0x32a));
  }
  if (iVar5 != 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)this + 9),(int4)(A(0x648a38)),(int4)(iVar5 + 0x3696),(int4)((int4)*(int2 *)(iVar5 + 0x3694)));
  }
  iVar4 = a3;
  *(bool *)((int4)this + 0x109) = a2;
  *(xunknown1 *)(this + 2) = 1;
  this[0x43] = a1;
  if (a2 != false) {
    piVar1 = this + 0x44;
    if (this[0x46] < a3) {
      iVar5 = this[0x46] * 2;
      a3 = iVar5;
      piStack_4 = (int4 *)iVar4;
      a1 = 1;
      ppiVar6 = (int4 **)&a1;
      if (0 < iVar5) {
        ppiVar6 = (int4 **)&a3;
      }
      if ((int4)*ppiVar6 < iVar4) {
        ppiVar6 = &piStack_4;
      }
      piVar2 = *ppiVar6;
      _a2 = *piVar1;
      this[0x46] = (int4)piVar2;
      iVar5 = sub_463ff0((int4)piVar2 * 4);
      *piVar1 = iVar5;
      sub_481f90(iVar5,this[0x45]);
      sub_49f220(*piVar1,_a2,this[0x45]);
      sub_48ad00((int4)&a2,this[0x45]);
    }
    iVar5 = this[0x45];
    if (iVar5 < iVar4) {
      pxVar8 = (xunknown4 *)(*piVar1 + iVar5 * 4);
      for (iVar7 = iVar4 - iVar5; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pxVar8 = 0;
        pxVar8 = pxVar8 + 1;
      }
    }
    this[0x45] = iVar4;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x18))))((int4)(this));
  return;
}
#undef pcRam005a7324
#undef a2
#undef _a2
#undef piStack_4

/* 4c08e0 */
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
void __thiscall Host__InitFillOnce(int4 *this);
#define iStack_104 (*(int4 *)(_stk+0))
#define acStack_100 (*(char (*) [256])(_stk+4))
void __thiscall Host__InitFillOnce(int4 *this)

{
  char _stk[260] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;


  
  iStack_104 = -1;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_100),(int4)(A(0x5b68e0)),(int4)((int4)this + 9));
  CDataFile__GetInstData((int4 *)A(0x6658d0),acStack_100,&iStack_104,4,3,false);
  if (iStack_104 == -1) {
    iVar1 = *this;
    iVar3 = 0;
    iVar2 = Get_ShlGlobals();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar1 + 0x1c))))((int4)(this),(int4)(*(int4 *)(iVar2 + 0x278)),(int4)(iVar3));
  }
  else if (iStack_104 == 0) {
    iVar1 = Get_ShlGlobals();
    if (*(int4 *)(iVar1 + 0x278) != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x1c))))((int4)(this),(int4)(1),(int4)(1));
    }
  }
  else if (iStack_104 == 1) {
    iVar1 = Get_ShlGlobals();
    if (*(int4 *)(iVar1 + 0x278) != 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x1c))))((int4)(this),(int4)(0),(int4)(1));
    }
  }
  iVar1 = Get_ShlGlobals();
  iStack_104 = *(int4 *)(iVar1 + 0x278);
  CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_100,&iStack_104,4,3);
  return;
}
#undef iStack_104
#undef acStack_100

/* 4c09c0 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Host__InitFillToyz_4c09c0(int4 *this, char *a1, int4 a2, int4 a3);
#define acStack_104 (*(char (*) [260])(_stk+0))
int4 __thiscall Host__InitFillToyz_4c09c0(int4 *this, char *a1, int4 a2, int4 a3)

{
  char _stk[260] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 a2_00;
  int4 a3_00;
  int4 a4;
  int4 a5;

  
  if (*(int4 *)(this[0x44] + a3 * 4) == 0) {
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_104),(int4)(A(0x63fac4)),(int4)(A(0x648a40)),(int4)((int4)a1),(int4)(A(0x640b10)));
    a5 = 0;
    a4 = A(0x6450a8);
    a3_00 = A(0x63bf48);
    a2_00 = 0;
    piVar1 = (int4 *)XDownload__DLLNew(2,acStack_104,a2);
    piVar1 = (int4 *)RTDynamicCast(piVar1,a2_00,a3_00,a4,a5);
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x2d8))))((int4)(piVar1),(int4)(1),(int4)(0));
      Oberon__MoveAlpoToHost((int4 *)A(0x66a810),piVar1,this,a3);
      return (int4)piVar1;
    }
  }
  return 0;
}
#undef acStack_104

/* 4c0a80 */
extern int4 __thiscall Host__GetHostSize_49e320(int4 *this, int4 a1);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Host__InitFillToyz(int4 *this, char *a1, int4 a2, int4 *a3);
#define axStack_10c (*(xunknown1 (*) [8])(_stk+0))
#define acStack_104 (*(char (*) [260])(_stk+8))
int4 __thiscall Host__InitFillToyz(int4 *this, char *a1, int4 a2, int4 *a3)

{
  char _stk[268] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 a4;
  int4 a5;


  
  if ((*(char *)((int4)this + 0x109) != '\0') &&
     (iVar3 = this[0x45], iVar1 = Host__GetHostSize_49e320(this,0), iVar3 <= iVar1)) {
    return 0;
  }
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_104),(int4)(A(0x63fac4)),(int4)(A(0x648a40)),(int4)((int4)a1),(int4)(A(0x640b10)));
  a5 = 0;
  a4 = A(0x6450a8);
  iVar1 = A(0x63bf48);
  iVar3 = 0;
  piVar2 = (int4 *)XDownload__DLLNew(2,acStack_104,a2);
  piVar2 = (int4 *)RTDynamicCast(piVar2,iVar3,iVar1,a4,a5);
  if (piVar2 == (int4 *)0x0) {
    return 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x2d8))))((int4)(piVar2),(int4)(1),(int4)(0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x38))))((int4)(piVar2),(int4)((int4)axStack_10c),(int4)(*a3),(int4)(a3[1]));
  ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x14))))((int4)(this),(int4)(piVar2),(int4)((int4 *)0x0))&0xff)!=0);
  return (int4)piVar2;
}
#undef axStack_10c
#undef acStack_104

/* 4c1c60 */
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
bool __thiscall Host__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2);
bool __thiscall Host__MoveAlpoInside(int4 *this, int4 *a1, int4 *a2)

{
  Oberon__MoveAlpoToHost((int4 *)A(0x66a810),a1,this,-1);
  return true;
}

/* 4c1c80 */
#define iRam0066a678 (*(uint4 *)A(0x66a678))
int4 __thiscall Host__GetHostTabs(int4 *this);
int4 __thiscall Host__GetHostTabs(int4 *this)

{
  int4 iVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 *piVar4;
  
  this = this + 0x47;
  piVar4 = this;
  for (iVar1 = 0x40; uVar3 = iRam0066a678, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  piVar4 = this;
  for (uVar2 = iRam0066a678 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *piVar4 = 0x9090909;
    piVar4 = piVar4 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown1 *)piVar4 = 9;
    piVar4 = (int4 *)((int4)piVar4 + 1);
  }
  return (int4)this;
}
#undef iRam0066a678

/* 4c1cc0 */
bool __thiscall Host__GetSpotOkay(int4 *this, int4 a1);
bool __thiscall Host__GetSpotOkay(int4 *this, int4 a1)

{
  return *(int4 *)(this[0x44] + a1 * 4) == 0;
}

/* 4c1ce0 */
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall AlpoSprite__GetAddH(int4 *this);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall Host__FixZFixes(int4 *this, int4 a1, int4 *a2);
#define a1 (*(bool*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define iStack_38 (*(int4 *)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define piStack_30 (*(int4 **)(_stk+8))
#define piStack_2c (*(int4 **)(_stk+12))
#define pvStack_28 (*(void **)(_stk+16))
#define iStack_24 (*(int4 *)(_stk+20))
#define aiStack_1c (*(int4 (*) [4])(_stk+28))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
void __thiscall Host__FixZOrder(int4 *this, uint4 a1_w)

{
  char _stk[56] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 **ppiVar9;
  int4 iVar10;
  xunknown4 *pxVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  unkbyte3 in_stack_00000005=0;










  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_2c = this;
  sub_4cf360((int4 *)&pvStack_28,0);
  iVar5 = this[2];
  iStack_4 = 0;
  if (((char)iVar5 == '\0') || (*(char *)((int4)this + 0x109) != '\0')) {
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&pvStack_28,iStack_24);
  }
  else {
    piVar2 = (int4 *)Match__ctor(aiStack_1c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    Host__GetHostList(this,(int4 *)&pvStack_28,piVar2,0);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(aiStack_1c);
    iStack_34 = 0;
    iVar5 = iStack_24;
    if (0 < iStack_24) {
      int4 moved; do {   /* DELUXE: a round that moves nothing is the last one (2002: always as many rounds as there are toyz) */
        moved = 0; iStack_38 = 1;
        if (1 < iVar5) {
          do {
            piVar2 = *(int4 **)((int4)pvStack_28 + iStack_38 * 4 + -4);
            piVar1 = *(int4 **)((int4)pvStack_28 + iStack_38 * 4);
            if (((a1 == false) && ((char)piVar2[0xede] == '\0')) && ((char)piVar1[0xede] == '\0')) {
              piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x28))))((int4)(piVar1));
              piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x28))))((int4)(piVar2));
              if (((piVar3[2] <= *piVar4) || (piVar3[3] <= piVar4[1])) ||
                 ((piVar4[2] <= *piVar3 || (piVar4[3] <= piVar3[1])))) goto code_r0x004c1dd5;
            }
            else {
code_r0x004c1dd5:
              piStack_30 = (int4 *)piVar2[0xedb];
              iVar5 = *piVar1;
              iVar10 = piVar1[0xedb];
              iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x28))))((int4)(piVar1));
              iVar6 = AlpoSprite__GetAddH(piVar1);
              iVar5 = *(int4 *)(iVar5 + 0xc);
              iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x28))))((int4)(piVar2));
              iVar8 = AlpoSprite__GetAddH(piVar2);
              if (iVar5 + iVar6 + iVar10 < *(int4 *)(iVar7 + 0xc) + iVar8 + (int4)piStack_30) {
                *(int4 **)((int4)pvStack_28 + iStack_38 * 4 + -4) = piVar1;
                *(int4 **)((int4)pvStack_28 + iStack_38 * 4) = piVar2; moved = 1;
              }
            }
            iStack_38 = iStack_38 + 1;
          } while (iStack_38 < iStack_24);
          iVar5 = iStack_24;
          this = piStack_2c;
        }
        iStack_34 = iStack_34 + 1;
      } while (moved && iStack_34 < iVar5);
    }
    iVar6 = 0;
    iVar10 = 0;
    if (0 < iVar5) {
      do {
        iVar7 = *(int4 *)((int4)pvStack_28 + iVar6 * 4);
        iVar8 = *(int4 *)(iVar7 + 0x3b88);
        if ((iVar8 != 0) && (*(int4 **)(iVar8 + 0x3b64) == this)) {
          *(xunknown1 *)(iVar7 + 0x3b90) = 1;
          iVar10 = iVar10 + 1;
          iVar5 = iStack_24;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
    iVar6 = 0;
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        if (iVar10 < iVar7) break;
        iVar8 = *(int4 *)((int4)pvStack_28 + iVar6 * 4);
        if (*(char *)(iVar8 + 0x3b90) != '\0') {
          *(xunknown1 *)(iVar8 + 0x3b90) = 0;
          Host__FixZFixes(this,iVar6,(int4 *)&pvStack_28);
          iVar6 = 0;
          iVar7 = iVar7 + 1;
          iVar5 = iStack_24;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
    piVar2 = (int4 *)0x0;
    if (0 < iVar5) {
      do {
        *(xunknown4 *)(this[0x44] + (int4)piVar2 * 4) =
             *(xunknown4 *)((int4)pvStack_28 + (int4)piVar2 * 4);
        Host__FixZOrder((int4 *)(*(int4 *)(this[0x44] + (int4)piVar2 * 4) + 0x3430),false);
        *(int4 **)(*(int4 *)(this[0x44] + (int4)piVar2 * 4) + 0x3b74) = piVar2;
        iVar5 = (int4)piVar2 * 4;
        piVar2 = (int4 *)((int4)piVar2 + 1);
        *(xunknown1 *)(*(int4 *)(this[0x44] + iVar5) + 0x3b78) = 0;
      } while ((int4)piVar2 < iStack_24);
    }
    if (this[0x46] < (int4)piVar2) {
      piVar1 = (int4 *)(this[0x46] * 2);
      piStack_30 = piVar2;
      piStack_2c = piVar1;
      _a1 = (int4 *)0x1;
      ppiVar9 = (int4 **)&a1;
      if (0 < (int4)piVar1) {
        ppiVar9 = &piStack_2c;
      }
      if ((int4)*ppiVar9 < (int4)piVar2) {
        ppiVar9 = &piStack_30;
      }
      sub_4efa00(this + 0x44,(int4)*ppiVar9);
    }
    iVar5 = this[0x45];
    if (iVar5 < (int4)piVar2) {
      pxVar11 = (xunknown4 *)(this[0x44] + iVar5 * 4);
      for (iVar10 = (int4)piVar2 - iVar5; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pxVar11 = 0;
        pxVar11 = pxVar11 + 1;
      }
    }
    this[0x45] = (int4)piVar2;
    iStack_4 = 0xffffffff;
    if (pvStack_28 != (void *)0x0) {
      PetzDelete(pvStack_28);
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef a1
#undef _a1
#undef iStack_38
#undef iStack_34
#undef piStack_30
#undef piStack_2c
#undef pvStack_28
#undef iStack_24
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4c1fd0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
int4 __thiscall Host__AddAlpo(int4 *this, int4 *a1, int4 a2);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define xStack_10 (*(xunknown4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall Host__AddAlpo(int4 *this, int4 *a1, int4 a2)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *a1_00;
  xunknown4 xVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((int4 *)a1[0xed9] != this) {
    if (*(char *)((int4)this + 0x109) == '\0') {
      piStack_14 = &iStack_1c;
      a1[0xedd] = this[0x45];
      piStack_18 = &iStack_1c;
      xStack_4 = 1;
      xStack_10 = 0;
      iStack_1c = A(0x5b57ec);
      sub_481e80(&iStack_1c,(int4)a1);
      xVar2 = xStack_10;
      iVar3 = this[0x45];
      piVar1 = this + 0x44;
      xStack_4 = 2;
      if (this[0x46] < iVar3 + 1) {
        iVar3 = sub_42e0b0(piVar1,iVar3 + 1);
        sub_4efa00(piVar1,iVar3);
      }
      iVar3 = this[0x45];
      this[0x45] = iVar3 + 1;
      a1_00 = (xunknown4 *)(*piVar1 + -4 + (iVar3 + 1) * 4);
      sub_481f90((int4)a1_00,1);
      *a1_00 = xVar2;
      xStack_4 = 0xffffffff;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        piStack_18[2] = (int4)piStack_14;
        piStack_14[1] = (int4)piStack_18;
        piStack_18 = &iStack_1c;
        piStack_14 = &iStack_1c;
      }
    }
    else {
      piStack_14 = &iStack_1c;
      piStack_18 = &iStack_1c;
      a1[0xedd] = a2;
      xStack_4 = 0;
      xStack_10 = 0;
      iStack_1c = A(0x5b57ec);
      sub_481e80(&iStack_1c,(int4)a1);
      iVar3 = this[0x44];
      xStack_4 = 0xffffffff;
      *(xunknown4 *)(iVar3 + a2 * 4) = xStack_10;
      iStack_1c = A(0x5a76ac);
      if (piStack_18 != &iStack_1c) {
        XDLink__Detach(&iStack_1c);
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x28))))((int4)(this),(int4)((int4)a1));
    piVar1 = a1 + 0xed6;
    if (this != (int4 *)a1[0xed9]) {
      if ((int4 *)a1[0xed7] != piVar1) {
        ((int4 *)a1[0xed7])[2] = a1[0xed8];
        *(int4 *)(a1[0xed8] + 4) = a1[0xed7];
        a1[0xed8] = (int4)piVar1;
        a1[0xed7] = (int4)piVar1;
      }
      a1[0xed9] = (int4)this;
      if (this != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(this[1] + 4) + 4 + (int4)this));
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x1fc))))((int4)(a1),(int4)(this));
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)a1;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c21c0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
int4 __thiscall Host__RemAlpo(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall Host__RemAlpo(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  iStack_10 = 0;
  iStack_1c = A(0x5b57ec);
  sub_481e80(&iStack_1c,(int4)a1);
  iVar1 = this[0x45];
  iVar2 = 0;
  xStack_4 = 1;
  if (0 < iVar1) {
    piVar3 = (int4 *)this[0x44];
    do {
      if (*piVar3 == iStack_10) {
        ((int4 *)this[0x44])[iVar2] = 0;
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2c))))((int4)(this),(int4)((int4)a1));
  piVar3 = a1 + 0xed6;
  if (a1[0xed9] != 0) {
    if ((int4 *)a1[0xed7] != piVar3) {
      ((int4 *)a1[0xed7])[2] = a1[0xed8];
      *(int4 *)(a1[0xed8] + 4) = a1[0xed7];
      a1[0xed8] = (int4)piVar3;
      a1[0xed7] = (int4)piVar3;
    }
    a1[0xed9] = 0;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*a1 + 0x200))))((int4)(a1),(int4)(this),(int4)((char *)0x0),(int4)((char *)0x0));
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)a1;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c22d0 */
extern int4 __thiscall sub_4c2410(int4 *this, int4 a1, int4 a2);
void __thiscall Host__FixZFixes(int4 *this, int4 a1, int4 *a2);
void __thiscall Host__FixZFixes(int4 *this, int4 a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 a2_00;
  
  piVar1 = (int4 *)*a2;
  a2_00 = 0;
  iVar2 = piVar1[a1];
  if (0 < a2[1]) {
    piVar3 = piVar1;
    do {
      if (*piVar3 == *(int4 *)(iVar2 + 0x3b88)) goto code_r0x004c231a;
      a2_00 = a2_00 + 1;
      piVar3 = piVar3 + 1;
    } while (a2_00 < a2[1]);
  }
  a2_00 = -1;
code_r0x004c231a:
  if (a2_00 == a1) {
    return;
  }
  if (a2_00 == -1) {
    return;
  }
  switch(*(xunknown4 *)(iVar2 + 0x3b8c)) {
  case 0:
    if (a2_00 < a1) {
      sub_4c2410(a2,a1,a2_00);
    }
    break;
  case 1:
    if (a2_00 < a1) goto code_r0x004c23b4;
    a2_00 = a2_00 + -1;
    goto code_r0x004c237a;
  case 2:
    if (a1 < a2_00) {
code_r0x004c2345:
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)((int4)(piVar1 + a1)),(int4)((int4)(piVar1 + a1 + 1)),(int4)((a1 * 0x3fffffff + a2_00) * 4));
      *(int4 *)(*a2 + a2_00 * 4) = iVar2;
      return;
    }
    a2_00 = a2_00 + 1;
code_r0x004c237a:
    if (a1 != a2_00) {
      if (a1 < a2_00) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)((int4)(piVar1 + a1)),(int4)((int4)(piVar1 + a1 + 1)),(int4)((a1 * 0x3fffffff + a2_00) * 4));
        *(int4 *)(*a2 + a2_00 * 4) = iVar2;
        return;
      }
code_r0x004c23b4:
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)((int4)(piVar1 + a2_00 + 1)),(int4)((int4)(piVar1 + a2_00)),(int4)((a2_00 * 0x3fffffff + a1) * 4));
      *(int4 *)(*a2 + a2_00 * 4) = iVar2;
      return;
    }
    break;
  case 3:
    if (a1 < a2_00) goto code_r0x004c2345;
  }
  return;
}

/* 4c0b50 */
#define iRam0066a678 (*(int4 *)A(0x66a678))
void __thiscall Host__RunClicks(int4 *this);
void __thiscall Host__RunClicks(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if ((((char)this[2] != '\0') && (0 < this[0x43])) && (this[0x45] != 0)) {
    iRam0066a678 = iRam0066a678 + 1;
    iVar1 = this[0x45];
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) break;
      iVar2 = *(int4 *)(this[0x44] + iVar1 * 4);
    } while ((iVar2 == 0) ||
            (((int4(__attribute__((thiscall))*)(int4))((int4)((code *)**(xunknown4 **)(iVar2 + 0x3430))))((int4)((int4 *)(iVar2 + 0x3430))), this[0x43] != 1)
            );
    iRam0066a678 = iRam0066a678 + -1;
  }
  return;
}
#undef iRam0066a678

/* 4c0bc0 */
#define iRam0066a678 (*(int4 *)A(0x66a678))
void __thiscall Host__RunAlways(int4 *this);
void __thiscall Host__RunAlways(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if (((char)this[2] != '\0') && (this[0x45] != 0)) {
    iRam0066a678 = iRam0066a678 + 1;
    iVar1 = this[0x45];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = *(int4 *)(this[0x44] + iVar1 * 4);
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar2 + 0x3430) + 4))))((int4)((int4 *)(iVar2 + 0x3430)));
      }
    }
    iRam0066a678 = iRam0066a678 + -1;
  }
  return;
}
#undef iRam0066a678

/* 4c0c20 */
#define iRam0066a678 (*(int4 *)A(0x66a678))
void __thiscall Host__RunUpdate(int4 *this);
void __thiscall Host__RunUpdate(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if ((((char)this[2] != '\0') && (this[0x43] == 3)) && (this[0x45] != 0)) {
    iRam0066a678 = iRam0066a678 + 1;
    iVar1 = this[0x45];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = *(int4 *)(this[0x44] + iVar1 * 4);
      if (iVar2 != 0) {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar2 + 0x3430) + 8))))((int4)((int4 *)(iVar2 + 0x3430)));
      }
    }
    iRam0066a678 = iRam0066a678 + -1;
  }
  return;
}
#undef iRam0066a678

/* 4c0c90 */
#define xunknown4 int4
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define apiStack_10 (*(int4 *(*) [3])(_stk+0))
#define iStack_4 (*(int4 *)(_stk+12))
int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[16] __attribute__((aligned(4)));

  xunknown4 xVar1;
  int4 *this_00;
  int4 *piVar2;
  int4 **ppiVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  int4 **ppiVar8;
  int4 *piVar9;
  int4 iVar10;
  xunknown4 *pxVar11;


  
  this_00 = a1;
  if ((a3 & 0x10U) != 0) {
    a3 = a3 ^ 0x10;
    a1[1] = 0;
  }
  iVar7 = a3;
  iVar4 = this[0x45];
  iVar5 = a1[1];
  iStack_4 = iVar5;
  if (iVar4 != 0) {
    piVar2 = (int4 *)(iVar4 + iVar5);
    a1 = (int4 *)(iVar5 * 2);
    apiStack_10[0] = piVar2;
    ppiVar3 = &a1;
    if ((int4)a1 <= (int4)piVar2) {
      ppiVar3 = apiStack_10;
    }
    piVar2 = *ppiVar3;
    if (this_00[2] < (int4)piVar2) {
      a1 = (int4 *)*this_00;
      this_00[2] = (int4)piVar2;
      iVar4 = sub_463ff0((int4)piVar2 * 4);
      *this_00 = iVar4;
      sub_481f90(iVar4,this_00[1]);
      sub_49f220(*this_00,(int4)a1,this_00[1]);
      CharacterSprite__DispatchGoals(this_00,(int4)a1,(int4 *)this_00[1]);
      sub_406510((int4)&a1);
    }
    piVar2 = a2;
    if ((iVar7 & 2U) == 0) {
      if ((iVar7 & 4U) == 0) {
        if ((iVar7 & 8U) == 0) {
          if ((*(char *)((int4)this + 0x109) == '\0') || ((iVar7 & 1U) == 0)) {
            iVar4 = this[0x45];
            a1 = (int4 *)0x0;
            if (0 < iVar4) {
              do {
                piVar2 = a1;
                iVar4 = (int4)a1 * 4;
                iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)(*(int4 *)(this[0x44] + iVar4)));
                if (iVar5 != 0) {
                  iVar5 = this[0x44];
                  iVar7 = this_00[1] + 1;
                  if (this_00[2] < iVar7) {
                    iVar10 = this_00[2] * 2;
                    apiStack_10[1] = (int4 *)iVar10;
                    apiStack_10[2] = (int4 *)iVar7;
                    apiStack_10[0] = (int4 *)0x1;
                    ppiVar3 = apiStack_10;
                    if (0 < iVar10) {
                      ppiVar3 = apiStack_10 + 1;
                    }
                    ppiVar8 = apiStack_10 + 2;
                    if (iVar7 <= (int4)*ppiVar3) {
                      ppiVar8 = ppiVar3;
                    }
                    piVar2 = *ppiVar8;
                    a3 = *this_00;
                    this_00[2] = (int4)piVar2;
                    iVar7 = sub_463ff0((int4)piVar2 * 4);
                    *this_00 = iVar7;
                    sub_481f90(iVar7,this_00[1]);
                    iVar7 = this_00[1];
                    pxVar6 = (xunknown4 *)*this_00;
                    if (0 < iVar7) {
                      pxVar11 = (xunknown4 *)a3;
                      do {
                        xVar1 = *pxVar11;
                        pxVar11 = pxVar11 + 1;
                        *pxVar6 = xVar1;
                        pxVar6 = pxVar6 + 1;
                        iVar7 = iVar7 + -1;
                      } while (iVar7 != 0);
                    }
                    sub_48ad00((int4)&a3,this_00[1]);
                    piVar2 = a1;
                  }
                  iVar7 = this_00[1];
                  this_00[1] = iVar7 + 1;
                  pxVar6 = (xunknown4 *)(*this_00 + -4 + (iVar7 + 1) * 4);
                  *pxVar6 = 0;
                  *pxVar6 = *(xunknown4 *)(iVar4 + iVar5);
                }
                iVar4 = this[0x45];
                a1 = (int4 *)((int4)piVar2 + 1);
              } while ((int4)a1 < iVar4);
            }
          }
          else {
            iVar4 = 0;
            if (0 < this[0x45]) {
              do {
                iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)(*(int4 *)(this[0x44] + iVar4 * 4)));
                if (this_00[2] < this_00[1] + 1) {
                  iVar7 = sub_42e0b0(this_00,this_00[1] + 1);
                  sub_4efa00(this_00,iVar7);
                }
                iVar7 = this_00[1];
                iVar4 = iVar4 + 1;
                this_00[1] = iVar7 + 1;
                piVar2 = (int4 *)(*this_00 + -4 + (iVar7 + 1) * 4);
                *piVar2 = 0;
                *piVar2 = iVar5;
              } while (iVar4 < this[0x45]);
              return this_00[1] - iStack_4;
            }
          }
        }
        else if (this[0x43] == 3) {
          iVar4 = this[0x45];
          a1 = (int4 *)0x0;
          if (0 < iVar4) {
            do {
              piVar2 = a1;
              iVar4 = (int4)a1 * 4;
              iVar5 = *(int4 *)(this[0x44] + iVar4);
              if (iVar5 != 0) {
                iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)(iVar5));
                if (iVar5 != 0) {
                  iVar5 = this[0x44];
                  sub_434070(this_00,this_00[1] + 1);
                  iVar7 = this_00[1];
                  this_00[1] = iVar7 + 1;
                  pxVar6 = (xunknown4 *)(*this_00 + -4 + (iVar7 + 1) * 4);
                  sub_481f90((int4)pxVar6,1);
                  *pxVar6 = *(xunknown4 *)(iVar4 + iVar5);
                  piVar2 = a1;
                }
                iVar4 = *(int4 *)(this[0x44] + (int4)piVar2 * 4);
                if (*(char *)(iVar4 + 0x3438) != '\0') {
                  Host__GetHostList((int4 *)(iVar4 + 0x3430),this_00,a2,a3);
                }
              }
              iVar4 = this[0x45];
              a1 = (int4 *)((int4)piVar2 + 1);
            } while ((int4)a1 < iVar4);
            return this_00[1] - iStack_4;
          }
        }
      }
      else if (this[0x43] == 1) {
        iVar4 = this[0x45] + -1;
        if (-1 < iVar4) {
          piVar9 = (int4 *)(this[0x44] + iVar4 * 4);
          while (*piVar9 == 0) {
            iVar4 = iVar4 + 1;
            piVar9 = piVar9 + 1;
            if (iVar4 < 0) {
              return this_00[1] - iStack_4;
            }
          }
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)(*(int4 *)(this[0x44] + iVar4 * 4)));
          if (iVar5 != 0) {
            iVar5 = this[0x44];
            pxVar6 = (xunknown4 *)sub_48fae0(this_00);
            *pxVar6 = *(xunknown4 *)(iVar4 * 4 + iVar5);
            piVar2 = a2;
          }
          iVar4 = *(int4 *)(iVar4 * 4 + this[0x44]);
          if (*(char *)(iVar4 + 0x3438) != '\0') {
            Host__GetHostList((int4 *)(iVar4 + 0x3430),this_00,piVar2,a3);
            return this_00[1] - iStack_4;
          }
        }
      }
      else if (1 < this[0x43]) {
        iVar4 = this[0x45];
        a1 = (int4 *)0x0;
        if (0 < iVar4) {
          do {
            piVar2 = a1;
            iVar4 = (int4)a1 * 4;
            iVar5 = *(int4 *)(this[0x44] + iVar4);
            if (iVar5 != 0) {
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)(iVar5));
              if (iVar5 != 0) {
                iVar5 = this[0x44];
                sub_434070(this_00,this_00[1] + 1);
                iVar7 = this_00[1];
                this_00[1] = iVar7 + 1;
                pxVar6 = (xunknown4 *)(*this_00 + -4 + (iVar7 + 1) * 4);
                sub_481f90((int4)pxVar6,1);
                *pxVar6 = *(xunknown4 *)(iVar4 + iVar5);
                piVar2 = a1;
              }
              iVar4 = *(int4 *)(this[0x44] + (int4)piVar2 * 4);
              if (*(char *)(iVar4 + 0x3438) != '\0') {
                Host__GetHostList((int4 *)(iVar4 + 0x3430),this_00,a2,a3);
              }
            }
            iVar4 = this[0x45];
            a1 = (int4 *)((int4)piVar2 + 1);
          } while ((int4)a1 < iVar4);
          return this_00[1] - iStack_4;
        }
      }
    }
    else {
      iVar4 = this[0x45];
      a1 = (int4 *)0x0;
      if (0 < iVar4) {
        do {
          piVar2 = a1;
          iVar4 = (int4)a1 * 4;
          if (*(int4 *)(iVar4 + this[0x44]) != 0) {
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)(*(int4 *)(iVar4 + this[0x44])));
            if (iVar5 != 0) {
              iVar5 = this[0x44];
              pxVar6 = (xunknown4 *)sub_48fae0(this_00);
              *pxVar6 = *(xunknown4 *)(iVar4 + iVar5);
              piVar2 = a1;
            }
            if (*(char *)(*(int4 *)(iVar4 + this[0x44]) + 0x3438) != '\0') {
              Host__GetHostList((int4 *)(*(int4 *)(iVar4 + this[0x44]) + 0x3430),this_00,a2,a3);
            }
          }
          iVar4 = this[0x45];
          a1 = (int4 *)((int4)piVar2 + 1);
        } while ((int4)a1 < iVar4);
        return this_00[1] - iStack_4;
      }
    }
  }
  return this_00[1] - iStack_4;
}
#undef xunknown4
#undef apiStack_10
#undef iStack_4

/* 4c11d0 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9ba0(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
int4 __thiscall Host__GetHostList_4c11d0(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define piStack_14 (*(int4 **)(_stk+20))
#define iStack_10 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define xStack_4 (*(xunknown4 *)(_stk+36))
int4 __thiscall Host__GetHostList_4c11d0(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *this_00;
  int4 **ppiVar1;
  int4 iVar2;
  uint4 a3_00;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  this_00 = a1;
  xStack_4 = 0;
  a3_00 = a3;
  if ((a3 & 0x10U) != 0) {
    iVar4 = a1[1];
    piVar3 = (int4 *)*a1;
    a3_00 = a3 ^ 0x10;
    if (iVar4 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
        piVar3 = piVar3 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    this_00[1] = 0;
  }
  iVar4 = this_00[1];
  Host__GetHostList(this,(int4 *)&pvStack_28,a2,a3_00);
  if (iStack_24 != 0) {
    piVar3 = (int4 *)(iStack_24 + this_00[1]);
    iVar2 = this_00[1] * 2;
    a3 = iVar2;
    a1 = piVar3;
    ppiVar1 = (int4 **)&a3;
    if (iVar2 <= (int4)piVar3) {
      ppiVar1 = &a1;
    }
    piVar3 = *ppiVar1;
    if (this_00[2] < (int4)piVar3) {
      a3 = *this_00;
      this_00[2] = (int4)piVar3;
      iVar2 = sub_463ff0((int4)piVar3 << 4);
      *this_00 = iVar2;
      sub_4b9460(iVar2,this_00[1]);
      iVar2 = this_00[1];
      if (0 < iVar2) {
        piVar3 = (int4 *)*this_00;
        iVar5 = a3;
        do {
          sub_481e80(piVar3,*(int4 *)(iVar5 + 0xc));
          iVar2 = iVar2 + -1;
          piVar3 = piVar3 + 4;
          iVar5 = iVar5 + 0x10;
        } while (iVar2 != 0);
      }
      sub_4b9b60((int4)&a3,this_00[1]);
    }
    iVar2 = 0;
    if (0 < iStack_24) {
      do {
        piStack_14 = &iStack_1c;
        iVar5 = *(int4 *)((int4)pvStack_28 + iVar2 * 4);
        piStack_18 = &iStack_1c;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        iStack_10 = 0;
        iStack_1c = A(0x5b57ec);
        sub_481e80(&iStack_1c,iVar5);
        iVar5 = this_00[1];
        (*(uint1*)((char*)&xStack_4+0)) = 2;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
        sub_4b9ba0(this_00,iVar5 + 1);
        iVar5 = this_00[1];
        this_00[1] = iVar5 + 1;
        piVar3 = (int4 *)((iVar5 + 1) * 0x10 + -0x10 + *this_00);
        sub_4b9460((int4)piVar3,1);
        sub_481e80(piVar3,iStack_10);
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          XDLink__Detach(&iStack_1c);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_24);
    }
  }
  iVar2 = this_00[1];
  xStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar2 - iVar4;
}
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c13d0 */
extern int4 __thiscall Match__CountMatch(int4 *this, int4 *a1);
int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2);
int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2)

{
  int4 iVar1;
  int4 *piVar2;
  uint4 uVar3;
  int4 iVar4;
  
  uVar3 = 0;
  if (this[0x45] != 0) {
    if ((a2 & 2U) == 0) {
      if ((a2 & 4U) == 0) {
        if ((a2 & 8U) == 0) {
          uVar3 = Match__CountMatch(a1,this + 0x44);
        }
        else if (this[0x43] == 3) {
          uVar3 = Match__CountMatch(a1,this + 0x44);
          iVar4 = 0;
          if (0 < this[0x45]) {
            do {
              iVar1 = *(int4 *)(this[0x44] + iVar4 * 4);
              if ((iVar1 != 0) && (*(char *)(iVar1 + 0x3438) != '\0')) {
                iVar1 = Host__GetHostSize((int4 *)(iVar1 + 0x3430),a1,a2);
                uVar3 = uVar3 + iVar1;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < this[0x45]);
            return uVar3;
          }
        }
      }
      else if (this[0x43] == 1) {
        iVar4 = this[0x45] + -1;
        if (-1 < iVar4) {
          piVar2 = (int4 *)(this[0x44] + iVar4 * 4);
          while (*piVar2 == 0) {
            iVar4 = iVar4 + 1;
            piVar2 = piVar2 + 1;
            if (iVar4 < 0) {
              return 0;
            }
          }
          iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0xc))))((int4)(a1),(int4)(*(int4 *)(this[0x44] + iVar4 * 4)));
          uVar3 = (uint4)(iVar1 != 0);
          iVar4 = *(int4 *)(this[0x44] + iVar4 * 4);
          if ((iVar4 != 0) && (*(char *)(iVar4 + 0x3438) != '\0')) {
            iVar4 = Host__GetHostSize((int4 *)(iVar4 + 0x3430),a1,a2);
            return uVar3 + iVar4;
          }
        }
      }
      else if (1 < this[0x43]) {
        uVar3 = Match__CountMatch(a1,this + 0x44);
        iVar4 = 0;
        if (0 < this[0x45]) {
          do {
            iVar1 = *(int4 *)(this[0x44] + iVar4 * 4);
            if ((iVar1 != 0) && (*(char *)(iVar1 + 0x3438) != '\0')) {
              iVar1 = Host__GetHostSize((int4 *)(iVar1 + 0x3430),a1,a2);
              uVar3 = uVar3 + iVar1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < this[0x45]);
          return uVar3;
        }
      }
    }
    else {
      uVar3 = Match__CountMatch(a1,this + 0x44);
      iVar4 = 0;
      if (0 < this[0x45]) {
        do {
          iVar1 = *(int4 *)(this[0x44] + iVar4 * 4);
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0x3438) != '\0')) {
            iVar1 = Host__GetHostSize((int4 *)(iVar1 + 0x3430),a1,a2);
            uVar3 = uVar3 + iVar1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < this[0x45]);
        return uVar3;
      }
    }
  }
  return uVar3;
}

/* 4c15d0 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4c2530(int4 *this, int4 a1);
extern int4 __stdcall sub_4c27d0(int4 a1, int4 a2);
extern int2 __thiscall AlpoSprite__FixSessionID(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall Host__LoadToyz(int4 *this);
#define pvStack_12c (*(void **)(_stk+0))
#define iStack_128 (*(int4 *)(_stk+4))
#define xStack_124 (*(xunknown4 *)(_stk+8))
#define piStack_120 (*(int4 **)(_stk+12))
#define iStack_11c (*(int4 *)(_stk+16))
#define iStack_118 (*(int4 *)(_stk+20))
#define iStack_114 (*(int4 *)(_stk+24))
#define iStack_110 (*(int4 *)(_stk+28))
#define acStack_10c (*(char (*) [256])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+288))
#define xStack_8 (*(xunknown4 *)(_stk+292))
#define xStack_4 (*(xunknown4 *)(_stk+296))
void __thiscall Host__LoadToyz(int4 *this)

{
  char _stk[300] __attribute__((aligned(4)));

  char *a2;
  uint1 uVar1;
  code *pcVar2;
  void *pvVar3;
  int4 *piVar4;
  bool bVar5;
  uint1 *puVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *this_00;
  int4 iVar9;
  int4 *piVar10;
  uint1 *puVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 a3;
  int4 a4;
  int4 a5;












  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar9 = 0;
  piStack_120 = this;
  pvStack_12c = (void *)0x0;
  iStack_128 = 0;
  xStack_124 = 0;
  pvStack_12c = (void *)sub_463ff0(0);
  pcVar2 = pcRam005a7324;
  iVar7 = this[2];
  xStack_4 = 0;
  if ((char)iVar7 != '\0') {
    iStack_11c = 0;
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5b68f4)),(int4)((int4)this + 9));
    CDataFile__GetInstData((int4 *)A(0x6658d0),acStack_10c,&iStack_11c,4,3,false);
    iVar7 = iStack_11c;
    if (0 < iStack_11c) {
      sub_4c2530((int4 *)&pvStack_12c,iStack_11c);
      if (iStack_128 < iVar7) {
        sub_4c27d0((int4)((int4)pvStack_12c + iStack_128 * 0x2b4),iVar7 - iStack_128);
      }
      iStack_128 = iVar7;
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_10c),(int4)(A(0x5b6908)),(int4)((int4)this + 9));
      bVar5 = CDataFile__GetInstData
                        ((int4 *)A(0x6658d0),acStack_10c,pvStack_12c,iStack_11c * 0x2b4,3,false);
      if (bVar5) {
        iStack_118 = 0;
        if (0 < iStack_128) {
          do {
            puVar11 = (uint1 *)A(0x646114);
            a2 = (char *)(iVar9 + (int4)pvStack_12c);
            puVar6 = (uint1 *)(a2 + 0x104);
            do {
              uVar1 = *puVar6;
              bVar5 = uVar1 < *puVar11;
              if (uVar1 != *puVar11) {
code_r0x004c1731:
                iVar7 = (1 - (uint4)bVar5) - (uint4)(bVar5 != 0);
                goto code_r0x004c1736;
              }
              if (uVar1 == 0) break;
              uVar1 = puVar6[1];
              bVar5 = uVar1 < puVar11[1];
              if (uVar1 != puVar11[1]) goto code_r0x004c1731;
              puVar6 = puVar6 + 2;
              puVar11 = puVar11 + 2;
            } while (uVar1 != 0);
            iVar7 = 0;
code_r0x004c1736:
            if (iVar7 == 0) {
              iVar7 = RTDynamicCast(piStack_120,0,A(0x63bf30),A(0x643c98),0);
              if (iVar7 != 0) {
                iStack_110 = (*(int4 *)(iVar9 + 0x21c + (int4)pvStack_12c) +
                             *(int4 *)(iVar9 + 0x214 + (int4)pvStack_12c)) / 2;
                iStack_114 = (*(int4 *)(iVar9 + 0x218 + (int4)pvStack_12c) +
                             *(int4 *)(iVar9 + 0x210 + (int4)pvStack_12c)) / 2;
                piVar8 = (int4 *)RTDynamicCast(piStack_120,0,A(0x63bf30),A(0x643c98),0);
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x100))))((int4)(piVar8),(int4)((int4)&iStack_114));
              }
            }
            else {
              a5 = 0;
              a4 = A(0x6450a8);
              a3 = A(0x63bf48);
              iVar7 = 0;
              piVar8 = (int4 *)XDownload__DLLNew(2,a2,*(int4 *)(a2 + 0x208));
              piVar8 = (int4 *)RTDynamicCast(piVar8,iVar7,a3,a4,a5);
              pvVar3 = pvStack_12c;
              if (piVar8 != (int4 *)0x0) {
                *(xunknown2 *)(piVar8 + 0xda5) = *(xunknown2 *)(iVar9 + 0x20c + (int4)pvStack_12c);
                AlpoSprite__FixSessionID(piVar8);
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x2c))))((int4)(piVar8),(int4)((int4)pvVar3 + iVar9 + 0x210));
                iVar7 = 0;
                piVar10 = (int4 *)((int4)pvVar3 + iVar9 + 0x220);
                do {
                  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar8 + 400))))((int4)(piVar8),(int4)(iVar7),(int4)(*piVar10));
                  piVar4 = piStack_120;
                  iVar7 = iVar7 + 1;
                  piVar10 = piVar10 + 1;
                } while (iVar7 < 0x25);
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x2d8))))((int4)(piVar8),(int4)(0),(int4)((int4)piStack_120));
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(piVar8[0xd0c] + 0xc))))((int4)(piVar8 + 0xd0c));
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x14))))((int4)(piVar4),(int4)((int4)piVar8),(int4)(0));
              }
            }
            iStack_118 = iStack_118 + 1;
            iVar9 = iVar9 + 0x2b4;
          } while (iStack_118 < iStack_128);
        }
      }
      else {
        AffinityDescriptor__dtor(this_00);
      }
    }
  }
  xStack_4 = 0xffffffff;
  if (pvStack_12c != (void *)0x0) {
    PetzDelete(pvStack_12c);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef pvStack_12c
#undef iStack_128
#undef xStack_124
#undef piStack_120
#undef iStack_11c
#undef iStack_118
#undef iStack_114
#undef iStack_110
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c18d0 */
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __thiscall sub_4c26c0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern void __thiscall AlpoInfo__CopyAlpoInfo(int4 *this, int4 *a1);
extern int4 __thiscall AlpoInfo__op(int4 *this, int4 *a1);
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
extern void __thiscall CDataFile__DelInstData(int4 *this, char *a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
void __thiscall Host__SaveToyz(int4 *this, bool a1);
#define pvStack_3ec (*(void **)(_stk+0))
#define iStack_3e8 (*(int4 *)(_stk+4))
#define xStack_3e4 (*(xunknown4 *)(_stk+8))
#define pvStack_3e0 (*(void **)(_stk+12))
#define iStack_3dc (*(int4 *)(_stk+16))
#define xStack_3d8 (*(xunknown4 *)(_stk+20))
#define aiStack_3d4 (*(int4 (*) [4])(_stk+24))
#define xStack_3c4 (*(xunknown4 *)(_stk+40))
#define acStack_3c0 (*(char (*) [256])(_stk+44))
#define aiStack_2c0 (*(int4 (*) [173])(_stk+300))
#define xStack_c (*(xunknown4 *)(_stk+992))
#define xStack_8 (*(xunknown4 *)(_stk+996))
#define iStack_4 (*(int4 *)(_stk+1000))
void __thiscall Host__SaveToyz(int4 *this, bool a1)

{
  char _stk[1004] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;













  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar5 = 0;
  pvStack_3ec = (void *)0x0;
  iStack_3e8 = 0;
  xStack_3e4 = 0;
  pvStack_3ec = (void *)sub_463ff0(0);
  iStack_4 = 0;
  pvStack_3e0 = (void *)0x0;
  iStack_3dc = 0;
  xStack_3d8 = 0;
  pvStack_3e0 = (void *)sub_463ff0(0);
  iVar3 = this[2];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (((((char)iVar3 != '\0') && (iVar3 = Get_ShlGlobals(), iVar3 != 0)) &&
      (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2c) != '\0')) &&
     (((iVar3 = Get_ShlGlobals(), iVar3 == 0 ||
       (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)) &&
      (iVar3 = Get_SSvGlobals(), pcVar1 = pcRam005a7324, *(char *)(iVar3 + 0x10) == '\0')))) {
    if (a1) {
      Match__ctor(aiStack_3d4 + 1,0);
      aiStack_3d4[1] = A(0x5b696c);
      xStack_3c4 = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      iVar3 = Host__GetHostList(this,(int4 *)&pvStack_3ec,aiStack_3d4 + 1,0);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      XSmartObject__dtor(aiStack_3d4 + 1);
      if (iVar3 != 0) {
        if (0 < iStack_3e8) {
          do {
            piVar4 = *(int4 **)((int4)pvStack_3ec + iVar5 * 4);
            iVar3 = Get_ShlGlobals();
            if (((iVar3 != 0) && (iVar3 = Get_ShlGlobals(), *(char *)(iVar3 + 0x2c) != '\0')) &&
               (((iVar3 = Get_ShlGlobals(), iVar3 == 0 ||
                 (iVar3 = Get_ShlGlobals(), *(int4 *)(iVar3 + 0x30) != 0)) &&
                (((iVar3 = Get_SSvGlobals(), *(char *)(iVar3 + 0x10) == '\0' &&
                  (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x178))))((int4)(piVar4))&0xff)!=0), bVar2)) &&
                 ((piVar4[0xe6a] & 0x200U) == 0)))))) {
              AlpoInfo__CopyAlpoInfo(aiStack_2c0,*(int4 **)((int4)pvStack_3ec + iVar5 * 4));
              piVar4 = (int4 *)sub_4c26c0((int4 *)&pvStack_3e0);
              AlpoInfo__op(piVar4,aiStack_2c0);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iStack_3e8);
        }
        if (0 < iStack_3dc) {
          aiStack_3d4[0] = iStack_3dc;
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_3c0),(int4)(A(0x5b68f4)),(int4)((int4)this + 9));
          CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_3c0,aiStack_3d4,4,3);
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_3c0),(int4)(A(0x5b6908)),(int4)((int4)this + 9));
          CDataFile__SetInstData((int4 *)A(0x6658d0),acStack_3c0,pvStack_3e0,aiStack_3d4[0] * 0x2b4,3);
        }
      }
    }
    if (iStack_3dc == 0) {
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_3c0),(int4)(A(0x5b68f4)),(int4)((int4)this + 9));
      CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_3c0);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_3c0),(int4)(A(0x5b6908)),(int4)((int4)this + 9));
      CDataFile__DelInstData((int4 *)A(0x6658d0),acStack_3c0);
    }
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvStack_3e0 != (void *)0x0) {
    PetzDelete(pvStack_3e0);
    pvStack_3e0 = (void *)0x0;
  }
  iStack_4 = 0xffffffff;
  if (pvStack_3ec != (void *)0x0) {
    PetzDelete(pvStack_3ec);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef pvStack_3ec
#undef iStack_3e8
#undef xStack_3e4
#undef pvStack_3e0
#undef iStack_3dc
#undef xStack_3d8
#undef aiStack_3d4
#undef xStack_3c4
#undef acStack_3c0
#undef aiStack_2c0
#undef xStack_c
#undef xStack_8
#undef iStack_4
