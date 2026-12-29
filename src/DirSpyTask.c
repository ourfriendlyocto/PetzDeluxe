#include "petz.h"

/* 4042d0 */
void __thiscall DirSpyTask__Unlock(int4 *this, bool a1);
void __thiscall DirSpyTask__Unlock(int4 *this, bool a1)

{
  if (a1) {
    *(xunknown1 *)((int4)this + 0x15) = 1;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*this));
  *(xunknown1 *)(this + 5) = 0;
  return;
}

/* 41bbe0 */
extern char fn_41c250[] __asm__("_sub_41c250@4");
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall mystring__ctor_490ef0(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a7198 (*(code **)A(0x5a7198))
#define pxRam006597f0 (*(int4 **)A(0x6597f0))
#define pcRam005a7168 (*(code **)A(0x5a7168))
#define pxRam006597f4 (*(int4 **)A(0x6597f4))
#define iRam006597e0 (*(int4 *)A(0x6597e0))
#define pxRam006597ec (*(int4 **)A(0x6597ec))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define pxRam006597e8 (*(int4 **)A(0x6597e8))
#define pxRam006597f8 (*(int4 **)A(0x6597f8))
void __cdecl DirSpyTask__CreateAllThreads(void);
#define acStack_110 (*(char (*) [260])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+260))
#define xStack_8 (*(xunknown4 *)(_stk+264))
#define xStack_4 (*(xunknown4 *)(_stk+268))
void __cdecl DirSpyTask__CreateAllThreads(void)

{
  char _stk[272] __attribute__((aligned(4)));

  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  iVar3 = iRam006597e0;
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  pcVar1 = pcRam005a7168;
  if (iVar3 == 0) {
    iRam006597e0 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(0),(int4)(0));
  }
  pcVar2 = pcRam005a7198;
  if (pxRam006597e4 == (int4 *)0x0) {
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x63b730)),(int4)(iVar3 + 0x38));
    piVar4 = (int4 *)sub_463ff0(0x20);
    xStack_4 = 0;
    if (piVar4 == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      *(xunknown1 *)(piVar4 + 5) = 0;
      *(xunknown1 *)((int4)piVar4 + 0x15) = 0;
      mystring__ctor_490ef0(piVar4 + 7,acStack_110);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(piVar4[7]),(int4)(0));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(1),(int4)(0));
      *piVar4 = iVar3;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
      piVar4[1] = iVar3;
      piVar4[2] = iRam006597e0;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a716c)))((int4)(0),(int4)(0),(int4)(FN(fn_41c250)),(int4)((int4)piVar4),(int4)(0),(int4)((int4)(piVar4 + 4)));
      piVar4[6] = iVar3;
    }
    xStack_4 = 0xffffffff;
    pxRam006597e4 = piVar4;
  }
  if (pxRam006597e8 == (int4 *)0x0) {
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x63bd58)),(int4)(iVar3 + 0x38));
    piVar4 = (int4 *)sub_463ff0(0x20);
    xStack_4 = 1;
    if (piVar4 == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      *(xunknown1 *)(piVar4 + 5) = 0;
      *(xunknown1 *)((int4)piVar4 + 0x15) = 0;
      mystring__ctor_490ef0(piVar4 + 7,acStack_110);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(piVar4[7]),(int4)(0));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(1),(int4)(0));
      *piVar4 = iVar3;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
      piVar4[1] = iVar3;
      piVar4[2] = iRam006597e0;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a716c)))((int4)(0),(int4)(0),(int4)(FN(fn_41c250)),(int4)((int4)piVar4),(int4)(0),(int4)((int4)(piVar4 + 4)));
      piVar4[6] = iVar3;
    }
    xStack_4 = 0xffffffff;
    pxRam006597e8 = piVar4;
  }
  if (pxRam006597ec == (int4 *)0x0) {
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x63bd44)),(int4)(iVar3 + 0x38));
    piVar4 = (int4 *)sub_463ff0(0x20);
    xStack_4 = 2;
    if (piVar4 == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      *(xunknown1 *)(piVar4 + 5) = 0;
      *(xunknown1 *)((int4)piVar4 + 0x15) = 0;
      mystring__ctor_490ef0(piVar4 + 7,acStack_110);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(piVar4[7]),(int4)(0));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(1),(int4)(0));
      *piVar4 = iVar3;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
      piVar4[1] = iVar3;
      piVar4[2] = iRam006597e0;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a716c)))((int4)(0),(int4)(0),(int4)(FN(fn_41c250)),(int4)((int4)piVar4),(int4)(0),(int4)((int4)(piVar4 + 4)));
      piVar4[6] = iVar3;
    }
    xStack_4 = 0xffffffff;
    pxRam006597ec = piVar4;
  }
  if (pxRam006597f0 == (int4 *)0x0) {
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x63bd30)),(int4)(iVar3 + 0x38));
    piVar4 = (int4 *)sub_463ff0(0x20);
    xStack_4 = 3;
    if (piVar4 == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      *(xunknown1 *)(piVar4 + 5) = 0;
      *(xunknown1 *)((int4)piVar4 + 0x15) = 0;
      mystring__ctor_490ef0(piVar4 + 7,acStack_110);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(piVar4[7]),(int4)(0));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(1),(int4)(0));
      *piVar4 = iVar3;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
      piVar4[1] = iVar3;
      piVar4[2] = iRam006597e0;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a716c)))((int4)(0),(int4)(0),(int4)(FN(fn_41c250)),(int4)((int4)piVar4),(int4)(0),(int4)((int4)(piVar4 + 4)));
      piVar4[6] = iVar3;
    }
    xStack_4 = 0xffffffff;
    pxRam006597f0 = piVar4;
  }
  if (pxRam006597f4 == (int4 *)0x0) {
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x63bd1c)),(int4)(iVar3 + 0x38));
    piVar4 = (int4 *)sub_463ff0(0x20);
    xStack_4 = 4;
    if (piVar4 == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      *(xunknown1 *)(piVar4 + 5) = 0;
      *(xunknown1 *)((int4)piVar4 + 0x15) = 0;
      mystring__ctor_490ef0(piVar4 + 7,acStack_110);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(piVar4[7]),(int4)(0));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(1),(int4)(0));
      *piVar4 = iVar3;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
      piVar4[1] = iVar3;
      piVar4[2] = iRam006597e0;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a716c)))((int4)(0),(int4)(0),(int4)(FN(fn_41c250)),(int4)((int4)piVar4),(int4)(0),(int4)((int4)(piVar4 + 4)));
      piVar4[6] = iVar3;
    }
    xStack_4 = 0xffffffff;
    pxRam006597f4 = piVar4;
  }
  if (pxRam006597f8 == (int4 *)0x0) {
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_110),(int4)(A(0x63bd08)),(int4)(iVar3 + 0x38));
    piVar4 = (int4 *)sub_463ff0(0x20);
    xStack_4 = 5;
    if (piVar4 == (int4 *)0x0) {
      piVar4 = (int4 *)0x0;
    }
    else {
      *(xunknown1 *)(piVar4 + 5) = 0;
      *(xunknown1 *)((int4)piVar4 + 0x15) = 0;
      mystring__ctor_490ef0(piVar4 + 7,acStack_110);
      ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(piVar4[7]),(int4)(0));
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(1),(int4)(0));
      *piVar4 = iVar3;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
      piVar4[1] = iVar3;
      piVar4[2] = iRam006597e0;
      iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a716c)))((int4)(0),(int4)(0),(int4)(FN(fn_41c250)),(int4)((int4)piVar4),(int4)(0),(int4)((int4)(piVar4 + 4)));
      piVar4[6] = iVar3;
    }
    pxRam006597f8 = piVar4;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7198
#undef pxRam006597f0
#undef pcRam005a7168
#undef pxRam006597f4
#undef iRam006597e0
#undef pxRam006597ec
#undef pxRam006597e4
#undef pxRam006597e8
#undef pxRam006597f8
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 41c010 */
extern void __thiscall DirSpyTask__UpdateDownloadedPets(int4 *this, char *a1, int4 a2);
extern void __thiscall Oberon__LoadArea(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall DirSpyTask__UpdateAdoptedPets(int4 *this, char *a1);
extern void __thiscall DirSpyTask__UpdateDownloadedToys(int4 *this, char *a1, bool a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall Sprite_Adpt__LoadPetzBMPs(int4 *this);
extern void __thiscall UserAreaFindFiles__Find(int4 *this);
extern void __thiscall DirSpyTask__UpdateDownloadedAreas(int4 *this, char *a1);
extern void __thiscall WinMenu__BuildGotoMenu(int4 *this);
#define piRam00658868 (*(int4 **)A(0x658868))
#define iRam0066ab98 (*(int4 *)A(0x66ab98))
#define pxRam006597f0 (*(int4 **)A(0x6597f0))
#define pxRam006597f4 (*(int4 **)A(0x6597f4))
#define pxRam006597ec (*(int4 **)A(0x6597ec))
#define piRam0066aacc (*(int4 **)A(0x66aacc))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define pxRam006597e8 (*(int4 **)A(0x6597e8))
#define pxRam006597f8 (*(int4 **)A(0x6597f8))
void __cdecl DirSpyTask__Handle_WM_USER_DIRCHANGE(uint4 a1);
void __cdecl DirSpyTask__Handle_WM_USER_DIRCHANGE(uint4 a1)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  int4 iVar1;
  int4 *in_ECX=(void*)_rECX;
  
  AffinityDescriptor__dtor(in_ECX);
  if ((pxRam006597e4 != (int4 *)0x0) && (a1 == pxRam006597e4[4])) {
    DirSpyTask__UpdateAdoptedPets(pxRam006597e4,(char *)A(0x63ae78));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(pxRam006597e4[1]));
    return;
  }
  if ((pxRam006597e8 != (int4 *)0x0) && (a1 == pxRam006597e8[4])) {
    DirSpyTask__UpdateDownloadedToys(pxRam006597e8,(char *)A(0x63bdb0),false);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(pxRam006597e8[1]));
    return;
  }
  if ((pxRam006597ec != (int4 *)0x0) && (a1 == pxRam006597ec[4])) {
    DirSpyTask__UpdateDownloadedToys(pxRam006597ec,(char *)A(0x63bd9c),true);
    *(xunknown1 *)(iRam0066ab98 + 0x3cc8) = 1;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(pxRam006597ec[1]));
    return;
  }
  if ((pxRam006597f0 != (int4 *)0x0) && (a1 == pxRam006597f0[4])) {
    DirSpyTask__UpdateDownloadedPets(pxRam006597f0,(char *)A(0x63bd8c),1);
    iVar1 = Get_ShlGlobals();
    if (*(int4 *)(iVar1 + 0x274) == 0) {
      Sprite_Adpt__LoadPetzBMPs(piRam0066aacc);
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(pxRam006597f0[1]));
    return;
  }
  if ((pxRam006597f4 != (int4 *)0x0) && (a1 == pxRam006597f4[4])) {
    DirSpyTask__UpdateDownloadedPets(pxRam006597f4,(char *)A(0x63bd7c),0);
    iVar1 = Get_ShlGlobals();
    if (*(int4 *)(iVar1 + 0x274) == 0) {
      Sprite_Adpt__LoadPetzBMPs(piRam0066aacc);
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(pxRam006597f4[1]));
    return;
  }
  if ((pxRam006597f8 != (int4 *)0x0) && (a1 == pxRam006597f8[4])) {
    UserAreaFindFiles__Find((int4 *)A(0x66a360));
    DirSpyTask__UpdateDownloadedAreas(pxRam006597f8,(char *)A(0x63bd6c));
    Oberon__LoadArea((int4 *)A(0x66a810));
    WinMenu__BuildGotoMenu(piRam00658868);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(pxRam006597f8[1]));
  }
  return;
}
#undef piRam00658868
#undef iRam0066ab98
#undef pxRam006597f0
#undef pxRam006597f4
#undef pxRam006597ec
#undef piRam0066aacc
#undef pxRam006597e4
#undef pxRam006597e8
#undef pxRam006597f8

/* 41c190 */
extern char fn_41c250[] __asm__("_sub_41c250@4");
extern int4 __thiscall mystring__ctor_490ef0(int4 *this, char *a1);
#define iRam006597e0 (*(int4 *)A(0x6597e0))
#define pcRam005a7168 (*(code **)A(0x5a7168))
int4 __thiscall DirSpyTask__ctor(int4 *this, char *a1);
int4 __thiscall DirSpyTask__ctor(int4 *this, char *a1)

{
  code *pcVar1;
  int4 iVar2;
  
  *(xunknown1 *)(this + 5) = 0;
  *(xunknown1 *)((int4)this + 0x15) = 0;
  mystring__ctor_490ef0(this + 7,a1);
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)(this[7]),(int4)(0));
  pcVar1 = pcRam005a7168;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(1),(int4)(0));
  *this = iVar2;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(0),(int4)(0),(int4)(0));
  this[1] = iVar2;
  this[2] = iRam006597e0;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a716c)))((int4)(0),(int4)(0),(int4)(FN(fn_41c250)),(int4)((int4)this),(int4)(0),(int4)((int4)(this + 4)));
  this[6] = iVar2;
  return (int4)this;
}
#undef iRam006597e0
#undef pcRam005a7168

/* 41c200 */
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a71dc (*(code **)A(0x5a71dc))
void __thiscall DirSpyTask__dtor(int4 *this);
void __thiscall DirSpyTask__dtor(int4 *this)

{
  code *pcVar1;
  
  pcVar1 = pcRam005a71dc;
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(this[1]));
  }
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(*this));
  }
  if (this[6] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(this[6]));
  }
  if ((void *)this[7] != (void *)0x0) {
    PetzDelete((void *)this[7]);
    this[7] = 0;
  }
  return;
}
#undef pcRam005a71dc

/* 41c3b0 */
extern void __thiscall DirSpyTask__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
#define pxRam006597f0 (*(int4 **)A(0x6597f0))
#define pxRam006597f4 (*(int4 **)A(0x6597f4))
#define iRam006597e0 (*(int4 *)A(0x6597e0))
#define pxRam006597ec (*(int4 **)A(0x6597ec))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define pxRam006597e8 (*(int4 **)A(0x6597e8))
#define pxRam006597f8 (*(int4 **)A(0x6597f8))
void __cdecl DirSpyTask__ExitThread(int4 *a1, uint4 a2);
void __cdecl DirSpyTask__ExitThread(int4 *a1, uint4 a2)

{
  int4 *a1_00;
  int4 *a1_01;
  int4 *a1_02;
  int4 *a1_03;
  int4 *a1_04;
  int4 *a1_05;
  
  a1_05 = pxRam006597f8;
  a1_04 = pxRam006597f4;
  a1_03 = pxRam006597f0;
  a1_02 = pxRam006597ec;
  a1_01 = pxRam006597e8;
  a1_00 = pxRam006597e4;
  if (a1 == pxRam006597e4) {
    if (pxRam006597e4 != (int4 *)0x0) {
      DirSpyTask__dtor(pxRam006597e4);
      PetzDelete(a1_00);
      pxRam006597e4 = (int4 *)0x0;
    }
  }
  else {
    if (a1 == pxRam006597e8) {
      if (pxRam006597e8 != (int4 *)0x0) {
        DirSpyTask__dtor(pxRam006597e8);
        PetzDelete(a1_01);
        pxRam006597e8 = (int4 *)0x0;
      }
    }
    else if (a1 == pxRam006597ec) {
      if (pxRam006597ec != (int4 *)0x0) {
        DirSpyTask__dtor(pxRam006597ec);
        PetzDelete(a1_02);
        pxRam006597ec = (int4 *)0x0;
      }
    }
    else if (a1 == pxRam006597f0) {
      if (pxRam006597f0 != (int4 *)0x0) {
        DirSpyTask__dtor(pxRam006597f0);
        PetzDelete(a1_03);
        pxRam006597f0 = (int4 *)0x0;
      }
    }
    else if (a1 == pxRam006597f4) {
      if (pxRam006597f4 != (int4 *)0x0) {
        DirSpyTask__dtor(pxRam006597f4);
        PetzDelete(a1_04);
        pxRam006597f4 = (int4 *)0x0;
      }
    }
    else if ((a1 == pxRam006597f8) && (pxRam006597f8 != (int4 *)0x0)) {
      DirSpyTask__dtor(pxRam006597f8);
      PetzDelete(a1_05);
      pxRam006597f8 = (int4 *)0x0;
    }
    if (pxRam006597e4 != (int4 *)0x0) goto code_r0x0041c4f4;
  }
  if ((((pxRam006597e8 == (int4 *)0x0) && (pxRam006597ec == (int4 *)0x0)) &&
      (pxRam006597f0 == (int4 *)0x0)) &&
     (((pxRam006597f4 == (int4 *)0x0 && (pxRam006597f8 == (int4 *)0x0)) &&
      (iRam006597e0 != 0)))) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iRam006597e0));
    iRam006597e0 = 0;
  }
code_r0x0041c4f4:
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7154)))((int4)(a2));
  return;
}
#undef pxRam006597f0
#undef pxRam006597f4
#undef iRam006597e0
#undef pxRam006597ec
#undef pxRam006597e4
#undef pxRam006597e8
#undef pxRam006597f8

/* 41d490 */
extern int4 __thiscall FindFiles__ctor(int4 *this);
extern void __thiscall FindFiles__GetFoundFile(int4 *this, int4 a1, char *a2);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern void __cdecl DownloadInfo__SortAndCheckLists(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl XDownload__GetLoadInfoFromDLL(int4 *a1, int4 a2, char *a3);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern void __thiscall FindFiles__dtor(int4 *this);
#define iRam0066a350 (*(int4 *)A(0x66a350))
#define iRam0066a34c (*(int4 *)A(0x66a34c))
#define piRam0066a348 (*(int4 **)A(0x66a348))
#define pcRam005a7388 (*(code **)A(0x5a7388))
void __thiscall DirSpyTask__UpdateDownloadedToys(int4 *this, char *a1, bool a2);
#define iStack_434 (*(int4 *)(_stk+0))
#define acStack_42c (*(char (*) [260])(_stk+8))
#define aiStack_328 (*(int4 (*) [2])(_stk+268))
#define iStack_320 (*(int4 *)(_stk+276))
#define acStack_110 (*(char (*) [260])(_stk+804))
#define xStack_c (*(xunknown4 *)(_stk+1064))
#define xStack_8 (*(xunknown4 *)(_stk+1068))
#define xStack_4 (*(xunknown4 *)(_stk+1072))
void __thiscall DirSpyTask__UpdateDownloadedToys(int4 *this, char *a1, bool a2)

{
  char _stk[1076] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  code *pcVar3;
  char *a2_00;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 *piVar11;
  int4 *piVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  FindFiles__ctor(aiStack_328);
  iVar10 = iRam0066a34c;
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  a2_00 = (char *)A(0x63bef0);
  if (!a2) {
    a2_00 = (char *)A(0x63bee8);
  }
  FindFiles__Find(aiStack_328,a1,a2_00,0);
  if (0 < iVar10) {
    iVar8 = 0;
    iVar9 = iVar10;
    do {
      iVar9 = iVar9 + -1;
      piRam0066a348[iVar8 + 0xc5] = piRam0066a348[iVar8 + 0xc5] & 0xfffffeff;
      iVar8 = iVar8 + 0x10c;
    } while (iVar9 != 0);
  }
  iStack_434 = 0;
  if (0 < iStack_320) {
    do {
      FindFiles__GetFoundFile(aiStack_328,iStack_434,acStack_110);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_42c),(int4)(A(0x63bea4)),(int4)((int4)a1),(int4)((int4)acStack_110));
      bVar2 = true;
      if (iVar10 < 1) {
code_r0x0041d5be:
        XDownload__GetLoadInfoFromDLL((int4 *)&piRam0066a348,2,acStack_42c);
      }
      else {
        iVar8 = 0;
        iVar9 = iVar10;
        do {
          iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_42c),(int4)((int4)(iVar8 * 4 + 0x202 + (int4)piRam0066a348)));
          if (iVar4 == 0) {
            bVar2 = false;
            piRam0066a348[iVar8 + 0xc5] = piRam0066a348[iVar8 + 0xc5] | 0x100;
          }
          iVar8 = iVar8 + 0x10c;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        if (bVar2) goto code_r0x0041d5be;
      }
      iStack_434 = iStack_434 + 1;
    } while (iStack_434 < iStack_320);
  }
  pcVar3 = pcRam005a7388;
  iVar10 = iVar10 + -1;
  if (iVar10 < 0) {
    iVar8 = iRam0066a34c;
  }
  else {
    iVar9 = iVar10 * 0x10c;
    iVar8 = iRam0066a34c;
    do {
      piVar1 = piRam0066a348 + iVar9;
      if ((piRam0066a348[iVar9 + 0xc5] & 0x100U) == 0) {
        if (14999 < (int2)*piVar1 == a2) {
          iVar8 = iVar8 + -1;
          iRam0066a34c = iVar8;
          if (iVar10 < iVar8) {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)((int4)piVar1),(int4)((int4)(piRam0066a348 + iVar9 + 0x10c)),(int4)(iVar8 * 0x430 + iVar9 * -4));
            goto code_r0x0041d675;
          }
        }
      }
      else {
        piVar1[0xc5] = piRam0066a348[iVar9 + 0xc5] & 0xfffffeff;
code_r0x0041d675:
        iVar8 = iRam0066a34c;
      }
      iVar10 = iVar10 + -1;
      iVar9 = iVar9 + -0x10c;
    } while (-1 < iVar10);
  }
  piVar1 = piRam0066a348;
  if (iVar8 < iRam0066a350) {
    iRam0066a350 = iVar8;
    piVar5 = (int4 *)sub_463ff0(iVar8 * 0x430);
    iVar10 = iRam0066a34c;
    piVar6 = piVar5;
    piRam0066a348 = piVar5;
    for (uVar7 = (uint4)(iRam0066a34c * 0x430) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(xunknown1 *)piVar6 = 0;
      piVar6 = (int4 *)((int4)piVar6 + 1);
    }
    if (iVar10 != 0) {
      do {
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        if (piVar5 != (int4 *)0x0) {
          LoadInfo__ctor(piVar5,-1,(char *)0x0);
        }
        piVar5 = piVar5 + 0x10c;
        iVar10 = iVar10 + -1;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
      } while (iVar10 != 0);
    }
    if (0 < iRam0066a34c) {
      piVar6 = piRam0066a348;
      piVar5 = piVar1;
      iVar10 = iRam0066a34c;
      do {
        iVar10 = iVar10 + -1;
        piVar11 = piVar5;
        piVar12 = piVar6;
        for (iVar8 = 0x10c; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar12 = *piVar11;
          piVar11 = piVar11 + 1;
          piVar12 = piVar12 + 1;
        }
        piVar6 = piVar6 + 0x10c;
        piVar5 = piVar5 + 0x10c;
      } while (iVar10 != 0);
    }
    if (piVar1 != (int4 *)0x0) {
      PetzDelete(piVar1);
    }
  }
  DownloadInfo__SortAndCheckLists();
  xStack_4 = 0xffffffff;
  FindFiles__dtor(aiStack_328);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a350
#undef iRam0066a34c
#undef piRam0066a348
#undef pcRam005a7388
#undef iStack_434
#undef acStack_42c
#undef aiStack_328
#undef iStack_320
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 41d7a0 */
extern int4 __thiscall FindFiles__ctor(int4 *this);
extern void __thiscall FindFiles__GetFoundFile(int4 *this, int4 a1, char *a2);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern void __cdecl DownloadInfo__SortAndCheckLists(void);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __cdecl XDownload__GetLoadInfoFromDLL(int4 *a1, int4 a2, char *a3);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern void __thiscall FindFiles__dtor(int4 *this);
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define piRam0066a598 (*(int4 **)A(0x66a598))
#define iRam0066a5a0 (*(int4 *)A(0x66a5a0))
#define pcRam005a7388 (*(code **)A(0x5a7388))
void __thiscall DirSpyTask__UpdateDownloadedPets(int4 *this, char *a1, int4 a2);
#define acStack_42c (*(char (*) [260])(_stk+0))
#define acStack_328 (*(char (*) [260])(_stk+260))
#define aiStack_224 (*(int4 (*) [2])(_stk+520))
#define iStack_21c (*(int4 *)(_stk+528))
#define xStack_c (*(xunknown4 *)(_stk+1056))
#define xStack_8 (*(xunknown4 *)(_stk+1060))
#define xStack_4 (*(xunknown4 *)(_stk+1064))
void __thiscall DirSpyTask__UpdateDownloadedPets(int4 *this, char *a1, int4 a2)

{
  char _stk[1068] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  char *a2_00;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  uint4 uVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  int4 iVar11;
  int4 *piVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  FindFiles__ctor(aiStack_224);
  iVar11 = iRam0066a59c;
  iVar8 = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  a2_00 = (char *)A(0x63bf00);
  if (a2 != 1) {
    a2_00 = (char *)A(0x63bef8);
  }
  FindFiles__Find(aiStack_224,a1,a2_00,0);
  if (0 < iVar11) {
    iVar9 = 0;
    iVar7 = iVar11;
    do {
      iVar7 = iVar7 + -1;
      piRam0066a598[iVar9 + 0xc5] = piRam0066a598[iVar9 + 0xc5] & 0xfffffeff;
      iVar9 = iVar9 + 0x10c;
    } while (iVar7 != 0);
  }
  if (0 < iStack_21c) {
    do {
      FindFiles__GetFoundFile(aiStack_224,iVar8,acStack_42c);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_328),(int4)(A(0x63bea4)),(int4)((int4)a1),(int4)((int4)acStack_42c));
      ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)acStack_42c),(int4)(0x2e));
      iVar9 = 0;
      if (0 < iVar11) {
        iVar7 = 0;
        do {
          iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_328),(int4)((int4)(iVar7 + 0x202 + (int4)piRam0066a598)));
          if (iVar3 == 0) break;
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + 0x430;
        } while (iVar9 < iVar11);
      }
      if (iVar9 == iVar11) {
        XDownload__GetLoadInfoFromDLL((int4 *)&piRam0066a598,a2,acStack_328);
      }
      else {
        piRam0066a598[iVar9 * 0x10c + 0xc5] =
             piRam0066a598[iVar9 * 0x10c + 0xc5] | 0x100;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iStack_21c);
  }
  pcVar2 = pcRam005a7388;
  iVar11 = iVar11 + -1;
  if (iVar11 < 0) {
    iVar8 = iRam0066a59c;
  }
  else {
    iVar9 = iVar11 * 0x10c;
    iVar8 = iRam0066a59c;
    do {
      piVar1 = piRam0066a598 + iVar9;
      if ((piRam0066a598[iVar9 + 0xc5] & 0x100U) == 0) {
        if (piVar1[0xc4] == a2) {
          iVar8 = iVar8 + -1;
          iRam0066a59c = iVar8;
          if (iVar11 < iVar8) {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)((int4)piVar1),(int4)((int4)(piRam0066a598 + iVar9 + 0x10c)),(int4)(iVar8 * 0x430 + iVar9 * -4));
            goto code_r0x0041d982;
          }
        }
      }
      else {
        piVar1[0xc5] = piRam0066a598[iVar9 + 0xc5] & 0xfffffeff;
code_r0x0041d982:
        iVar8 = iRam0066a59c;
      }
      iVar11 = iVar11 + -1;
      iVar9 = iVar9 + -0x10c;
    } while (-1 < iVar11);
  }
  piVar1 = piRam0066a598;
  if (iVar8 < iRam0066a5a0) {
    iRam0066a5a0 = iVar8;
    piVar4 = (int4 *)sub_463ff0(iVar8 * 0x430);
    iVar11 = iRam0066a59c;
    piVar5 = piVar4;
    piRam0066a598 = piVar4;
    for (uVar6 = (uint4)(iRam0066a59c * 0x430) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(xunknown1 *)piVar5 = 0;
      piVar5 = (int4 *)((int4)piVar5 + 1);
    }
    if (iVar11 != 0) {
      do {
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        if (piVar4 != (int4 *)0x0) {
          LoadInfo__ctor(piVar4,-1,(char *)0x0);
        }
        piVar4 = piVar4 + 0x10c;
        iVar11 = iVar11 + -1;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
      } while (iVar11 != 0);
    }
    if (0 < iRam0066a59c) {
      piVar5 = piRam0066a598;
      piVar4 = piVar1;
      iVar11 = iRam0066a59c;
      do {
        iVar11 = iVar11 + -1;
        piVar10 = piVar4;
        piVar12 = piVar5;
        for (iVar8 = 0x10c; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar12 = piVar12 + 1;
        }
        piVar5 = piVar5 + 0x10c;
        piVar4 = piVar4 + 0x10c;
      } while (iVar11 != 0);
    }
    if (piVar1 != (int4 *)0x0) {
      PetzDelete(piVar1);
    }
  }
  DownloadInfo__SortAndCheckLists();
  xStack_4 = 0xffffffff;
  FindFiles__dtor(aiStack_224);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a59c
#undef piRam0066a598
#undef iRam0066a5a0
#undef pcRam005a7388
#undef acStack_42c
#undef acStack_328
#undef aiStack_224
#undef iStack_21c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 41dab0 */
extern int4 __thiscall FindFiles__ctor(int4 *this);
extern int4 __thiscall UserAreaFindFiles__GetUserAreaName(int4 *this, int4 *ret, int4 a1);
extern void __thiscall FindFiles__GetFoundFile(int4 *this, int4 a1, char *a2);
extern void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
extern void __cdecl PetzDelete(void *a1);
extern void __cdecl DownloadInfo__SortAndCheckLists(void);
extern void __cdecl XDownload__GetLoadInfoFromDLL(int4 *a1, int4 a2, char *a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern void __thiscall UserAreaFindFiles__Find(int4 *this);
extern void __thiscall FindFiles__dtor(int4 *this);
#define iRam0066a57c (*(int4 *)A(0x66a57c))
#define piRam0066a578 (*(int4 **)A(0x66a578))
#define iRam0066a580 (*(int4 *)A(0x66a580))
#define pcRam005a7350 (*(code **)A(0x5a7350))
#define iRam0066a368 (*(int4 *)A(0x66a368))
#define pcRam005a7388 (*(code **)A(0x5a7388))
void __thiscall DirSpyTask__UpdateDownloadedAreas(int4 *this, char *a1);
#define iStack_434 (*(int4 *)(_stk+0))
#define pvStack_430 (*(void **)(_stk+4))
#define acStack_42c (*(char (*) [260])(_stk+8))
#define acStack_328 (*(char (*) [260])(_stk+268))
#define aiStack_224 (*(int4 (*) [2])(_stk+528))
#define iStack_21c (*(int4 *)(_stk+536))
#define xStack_c (*(xunknown4 *)(_stk+1064))
#define xStack_8 (*(xunknown4 *)(_stk+1068))
#define xStack_4 (*(xunknown4 *)(_stk+1072))
void __thiscall DirSpyTask__UpdateDownloadedAreas(int4 *this, char *a1)

{
  char _stk[1076] __attribute__((aligned(4)));

  bool bVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 *piVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  int4 iVar11;
  int4 *piVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  FindFiles__ctor(aiStack_224);
  iVar11 = iRam0066a57c;
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  FindFiles__Find(aiStack_224,a1,(char *)A(0x63bf08),0);
  if (0 < iVar11) {
    iVar9 = 0;
    iVar8 = iVar11;
    do {
      iVar8 = iVar8 + -1;
      piRam0066a578[iVar9 + 0xc5] = piRam0066a578[iVar9 + 0xc5] & 0xfffffeff;
      iVar9 = iVar9 + 0x10c;
    } while (iVar8 != 0);
  }
  pcVar2 = pcRam005a7350;
  iStack_434 = 0;
  if (0 < iStack_21c) {
    do {
      FindFiles__GetFoundFile(aiStack_224,iStack_434,acStack_328);
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_42c),(int4)(A(0x63bea4)),(int4)((int4)a1),(int4)((int4)acStack_328));
      bVar1 = true;
      if (0 < iVar11) {
        iVar9 = 0;
        iVar8 = iVar11;
        do {
          iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)((int4)acStack_42c),(int4)((int4)(iVar9 * 4 + 0x202 + (int4)piRam0066a578)));
          if (iVar3 == 0) {
            bVar1 = false;
            piRam0066a578[iVar9 + 0xc5] = piRam0066a578[iVar9 + 0xc5] | 0x100;
          }
          iVar9 = iVar9 + 0x10c;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      iVar9 = 0;
      if (0 < iRam0066a368) {
        do {
          piVar4 = (int4 *)UserAreaFindFiles__GetUserAreaName
                                     ((int4 *)A(0x66a360),(int4 *)&pvStack_430,iVar9);
          iVar8 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar2))((int4)((int4)acStack_328),(int4)(*piVar4));
          if (pvStack_430 != (void *)0x0) {
            PetzDelete(pvStack_430);
            pvStack_430 = (void *)0x0;
          }
        } while ((iVar8 == 0) && (iVar9 = iVar9 + 1, iVar9 < iRam0066a368));
      }
      if ((bVar1) && (iVar9 == iRam0066a368)) {
        XDownload__GetLoadInfoFromDLL((int4 *)&piRam0066a578,4,acStack_42c);
      }
      iStack_434 = iStack_434 + 1;
    } while (iStack_434 < iStack_21c);
  }
  pcVar2 = pcRam005a7388;
  iVar11 = iVar11 + -1;
  if (-1 < iVar11) {
    iVar9 = iVar11 * 0x10c;
    do {
      if ((piRam0066a578[iVar9 + 0xc5] & 0x100U) == 0) {
        iRam0066a57c = iRam0066a57c + -1;
        if (iVar11 < iRam0066a57c) {
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)pcVar2))((int4)((int4)(piRam0066a578 + iVar9)),(int4)((int4)(piRam0066a578 + iVar9 + 0x10c)),(int4)(iRam0066a57c * 0x430 + iVar9 * -4));
        }
      }
      else {
        (piRam0066a578 + iVar9)[0xc5] = piRam0066a578[iVar9 + 0xc5] & 0xfffffeff;
      }
      iVar11 = iVar11 + -1;
      iVar9 = iVar9 + -0x10c;
    } while (-1 < iVar11);
  }
  piVar4 = piRam0066a578;
  if (iRam0066a57c < iRam0066a580) {
    iRam0066a580 = iRam0066a57c;
    piVar5 = (int4 *)sub_463ff0(iRam0066a57c * 0x430);
    iVar11 = iRam0066a57c;
    piVar6 = piVar5;
    piRam0066a578 = piVar5;
    for (uVar7 = (uint4)(iRam0066a57c * 0x430) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(xunknown1 *)piVar6 = 0;
      piVar6 = (int4 *)((int4)piVar6 + 1);
    }
    if (iVar11 != 0) {
      do {
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        (*(uint1*)((char*)&xStack_4+0)) = 1;
        if (piVar5 != (int4 *)0x0) {
          LoadInfo__ctor(piVar5,-1,(char *)0x0);
        }
        piVar5 = piVar5 + 0x10c;
        iVar11 = iVar11 + -1;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 0;
      } while (iVar11 != 0);
    }
    if (0 < iRam0066a57c) {
      piVar6 = piRam0066a578;
      piVar5 = piVar4;
      iVar11 = iRam0066a57c;
      do {
        iVar11 = iVar11 + -1;
        piVar10 = piVar5;
        piVar12 = piVar6;
        for (iVar9 = 0x10c; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar12 = piVar12 + 1;
        }
        piVar6 = piVar6 + 0x10c;
        piVar5 = piVar5 + 0x10c;
      } while (iVar11 != 0);
    }
    if (piVar4 != (int4 *)0x0) {
      PetzDelete(piVar4);
    }
  }
  DownloadInfo__SortAndCheckLists();
  UserAreaFindFiles__Find((int4 *)A(0x66a360));
  xStack_4 = 0xffffffff;
  FindFiles__dtor(aiStack_224);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a57c
#undef piRam0066a578
#undef iRam0066a580
#undef pcRam005a7350
#undef iRam0066a368
#undef pcRam005a7388
#undef iStack_434
#undef pvStack_430
#undef acStack_42c
#undef acStack_328
#undef aiStack_224
#undef iStack_21c
#undef xStack_c
#undef xStack_8
#undef xStack_4
