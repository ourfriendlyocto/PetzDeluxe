#include "petz.h"

/* 4dc920 */
int4 __thiscall WatchWindow__ctor(int4 *this);
int4 __thiscall WatchWindow__ctor(int4 *this)

{
  this[4] = 0;
  return (int4)this;
}

/* 4dc930 */
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4);
void __thiscall WatchWindow__dtor(int4 *this);
#define aiStack_30 (*(int4 (*) [8])(_stk+0))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+32))
void __thiscall WatchWindow__dtor(int4 *this)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 iVar1;


  
  if (this[4] != 0) {
    aiStack_30[0] = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a754c)))((int4)(this[4]));
    iVar1 = this[4];
    aiStack_30[1] = 0x2c;
    ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e8)))((int4)(iVar1),(int4)((int4)(aiStack_30 + 1)));
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)(this + 5),axStack_10,0x10,3);
    CDataFile__SetInstData((int4 *)A(0x6658d0),(char *)(this + 0x45),aiStack_30,4,3);
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7574)))((int4)(this[4]));
  }
  this[4] = 0;
  return;
}
#undef aiStack_30
#undef axStack_10

/* 4dc9b0 */
extern char fn_4dcb40[] __asm__("_sub_4dcb40@16");
#define sub_4dcb40 ((void*)FN(fn_4dcb40))
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
void __thiscall WatchWindow__InitWatchWindow(int4 *this, int2 a1, int4 a2);
#define iStack_14 (*(int4 *)(_stk+0))
#define iStack_10 (*(int4 *)(_stk+4))
#define iStack_c (*(int4 *)(_stk+8))
#define iStack_8 (*(int4 *)(_stk+12))
#define iStack_4 (*(int4 *)(_stk+16))
void __thiscall WatchWindow__InitWatchWindow(int4 *this, int2 a1, int4 a2)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  code *pcVar4;
  int4 iVar5;





  
  iStack_10 = 0;
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = 0;
  iStack_14 = 0;
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(this + 5)),(int4)(A(0x64a2a8)),(int4)((int4)a1));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)(this + 0x45)),(int4)(A(0x64a28c)),(int4)((int4)a1));
  iVar5 = 0;
  pcVar4 = sub_4dcb40;
  iVar3 = 0;
  iVar2 = 0x70;
  iVar1 = Get_ShlGlobals();
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74bc)))((int4)(*(int4 *)(iVar1 + 0x518)),(int4)(iVar2),(int4)(iVar3),(int4)((int4)pcVar4),(int4)(iVar5));
  this[4] = iVar1;
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)(this + 5),&iStack_10,0x10,3,false);
  CDataFile__GetInstData((int4 *)A(0x6658d0),(char *)(this + 0x45),&iStack_14,4,3,false);
  iVar1 = iStack_c;
  if (a2 != -1) {
    iStack_c = a2;
    iStack_4 = iStack_4 + (a2 - iVar1);
  }
  *this = iStack_10;
  this[2] = iStack_8;
  this[1] = iStack_c;
  this[3] = iStack_4;
  if (iStack_8 != iStack_10) {
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7468)))((int4)(this[4]),(int4)(iStack_10),(int4)(iStack_c),(int4)(iStack_8 - iStack_10),(int4)(iStack_4 - iStack_c),(int4)(0));
  }
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e4)))((int4)(this[4]),(int4)((-(uint4)(iStack_14 != 0) & 0xfffffffe) + 4));
  return;
}
#undef sub_4dcb40
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
