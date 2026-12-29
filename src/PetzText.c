#include "petz.h"

/* 4d6700 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern char fn_4d6780[] __asm__("_mystring__ctor_4d6780");
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall PetzText__ctor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PetzText__ctor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  sub_594312((int4)this,4,2,FN(fn_4d6780),FN(fn_482160));
  xStack_4 = 0;
  sub_594312((int4)(this + 2),4,2,FN(fn_4d6780),FN(fn_482160));
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d67c0 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
void __thiscall PetzText__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall PetzText__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_4 = 0;
  sub_594394((int4)(this + 2),4,2,FN(fn_482160));
  xStack_4 = 0xffffffff;
  sub_594394((int4)this,4,2,FN(fn_482160));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d70f0 */
extern void __cdecl GetPetzString(int4 a1, char *a2, uint4 a3);
extern int4 __thiscall mystring__op_4911d0(int4 *this, char *a1);
int4 __thiscall PetzText__Init(int4 *this);
#define acStack_100 (*(char (*) [256])(_stk+0))
int4 __thiscall PetzText__Init(int4 *this)

{
  char _stk[256] __attribute__((aligned(4)));


  
  GetPetzString(0x1bf5,acStack_100,0x100);
  mystring__op_4911d0(this,acStack_100);
  mystring__op_4911d0(this + 1,acStack_100);
  GetPetzString(0x1bf6,acStack_100,0x100);
  mystring__op_4911d0(this + 2,acStack_100);
  mystring__op_4911d0(this + 3,acStack_100);
  return (int4)this;
}
#undef acStack_100

/* 4d7170 */
extern int4 __thiscall sub_4d6950(int4 *this, int4 a1);
int4 __thiscall PetzText__GetText(int4 *this, int4 a1, int4 *a2);
int4 __thiscall PetzText__GetText(int4 *this, int4 a1, int4 *a2)

{
  int4 iVar1;
  uint4 uVar2;
  char *pcVar3;
  int4 iVar4;
  
  if (a2[0xc4] == 0) {
    this = this + 2;
  }
  iVar1 = this[a1];
  uVar2 = a2[0xc5];
  if ((((uVar2 >> 3 & 1) != 0) || ((uVar2 & 1) == 0)) || ((uVar2 & 0x10) != 0)) {
    iVar4 = sub_4d6950((int4 *)A(0x66a920),(int4)a2);
    pcVar3 = *(char **)(iVar4 + 8 + a1 * 4);
    if (*pcVar3 != '\0') {
      return (int4)pcVar3;
    }
  }
  return iVar1;
}
