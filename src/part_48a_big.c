#include "petz.h"

/* 48a6b0 */
extern int4 __thiscall sub_48aa00(int4 *this);
extern int4 __thiscall XBallzQuick__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Linez__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XPhenotype_AncestorList__ctor(int4 *this);
extern int4 __thiscall sub_48a9a0(int4 *this, int4 a1);
extern int4 __thiscall sub_48aac0(int4 *this, int4 a1);
extern int4 __thiscall sub_48abe0(int4 *this, int4 a1);
extern int4 __thiscall Linez__Copy(int4 *this, int4 *a1, bool a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall XBallzDataBase__dtor(int4 *this);
extern int4 __cdecl sub_5942d0(int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall Linez__dtor(int4 *this);
extern void __thiscall XBallz__ReloadLinezFile(int4 *this, int4 *a1);
void __cdecl TestMate(int4 *a1, int4 *a2);
#define aiStack_1ec98 (*(int4 (*) [30877])(_stk+0))
#define aiStack_a24 (*(int4 (*) [635])(_stk+123508))
#define aiStack_38 (*(int4 (*) [4])(_stk+126048))
#define xStack_28 (*(xunknown4 *)(_stk+126064))
#define aiStack_24 (*(int4 (*) [3])(_stk+126068))
#define iStack_18 (*(int4 *)(_stk+126080))
#define piStack_14 (*(int4 **)(_stk+126084))
#define xStack_10 (*(xunknown4 *)(_stk+126088))
#define xStack_c (*(xunknown4 *)(_stk+126092))
#define xStack_8 (*(xunknown4 *)(_stk+126096))
#define xStack_4 (*(xunknown4 *)(_stk+126100))
void __cdecl TestMate(int4 *a1, int4 *a2)

{
  char _stk[126104] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *a1_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;











  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  xStack_10 = 0x48a6cf;
  Linez__ctor(aiStack_1ec98,(int4 *)0x0);
  xStack_4 = 0;
  XBallzQuick__ctor(aiStack_a24,a2);
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  sub_48aa00(aiStack_38);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_28 = 1;
  piVar1 = (int4 *)sub_463ff0(0x1c);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  if (piVar1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = XPhenotype_AncestorList__ctor(piVar1);
  }
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  sub_48a9a0(aiStack_38,iVar2);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_48aac0(aiStack_24,0x1e);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
  sub_48abe0(&iStack_18,0);
  iVar2 = a2[3];
  xStack_4 = 6;
  piVar1 = *(int4 **)(iVar2 + 0x184);
  aiStack_1ec98[0] = A(0x5aa99c);
  a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5aa9a4)))((int4)(aiStack_1ec98),(int4)((int4)a1));
  Linez__Copy(piVar1,a1_00,true);
  xStack_4 = 10;
  CharacterSprite__DispatchGoals(&iStack_18,iStack_18,piStack_14);
  sub_406510((int4)&iStack_18);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  sub_406510((int4)aiStack_24);
  aiStack_38[0] = A(0x5aaa44);
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  sub_48a9a0(aiStack_38,0);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  XDLink__dtor(aiStack_38);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),7);
  XBallzDataBase__dtor(aiStack_a24);
  xStack_4 = 0xffffffff;
  Linez__dtor(aiStack_1ec98);
  XBallz__ReloadLinezFile(a2,*(int4 **)(a2[3] + 0x184));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_1ec98
#undef aiStack_a24
#undef aiStack_38
#undef xStack_28
#undef aiStack_24
#undef iStack_18
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
