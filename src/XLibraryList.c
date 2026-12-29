#include "petz.h"

/* 42afc0 */
void __thiscall XLibraryList__dtor(int4 *this);
void __thiscall XLibraryList__dtor(int4 *this)

{
  *this = A(0x5a89f4);
  return;
}

/* 46d170 */
#define iRam006656e0 (*(int4 *)A(0x6656e0))
#define pcRam005a7118 (*(code **)A(0x5a7118))
#define xRam006656e4 (*(int4 *)A(0x6656e4))
void __cdecl XLibraryList__s_FreeDLLs(void);
void __cdecl XLibraryList__s_FreeDLLs(void)

{
  code *pcVar1;
  int4 iVar2;
  
  pcVar1 = pcRam005a7118;
  iVar2 = 0;
  if (xRam006656e4 < 1) {
    xRam006656e4 = 0;
    return;
  }
  do {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7118)))((int4)(*(int4 *)(iRam006656e0 + iVar2 * 4)));
    iVar2 = iVar2 + 1;
  } while (iVar2 < xRam006656e4);
  xRam006656e4 = 0;
  return;
}
#undef iRam006656e0
#undef pcRam005a7118
#undef xRam006656e4
