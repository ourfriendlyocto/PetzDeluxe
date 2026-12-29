#include "petz.h"

/* 4ffb10 */
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
int4 __thiscall EventToken__ctor_4ffb10(int4 *this);
int4 __thiscall EventToken__ctor_4ffb10(int4 *this)

{
  InteractionToken__ctor_519270(this);
  *this = A(0x5be0c4);
  return (int4)this;
}

/* 4ffc20 */
extern int4 __thiscall InteractionToken__ctor(int4 *this, int4 *a1);
int4 __thiscall EventToken__ctor(int4 *this, int4 *a1);
int4 __thiscall EventToken__ctor(int4 *this, int4 *a1)

{
  InteractionToken__ctor(this,a1);
  *this = A(0x5be0c4);
  return (int4)this;
}

/* 4ffc40 */
bool __thiscall EventToken__IsValid(int4 *this);
bool __thiscall EventToken__IsValid(int4 *this)

{
  return (uint4)this[1] < 0x80000000;
}

/* 4ffc50 */
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
int4 __thiscall EventToken__op(int4 *this, int4 *a1);
int4 __thiscall EventToken__op(int4 *this, int4 *a1)

{
  InteractionToken__op(this,a1);
  return (int4)this;
}

/* 4ffc70 */
extern bool __thiscall InteractionToken__op_519620(int4 *this, int4 *a1);
bool __thiscall EventToken__op_4ffc70(int4 *this, int4 *a1);
bool __thiscall EventToken__op_4ffc70(int4 *this, int4 *a1)

{
  bool bVar1;
  
  bVar1 = InteractionToken__op_519620(this,a1);
  return bVar1;
}
