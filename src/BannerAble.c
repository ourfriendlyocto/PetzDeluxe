#include "petz.h"

/* 4a6b70 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall BannerAble__dtor(int4 *this);
void __thiscall BannerAble__dtor(int4 *this)

{
  *this = A(0x5b5814);
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  return;
}

/* 4b3af0 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XMemory__dtor(int4 *this);
extern void __cdecl BannerSprite__AddBannerDataToBArray(char *a1, int4 *a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall BannerAble__GetBannerDataFromFile(int4 *this, char *a1, int4 *a2);
#define iStack_2c (*(int4 *)(_stk+0))
#define pcStack_28 (*(char **)(_stk+4))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
void __thiscall BannerAble__GetBannerDataFromFile(int4 *this, char *a1, int4 *a2)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *a1_00;
  int4 iVar1;
  int4 *this_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 4))))((int4)(this));
  XMemory__ctor(&iStack_2c,a1_00);
  xStack_4 = 0;
  iVar1 = XMemory__XLoadFromFile(&iStack_2c,a1,(char *)A(0x63b9d0),4,false);
  if (iVar1 == 0) {
    XMemory__XLock(&iStack_2c,false,false);
    BannerSprite__AddBannerDataToBArray(pcStack_28,a2);
    XMemory__XUnlock(&iStack_2c);
  }
  else {
    AffinityDescriptor__dtor(this_00);
  }
  xStack_4 = 0xffffffff;
  XMemory__dtor(&iStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_2c
#undef pcStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
