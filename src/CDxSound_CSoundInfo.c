#include "petz.h"

/* 432b20 */
extern int4 __thiscall CWave__ctor_43b8d0(int4 *this);
#define iRam0066205c (*(int4 *)A(0x66205c))
int4 __thiscall CDxSound_CSoundInfo__ctor(int4 *this);
int4 __thiscall CDxSound_CSoundInfo__ctor(int4 *this)

{
  int4 iVar1;
  
  CWave__ctor_43b8d0(this);
  this[0x4a] = 0;
  this[0x4b] = 0;
  this[0x4c] = 0;
  this[0x4d] = 0;
  *(xunknown1 *)(this + 0x4e) = 0;
  this[0x4f] = -1;
  this[0x50] = 0;
  this[0x51] = 0;
  *(xunknown1 *)(this + 0x52) = 0;
  this[0x53] = 0;
  this[0x54] = 0;
  this[0x55] = 0;
  *(xunknown1 *)(this + 0x56) = 0;
  iVar1 = iRam0066205c + 1;
  this[0x50] = iRam0066205c;
  iRam0066205c = iVar1;
  return (int4)this;
}
#undef iRam0066205c

/* 432ba0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall CDxSound_CSoundInfo__dtor(int4 *this);
void __thiscall CDxSound_CSoundInfo__dtor(int4 *this)

{
  if ((void *)this[0x46] != (void *)0x0) {
    PetzDelete((void *)this[0x46]);
    this[0x46] = 0;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  if ((void *)this[0x43] != (void *)0x0) {
    PetzDelete((void *)this[0x43]);
    this[0x43] = 0;
  }
  return;
}
