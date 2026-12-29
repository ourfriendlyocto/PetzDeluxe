#include "petz.h"

/* 426760 */
void __thiscall BallAttachInfo__Init(int4 *this);
void __thiscall BallAttachInfo__Init(int4 *this)

{
  *this = 0;
  this[1] = 0x100;
  this[2] = 0x100;
  this[3] = 0;
  this[4] = -1;
  this[5] = -1;
  return;
}
