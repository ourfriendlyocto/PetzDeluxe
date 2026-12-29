#include "petz.h"

/* 530d40 */
extern void __thiscall AssociationMatrix__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_530d40(int4 *this, int4 a1);
int4 __thiscall sub_530d40(int4 *this, int4 a1)

{
  AssociationMatrix__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 530d60 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_530d60(int4 *this);
int4 __thiscall sub_530d60(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 9;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}

/* 530da0 */
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_530da0(int4 *this);
int4 __thiscall sub_530da0(int4 *this)

{
  int4 extraout_EAX=0;
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = this[1];
  piVar2 = (int4 *)*this;
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 5;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = 0;
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
    iVar1 = extraout_EAX;
  }
  return iVar1;
}
