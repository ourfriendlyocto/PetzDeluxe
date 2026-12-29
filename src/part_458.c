#include "petz.h"

/* 4582f0 */
extern void __thiscall XBallGroup__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_4582f0(int4 *this, int4 a1);
int4 __thiscall sub_4582f0(int4 *this, int4 a1)

{
  XBallGroup__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 458720 */
extern void __thiscall XBallzDataBase__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall sub_458720(int4 *this, int4 a1);
int4 __thiscall sub_458720(int4 *this, int4 a1)

{
  XBallzDataBase__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}
