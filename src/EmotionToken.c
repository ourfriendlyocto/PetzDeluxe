#include "petz.h"

/* 4ff120 */
extern int4 __thiscall InteractionToken__ctor_519270(int4 *this);
int4 __thiscall EmotionToken__ctor_4ff120(int4 *this);
int4 __thiscall EmotionToken__ctor_4ff120(int4 *this)

{
  InteractionToken__ctor_519270(this);
  *this = A(0x5be06c);
  this[10] = 0;
  this[0xb] = 0;
  return (int4)this;
}

/* 4ff240 */
extern int4 __thiscall InteractionToken__ctor(int4 *this, int4 *a1);
int4 __thiscall EmotionToken__ctor(int4 *this, int4 *a1);
int4 __thiscall EmotionToken__ctor(int4 *this, int4 *a1)

{
  InteractionToken__ctor(this,a1);
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  *this = A(0x5be06c);
  return (int4)this;
}

/* 4ff270 */
extern void __thiscall InteractionToken__Initialize(int4 *this);
void __thiscall EmotionToken__Initialize(int4 *this);
void __thiscall EmotionToken__Initialize(int4 *this)

{
  InteractionToken__Initialize(this);
  this[10] = 0;
  this[0xb] = 0;
  return;
}

/* 4ff290 */
extern int4 __thiscall InteractionToken__op(int4 *this, int4 *a1);
int4 __thiscall EmotionToken__op(int4 *this, int4 *a1);
int4 __thiscall EmotionToken__op(int4 *this, int4 *a1)

{
  InteractionToken__op(this,a1);
  this[10] = a1[10];
  this[0xb] = a1[0xb];
  return (int4)this;
}
