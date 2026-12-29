#include "petz.h"

/* 489f40 */
extern int4 __thiscall sub_48ace0(int4 *this);
extern int4 __thiscall sub_48a9a0(int4 *this, int4 a1);
extern int4 __thiscall XPhenotype_AncestorList__ctor(int4 *this);
extern int4 __thiscall Linez__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XBallzQuick__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XPhenotype__ctor(int4 *this);
extern int4 __thiscall sub_48abe0(int4 *this, int4 a1);
extern int4 __thiscall Linez__Copy(int4 *this, int4 *a1, bool a2);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __thiscall sub_48aa20(int4 *this);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XPhenotype__CreateKittenFromAdult(int4 *this, int4 *a1);
extern void __thiscall XBallzDataBase__dtor(int4 *this);
extern void __thiscall Linez__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
void __cdecl DoLnzMate(int4 *a1, int4 *a2, int4 *a3, int4 *a4);
#define aiStack_1ed10 (*(int4 (*) [25])(_stk+0))
#define iStack_1ecac (*(int4 *)(_stk+100))
#define piStack_1eca8 (*(int4 **)(_stk+104))
#define xStack_1ec9c (*(xunknown4 *)(_stk+116))
#define aiStack_1ec98 (*(int4 (*) [30877])(_stk+120))
#define aiStack_a24 (*(int4 (*) [610])(_stk+123628))
#define aiStack_9c (*(int4 (*) [25])(_stk+126068))
#define aiStack_38 (*(int4 (*) [5])(_stk+126168))
#define iStack_24 (*(int4 *)(_stk+126188))
#define iStack_20 (*(int4 *)(_stk+126192))
#define xStack_1c (*(xunknown4 *)(_stk+126196))
#define iStack_18 (*(int4 *)(_stk+126200))
#define iStack_14 (*(int4 *)(_stk+126204))
#define xStack_10 (*(xunknown4 *)(_stk+126208))
#define xStack_c (*(xunknown4 *)(_stk+126212))
#define xStack_8 (*(xunknown4 *)(_stk+126216))
#define iStack_4 (*(int4 *)(_stk+126220))
void __cdecl DoLnzMate(int4 *a1, int4 *a2, int4 *a3, int4 *a4)

{
  char _stk[126224] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 a1_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;

















  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_10 = 0x489f5f;
  sub_48ace0(&iStack_1ecac);
  iStack_1ecac = A(0x5aaa44);
  iStack_4 = 0;
  xStack_1ec9c = 1;
  piVar1 = (int4 *)sub_463ff0(0x1c);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (piVar1 == (int4 *)0x0) {
    a1_00 = 0;
  }
  else {
    a1_00 = XPhenotype_AncestorList__ctor(piVar1);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  sub_48a9a0(&iStack_1ecac,a1_00);
  iStack_4 = 2;
  XPhenotype__CreateKittenFromAdult(aiStack_1ed10,a3);
  Linez__ctor(aiStack_1ec98,(int4 *)0x0);
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  XBallzQuick__ctor(aiStack_a24,a4);
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  (*(uint1*)((char*)&iStack_4+0)) = 4;
  XPhenotype__ctor(aiStack_9c);
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  (*(uint1*)((char*)&iStack_4+0)) = 5;
  iStack_24 = 0;
  iStack_20 = 0;
  xStack_1c = 0x1e;
  iStack_24 = sub_463ff0(0x168);
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  (*(uint1*)((char*)&iStack_4+0)) = 6;
  sub_48abe0(&iStack_18,0);
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  (*(uint1*)((char*)&iStack_4+0)) = 7;
  aiStack_1ec98[0] = A(0x5aa99c);
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5aa9a4)))((int4)(aiStack_1ec98),(int4)((int4)a3));
  Linez__Copy(a1,piVar1,true);
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  (*(uint1*)((char*)&iStack_4+0)) = 0xb;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  (*(uint1*)((char*)&iStack_4+0)) = 10;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&iStack_4+0)) = 9;
  (*(uint1*)((char*)&iStack_4+0)) = 9;
  sub_48aa20(aiStack_38);
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  (*(uint1*)((char*)&iStack_4+0)) = 8;
  XBallzDataBase__dtor(aiStack_a24);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  Linez__dtor(aiStack_1ec98);
  Linez__ctor(aiStack_1ec98,(int4 *)0x0);
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  (*(uint1*)((char*)&iStack_4+0)) = 0xc;
  XBallzQuick__ctor(aiStack_a24,a4);
  (*(uint1*)((char*)&iStack_4+0)) = 0xd;
  (*(uint1*)((char*)&iStack_4+0)) = 0xd;
  XPhenotype__ctor(aiStack_9c);
  (*(uint1*)((char*)&iStack_4+0)) = 0xe;
  (*(uint1*)((char*)&iStack_4+0)) = 0xe;
  iStack_24 = 0;
  iStack_20 = 0;
  xStack_1c = 0x1e;
  iStack_24 = sub_463ff0(0x168);
  (*(uint1*)((char*)&iStack_4+0)) = 0xf;
  (*(uint1*)((char*)&iStack_4+0)) = 0xf;
  sub_48abe0(&iStack_18,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0x10;
  (*(uint1*)((char*)&iStack_4+0)) = 0x10;
  aiStack_1ec98[0] = A(0x5aa99c);
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5aa9a4)))((int4)(aiStack_1ec98),(int4)((int4)aiStack_1ed10));
  Linez__Copy(a2,piVar1,true);
  (*(uint1*)((char*)&iStack_4+0)) = 0x14;
  (*(uint1*)((char*)&iStack_4+0)) = 0x14;
  sub_48ad00((int4)&iStack_18,iStack_14);
  (*(uint1*)((char*)&iStack_4+0)) = 0x13;
  (*(uint1*)((char*)&iStack_4+0)) = 0x13;
  sub_48ad00((int4)&iStack_24,iStack_20);
  (*(uint1*)((char*)&iStack_4+0)) = 0x12;
  (*(uint1*)((char*)&iStack_4+0)) = 0x12;
  sub_48aa20(aiStack_38);
  (*(uint1*)((char*)&iStack_4+0)) = 0x11;
  (*(uint1*)((char*)&iStack_4+0)) = 0x11;
  XBallzDataBase__dtor(aiStack_a24);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  Linez__dtor(aiStack_1ec98);
  iStack_1ecac = A(0x5aaa44);
  iStack_4 = 0x15;
  sub_48a9a0(&iStack_1ecac,0);
  iStack_4 = 0xffffffff;
  iStack_1ecac = A(0x5a76ac);
  if (piStack_1eca8 != &iStack_1ecac) {
    XDLink__Detach(&iStack_1ecac);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_1ed10
#undef iStack_1ecac
#undef piStack_1eca8
#undef xStack_1ec9c
#undef aiStack_1ec98
#undef aiStack_a24
#undef aiStack_9c
#undef aiStack_38
#undef iStack_24
#undef iStack_20
#undef xStack_1c
#undef iStack_18
#undef iStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
