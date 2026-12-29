#include "petz.h"

/* 46d960 */
extern bool __thiscall LinezCache__GetATwoIntLine(int4 *this, int4 *a1, int4 *a2, bool a3);
void __thiscall EyelidInfo__Init(int4 *this, int4 *a1);
void __thiscall EyelidInfo__Init(int4 *this, int4 *a1)

{
  LinezCache__GetATwoIntLine(a1,this,this + 2,true);
  if (*this == 0) {
    *this = 0xf4;
  }
  if (*this == 0xff) {
    *this = 0xf5;
  }
  if (*this == 8) {
    *this = 0xf8;
  }
  if (*this == 9) {
    *this = 7;
    this[1] = *this;
    return;
  }
  this[1] = *this;
  return;
}
