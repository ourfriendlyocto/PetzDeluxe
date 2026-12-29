#include "petz.h"

/* 468010 */
extern char fn_468050[] __asm__("_sub_468050");
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_59428c(int4 a1);
#define iRam00663488 (*(int4 *)A(0x663488))
#define xRam00663490 (*(xunknown4 *)A(0x663490))
#define xRam0066348c (*(xunknown4 *)A(0x66348c))
int4 __cdecl sub_468010(void);
int4 __cdecl sub_468010(void)

{
  int4 iVar1;
  
  iRam00663488 = 0;
  xRam0066348c = 0;
  xRam00663490 = 0x80;
  iRam00663488 = sub_463ff0(0x400);
  iVar1 = sub_59428c(FN(fn_468050));
  return iVar1;
}
#undef iRam00663488
#undef xRam00663490
#undef xRam0066348c

/* 468050 */
extern void __cdecl PetzDelete(void *a1);
#define iRam00663488 (*(void **)A(0x663488))
#define uRam00665609 (*(uint1 *)A(0x665609))
int4 __cdecl sub_468050(void);
int4 __cdecl sub_468050(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  int4 extraout_EAX=0;
  
  iVar1 = CONCAT31((unkint3)((uint4)in_EAX >> 8),1);
  if ((uRam00665609 & 1) == 0) {
    uRam00665609 = uRam00665609 | 1;
    iVar1 = 0;
    if (iRam00663488 != (void *)0x0) {
      PetzDelete(iRam00663488);
      iRam00663488 = (void *)0x0;
      iVar1 = extraout_EAX;
    }
  }
  return iVar1;
}
#undef iRam00663488
#undef uRam00665609

/* 468090 */
extern char fn_4680b0[] __asm__("_sub_4680b0");
extern int4 __thiscall sub_464190(int4 *this);
extern int4 __cdecl sub_59428c(int4 a1);
int4 __cdecl sub_468090(void);
int4 __cdecl sub_468090(void)

{
  int4 iVar1;
  
  sub_464190((int4 *)A(0x6634a0));
  iVar1 = sub_59428c(FN(fn_4680b0));
  return iVar1;
}

/* 4680b0 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
#define uRam00665609 (*(uint1 *)A(0x665609))
int4 __cdecl sub_4680b0(void);
int4 __cdecl sub_4680b0(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  xunknown4 in_EAX=_rEAX;
  int4 iVar1;
  
  if ((uRam00665609 & 2) == 0) {
    uRam00665609 = uRam00665609 | 2;
    iVar1 = sub_594394(A(0x6634a0),0xc,8,FN(fn_482160));
    return iVar1;
  }
  return CONCAT31((unkint3)((uint4)in_EAX >> 8),2);
}
#undef uRam00665609

/* 4680d0 */
extern char fn_482160[] __asm__("_PetzApp_CommandList__dtor");
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall sub_4680d0(int4 *this);
int4 __thiscall sub_4680d0(int4 *this)

{
  int4 iVar1;
  
  iVar1 = sub_594394((int4)this,0xc,8,FN(fn_482160));
  return iVar1;
}

/* 468470 */
#define iRam00663488 (*(int4 *)A(0x663488))
int4 __stdcall sub_468470(int4 a1, int4 a2);
int4 __stdcall sub_468470(int4 a1, int4 a2)

{
  int4 iVar1;
  
  iVar1 = iRam00663488;
  if (a1 < *(int4 *)(iRam00663488 + a2 * 8)) {
    *(int4 *)(iRam00663488 + a2 * 8) = a1;
    iVar1 = iRam00663488;
  }
  iRam00663488 = iVar1;
  if (*(int4 *)(iVar1 + 4 + a2 * 8) < a1) {
    *(int4 *)(iVar1 + 4 + a2 * 8) = a1;
  }
  return iVar1;
}
#undef iRam00663488
