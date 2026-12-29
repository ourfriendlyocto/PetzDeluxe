#include "petz.h"

/* 46dc10 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall TextureInfo__dtor(int4 *this);
void __thiscall TextureInfo__dtor(int4 *this)

{
  if ((void *)this[2] != (void *)0x0) {
    PetzDelete((void *)this[2]);
    this[2] = 0;
  }
  return;
}

/* 474c10 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall TextureInfo__ctor(int4 *this);
int4 __thiscall TextureInfo__ctor(int4 *this)

{
  int4 iVar1;
  
  *this = -1;
  *(xunknown1 *)(this + 1) = 1;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  iVar1 = sub_463ff0(0);
  this[2] = iVar1;
  return (int4)this;
}
