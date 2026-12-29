#include "petz.h"

/* 4ca600 */
bool __thiscall GUIDMatch__Test(int4 *this, int4 *a1, int4 a2);
bool __thiscall GUIDMatch__Test(int4 *this, int4 *a1, int4 a2)

{
  return (int2)a1[0xda5] == *(int2 *)(this[4] + a2 * 2);
}
