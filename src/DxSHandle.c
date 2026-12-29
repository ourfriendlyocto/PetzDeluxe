#include "petz.h"

/* 42eb80 */
bool __thiscall DxSHandle__IsValid(int4 *this);
bool __thiscall DxSHandle__IsValid(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if ((char)this[2] != '\0') {
    iVar2 = *this;
    iVar1 = iVar2 * 0x15c;
    if ((((*(int4 *)(iVar2 * 0x15c + A(0x65b4d8)) != iVar2) || (*(int4 *)(iVar1 + A(0x65b4dc)) != this[1])
         ) || (*(int4 *)(iVar1 + A(0x65b4e8)) != this[4])) || (*(char *)(iVar1 + A(0x65b4e0)) == '\0')) {
      *(xunknown1 *)(this + 2) = 0;
    }
  }
  return (bool)(char)this[2];
}

/* 42ebd0 */
int4 __thiscall DxSHandle__GetName(int4 *this);
int4 __thiscall DxSHandle__GetName(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if ((char)this[2] != '\0') {
    iVar2 = *this;
    iVar1 = iVar2 * 0x15c;
    if ((((*(int4 *)(iVar2 * 0x15c + A(0x65b4d8)) != iVar2) || (*(int4 *)(iVar1 + A(0x65b4dc)) != this[1])
         ) || (*(int4 *)(iVar1 + A(0x65b4e8)) != this[4])) || (*(char *)(iVar1 + A(0x65b4e0)) == '\0')) {
      *(xunknown1 *)(this + 2) = 0;
    }
  }
  if ((char)this[2] == '\0') {
    return 0;
  }
  return *this * 0x15c + A(0x65b3a0);
}
