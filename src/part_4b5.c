#include "petz.h"

/* 4b5010 */
#define iRam0066a2c0 (*(int4 *)A(0x66a2c0))
#define uRam0066a248 (*(uint1 *)A(0x66a248))
#define xRam0066a2b8 (*(xunknown4 *)A(0x66a2b8))
#define iRam0066a2bc (*(int4 *)A(0x66a2bc))
int4 __cdecl sub_4b5010(void);
int4 __cdecl sub_4b5010(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 iVar1;
  xunknown4 in_EAX=_rEAX;
  
  if ((uRam0066a248 & 1) != 0) {
    return CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  }
  uRam0066a248 = uRam0066a248 | 1;
  xRam0066a2b8 = A(0x5a76ac);
  iVar1 = iRam0066a2bc;
  if (iRam0066a2bc != A(0x66a2b8)) {
    *(int4 *)(iRam0066a2bc + 8) = iRam0066a2c0;
    iVar1 = iRam0066a2c0;
    *(int4 *)(iRam0066a2c0 + 4) = iRam0066a2bc;
    iRam0066a2c0 = A(0x66a2b8);
    iRam0066a2bc = A(0x66a2b8);
  }
  return iVar1;
}
#undef iRam0066a2c0
#undef uRam0066a248
#undef xRam0066a2b8
#undef iRam0066a2bc

/* 4b5030 */
int4 __cdecl sub_4b5030(void);
int4 __cdecl sub_4b5030(void)

{
  xunknown2 *pxVar1;
  int4 iVar2;
  
  pxVar1 = (xunknown2 *)A(0x66a250);
  iVar2 = 2;
  do {
    *pxVar1 = 0;
    pxVar1 = pxVar1 + 0xc;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)pxVar1;
}
