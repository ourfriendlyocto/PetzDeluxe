#include "petz.h"

/* 50dfe0 */
int4 __thiscall XDownloadBase__SetLibraryList(int4 *this, int4 *a1);
int4 __thiscall XDownloadBase__SetLibraryList(int4 *this, int4 *a1)

{
  int4 *piVar1;
  int4 iVar2;
  
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  if (a1 == (int4 *)0x0) {
    this[1] = 0;
    return (int4)this;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  this[1] = iVar2;
  return (int4)this;
}
