#include "petz.h"

/* 4cf750 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __thiscall StateMachine__ctor(int4 *this);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall PetzInternals__Init(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall EventToken__ctor_4ffb10(int4 *this);
extern int4 __thiscall sub_4b9310(int4 *this);
extern int4 __thiscall SocialAwareness__ctor(int4 *this);
extern int4 __thiscall sub_4d4010(int4 *this);
extern int4 __thiscall PetzInfo__ctor(int4 *this);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall sub_4d3f20(int4 *this, int4 a1);
extern int4 __thiscall EventToken__ctor_4ffb30(int4 *this, int4 a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3);
extern int4 __thiscall sub_42b8c0(int4 *this, int4 a1);
extern int4 __thiscall sub_481ed0(int4 *this, int4 a1);
extern int4 __thiscall sub_4acbd0(int4 *this);
extern int4 __thiscall EventToken__op(int4 *this, int4 *a1);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4b92f0(int4 *this);
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __thiscall sub_4d3ff0(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
int4 __thiscall PetSprite__ctor(int4 *this, int4 x0);
#define aiStack_44 (*(int4 (*) [4])(_stk+64))
#define aiStack_34 (*(int4 (*) [10])(_stk+80))
#define xStack_c (*(xunknown4 *)(_stk+120))
#define xStack_8 (*(xunknown4 *)(_stk+124))
#define xStack_4 (*(xunknown4 *)(_stk+128))
#define in_stack_ffffff7c (*(int4 *)(_stk+0))
#define in_stack_ffffff80 (*(int4 *)(_stk+4))
#define in_stack_ffffff8c (*(int4 *)(_stk+16))
#define in_stack_ffffff90 (*(int4 *)(_stk+20))
int4 __thiscall PetSprite__ctor(int4 *this, int4 x0)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[132] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  int4 *piVar2;
  int4 *this_01;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_288 [128];


  int4 a2_2;
  int4 a2_3;


  int4 a3_2;
  int4 a3_3;





  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar2 = this + 0x12f6;
    this[0x4c] = A(0x5b87bc);
    this[0xd0d] = A(0x5b87b4);
    this[0x12f8] = (int4)piVar2;
    this[0x12f7] = (int4)piVar2;
    *piVar2 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 2;
  sub_4b92f0(this + 0xf34);
  *this = A(0x5b7648);
  this[0xd0c] = A(0x5b7614);
  this[0xd93] = A(0x5b7604);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b75f4);
  xStack_4 = 3;
  StateMachine__ctor(this + 0xf40);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_4acbd0(this + 0xf72);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_4acbd0(this + 0xf76);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  EventToken__ctor_4ffb10(this + 0xfa9);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[0xfb3] = iVar1;
  sub_4b9310(this + 0xfb6);
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  (*(uint1*)((char*)&xStack_4+0)) = 8;
  sub_4b9310(this + 0xfba);
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  (*(uint1*)((char*)&xStack_4+0)) = 9;
  sub_4acbd0(this + 0xfbe);
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  (*(uint1*)((char*)&xStack_4+0)) = 10;
  sub_4acbd0(this + 0xfc2);
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  (*(uint1*)((char*)&xStack_4+0)) = 0xb;
  sub_4acbd0(this + 0xfc6);
  (*(uint1*)((char*)&xStack_4+0)) = 0xc;
  (*(uint1*)((char*)&xStack_4+0)) = 0xc;
  sub_4acbd0(this + 0xfca);
  (*(uint1*)((char*)&xStack_4+0)) = 0xd;
  (*(uint1*)((char*)&xStack_4+0)) = 0xd;
  SocialAwareness__ctor(this + 0xfce);
  (*(uint1*)((char*)&xStack_4+0)) = 0xe;
  (*(uint1*)((char*)&xStack_4+0)) = 0xe;
  sub_48d270(this + 0x1238,0);
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  (*(uint1*)((char*)&xStack_4+0)) = 0xf;
  a3_2 = 0x4cf8f0;
  sub_48d270(this + 0x123b,0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  a3_3 = 0x4cf8fa;
  iVar1 = Get_EmptySprite();
  a2_2 = 0x4cf909;
  PUSHA(_A,36);
  sub_4d3f80(((int4*)_A+5),iVar1);
  (*(uint1*)((char*)&xStack_4+0)) = 0x11;
  (*(uint1*)((char*)&xStack_4+0)) = 0x11;
  a2_3 = 0x4cf913;
  iVar1 = Get_EmptySprite();
  sub_4d3f80(((int4*)_A+1),iVar1);
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  {((int4*)_A)[0]=(int4)(-1);}
  piVar2 = (int4 *)((int4)CALLA((void*)EventToken__ctor_4ffb30,(int4)(aiStack_34),_A,36));
  (*(uint1*)((char*)&xStack_4+0)) = 0x12;
  (*(uint1*)((char*)&xStack_4+0)) = 0x12;
  EventToken__op(this + 0xfa9,piVar2);
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  (*(uint1*)((char*)&xStack_4+0)) = 0x10;
  BehaviorToken__dtor(aiStack_34);
  PetzInternals__Init(this + 0xf81);
  (*(uint1*)((char*)&xStack_4+0)) = 0x13;
  (*(uint1*)((char*)&xStack_4+0)) = 0x13;
  iVar1 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  this[0x1247] = iVar1;
  sub_4acbd0(this + 0x124c);
  (*(uint1*)((char*)&xStack_4+0)) = 0x14;
  (*(uint1*)((char*)&xStack_4+0)) = 0x14;
  sub_4d3ff0(this + 0x1257);
  (*(uint1*)((char*)&xStack_4+0)) = 0x15;
  (*(uint1*)((char*)&xStack_4+0)) = 0x15;
  sub_4acbd0(this + 0x12a0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x16;
  (*(uint1*)((char*)&xStack_4+0)) = 0x16;
  sub_4acbd0(this + 0x12a4);
  (*(uint1*)((char*)&xStack_4+0)) = 0x17;
  (*(uint1*)((char*)&xStack_4+0)) = 0x17;
  sub_4acbd0(this + 0x12a8);
  (*(uint1*)((char*)&xStack_4+0)) = 0x18;
  (*(uint1*)((char*)&xStack_4+0)) = 0x18;
  sub_4acbd0(this + 0x12ac);
  (*(uint1*)((char*)&xStack_4+0)) = 0x19;
  (*(uint1*)((char*)&xStack_4+0)) = 0x19;
  sub_4d4010(this + 0x12b0);
  piVar2 = this + 0x12b4;
  (*(uint1*)((char*)&xStack_4+0)) = 0x1a;
  (*(uint1*)((char*)&xStack_4+0)) = 0x1a;
  XDLink__ctor(piVar2);
  this[0x12b7] = 0;
  *piVar2 = A(0x5b75e0);
  this_00 = this + 0x12b8;
  (*(uint1*)((char*)&xStack_4+0)) = 0x1b;
  (*(uint1*)((char*)&xStack_4+0)) = 0x1b;
  XDLink__ctor(this_00);
  this[0x12bb] = 0;
  *this_00 = A(0x5b75e0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x1c;
  (*(uint1*)((char*)&xStack_4+0)) = 0x1c;
  XDLink__ctor(this + 0x12bc);
  this[0x12bf] = 0;
  this[0x12bc] = A(0x5b75e0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x1d;
  (*(uint1*)((char*)&xStack_4+0)) = 0x1d;
  XDLink__ctor(this + 0x12c0);
  this[0x12c3] = 0;
  this[0x12c0] = A(0x5b75e0);
  (*(uint1*)((char*)&xStack_4+0)) = 0x1e;
  (*(uint1*)((char*)&xStack_4+0)) = 0x1e;
  XDLink__ctor(this + 0x12c4);
  this[0x12c7] = 0;
  this[0x12c4] = A(0x5b57ec);
  (*(uint1*)((char*)&xStack_4+0)) = 0x1f;
  (*(uint1*)((char*)&xStack_4+0)) = 0x1f;
  XDLink__ctor(this + 0x12c8);
  this[0x12cb] = 0;
  this[0x12c8] = A(0x5b57ec);
  (*(uint1*)((char*)&xStack_4+0)) = 0x20;
  (*(uint1*)((char*)&xStack_4+0)) = 0x20;
  XDLink__ctor(this + 0x12cd);
  this[0x12d0] = 0;
  this[0x12cd] = A(0x5b57ec);
  (*(uint1*)((char*)&xStack_4+0)) = 0x21;
  (*(uint1*)((char*)&xStack_4+0)) = 0x21;
  sub_42b8c0(this + 0x12d2,0);
  *(xunknown1 *)(this + 0x12d5) = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 0x22;
  (*(uint1*)((char*)&xStack_4+0)) = 0x22;
  XDLink__ctor(this + 0x12d6);
  this[0x12d9] = 0;
  this[0x12d6] = A(0x5a79ec);
  (*(uint1*)((char*)&xStack_4+0)) = 0x23;
  (*(uint1*)((char*)&xStack_4+0)) = 0x23;
  sub_4acbd0(this + 0x12e8);
  (*(uint1*)((char*)&xStack_4+0)) = 0x24;
  (*(uint1*)((char*)&xStack_4+0)) = 0x24;
  sub_4d3ff0(this + 0x12ec);
  (*(uint1*)((char*)&xStack_4+0)) = 0x25;
  (*(uint1*)((char*)&xStack_4+0)) = 0x25;
  sub_481ed0(this + 0x12f0,0);
  *this = A(0x5b7e28);
  this[0xd0c] = A(0x5b7df4);
  this[0xd93] = A(0x5b7de4);
  this[0xf40] = A(0x5b7dc0);
  iVar1 = *(int4 *)(this[0x4c] + 4);
  (*(uint1*)((char*)&xStack_4+0)) = 0x26;
  (*(uint1*)((char*)&xStack_4+0)) = 0x26;
  *(xunknown4 *)(iVar1 + 0x130 + (int4)this) = A(0x5b7db0);
  this[0x12f5] = 0;
  *(xunknown1 *)((int4)this + 0x4bcd) = 0;
  this_01 = (int4 *)sub_463ff0(0x5bc88);
  (*(uint1*)((char*)&xStack_4+0)) = 0x27;
  (*(uint1*)((char*)&xStack_4+0)) = 0x27;
  if (this_01 == (int4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = PetzInfo__ctor(this_01);
  }
  (*(uint1*)((char*)&xStack_4+0)) = 0x26;
  (*(uint1*)((char*)&xStack_4+0)) = 0x26;
  iVar1 = sub_4d3f20(aiStack_44,iVar1);
  iVar1 = *(int4 *)(iVar1 + 0xc);
  (*(uint1*)((char*)&xStack_4+0)) = 0x28;
  (*(uint1*)((char*)&xStack_4+0)) = 0x28;
  sub_41b350(this + 0x12d6,iVar1);
  (*(uint1*)((char*)&xStack_4+0)) = 0x26;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x26);
  XDLink__dtor(aiStack_44);
  *(xunknown1 *)((int4)this + 0x2d3a) = 1;
  this[0xf52] = 0;
  this[0xf53] = 0;
  this[0xf39] = 0;
  this[0xf3a] = 0;
  this[0xf54] = 0;
  this[0xf55] = 0;
  this[0xf0a] = 0;
  this[0xf56] = 0;
  this[0x123e] = 0x44454620;
  this[0x123f] = 0x44454620;
  this[0xf51] = 0;
  sub_481e80(piVar2,0);
  sub_481e80(this_00,0);
  sub_481e80(this + 0x12bc,0);
  sub_481e80(this + 0x12c0,0);
  sub_481e80(this + 0x12b0,0);
  *(xunknown1 *)((int4)this + 0x490f) = 0;
  *(xunknown1 *)(this + 0x1246) = 1;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef aiStack_44
#undef aiStack_34
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffff7c
#undef in_stack_ffffff80
#undef in_stack_ffffff8c
#undef in_stack_ffffff90

/* 4d1a50 */
extern int4 __thiscall PetzInternals__Init(int4 *this);
extern int4 __thiscall Genome__ctor_4bc580(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern void __thiscall ScriptSprite__LoadScripts(int4 *this, char *a1, char *a2, uint1 *a3, int4 a4);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
extern int4 __thiscall Genome__CreateSpriteAttitudes(int4 *this);
extern int4 __thiscall TextInfo__ctor_4b9e10(int4 *this);
extern int4 __thiscall CommentInfo__ctor_4ba090(int4 *this);
extern int4 __thiscall WatchWindow__ctor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall Genome__CreateBehaviorAttitudes(int4 *this);
extern void __thiscall AncestryInfo__SetAdopter(int4 *this, char *a1);
extern int4 __stdcall sub_4d4030(int4 a1, int4 a2);
extern void __thiscall WatchWindow__InitWatchWindow(int4 *this, int2 a1, int4 a2);
extern void __thiscall PetSprite__CreateGenome(int4 *this, int4 *a1);
extern int4 __thiscall AncestryInfo__ctor_4eedc0(int4 *this, bool a1, bool a2);
extern void __thiscall AncestryInfo__SetBreed(int4 *this, char *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __thiscall AncestryInfo__SetName(int4 *this, char *a1);
extern int4 __thiscall Personality__ctor_52f950(int4 *this, int4 *a1);
extern int4 __thiscall SliderWindow__ctor(int4 *this);
extern bool __thiscall Personality__DoIKnowOfSprite(int4 *this, int4 *a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall TextInfo__GetText(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall SliderWindow__InitSliderWindow(int4 *this, int2 a1, int4 *a2, char *a3);
extern void __thiscall Personality__LearnAboutSprite(int4 *this, int4 *a1);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define pcRam005a740c (*(code **)A(0x5a740c))
void __thiscall PetSprite__InitPetSprite(int4 *this, int4 *a1, int4 a2, char *a3, char *a4, char *a5, bool a6, int4 a7);
#define iStack_170 (*(int4 *)(_stk+60))
#define piStack_16c (*(int4 **)(_stk+64))
#define piStack_168 (*(int4 **)(_stk+68))
#define xStack_164 (*(xunknown4 *)(_stk+72))
#define piStack_160 (*(int4 **)(_stk+76))
#define ppiStack_15c (*(int4 ***)(_stk+80))
#define pxStack_150 (*(xunknown1 **)(_stk+92))
#define aiStack_14c (*(int4 (*) [2])(_stk+96))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+104))
#define pxStack_140 (*(xunknown1 **)(_stk+108))
#define iStack_13c (*(int4 *)(_stk+112))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+120))
#define pxStack_130 (*(xunknown1 **)(_stk+124))
#define iStack_12c (*(int4 *)(_stk+128))
#define axStack_104 (*(xunknown1 (*) [4])(_stk+168))
#define pxStack_100 (*(xunknown1 **)(_stk+172))
#define iStack_fc (*(int4 *)(_stk+176))
#define axStack_f4 (*(xunknown1 (*) [4])(_stk+184))
#define pxStack_f0 (*(xunknown1 **)(_stk+188))
#define iStack_ec (*(int4 *)(_stk+192))
#define axStack_4c (*(xunknown1 (*) [4])(_stk+352))
#define pxStack_48 (*(xunknown1 **)(_stk+356))
#define iStack_44 (*(int4 *)(_stk+360))
#define axStack_3c (*(xunknown1 (*) [4])(_stk+368))
#define pxStack_38 (*(xunknown1 **)(_stk+372))
#define iStack_34 (*(int4 *)(_stk+376))
#define axStack_28 (*(xunknown1 (*) [4])(_stk+388))
#define pxStack_24 (*(xunknown1 **)(_stk+392))
#define iStack_20 (*(int4 *)(_stk+396))
#define xStack_c (*(xunknown4 *)(_stk+416))
#define xStack_8 (*(xunknown4 *)(_stk+420))
#define xStack_4 (*(xunknown4 *)(_stk+424))
#define in_stack_fffffe54 (*(int4 *)(_stk+0))
#define in_stack_fffffe58 (*(int4 *)(_stk+4))
#define in_stack_fffffe64 (*(int4 *)(_stk+16))
#define in_stack_fffffe68 (*(int4 *)(_stk+20))
void __thiscall PetSprite__InitPetSprite(int4 *this, int4 *a1, int4 a2, char *a3, char *a4, char *a5, bool a6, int4 a7)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[428] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  char *a1_00;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3b4 [128];


  int4 a3_3;


  int4 a4_2;
  int4 a4_3;
  int4 a5_00;
  int2 a1_01;
  int4 a6_00;
  int4 a7_00;
































  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxStack_150 = (xunknown1 *)0x0;
  PetzInternals__Init(this + 0xf81);
  *(int2 *)((int4)this + 0x3e16) = (int2)*a1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 500))))((int4)(this),(int4)(a1),(int4)(0));
  Host__InitHost(this + 0xd0c,3,true,1);
  *(bool *)((int4)this + 0x490e) = a6;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(1),(int4)(a2));
  if (a2 == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(0x10));
  }
  else if (a2 == 1) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(0x12));
  }
  *(xunknown1 *)(this + 0xd97) = 1;
  *(xunknown1 *)((int4)this + 0x365e) = 1;
  *(xunknown1 *)(this + 0xd98) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x43c))))((int4)(this),(int4)(a2));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x438))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x440))))((int4)(this));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x444))))((int4)(this),(int4)(a3));
  a4_2 = 0x4d1b57;
  ScriptSprite__LoadScripts(this,a4,a5,(uint1 *)0x0,0);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x90c))))((int4)(this),(int4)(a7));
  if (*(int4 *)(this[0x12d9] + 0x5bb88) == 0) {
    piStack_160 = (int4 *)sub_463ff0(0x18);
    xStack_4 = 0;
    if (piStack_160 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = Genome__ctor_4bc580(piStack_160);
    }
    iVar4 = this[0x12d9];
    xStack_4 = 0xffffffff;
    *(int4 *)(iVar4 + 0x5bb88) = iVar3;
    PetSprite__CreateGenome(this,*(int4 **)(this[0x12d9] + 0x5bb88));
    iVar3 = this[0x12d9];
    iVar4 = Genome__CreateSpriteAttitudes(*(int4 **)(iVar3 + 0x5bb88));
    *(int4 *)(iVar3 + 0x5bb80) = iVar4;
    iVar3 = this[0x12d9];
    iVar4 = Genome__CreateBehaviorAttitudes(*(int4 **)(iVar3 + 0x5bb88));
    *(int4 *)(iVar3 + 0x5bb84) = iVar4;
  }
  if (*(int4 *)(this[0x12d9] + 0x5bbb8) == 0) {
    piStack_160 = (int4 *)sub_463ff0(0xc);
    xStack_4 = 1;
    if (piStack_160 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = TextInfo__ctor_4b9e10(piStack_160);
    }
    iVar4 = this[0x12d9];
    xStack_4 = 0xffffffff;
    *(int4 *)(iVar4 + 0x5bbb8) = iVar3;
  }
  if (*(int4 *)(this[0x12d9] + 0x5bbbc) == 0) {
    piStack_160 = (int4 *)sub_463ff0(0x10);
    xStack_4 = 2;
    if (piStack_160 == (int4 *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = CommentInfo__ctor_4ba090(piStack_160);
    }
    iVar4 = this[0x12d9];
    xStack_4 = 0xffffffff;
    *(int4 *)(iVar4 + 0x5bbbc) = iVar3;
  }
  if (*(int4 *)(this[0x12d9] + 0x5bbb4) == 0) {
    piStack_160 = (int4 *)sub_463ff0(0x34);
    xStack_4 = 3;
    if (piStack_160 == (int4 *)0x0) {
      piVar5 = (int4 *)0x0;
    }
    else {
      piVar5 = (int4 *)AncestryInfo__ctor_4eedc0(piStack_160,*(bool *)(this[0x12d9] + 0x5bbb0),true)
      ;
    }
    xStack_4 = 0xffffffff;
    piVar5[7] = a1[200];
    piVar5[8] = a1[0xc9];
    piVar5[9] = a1[0xca];
    piVar5[10] = a1[0xcb];
    AncestryInfo__SetName(piVar5,(char *)((int4)a1 + 2));
    AncestryInfo__SetBreed(piVar5,(char *)((int4)a1 + 0x102));
    a1_00 = (char *)TextInfo__GetText(*(int4 **)(this[0x12d9] + 0x5bbb8));
    AncestryInfo__SetAdopter(piVar5,a1_00);
    *(int4 **)(this[0x12d9] + 0x5bbb4) = piVar5;
  }
  piVar5 = (int4 *)sub_463ff0(0x18);
  piStack_160 = piVar5;
  xStack_4 = 4;
  if (piVar5 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    piStack_168 = &iStack_170;
    piStack_16c = &iStack_170;
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 5;
    xStack_4 = 5;
    xStack_164 = 0;
    iStack_170 = A(0x5b57ec);
    sub_481e80(&iStack_170,(int4)this);
    pxStack_150 = (xunknown1 *)0x1;
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
    iVar3 = Personality__ctor_52f950(piVar5,&iStack_170);
  }
  this[0xf51] = iVar3;
  xStack_4 = 0xffffffff;
  if ((((uint4)pxStack_150 & 1) != 0) && (iStack_170 = A(0x5a76ac), piStack_16c != &iStack_170)) {
    XDLink__Detach(&iStack_170);
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x8e8))))((int4)(this));
  sub_4d4030(this[0x12d2],this[0x12d3]);
  this[0x12d3] = 0;
  *(xunknown1 *)(this + 0x12d5) = 0;
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0xd) != '\0') {
    if (this[0xf39] == 0) {
      piStack_160 = (int4 *)sub_463ff0(0x214);
      xStack_4 = 8;
      if (piStack_160 == (int4 *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = WatchWindow__ctor(piStack_160);
      }
      xStack_4 = 0xffffffff;
      this[0xf39] = iVar3;
    }
    WatchWindow__InitWatchWindow((int4 *)this[0xf39],(int2)this[0xda5],-1);
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x448))))((int4)(this));
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0xe) != '\0') {
    if (this[0xf3a] == 0) {
      piStack_160 = (int4 *)sub_463ff0(0x214);
      xStack_4 = 9;
      if (piStack_160 == (int4 *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = WatchWindow__ctor(piStack_160);
      }
      xStack_4 = 0xffffffff;
      this[0xf3a] = iVar3;
    }
    if (this[0xf39] == 0) {
      a1_01 = (int2)this[0xda5];
      iVar3 = -1;
    }
    else {
      iVar3 = *(int4 *)(this[0xf39] + 0xc);
      a1_01 = (int2)this[0xda5];
    }
    WatchWindow__InitWatchWindow((int4 *)this[0xf3a],a1_01,iVar3);
  }
  iVar3 = Get_ShlGlobals();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    if (this[0xf53] == 0) {
      piStack_160 = (int4 *)sub_463ff0(0x39c);
      xStack_4 = 10;
      if (piStack_160 == (int4 *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = SliderWindow__ctor(piStack_160);
      }
      xStack_4 = 0xffffffff;
      this[0xf53] = iVar3;
    }
    SliderWindow__InitSliderWindow((int4 *)this[0xf53],0x6f,this,(char *)A(0x649b24));
  }
  this[0x12da] = 0;
  iVar3 = Get_ShlGlobals();
  if (iVar3 == 0) {
code_r0x004d1f7c:
    *(xunknown1 *)(this + 0xf83) = 1;
  }
  else {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2b) == '\0') goto code_r0x004d1f7c;
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf52] + 0x20))))((int4)((int4 *)this[0xf52]),(int4)(1));
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x160)));
  this[0xf91] = iVar3;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x8f0))))((int4)(this));
  piStack_168 = &iStack_170;
  piStack_16c = &iStack_170;
  xStack_4 = 0xb;
  xStack_164 = 0;
  iStack_170 = A(0x5b57ec);
  sub_481e80(&iStack_170,(int4)this);
  piVar5 = (int4 *)this[0xf51];
  xStack_4 = 0xc;
  bVar2 = Personality__DoIKnowOfSprite(piVar5,&iStack_170);
  xStack_4 = 0xffffffff;
  iStack_170 = A(0x5a76ac);
  if (piStack_16c != &iStack_170) {
    XDLink__Detach(&iStack_170);
  }
  if (!bVar2) {
    piStack_168 = &iStack_170;
    piStack_16c = &iStack_170;
    xStack_4 = 0xd;
    xStack_164 = 0;
    iStack_170 = A(0x5b57ec);
    sub_481e80(&iStack_170,(int4)this);
    piVar5 = (int4 *)this[0xf51];
    xStack_4 = 0xe;
    Personality__LearnAboutSprite(piVar5,&iStack_170);
    xStack_4 = 0xffffffff;
    iStack_170 = A(0x5a76ac);
    if (piStack_16c != &iStack_170) {
      XDLink__Detach(&iStack_170);
    }
  }
  iVar3 = Get_g_CursorSprite();
  piStack_168 = &iStack_170;
  piStack_16c = &iStack_170;
  xStack_4 = 0xf;
  xStack_164 = 0;
  iStack_170 = A(0x5b57ec);
  sub_481e80(&iStack_170,iVar3);
  piVar5 = (int4 *)this[0xf51];
  xStack_4 = 0x10;
  bVar2 = Personality__DoIKnowOfSprite(piVar5,&iStack_170);
  xStack_4 = 0xffffffff;
  iStack_170 = A(0x5a76ac);
  if (piStack_16c != &iStack_170) {
    XDLink__Detach(&iStack_170);
  }
  if (!bVar2) {
    iVar3 = Get_g_CursorSprite();
    piStack_168 = &iStack_170;
    piStack_16c = &iStack_170;
    xStack_4 = 0x11;
    xStack_164 = 0;
    iStack_170 = A(0x5b57ec);
    sub_481e80(&iStack_170,iVar3);
    piVar5 = (int4 *)this[0xf51];
    xStack_4 = 0x12;
    Personality__LearnAboutSprite(piVar5,&iStack_170);
    xStack_4 = 0xffffffff;
    iStack_170 = A(0x5a76ac);
    if (piStack_16c != &iStack_170) {
      XDLink__Detach(&iStack_170);
    }
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x350))))((int4)(this))&0xff)!=0);
  if (bVar2) {
    iVar3 = Get_g_Case((int4 *)&piStack_160);
    iVar3 = *(int4 *)(iVar3 + 0xc);
    piStack_168 = &iStack_170;
    piStack_16c = &iStack_170;
    xStack_4 = 0x13;
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0x14;
    xStack_4 = 0x14;
    xStack_164 = 0;
    iStack_170 = A(0x5b57ec);
    sub_481e80(&iStack_170,iVar3);
    piVar5 = (int4 *)this[0xf51];
    (*(uint1*)((char*)&xStack_4+0)) = 0x15;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x15);
    bVar2 = Personality__DoIKnowOfSprite(piVar5,&iStack_170);
    iStack_170 = A(0x5a76ac);
    if (piStack_16c != &iStack_170) {
      XDLink__Detach(&iStack_170);
    }
    xStack_4 = 0xffffffff;
    piStack_160 = (int4 *)A(0x5a76ac);
    if (ppiStack_15c != &piStack_160) {
      XDLink__Detach((int4 *)&piStack_160);
    }
    if (!bVar2) {
      iVar3 = Get_g_Case((int4 *)&piStack_160);
      iVar3 = *(int4 *)(iVar3 + 0xc);
      piStack_168 = &iStack_170;
      piStack_16c = &iStack_170;
      xStack_4 = 0x16;
      ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
      (*(uint1*)((char*)&xStack_4+0)) = 0x17;
      xStack_4 = 0x17;
      xStack_164 = 0;
      iStack_170 = A(0x5b57ec);
      sub_481e80(&iStack_170,iVar3);
      piVar5 = (int4 *)this[0xf51];
      (*(uint1*)((char*)&xStack_4+0)) = 0x18;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x18);
      Personality__LearnAboutSprite(piVar5,&iStack_170);
      iStack_170 = A(0x5a76ac);
      if (piStack_16c != &iStack_170) {
        XDLink__Detach(&iStack_170);
      }
      xStack_4 = 0xffffffff;
      piStack_160 = (int4 *)A(0x5a76ac);
      if (ppiStack_15c != &piStack_160) {
        XDLink__Detach((int4 *)&piStack_160);
      }
    }
  }
  pcVar1 = pcRam005a740c;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *(int4 *)(this[0x12d9] + 0x5bbd4) = iVar3;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
  *(int4 *)(this[0x12d9] + 0x5bbd0) = iVar3;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x4d0))))((int4)(this));
  iVar3 = this[0x12d9];
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5a0))))((int4)(this));
  *(int4 *)(iVar3 + 0x5bc00) = iVar4;
  iVar3 = this[0x12d9];
  if (((*(char *)(iVar3 + 0x5bbb0) != '\0') && (*(int4 *)(iVar3 + 0x5bb90) != 0)) &&
     (*(char *)(iVar3 + 4) != '\0')) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(0xf),(int4)(0x32),(int4)(0x19));
    piVar5 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x58);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x14))))((int4)(piVar5),(int4)((int4)(400 / (int8)iVar3)));
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(0),(int4)(0x32),(int4)(0x19));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(this[0x12d9] + 0x9b0) + 0x14))))((int4)(*(int4 **)(this[0x12d9] + 0x9b0)),(int4)((int4)(0xfa / (int8)iVar3)));
  }
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  iVar3 = Get_ShlGlobals();
  if (iVar3 != 0) {
    iVar3 = Get_ShlGlobals();
    if (*(char *)(iVar3 + 0x2b) != '\0') {
      *(xunknown1 *)(this[0xf54] + 0x20) = 1;
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
      if (bVar2) {
        iVar3 = Get_ShlGlobals();
        iVar3 = rand2(0,*(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac));
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5f))&0xff)!=0);
        if (bVar2) {
          iVar4 = -10000;
        }
        else {
          iVar4 = Get_ShlGlobals();
          iVar4 = (*(int4 *)(iVar4 + 0x2b8) - *(int4 *)(iVar4 + 0x2b0)) + 10000;
        }
      }
      else {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
        if (bVar2) {
          iVar3 = -10000;
        }
        else {
          iVar3 = Get_ShlGlobals();
          iVar3 = (*(int4 *)(iVar3 + 0x2b4) - *(int4 *)(iVar3 + 0x2ac)) + 10000;
        }
        iVar4 = Get_ShlGlobals();
        iVar4 = rand2(0,*(int4 *)(iVar4 + 0x2b8) - *(int4 *)(iVar4 + 0x2b0));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x38))))((int4)(this),(int4)((int4 *)&piStack_160),(int4)(iVar3),(int4)(iVar4));
      *(xunknown1 *)(this + 0xede) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x8b8))))((int4)(this),(int4)(1));
      a7_00 = -1;
      a6_00 = -1;
      a5_00 = -1;
      a4_3 = 0x4d24e5;
      iVar3 = Get_EmptySprite();
  PUSHA(_A,52);
      piStack_160 = ((int4*)_A+6);
      iVar4 = 0x4d24f4;
      piStack_160 = ((int4*)_A+6);
      sub_4d3f80(((int4*)_A+6),iVar3);
      xStack_4 = 0x19;
      a3_3 = 0x4d2504;
      iVar3 = Get_EmptySprite();
      pxStack_150 = (xunknown1 *)(((int4*)_A+2));
      pxStack_150 = (xunknown1 *)(((int4*)_A+2));
      sub_4d3f80(((int4*)_A+2),iVar3);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x5f);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(a5_00);((int4*)_A)[11]=(int4)(a6_00);((int4*)_A)[12]=(int4)(a7_00);}
      piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar5 = (int4 *)this[0xf54];
      xStack_4 = 0x1a;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar6));
      if (pxStack_24 != axStack_28) {
        *(int4 *)(pxStack_24 + 8) = iStack_20;
        *(xunknown1 **)(iStack_20 + 4) = pxStack_24;
      }
      if (pxStack_38 != axStack_3c) {
        *(int4 *)(pxStack_38 + 8) = iStack_34;
        *(xunknown1 **)(iStack_34 + 4) = pxStack_38;
      }
      if (pxStack_48 != axStack_4c) {
        *(int4 *)(pxStack_48 + 8) = iStack_44;
        *(xunknown1 **)(iStack_44 + 4) = pxStack_48;
      }
      if (pxStack_f0 != axStack_f4) {
        *(int4 *)(pxStack_f0 + 8) = iStack_ec;
        *(xunknown1 **)(iStack_ec + 4) = pxStack_f0;
      }
      if (pxStack_100 != axStack_104) {
        *(int4 *)(pxStack_100 + 8) = iStack_fc;
        *(xunknown1 **)(iStack_fc + 4) = pxStack_100;
      }
      if (pxStack_130 != axStack_134) {
        *(int4 *)(pxStack_130 + 8) = iStack_12c;
        *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
      }
      if (pxStack_140 != axStack_144) {
        *(int4 *)(pxStack_140 + 8) = iStack_13c;
        *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
      }
      goto code_r0x004d2671;
    }
  }
  *(xunknown1 *)(this[0xf54] + 0x20) = 0;
  PetSprite__NewState(this,0xe);
code_r0x004d2671:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a740c
#undef iStack_170
#undef piStack_16c
#undef piStack_168
#undef xStack_164
#undef piStack_160
#undef ppiStack_15c
#undef pxStack_150
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef axStack_104
#undef pxStack_100
#undef iStack_fc
#undef axStack_f4
#undef pxStack_f0
#undef iStack_ec
#undef axStack_4c
#undef pxStack_48
#undef iStack_44
#undef axStack_3c
#undef pxStack_38
#undef iStack_34
#undef axStack_28
#undef pxStack_24
#undef iStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe54
#undef in_stack_fffffe58
#undef in_stack_fffffe64
#undef in_stack_fffffe68

/* 4d2d90 */
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int2 __thiscall PetSprite__GetDependentID(int4 *this);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4d1270(int4 *this);
extern int4 __thiscall TextInfo__GetText(int4 *this);
extern bool __thiscall PetSprite__CarryBaby(int4 *this);
extern int4 __cdecl sub_4d32b0(int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall SliderWindow__UpdateSliders(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define pcRam005a7350 (*(code **)A(0x5a7350))
#define cRam006587d0 (*(char *)A(0x6587d0))
void __thiscall PetSprite__RunUpdate(int4 *this);
#define iStack_168 (*(int4 *)(_stk+60))
#define uStack_164 (*(uint4 *)(_stk+64))
#define iStack_160 (*(int4 *)(_stk+68))
#define piStack_15c (*(int4 **)(_stk+72))
#define piStack_158 (*(int4 **)(_stk+76))
#define xStack_154 (*(xunknown4 *)(_stk+80))
#define aiStack_14c (*(int4 (*) [2])(_stk+88))
#define aiStack_144 (*(int4 (*) [4])(_stk+96))
#define aiStack_134 (*(int4 (*) [10])(_stk+112))
#define aiStack_10c (*(int4 (*) [48])(_stk+152))
#define aiStack_4c (*(int4 (*) [4])(_stk+344))
#define aiStack_3c (*(int4 (*) [5])(_stk+360))
#define aiStack_28 (*(int4 (*) [7])(_stk+380))
#define xStack_c (*(xunknown4 *)(_stk+408))
#define xStack_8 (*(xunknown4 *)(_stk+412))
#define xStack_4 (*(xunknown4 *)(_stk+416))
#define in_stack_fffffe5c (*(int4 *)(_stk+0))
#define in_stack_fffffe60 (*(int4 *)(_stk+4))
#define in_stack_fffffe6c (*(int4 *)(_stk+16))
#define in_stack_fffffe70 (*(int4 *)(_stk+20))
void __thiscall PetSprite__RunUpdate(int4 *this)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[420] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  code *pcVar3;
  bool bVar4;
  int2 iVar5;
  int4 iVar6;
  xunknown2 extraout_var=0;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3ac [128];


  int4 iVar8;
  int4 iVar9;


  int4 a4_2;
  int4 a5;
  int4 a6;
  int4 a7;
















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  AlpoSprite__RunUpdate(this);
  piVar1 = this + -0xd0c;
  sub_4d1270(piVar1);
  pcVar3 = pcRam005a7350;
  iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iRam0066a820 + 0x32a),(int4)(A(0x63b2b0)));
  if (iVar6 == 0) {
    this[0x5e9] = this[0x5e9] + 1;
  }
  else {
    this[0x5e9] = 0;
  }
  iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iRam0066a820 + 0x32a),(int4)(A(0x63b2b0)));
  if ((iVar6 == 0) && (0x14 < this[0x5e9])) {
    iVar6 = Get_ShlGlobals();
    *(xunknown1 *)(iVar6 + 0x19) = 1;
  }
  if ((((*(char *)(this[0x5cd] + 0x5bc80) == '\0') &&
       (iVar6 = *(int4 *)(this[0x5cd] + 0x9b0),
       iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(iVar6 + 0x134) + 0xc))))((int4)((int4 *)(iVar6 + 0x134))), iVar6 < 0xb))
      && (iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar6 != 0)) &&
     ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x5cd] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(this[0x5cd] + 0x9b0) + 0x160))), 0x31 < iVar6 &&
      (iVar6 = TextInfo__GetText(*(int4 **)(this[0x5cd] + 0x5bbb8)), iVar6 != A(0x5b6428))))) {
    *(xunknown1 *)(this[0x5cd] + 0x5bc80) = 1;
    if (cRam006587d0 == '\0') {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x8fc))))((int4)(piVar1),(int4)(((int4)(true)&0xff)!=0));
      iVar9 = -0x7b5b0000;
      iVar8 = 0x865;
      iVar7 = Get_ShlGlobals();
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar7 + 0x540)),(int4)(iVar8),(int4)(iVar9),(int4)(iVar6));
    }
    else {
      piStack_158 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x8fc))))((int4)(piVar1),(int4)(((int4)(true)&0xff)!=0));
      iStack_160 = 0xc;
      PetzApp_CommandList__Push((int4 *)A(0x6587e0),&iStack_160);
    }
  }
  this[0x27b] = this[0x27b] + 1;
  *(xunknown1 *)((int4)this + 0x14e2) = 0;
  *(xunknown1 *)((int4)this + 0x14e3) = 0;
  iVar6 = this[0x2a8];
  this[0x2a8] = iVar6 + -1;
  if (iVar6 + -1 < 0) {
    this[0x2a8] = 0;
  }
  if ((char)this[0x2a9] != '\0') {
    *(xunknown1 *)(this + 0x2a9) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x510))))((int4)(piVar1),(int4)(((int4)(false)&0xff)!=0));
  }
  if ((*(char *)((int4)this + 0x14e6) != '\0') &&
     (iVar6 = Get_ShlGlobals(), *(char *)(iVar6 + 0x2da) == '\0')) {
    *(xunknown1 *)((int4)this + 0x14e6) = 0;
  }
  iVar6 = this[0x543];
  if (iVar6 != 0) {
    if (*(int4 *)(iVar6 + 0x3b88) != 0) {
      if (*(int4 **)(iVar6 + 0x3b80) != (int4 *)(iVar6 + 0x3b7c)) {
        XDLink__Detach((int4 *)(iVar6 + 0x3b7c));
      }
      *(xunknown4 *)(iVar6 + 0x3b88) = 0;
    }
    piStack_158 = &iStack_160;
    piStack_15c = &iStack_160;
    *(xunknown4 *)(iVar6 + 0x3b8c) = 0xffffffff;
    xStack_154 = 0;
    iStack_160 = A(0x5b57ec);
    if (this[0x543] != 0) {
      if ((int4 *)this[0x541] != this + 0x540) {
        XDLink__Detach(this + 0x540);
      }
      this[0x543] = 0;
    }
    xStack_4 = 0xffffffff;
    if (piStack_15c != &iStack_160) {
      piStack_15c[2] = (int4)piStack_158;
      piStack_158[1] = (int4)piStack_15c;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x794))))((int4)(piVar1));
  if (0 < this[0x53e]) {
    iVar6 = this[0x53e] + -1;
    this[0x53e] = iVar6;
    if ((iVar6 == 0) && (bVar4 = PetSprite__CarryBaby(piVar1), bVar4)) {
      a7 = -1;
      a6 = -1;
      a5 = 1;
      iVar5 = PetSprite__GetDependentID(piVar1);
      iVar6 = CONCAT22(extraout_var,iVar5);
      a4_2 = 0x4d3071;
      iVar7 = sub_4d32b0(iVar6);
      iVar8 = 0x4d3080;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar7);
      xStack_4 = 2;
      iVar9 = 0x4d3090;
      iVar7 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar7);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(10);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      iVar6 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar1 = (int4 *)this[0x248];
      xStack_4 = 3;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(iVar6));
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      xStack_4 = 4;
      aiStack_28[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_28);
      XDLink__dtor(aiStack_3c);
      xStack_4 = 0xffffffff;
      XDLink__dtor(aiStack_4c);
      aiStack_10c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b87c8);
      aiStack_134[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_134);
      XDLink__dtor(aiStack_144);
    }
    goto code_r0x004d327b;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x4f4))))((int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x50c))))((int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x5fc))))((int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x500))))((int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x504))))((int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x4fc))))((int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x794))))((int4)(piVar1));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x249] + 8))))((int4)((int4 *)this[0x249]));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x248] + 0x14))))((int4)((int4 *)this[0x248]));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0x246] + 0x10))))((int4)((int4 *)this[0x246]));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[0x234] + 0x10))))((int4)(this + 0x234));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x4f8))))((int4)(piVar1));
  if ((int4 *)this[0x247] != (int4 *)0x0) {
    SliderWindow__UpdateSliders((int4 *)this[0x247]);
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x108))))((int4)(piVar1));
  piVar2 = (int4 *)this[-0x49];
  if (((piVar2 != (int4 *)0x0) && (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(0)), iVar6 == 6)) &&
     (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x18c))))((int4)(piVar2),(int4)(5)), iVar6 == 100)) {
    if (this[0x235] == 0x18) {
code_r0x004d3237:
      uStack_164 = uStack_164 & 0xffffff00;
    }
    else {
      uStack_164 = CONCAT31((((uint4)uStack_164>>8)&0xffffff),1);
      if (this[0x235] == 0x1b) goto code_r0x004d3237;
    }
    iVar6 = this[-0x48];
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0xe8))))((int4)(piVar1),(int4)(3));
    iStack_168 = CONCAT31((((uint4)iStack_168>>8)&0xffffff),iVar6 == iVar7);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar2 + 0x2f0))))((int4)(piVar2),(int4)((int4)piVar1),(int4)(uStack_164),(int4)(iStack_168),(int4)(CONCAT31((unkint3)((uint4)iVar7 >> 8),(char)this[0x54f])));
  }
  *(xunknown1 *)(this + 0x537) = 0;
  /* DELUXE: keep the updated sprite above the work-area boundary. */
  { extern void __cdecl dlx_taskbar_limit(int4*);dlx_taskbar_limit(this-0xd0c); }
code_r0x004d327b:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef pcRam005a7350
#undef cRam006587d0
#undef iStack_168
#undef uStack_164
#undef iStack_160
#undef piStack_15c
#undef piStack_158
#undef xStack_154
#undef aiStack_14c
#undef aiStack_144
#undef aiStack_134
#undef aiStack_10c
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe5c
#undef in_stack_fffffe60
#undef in_stack_fffffe6c
#undef in_stack_fffffe70

/* 4d6330 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
bool __thiscall PetSprite__CanGoToSleepAfterPetting(int4 *this);
#define aiStack_14c (*(int4 (*) [2])(_stk+56))
#define xStack_144 (*(xunknown4 *)(_stk+64))
#define pxStack_140 (*(xunknown4 **)(_stk+68))
#define pxStack_13c (*(xunknown4 **)(_stk+72))
#define xStack_134 (*(xunknown4 *)(_stk+80))
#define pxStack_130 (*(xunknown4 **)(_stk+84))
#define pxStack_12c (*(xunknown4 **)(_stk+88))
#define xStack_10c (*(xunknown4 *)(_stk+120))
#define aiStack_104 (*(int4 (*) [4])(_stk+128))
#define aiStack_f4 (*(int4 (*) [42])(_stk+144))
#define iStack_4c (*(int4 *)(_stk+312))
#define piStack_48 (*(int4 **)(_stk+316))
#define aiStack_3c (*(int4 (*) [5])(_stk+328))
#define aiStack_28 (*(int4 (*) [7])(_stk+348))
#define xStack_c (*(xunknown4 *)(_stk+376))
#define xStack_8 (*(xunknown4 *)(_stk+380))
#define xStack_4 (*(xunknown4 *)(_stk+384))
#define in_stack_fffffe7c (*(int4 *)(_stk+0))
#define in_stack_fffffe80 (*(int4 *)(_stk+4))
#define in_stack_fffffe8c (*(int4 *)(_stk+16))
#define in_stack_fffffe90 (*(int4 *)(_stk+20))
#define in_stack_fffffe94 (*(int4 *)(_stk+24))
bool __thiscall PetSprite__CanGoToSleepAfterPetting(int4 *this)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[388] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_38c [128];


  int4 a3_2;
  int4 a3_3;



  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;

















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *(xunknown1 *)(this + 0x129d) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  a7 = 0;
  a6 = 1;
  a5 = 1;
  a4_3 = 0x4d636f;
  iVar2 = Get_EmptySprite();
  a3_2 = 0x4d637e;
  PUSHA(_A,52);
  sub_4d3f80(((int4*)_A+6),iVar2);
  xStack_4 = 0;
  a3_3 = 0x4d638e;
  iVar2 = Get_EmptySprite();
  sub_4d3f80(((int4*)_A+2),iVar2);
  xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x56);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
  piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
  piVar1 = (int4 *)this[0xf54];
  xStack_4 = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar3));
  aiStack_14c[0] = A(0x5b8830);
  xStack_4 = 2;
  xStack_10c = A(0x5b8824);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  xStack_4 = 5;
  aiStack_28[0] = A(0x5b57ec);
  XDLink__dtor(aiStack_28);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  aiStack_3c[0] = A(0x5b5a3c);
  XDLink__dtor(aiStack_3c);
  iStack_4c = A(0x5a76ac);
  if (piStack_48 != &iStack_4c) {
    XDLink__Detach(&iStack_4c);
  }
  xStack_10c = A(0x5b87c8);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  aiStack_f4[0] = A(0x5b57ec);
  XDLink__dtor(aiStack_f4);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  XDLink__dtor(aiStack_104);
  xStack_4 = 0xffffffff;
  aiStack_14c[0] = A(0x5b87c8);
  xStack_134 = A(0x5a76ac);
  if (pxStack_130 != &xStack_134) {
    pxStack_130[2] = pxStack_12c;
    pxStack_12c[1] = pxStack_130;
    pxStack_130 = &xStack_134;
    pxStack_12c = &xStack_134;
  }
  xStack_144 = A(0x5a76ac);
  if (pxStack_140 != &xStack_144) {
    pxStack_140[2] = pxStack_13c;
    pxStack_13c[1] = pxStack_140;
    pxStack_140 = &xStack_144;
    pxStack_13c = &xStack_144;
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x5e4))))((int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return true;
}
#undef aiStack_14c
#undef xStack_144
#undef pxStack_140
#undef pxStack_13c
#undef xStack_134
#undef pxStack_130
#undef pxStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe7c
#undef in_stack_fffffe80
#undef in_stack_fffffe8c
#undef in_stack_fffffe90
#undef in_stack_fffffe94

/* 4f9440 */
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PetSprite__ForcePetInBasket(int4 *this, int4 *a1);
#define apxStack_15c (*(xunknown1 *(*) [2])(_stk+56))
#define apxStack_154 (*(xunknown1 *(*) [2])(_stk+64))
#define aiStack_14c (*(int4 (*) [2])(_stk+72))
#define aiStack_144 (*(int4 (*) [4])(_stk+80))
#define iStack_134 (*(int4 *)(_stk+96))
#define piStack_130 (*(int4 **)(_stk+100))
#define aiStack_10c (*(int4 (*) [20])(_stk+136))
#define axStack_bc (*(xunknown1 (*) [112])(_stk+216))
#define aiStack_4c (*(int4 (*) [4])(_stk+328))
#define aiStack_3c (*(int4 (*) [5])(_stk+344))
#define aiStack_28 (*(int4 (*) [7])(_stk+364))
#define xStack_c (*(xunknown4 *)(_stk+392))
#define xStack_8 (*(xunknown4 *)(_stk+396))
#define xStack_4 (*(xunknown4 *)(_stk+400))
#define in_stack_fffffe6c (*(int4 *)(_stk+0))
#define in_stack_fffffe70 (*(int4 *)(_stk+4))
#define in_stack_fffffe7c (*(int4 *)(_stk+16))
#define in_stack_fffffe80 (*(int4 *)(_stk+20))
#define in_stack_fffffe84 (*(int4 *)(_stk+24))
void __thiscall PetSprite__ForcePetInBasket(int4 *this, int4 *a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[404] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_39c [128];


  int4 a3_2;



  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x918))))((int4)(this));
  iVar2 = *this;
  piVar1 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x248))))((int4)(a1),(int4)((int4 *)apxStack_15c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x38))))((int4)(this),(int4)((int4 *)apxStack_154),(int4)(*piVar1),(int4)(piVar1[1]));
  Fudger__SetFudgerNow(this + 0x78,0);
  this[0xfa1] = 2;
  this[0xfa2] = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(a1[0xd0c] + 0x14))))((int4)(a1 + 0xd0c),(int4)((int4)this),(int4)((int4)this));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*a1 + 0x220))))((int4)(a1),(int4)((int4 *)0x0),(int4)(this));
  a7 = -1;
  a6 = -1;
  a5 = 1;
  *(xunknown1 *)(this[0xf54] + 0x20) = 1;
  *(xunknown1 *)(this + 0xf83) = 0;
  a4_3 = 0x4f94e7;
  iVar2 = Get_EmptySprite();
  PUSHA(_A,52);
  apxStack_154[0] = (xunknown1 *)(((int4*)_A+6));
  a3_2 = 0x4f94f6;
  apxStack_154[0] = (xunknown1 *)(((int4*)_A+6));
  sub_4d3f80(((int4*)_A+6),iVar2);
  xStack_4 = 0;
  apxStack_15c[0] = (xunknown1 *)(((int4*)_A+2));
  apxStack_15c[0] = (xunknown1 *)(((int4*)_A+2));
  sub_4d3f80(((int4*)_A+2),(int4)a1);
  xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x2d);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
  piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
  piVar1 = (int4 *)this[0xf54];
  xStack_4 = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar3));
  aiStack_14c[0] = A(0x5b8830);
  apxStack_15c[0] = axStack_bc;
  xStack_4 = 2;
  aiStack_10c[0] = A(0x5b8824);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  xStack_4 = 3;
  aiStack_28[0] = A(0x5b57ec);
  XDLink__dtor(aiStack_28);
  XDLink__dtor(aiStack_3c);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  XDLink__dtor(aiStack_4c);
  aiStack_10c[0] = A(0x5b883c);
  BehaviorToken__dtor(aiStack_10c);
  aiStack_14c[0] = A(0x5b87c8);
  iStack_134 = A(0x5a76ac);
  if (piStack_130 != &iStack_134) {
    XDLink__Detach(&iStack_134);
  }
  aiStack_144[0] = A(0x5b57ec);
  XDLink__dtor(aiStack_144);
  piVar1 = this + 0xedf;
  *(xunknown1 *)((int4)this + 0x490f) = 1;
  if (this[0xee2] != 0) {
    if ((int4 *)this[0xee0] != piVar1) {
      ((int4 *)this[0xee0])[2] = this[0xee1];
      *(int4 *)(this[0xee1] + 4) = this[0xee0];
      this[0xee1] = (int4)piVar1;
      this[0xee0] = (int4)piVar1;
    }
    this[0xee2] = 0;
  }
  this[0xee3] = -1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef apxStack_15c
#undef apxStack_154
#undef aiStack_14c
#undef aiStack_144
#undef iStack_134
#undef piStack_130
#undef aiStack_10c
#undef axStack_bc
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe6c
#undef in_stack_fffffe70
#undef in_stack_fffffe7c
#undef in_stack_fffffe80
#undef in_stack_fffffe84

/* 4ffd90 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall EventList__PushEvent(int4 *this, int4 *a1, int4 *a2);
extern int4 __thiscall EventToken__ctor_4ffb30(int4 *this, int4 a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
void __thiscall PetSprite__PushEvent(int4 *this, int4 a1, int4 *a2, int4 *a3);
#define aiStack_34 (*(int4 (*) [2])(_stk+40))
#define axStack_2c (*(xunknown1 (*) [4])(_stk+48))
#define pxStack_28 (*(xunknown1 **)(_stk+52))
#define iStack_24 (*(int4 *)(_stk+56))
#define axStack_1c (*(xunknown1 (*) [4])(_stk+64))
#define pxStack_18 (*(xunknown1 **)(_stk+68))
#define iStack_14 (*(int4 *)(_stk+72))
#define xStack_c (*(xunknown4 *)(_stk+80))
#define xStack_8 (*(xunknown4 *)(_stk+84))
#define xStack_4 (*(xunknown4 *)(_stk+88))
#define in_stack_ffffffa4 (*(int4 *)(_stk+0))
#define in_stack_ffffffa8 (*(int4 *)(_stk+4))
#define in_stack_ffffffac (*(int4 *)(_stk+8))
#define in_stack_ffffffb0 (*(int4 *)(_stk+12))
void __thiscall PetSprite__PushEvent(int4 *this, int4 a1, int4 *a2, int4 *a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[92] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_260 [128];




  int4 a3_0;
  int4 *piVar2;
  int4 *piVar3;
  int4 *a3_2;
  int4 *a3_3;










  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 == (int4 *)0x0) {
    a2 = (int4 *)Get_EmptySprite();
  }
  if (a3 == (int4 *)0x0) {
    a3 = (int4 *)Get_EmptySprite();
  }
  PUSHA(_A,36);
  piVar3 = ((int4*)_A+5);
  piVar2 = ((int4*)_A+5);
  xStack_4 = 0;
  (*(int4 *)((int4*)_A+5)) = A(0x5b57ec);
  (*(int4 **)((int4*)_A+6)) = ((int4*)_A+5);
  (*(int4 **)((int4*)_A+7)) = ((int4*)_A+5);
  (*(int4 **)((int4*)_A+8)) = (int4 *)0x0;
  if (a3 != (int4 *)0x0) {
    in_stack_ffffffb0 = *(int4 *)(a3[0x4c] + 4) + 0x130 + (int4)a3;
    in_stack_ffffffac = 0x4ffe0e;
    (*(int4 **)((int4*)_A+8)) = a3;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(((int4*)_A+5)),(int4)(in_stack_ffffffb0));
  }
  xStack_4 = 1;
  sub_4d3f80(((int4*)_A+1),(int4)a2);
  xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(a1);}
  piVar1 = (int4 *)((int4)CALLA((void*)EventToken__ctor_4ffb30,(int4)(aiStack_34),_A,36));
  xStack_4 = 2;
  EventList__PushEvent(this + 0x12d2,this,piVar1);
  if (pxStack_18 != axStack_1c) {
    *(int4 *)(pxStack_18 + 8) = iStack_14;
    *(xunknown1 **)(iStack_14 + 4) = pxStack_18;
  }
  if (pxStack_28 != axStack_2c) {
    *(int4 *)(pxStack_28 + 8) = iStack_24;
    *(xunknown1 **)(iStack_24 + 4) = pxStack_28;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_34
#undef axStack_2c
#undef pxStack_28
#undef iStack_24
#undef axStack_1c
#undef pxStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffffa4
#undef in_stack_ffffffa8
#undef in_stack_ffffffac
#undef in_stack_ffffffb0

/* 4ffea0 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_g_CursorSprite(void);
extern bool __thiscall PetSprite__AmIYourChild(int4 *this, int4 *a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__HandleEvents(int4 *this);
#define cStack_2b9 (*(char *)(_stk+67))
#define iStack_2b8 (*(int4 *)(_stk+68))
#define iStack_2b4 (*(int4 *)(_stk+72))
#define iStack_2b0 (*(int4 *)(_stk+76))
#define iStack_2ac (*(int4 *)(_stk+80))
#define cStack_2a8 (*(char *)(_stk+84))
#define iStack_29c (*(int4 *)(_stk+96))
#define cStack_298 (*(char *)(_stk+100))
#define aiStack_28c (*(int4 (*) [2])(_stk+112))
#define iStack_284 (*(int4 *)(_stk+120))
#define piStack_280 (*(int4 **)(_stk+124))
#define iStack_274 (*(int4 *)(_stk+136))
#define piStack_270 (*(int4 **)(_stk+140))
#define xStack_24c (*(xunknown4 *)(_stk+176))
#define aiStack_244 (*(int4 (*) [4])(_stk+184))
#define aiStack_234 (*(int4 (*) [42])(_stk+200))
#define aiStack_18c (*(int4 (*) [4])(_stk+368))
#define aiStack_17c (*(int4 (*) [5])(_stk+384))
#define aiStack_168 (*(int4 (*) [7])(_stk+404))
#define aiStack_14c (*(int4 (*) [16])(_stk+432))
#define aiStack_10c (*(int4 (*) [20])(_stk+496))
#define aiStack_bc (*(int4 (*) [44])(_stk+576))
#define xStack_c (*(xunknown4 *)(_stk+752))
#define xStack_8 (*(xunknown4 *)(_stk+756))
#define xStack_4 (*(xunknown4 *)(_stk+760))
#define in_stack_fffffd04 (*(int4 *)(_stk+0))
#define in_stack_fffffd08 (*(int4 *)(_stk+4))
#define in_stack_fffffd14 (*(int4 *)(_stk+16))
#define in_stack_fffffd18 (*(int4 *)(_stk+20))
#define in_stack_fffffd1c (*(int4 **)(_stk+24))
#define in_stack_fffffd20 (*(int4 *)(_stk+28))
void __thiscall PetSprite__HandleEvents(int4 *this)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[764] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_504 [128];






  int4 a6;
  int4 iVar8;
  int4 a7;

























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  cStack_2b9 = (char)this[0x12d5];
  iStack_2b8 = this[0x12d3];
  if (-1 < iStack_2b8 + -1) {
    iStack_2b4 = (iStack_2b8 + -1) * 0x28;
    do {
      if (*(int4 *)(iStack_2b4 + 4 + this[0x12d2]) == 0xc) {
        piVar7 = *(int4 **)(iStack_2b4 + this[0x12d2] + 0x14);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x508))))((int4)(this),(int4)(piVar7),(int4)((int2)piVar7[0xda5]));
        iVar4 = this[0x12d3];
        if (-1 < iVar4 + -1) {
          iVar6 = (iVar4 + -1) * 0x28;
          do {
            piVar2 = (int4 *)(this[0x12d2] + iVar6);
            if ((-1 < *(int4 *)(this[0x12d2] + 4 + iVar6)) &&
               (((int4 *)piVar2[5] == piVar7 || ((int4 *)piVar2[9] == piVar7)))) {
              ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2));
            }
            iVar6 = iVar6 + -0x28;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        cStack_2b9 = ((char)0x01);
      }
      piVar7 = (int4 *)(iStack_2b4 + this[0x12d2]);
      if ((-1 < *(int4 *)(iStack_2b4 + 4 + this[0x12d2])) && ((piVar7[5] == 0 || (piVar7[9] == 0))))
      {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 4))))((int4)(piVar7));
        cStack_2b9 = ((char)0x01);
      }
      iStack_2b4 = iStack_2b4 + -0x28;
      iStack_2b8 = iStack_2b8 + -1;
    } while (iStack_2b8 != 0);
  }
  iStack_2b0 = 0;
  if (0 < this[0x12d3]) {
    do {
      iVar5 = iStack_2b0 * 0x28;
      iVar6 = this[0x12d2] + iVar5;
      iVar4 = *(int4 *)(iVar6 + 4);
      if (-1 < iVar4) {
        piVar7 = *(int4 **)(iVar6 + 0x14);
        piVar2 = *(int4 **)(iVar6 + 0x24);
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0));
        if (iVar6 == 4) {
code_r0x004ffff8:
          (*(uint1*)((char*)&iStack_2b4+0)) = true;
        }
        else {
          iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0));
          (*(uint1*)((char*)&iStack_2b4+0)) = false;
          if (iVar6 == 5) goto code_r0x004ffff8;
        }
        if ((iVar4 == 0x14) &&
           ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54])),
            *(int4 *)(iVar6 + 4) == 0x44 ||
            (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54])),
            *(int4 *)(iVar6 + 4) == 0x33)))) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
        }
        if ((this[0xfb9] == 0) && ((char)this[0xf83] == '\0')) {
          if (((iVar4 == 3) || (iVar4 == 5)) &&
             (((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54])),
               *(int4 *)(iVar6 + 4) == 0x66 &&
               (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54])),
               *(int4 **)(iVar6 + 0x14) == piVar7)) && (this[0xf8b] != -1)))) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x314))))((int4)(this),(int4)(piVar7));
            if (iVar6 < this[0xf81] * 2) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x89c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
            }
          }
          bVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x47c))))((int4)(this));
          if (bVar1) {
            if (iVar4 == 0x14) {
              iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(2));
              if ((iVar6 == 0x12) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x330))))((int4)(this),(int4)(piVar7))&0xff)!=0), bVar1)) {
                iVar8 = -1;
                iVar5 = -1;
                iVar6 = -1;
                iVar4 = 0x50011d;
  PUSHA(_A,52);
                sub_4d3f80(((int4*)_A+6),(int4)piVar2);
                xStack_4 = 0;
                sub_4d3f80(((int4*)_A+2),(int4)piVar7);
                xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x62);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar6);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar8);}
                piVar2 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
                piVar7 = (int4 *)this[0xf54];
                xStack_4 = 1;
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar2));
                aiStack_14c[0] = A(0x5b8830);
                xStack_4 = 2;
                aiStack_10c[0] = A(0x5b8824);
                ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
                (*(uint1*)((char*)&xStack_4+0)) = 3;
                xStack_4 = 3;
                sub_500900(aiStack_bc);
                aiStack_10c[0] = A(0x5b883c);
                BehaviorToken__dtor(aiStack_10c);
                xStack_4 = 0xffffffff;
                aiStack_14c[0] = A(0x5b883c);
                BehaviorToken__dtor(aiStack_14c);
                goto code_r0x00500872;
              }
            }
            else if (((iVar4 == 0x13) && (piVar2 != (int4 *)0x0)) &&
                    ((piVar3 = (int4 *)Get_EmptySprite(), piVar2 != piVar3 &&
                     ((piVar3 = (int4 *)Get_g_CursorSprite(), piVar2 != piVar3 &&
                      (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2)), (char)iVar6 != '\0')))))) {
              in_stack_fffffd20 = 0;
              in_stack_fffffd18 = 0x500217;
              in_stack_fffffd1c = piVar2;
              piVar3 = (int4 *)RTDynamicCast(piVar2,0,A(0x63bfb0),A(0x6477a0),1);
              bVar1 = PetSprite__AmIYourChild(this,piVar3);
              if (!bVar1) {
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x908))))((int4)(piVar2));
              }
            }
          }
          if (*(char *)((int4)this + 0x3ea1) == '\0') {
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0x11));
            if (iVar6 != 0) {
              if (iVar6 == -1) {
                iVar6 = 0;
              }
              if ((iVar4 == 0x11) &&
                 (iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x268))))((int4)(piVar7)), (char)iVar8 != '\0')) {
                iVar6 = 0x32;
              }
            }
            iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0x12));
            if (iVar8 == 100) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7b4))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0x10));
            if (iVar8 == 100) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7c4))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            if (iVar6 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7a0))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            if (iVar4 == 9) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7c0))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            else if (iVar4 == 10) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7b8))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            else if (iVar4 == 0x17) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7c8))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0x1e));
            if (0x59 < iVar6) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7cc))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            if ((iVar4 == 0xf) || (iVar4 == 0x10)) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7ac))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(2));
            if ((iVar6 == 0x25) ||
               ((iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1)), iVar6 == 0 &&
                (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(2)), iVar6 == 0x24)))) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7dc))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            if (iVar4 == 0x38) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7bc))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
            }
            else if (((iVar4 == 2) || (iVar4 == 3)) &&
                    (*(int4 **)(iVar5 + 0x24 + this[0x12d2]) == this)) goto code_r0x00500872;
            iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x908))))((int4)(this));
            if (iVar6 != 0) {
              iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x908))))((int4)(this));
              if (*(char *)(iVar6 + 0x17) != '\0') goto code_r0x00500872;
            }
            bVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x47c))))((int4)(this));
            if (!bVar1) {
              if (iVar4 == 0x30) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7a8))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
              }
              else if (iVar4 == 1) {
                bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(piVar7))&0xff)!=0);
                if (!bVar1) {
                  iVar6 = *this;
                  in_stack_fffffd20 = 0x50048e;
                  iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x410))))((int4)(this),(int4)(2),(int4)(0x4b),(int4)(0x32));
                  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x2b8))))((int4)(this),(int4)(iVar8))&0xff)!=0);
                  if ((bVar1) ||
                     ((iVar6 = Get_ShlGlobals(), iVar6 != 0 &&
                      (iVar6 = Get_ShlGlobals(), *(char *)(iVar6 + 0x2b) != '\0')))) {
                    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)(piVar7),(int4)(((int4)(false)&0xff)!=0));
                    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2dc))))((int4)(this),(int4)(-1))&0xff)!=0);
                    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x28))))((int4)((int4 *)this[0xf54]));
                    goto code_r0x00500872;
                  }
                }
              }
              else if (iVar4 == 6) {
                iVar6 = this[0xfb4];
                this[0xfb4] = iVar6 + 5;
                if ((iVar6 + 5 < 6) &&
                   (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x314))))((int4)(this),(int4)(piVar7)), this[0xf81] < iVar6))
                goto code_r0x00500872;
                this[0xfb4] = 0;
              }
              else if (((iVar4 == 0xd) && ((char)this[0xfa8] != '\0')) && (piVar7 != (int4 *)0x0)) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x6c0))))((int4)(this),(int4)(piVar7));
              }
              iVar6 = Get_ShlGlobals();
              if (((iVar6 == 0) || (iVar6 = Get_ShlGlobals(), *(char *)(iVar6 + 0x2b) == '\0')) &&
                 (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x30) != 0)) {
                bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(piVar2))&0xff)!=0);
                if ((((bVar1) && ((iVar4 < 0x18 || (0x25 < iVar4)))) &&
                    ((iVar4 < 0x26 || (0x2a < iVar4)))) &&
                   ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x47c))))((int4)(piVar2)), (char)iVar6 == '\0' ||
                    (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0), bVar1)))) {
                  in_stack_fffffd20 = 0x5005d3;
                  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)(piVar2),(int4)(&iStack_29c),(int4)(((int4)(true)&0xff)!=0));
                  if (((cStack_298 == '\0') && (piVar2 != this)) || (iVar4 == 0x16)) {
                    a7 = -1;
                    a6 = -1;
                    iVar8 = 0x168;
                    iVar6 = 0x500607;
  PUSHA(_A,52);
                    sub_4d3f80(((int4*)_A+6),(int4)piVar2);
                    xStack_4 = 4;
                    iVar5 = 0x500617;
                    iVar4 = Get_EmptySprite();
                    sub_4d3f80(((int4*)_A+2),iVar4);
                    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x21);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar8);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
                    piVar2 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
                    piVar7 = (int4 *)this[0xf54];
                    xStack_4 = 5;
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar2));
                    aiStack_28c[0] = A(0x5b8830);
                    xStack_4 = 6;
                    xStack_24c = A(0x5b8824);
                    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
                    (*(uint1*)((char*)&xStack_4+0)) = 7;
                    xStack_4 = 7;
                    aiStack_168[0] = A(0x5b57ec);
                    XDLink__dtor(aiStack_168);
                    aiStack_17c[0] = A(0x5b5a3c);
                    XDLink__dtor(aiStack_17c);
                    XDLink__dtor(aiStack_18c);
                    (*(uint1*)((char*)&xStack_4+0)) = 6;
                    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
                    xStack_24c = A(0x5b87c8);
                    aiStack_234[0] = A(0x5b57ec);
                    XDLink__dtor(aiStack_234);
                    XDLink__dtor(aiStack_244);
                    aiStack_28c[0] = A(0x5b87c8);
                    xStack_4 = 0xffffffff;
                    iStack_274 = A(0x5a76ac);
                    if (piStack_270 != &iStack_274) {
                      XDLink__Detach(&iStack_274);
                    }
                    iStack_284 = A(0x5a76ac);
                    if (piStack_280 != &iStack_284) {
                      XDLink__Detach(&iStack_284);
                    }
                    goto code_r0x00500872;
                  }
                }
                iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0));
                if ((iVar6 == 6) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x270))))((int4)(this),(int4)(piVar7))&0xff)!=0), bVar1)) {
                  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x798))))((int4)(this),(int4)(piVar7))&0xff)!=0);
                  if (bVar1) {
                    (*(uint1*)((char*)&iStack_2b4+0)) = true;
                  }
                  else {
                    in_stack_fffffd20 = 0x500783;
                    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)(piVar7),(int4)(&iStack_2ac),(int4)(((int4)(true)&0xff)!=0));
                    if (((cStack_2a8 == '\0') && (piVar7 != this)) || (iVar4 == 0x16)) {
                      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7d8))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
                      goto code_r0x00500872;
                    }
                  }
                }
              }
              piVar3 = (int4 *)Get_g_CursorSprite();
              if (piVar2 == piVar3) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7b0))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
              }
              bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x26c))))((int4)(this),(int4)(piVar2))&0xff)!=0);
              if (bVar1) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 2000))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
              }
              bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x798))))((int4)(this),(int4)(piVar7))&0xff)!=0);
              if (bVar1) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7d4))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
              }
              if (iVar4 == 0x34) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x7a4))))((int4)(this),(int4)((int4 *)(iVar5 + this[0x12d2])),(int4)(100));
              }
              piVar3 = (int4 *)Get_g_CursorSprite();
              if (((piVar2 == piVar3) && (iVar4 != 0x13)) && (iVar4 != 8)) {
                ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x7ec))))((int4)(this));
              }
              in_stack_fffffd1c = (int4 *)0x0;
              in_stack_fffffd18 = 0x500872;
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x3c))))((int4)((int4 *)this[0xf54]),(int4)(0),(int4)(iVar4),(int4)(piVar7),(int4)(piVar2),(int4)(((int4)((*(uint1*)((char*)&iStack_2b4+0)))&0xff)!=0));
              in_stack_fffffd20 = iVar4;
            }
          }
        }
      }
code_r0x00500872:
      iStack_2b0 = iStack_2b0 + 1;
    } while (iStack_2b0 < this[0x12d3]);
  }
  if (cStack_2b9 != '\0') {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x28))))((int4)((int4 *)this[0xf54]));
  }
  iVar4 = this[0x12d3];
  piVar7 = (int4 *)this[0x12d2];
  if (iVar4 == 0) {
    this[0x12d3] = 0;
  }
  else {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(0));
      piVar7 = piVar7 + 10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    this[0x12d3] = 0;
  }
  *(xunknown1 *)(this + 0x12d5) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef cStack_2b9
#undef iStack_2b8
#undef iStack_2b4
#undef iStack_2b0
#undef iStack_2ac
#undef cStack_2a8
#undef iStack_29c
#undef cStack_298
#undef aiStack_28c
#undef iStack_284
#undef piStack_280
#undef iStack_274
#undef piStack_270
#undef xStack_24c
#undef aiStack_244
#undef aiStack_234
#undef aiStack_18c
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd04
#undef in_stack_fffffd08
#undef in_stack_fffffd14
#undef in_stack_fffffd18
#undef in_stack_fffffd1c
#undef in_stack_fffffd20

/* 500a50 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_500900(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
void __thiscall PetSprite__EventAphrodisiac(int4 *this, int4 *a1, int4 a2);
#define pxStack_3d4 (*(xunknown1 **)(_stk+60))
#define pxStack_3d0 (*(xunknown1 **)(_stk+64))
#define aiStack_3cc (*(int4 (*) [2])(_stk+68))
#define aiStack_3c4 (*(int4 (*) [4])(_stk+76))
#define iStack_3b4 (*(int4 *)(_stk+92))
#define piStack_3b0 (*(int4 **)(_stk+96))
#define xStack_38c (*(xunknown4 *)(_stk+132))
#define aiStack_384 (*(int4 (*) [4])(_stk+140))
#define aiStack_374 (*(int4 (*) [42])(_stk+156))
#define aiStack_2cc (*(int4 (*) [4])(_stk+324))
#define aiStack_2bc (*(int4 (*) [5])(_stk+340))
#define aiStack_2a8 (*(int4 (*) [7])(_stk+360))
#define aiStack_28c (*(int4 (*) [16])(_stk+388))
#define aiStack_24c (*(int4 (*) [48])(_stk+452))
#define aiStack_18c (*(int4 (*) [4])(_stk+644))
#define aiStack_17c (*(int4 (*) [5])(_stk+660))
#define aiStack_168 (*(int4 (*) [7])(_stk+680))
#define aiStack_14c (*(int4 (*) [16])(_stk+708))
#define aiStack_10c (*(int4 (*) [20])(_stk+772))
#define aiStack_bc (*(int4 (*) [44])(_stk+852))
#define xStack_c (*(xunknown4 *)(_stk+1028))
#define xStack_8 (*(xunknown4 *)(_stk+1032))
#define xStack_4 (*(xunknown4 *)(_stk+1036))
#define in_stack_fffffbf0 (*(int4 *)(_stk+0))
#define in_stack_fffffbf4 (*(int4 *)(_stk+4))
#define in_stack_fffffc00 (*(int4 *)(_stk+16))
#define in_stack_fffffc04 (*(int4 *)(_stk+20))
#define in_stack_fffffc08 (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventAphrodisiac(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[1040] __attribute__((aligned(4)));

  bool bVar1;
  xunknown1 *pxVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  xunknown1 **ppxVar5;
  int4 *piVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_618 [128];


  int4 iVar8;
  int4 iVar9;



  int4 iVar10;
  int4 iVar11;
  int4 iVar12;
  int4 iVar13;























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pxVar2 = (xunknown1 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[5] + 0x18c))))((int4)((int4 *)a1[5]),(int4)(0x11));
  iVar3 = a1[1];
  pxStack_3d4 = pxVar2;
  if (iVar3 != 0xe) {
    if (iVar3 == 0x11) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x48c))))((int4)(this))&0xff)!=0);
      if (bVar1) {
        iVar3 = *this;
        pxStack_3d0 = (xunknown1 *)0x32;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x72c))))((int4)(this),(int4)(this),(int4)(6));
        pxStack_3d4 = (xunknown1 *)(iVar3 + 0x14);
        ppxVar5 = &pxStack_3d4;
        if (0x31 < iVar3 + 0x14) {
          ppxVar5 = &pxStack_3d0;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(this),(int4)(6),(int4)((int4)*ppxVar5));
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x820))))((int4)(this),(int4)(1));
      }
    }
    goto code_r0x00500e72;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x48c))))((int4)(this))&0xff)!=0);
  if ((bVar1) && ((int2)this[0x1240] == -1)) {
    if ((int4)pxVar2 < 1) {
      if ((int4)pxVar2 < -1) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(this),(int4)(6),(int4)(0));
        iVar3 = 0x500c7a;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8ac))))((int4)(this),(int4)((int4 *)a1[5]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x79c))))((int4)(this),(int4)(a1))&0xff)!=0);
        if (!bVar1) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(0x32),(int4)(0x29a));
          iVar11 = -1;
          iVar10 = 1;
          iVar9 = 0x1d9;
          piVar7 = a1 + 6;
  PUSHA(_A,52);
          pxStack_3d0 = (xunknown1 *)(((int4*)_A+6));
          iVar8 = 0x500cb8;
          pxStack_3d0 = (xunknown1 *)(((int4*)_A+6));
          sub_4ff830(((int4*)_A+6),(int4)piVar7);
          pxStack_3d4 = (xunknown1 *)(((int4*)_A+2));
          xStack_4 = 4;
          pxStack_3d4 = (xunknown1 *)(((int4*)_A+2));
          sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x5c);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar9);((int4*)_A)[11]=(int4)(iVar10);((int4*)_A)[12]=(int4)(iVar11);}
          piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_3cc),_A,52));
          piVar7 = (int4 *)this[0xf54];
          xStack_4 = 5;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
          xStack_4 = 0xffffffff;
          aiStack_3cc[0] = A(0x5b8830);
          xStack_38c = A(0x5b8824);
          aiStack_2a8[0] = A(0x5b57ec);
          XDLink__dtor(aiStack_2a8);
          aiStack_2bc[0] = A(0x5b5a3c);
          XDLink__dtor(aiStack_2bc);
          XDLink__dtor(aiStack_2cc);
          xStack_38c = A(0x5b87c8);
          XDLink__dtor(aiStack_374);
          XDLink__dtor(aiStack_384);
          aiStack_3cc[0] = A(0x5b87c8);
          iStack_3b4 = A(0x5a76ac);
          if (piStack_3b0 != &iStack_3b4) {
            XDLink__Detach(&iStack_3b4);
          }
          aiStack_3c4[0] = A(0x5b57ec);
          XDLink__dtor(aiStack_3c4);
        }
      }
      goto code_r0x00500e72;
    }
    pxVar4 = (xunknown1 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(6));
    pxStack_3d0 = pxVar4;
    ppxVar5 = &pxStack_3d0;
    if ((int4)pxVar4 <= (int4)pxVar2) {
      ppxVar5 = &pxStack_3d4;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(this),(int4)(6),(int4)((int4)*ppxVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(0x32),(int4)(0x29a));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x79c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar1) goto code_r0x00500e72;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(2),(int4)(5));
    iVar13 = 0;
    iVar12 = 0;
    iVar11 = 0x199;
    iVar10 = 0x500b8f;
    iVar3 = Get_EmptySprite();
  PUSHA(_A,52);
    pxStack_3d0 = (xunknown1 *)(((int4*)_A+6));
    iVar8 = 0x500b9e;
    pxStack_3d0 = (xunknown1 *)(((int4*)_A+6));
    sub_4d3f80(((int4*)_A+6),iVar3);
    xStack_4 = 2;
    iVar9 = 0x500bae;
    iVar3 = Get_EmptySprite();
    pxStack_3d4 = (xunknown1 *)(((int4*)_A+2));
    pxStack_3d4 = (xunknown1 *)(((int4*)_A+2));
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar11);((int4*)_A)[11]=(int4)(iVar12);((int4*)_A)[12]=(int4)(iVar13);}
    piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
    piVar7 = (int4 *)this[0xf54];
    xStack_4 = 3;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
    xStack_4 = 0xffffffff;
    aiStack_28c[0] = A(0x5b8830);
    aiStack_24c[0] = A(0x5b8824);
    XDLink__dtor(aiStack_168);
    XDLink__dtor(aiStack_17c);
    XDLink__dtor(aiStack_18c);
    BehaviorToken__dtor(aiStack_24c);
    aiStack_28c[0] = A(0x5b883c);
    piVar7 = aiStack_28c;
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x79c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (bVar1) goto code_r0x00500e72;
    iVar13 = 0;
    iVar12 = 0;
    iVar11 = 0x198;
    iVar10 = 0x500dd1;
    iVar3 = Get_EmptySprite();
  PUSHA(_A,52);
    pxStack_3d0 = (xunknown1 *)(((int4*)_A+6));
    iVar8 = 0x500de0;
    pxStack_3d0 = (xunknown1 *)(((int4*)_A+6));
    sub_4d3f80(((int4*)_A+6),iVar3);
    xStack_4 = 0;
    iVar9 = 0x500df0;
    iVar3 = Get_EmptySprite();
    pxStack_3d4 = (xunknown1 *)(((int4*)_A+2));
    pxStack_3d4 = (xunknown1 *)(((int4*)_A+2));
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar11);((int4*)_A)[11]=(int4)(iVar12);((int4*)_A)[12]=(int4)(iVar13);}
    piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    piVar7 = (int4 *)this[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
    aiStack_14c[0] = A(0x5b8830);
    aiStack_10c[0] = A(0x5b8824);
    sub_500900(aiStack_bc);
    BehaviorToken__dtor(aiStack_10c);
    aiStack_14c[0] = A(0x5b883c);
    piVar7 = aiStack_14c;
  }
  BehaviorToken__dtor(piVar7);
code_r0x00500e72:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pxStack_3d4
#undef pxStack_3d0
#undef aiStack_3cc
#undef aiStack_3c4
#undef iStack_3b4
#undef piStack_3b0
#undef xStack_38c
#undef aiStack_384
#undef aiStack_374
#undef aiStack_2cc
#undef aiStack_2bc
#undef aiStack_2a8
#undef aiStack_28c
#undef aiStack_24c
#undef aiStack_18c
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffbf0
#undef in_stack_fffffbf4
#undef in_stack_fffffc00
#undef in_stack_fffffc04
#undef in_stack_fffffc08

/* 500e90 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__EventBackgroundChange(int4 *this, int4 *a1, int4 a2);
#define aiStack_14c (*(int4 (*) [2])(_stk+56))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+64))
#define pxStack_140 (*(xunknown1 **)(_stk+68))
#define iStack_13c (*(int4 *)(_stk+72))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+80))
#define pxStack_130 (*(xunknown1 **)(_stk+84))
#define iStack_12c (*(int4 *)(_stk+88))
#define xStack_10c (*(xunknown4 *)(_stk+120))
#define aiStack_104 (*(int4 (*) [4])(_stk+128))
#define aiStack_f4 (*(int4 (*) [42])(_stk+144))
#define iStack_4c (*(int4 *)(_stk+312))
#define piStack_48 (*(int4 **)(_stk+316))
#define aiStack_3c (*(int4 (*) [5])(_stk+328))
#define aiStack_28 (*(int4 (*) [7])(_stk+348))
#define xStack_c (*(xunknown4 *)(_stk+376))
#define xStack_8 (*(xunknown4 *)(_stk+380))
#define xStack_4 (*(xunknown4 *)(_stk+384))
#define in_stack_fffffe7c (*(int4 *)(_stk+0))
#define in_stack_fffffe80 (*(int4 *)(_stk+4))
#define in_stack_fffffe8c (*(int4 *)(_stk+16))
#define in_stack_fffffe90 (*(int4 *)(_stk+20))
#define in_stack_fffffe94 (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventBackgroundChange(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[388] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_38c [128];


  int4 a3_2;
  int4 a3_3;



  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x79c))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (!bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(0x14),(int4)(0x29a));
    a7 = 0;
    a6 = 1;
    a5 = 0x17b;
    a4_3 = 0x500ef6;
    iVar3 = Get_EmptySprite();
    a3_2 = 0x500f05;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar3);
    xStack_4 = 0;
    a3_3 = 0x500f15;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x39);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
    piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52))
    ;
    piVar1 = (int4 *)this[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar4));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    xStack_10c = A(0x5b8824);
    aiStack_28[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_28);
    aiStack_3c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_3c);
    iStack_4c = A(0x5a76ac);
    if (piStack_48 != &iStack_4c) {
      XDLink__Detach(&iStack_4c);
    }
    xStack_10c = A(0x5b87c8);
    aiStack_f4[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_f4);
    XDLink__dtor(aiStack_104);
    if (pxStack_130 != axStack_134) {
      *(int4 *)(pxStack_130 + 8) = iStack_12c;
      *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
    }
    if (pxStack_140 != axStack_144) {
      *(int4 *)(pxStack_140 + 8) = iStack_13c;
      *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe7c
#undef in_stack_fffffe80
#undef in_stack_fffffe8c
#undef in_stack_fffffe90
#undef in_stack_fffffe94

/* 501040 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__EventCamera(int4 *this, int4 *a1, int4 a2);
#define aiStack_14c (*(int4 (*) [2])(_stk+64))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+72))
#define pxStack_140 (*(xunknown1 **)(_stk+76))
#define iStack_13c (*(int4 *)(_stk+80))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+88))
#define pxStack_130 (*(xunknown1 **)(_stk+92))
#define iStack_12c (*(int4 *)(_stk+96))
#define xStack_10c (*(xunknown4 *)(_stk+128))
#define aiStack_104 (*(int4 (*) [4])(_stk+136))
#define aiStack_f4 (*(int4 (*) [42])(_stk+152))
#define iStack_4c (*(int4 *)(_stk+320))
#define piStack_48 (*(int4 **)(_stk+324))
#define aiStack_3c (*(int4 (*) [5])(_stk+336))
#define aiStack_28 (*(int4 (*) [7])(_stk+356))
#define xStack_c (*(xunknown4 *)(_stk+384))
#define xStack_8 (*(xunknown4 *)(_stk+388))
#define xStack_4 (*(xunknown4 *)(_stk+392))
#define in_stack_fffffe74 (*(int4 *)(_stk+0))
#define in_stack_fffffe78 (*(int4 *)(_stk+4))
#define in_stack_fffffe84 (*(int4 *)(_stk+16))
#define in_stack_fffffe88 (*(int4 *)(_stk+20))
#define in_stack_fffffe8c (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventCamera(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[396] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_394 [128];





  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(9));
  iVar5 = *this;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x410))))((int4)(this),(int4)(2),(int4)(0x4b),(int4)(5));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2b8))))((int4)(this),(int4)(iVar4))&0xff)!=0);
  if (!bVar2) {
    if (iVar3 < 0x33) goto code_r0x005011f1;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x50))&0xff)!=0);
    if (!bVar2) goto code_r0x005011f1;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
  if (*(int4 *)(iVar5 + 0x38) < 99) {
    a7 = -1;
    a6 = 0;
    a5 = 0x202;
    a4_3 = 0x5010cf;
    iVar5 = Get_EmptySprite();
    iVar3 = 0x5010de;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar5);
    xStack_4 = 0;
    iVar4 = 0x5010ee;
    iVar5 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar5);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
    piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    piVar1 = (int4 *)this[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    xStack_10c = A(0x5b8824);
    aiStack_28[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_28);
    aiStack_3c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_3c);
    iStack_4c = A(0x5a76ac);
    if (piStack_48 != &iStack_4c) {
      XDLink__Detach(&iStack_4c);
    }
    xStack_10c = A(0x5b87c8);
    aiStack_f4[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_f4);
    XDLink__dtor(aiStack_104);
    if (pxStack_130 != axStack_134) {
      *(int4 *)(pxStack_130 + 8) = iStack_12c;
      *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
    }
    if (pxStack_140 != axStack_144) {
      *(int4 *)(pxStack_140 + 8) = iStack_13c;
      *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
    }
  }
code_r0x005011f1:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe74
#undef in_stack_fffffe78
#undef in_stack_fffffe84
#undef in_stack_fffffe88
#undef in_stack_fffffe8c

/* 501210 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PetSprite__EventClothed(int4 *this, int4 *a1, int4 a2);
#define aiStack_28c (*(int4 (*) [2])(_stk+60))
#define iStack_284 (*(int4 *)(_stk+68))
#define piStack_280 (*(int4 **)(_stk+72))
#define iStack_274 (*(int4 *)(_stk+84))
#define piStack_270 (*(int4 **)(_stk+88))
#define xStack_24c (*(xunknown4 *)(_stk+124))
#define aiStack_244 (*(int4 (*) [4])(_stk+132))
#define aiStack_234 (*(int4 (*) [42])(_stk+148))
#define aiStack_18c (*(int4 (*) [4])(_stk+316))
#define aiStack_17c (*(int4 (*) [5])(_stk+332))
#define aiStack_168 (*(int4 (*) [7])(_stk+352))
#define aiStack_14c (*(int4 (*) [2])(_stk+380))
#define aiStack_144 (*(int4 (*) [4])(_stk+388))
#define aiStack_134 (*(int4 (*) [10])(_stk+404))
#define aiStack_10c (*(int4 (*) [48])(_stk+444))
#define aiStack_4c (*(int4 (*) [4])(_stk+636))
#define aiStack_3c (*(int4 (*) [5])(_stk+652))
#define aiStack_28 (*(int4 (*) [7])(_stk+672))
#define xStack_c (*(xunknown4 *)(_stk+700))
#define xStack_8 (*(xunknown4 *)(_stk+704))
#define xStack_4 (*(xunknown4 *)(_stk+708))
#define in_stack_fffffd38 (*(int4 *)(_stk+0))
#define in_stack_fffffd3c (*(int4 *)(_stk+4))
#define in_stack_fffffd48 (*(int4 *)(_stk+16))
#define in_stack_fffffd4c (*(int4 *)(_stk+20))
#define in_stack_fffffd50 (*(int4 *)(_stk+24))
#define in_stack_fffffd54 (*(int4 *)(_stk+28))
void __thiscall PetSprite__EventClothed(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[712] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_4d0 [128];


  int4 iVar2;
  int4 *piVar3;




  int4 iVar4;
  int4 iVar5;
  int4 iVar6;





















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1[1] == 0xf) {
    iVar6 = -1;
    iVar5 = -1;
    iVar4 = -1;
    piVar3 = a1 + 6;
    iVar2 = 0x501344;
  PUSHA(_A,52);
    sub_4ff830(((int4*)_A+6),(int4)piVar3);
    xStack_4 = 2;
    sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x12);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar6);}
    piVar1 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
    piVar3 = (int4 *)this[0xf54];
    xStack_4 = 3;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(piVar1));
    xStack_4 = 0xffffffff;
    aiStack_28c[0] = A(0x5b8830);
    xStack_24c = A(0x5b8824);
    aiStack_168[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_168);
    aiStack_17c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_17c);
    XDLink__dtor(aiStack_18c);
    xStack_24c = A(0x5b87c8);
    XDLink__dtor(aiStack_234);
    XDLink__dtor(aiStack_244);
    aiStack_28c[0] = A(0x5b87c8);
    iStack_274 = A(0x5a76ac);
    if (piStack_270 != &iStack_274) {
      XDLink__Detach(&iStack_274);
    }
    iStack_284 = A(0x5a76ac);
    if (piStack_280 != &iStack_284) {
      XDLink__Detach(&iStack_284);
    }
  }
  else if (a1[1] == 0x10) {
    iVar6 = -1;
    iVar5 = 1;
    iVar4 = 0x17f;
    piVar3 = a1 + 6;
    iVar2 = 0x501264;
  PUSHA(_A,52);
    sub_4ff830(((int4*)_A+6),(int4)piVar3);
    xStack_4 = 0;
    sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x39);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar6);}
    piVar1 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    piVar3 = (int4 *)this[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(piVar1));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    aiStack_10c[0] = A(0x5b8824);
    XDLink__dtor(aiStack_28);
    XDLink__dtor(aiStack_3c);
    XDLink__dtor(aiStack_4c);
    BehaviorToken__dtor(aiStack_10c);
    aiStack_14c[0] = A(0x5b87c8);
    XDLink__dtor(aiStack_134);
    XDLink__dtor(aiStack_144);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_28c
#undef iStack_284
#undef piStack_280
#undef iStack_274
#undef piStack_270
#undef xStack_24c
#undef aiStack_244
#undef aiStack_234
#undef aiStack_18c
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_144
#undef aiStack_134
#undef aiStack_10c
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd38
#undef in_stack_fffffd3c
#undef in_stack_fffffd48
#undef in_stack_fffffd4c
#undef in_stack_fffffd50
#undef in_stack_fffffd54

/* 501de0 */
extern int4 __cdecl Get_g_BannerSprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PetSprite__EventDisciplineToy(int4 *this, int4 *a1, int4 a2);
#define aiStack_14c (*(int4 (*) [2])(_stk+60))
#define aiStack_144 (*(int4 (*) [4])(_stk+68))
#define aiStack_134 (*(int4 (*) [10])(_stk+84))
#define aiStack_10c (*(int4 (*) [48])(_stk+124))
#define aiStack_4c (*(int4 (*) [4])(_stk+316))
#define aiStack_3c (*(int4 (*) [5])(_stk+332))
#define aiStack_28 (*(int4 (*) [7])(_stk+352))
#define xStack_c (*(xunknown4 *)(_stk+380))
#define xStack_8 (*(xunknown4 *)(_stk+384))
#define xStack_4 (*(xunknown4 *)(_stk+388))
#define in_stack_fffffe78 (*(int4 *)(_stk+0))
#define in_stack_fffffe7c (*(int4 *)(_stk+4))
#define in_stack_fffffe88 (*(int4 *)(_stk+16))
#define in_stack_fffffe8c (*(int4 *)(_stk+20))
#define in_stack_fffffe90 (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventDisciplineToy(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[392] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  xunknown4 *pxVar3;
  xunknown4 *pxVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_390 [128];


  int4 iVar5;
  int4 *piVar6;



  int4 iVar7;
  int4 a5;
  int4 a6;
  int4 a7;










  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1[1] == 0xe) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(0x32),(int4)(0x29a));
    iVar7 = 0x501e33;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8ac))))((int4)(this),(int4)((int4 *)a1[5]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x79c))))((int4)(this),(int4)(a1))&0xff)!=0);
    if (!bVar1) {
      a7 = -1;
      a6 = 1;
      a5 = 0x1d9;
      piVar6 = a1 + 6;
      iVar5 = 0x501e61;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)piVar6);
      xStack_4 = 0;
      sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x5c);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      piVar2 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar6 = (int4 *)this[0xf54];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6),(int4)(piVar2));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      XDLink__dtor(aiStack_28);
      XDLink__dtor(aiStack_3c);
      XDLink__dtor(aiStack_4c);
      aiStack_10c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b87c8);
      XDLink__dtor(aiStack_134);
      XDLink__dtor(aiStack_144);
      iVar7 = Get_g_BannerSprite();
      pxVar3 = (xunknown4 *)(*(int4 *)(iVar7 + 0x3650) + 0x21c0);
      pxVar4 = (xunknown4 *)A(0x647d28);
      for (iVar5 = 0x90; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pxVar4 = *pxVar3;
        pxVar3 = pxVar3 + 1;
        pxVar4 = pxVar4 + 1;
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef aiStack_144
#undef aiStack_134
#undef aiStack_10c
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe78
#undef in_stack_fffffe7c
#undef in_stack_fffffe88
#undef in_stack_fffffe8c
#undef in_stack_fffffe90

/* 503b40 */
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl PickFrom5(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PetSprite__EventWateringCan(int4 *this, int4 *a1, int4 a2);
#define aiStack_28c (*(int4 (*) [2])(_stk+68))
#define axStack_284 (*(xunknown1 (*) [4])(_stk+76))
#define pxStack_280 (*(xunknown1 **)(_stk+80))
#define iStack_27c (*(int4 *)(_stk+84))
#define axStack_274 (*(xunknown1 (*) [4])(_stk+92))
#define pxStack_270 (*(xunknown1 **)(_stk+96))
#define iStack_26c (*(int4 *)(_stk+100))
#define xStack_24c (*(xunknown4 *)(_stk+132))
#define aiStack_244 (*(int4 (*) [4])(_stk+140))
#define iStack_234 (*(int4 *)(_stk+156))
#define piStack_230 (*(int4 **)(_stk+160))
#define aiStack_18c (*(int4 (*) [4])(_stk+324))
#define aiStack_17c (*(int4 (*) [5])(_stk+340))
#define iStack_168 (*(int4 *)(_stk+360))
#define piStack_164 (*(int4 **)(_stk+364))
#define aiStack_14c (*(int4 (*) [2])(_stk+388))
#define aiStack_144 (*(int4 (*) [4])(_stk+396))
#define aiStack_134 (*(int4 (*) [10])(_stk+412))
#define aiStack_10c (*(int4 (*) [48])(_stk+452))
#define aiStack_4c (*(int4 (*) [4])(_stk+644))
#define aiStack_3c (*(int4 (*) [5])(_stk+660))
#define aiStack_28 (*(int4 (*) [7])(_stk+680))
#define xStack_c (*(xunknown4 *)(_stk+708))
#define xStack_8 (*(xunknown4 *)(_stk+712))
#define xStack_4 (*(xunknown4 *)(_stk+716))
#define in_stack_fffffd30 (*(int4 *)(_stk+0))
#define in_stack_fffffd34 (*(int4 *)(_stk+4))
#define in_stack_fffffd40 (*(int4 *)(_stk+16))
#define in_stack_fffffd44 (*(int4 *)(_stk+20))
#define in_stack_fffffd48 (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventWateringCan(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[720] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_4d8 [128];


  int4 *piVar5;


  int4 a4_1;

  int4 a4_3;
  int4 iVar6;
  int4 iVar7;
  int4 a6;
  int4 iVar8;
  int4 a7;

























  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(3));
  if (iVar2 < 0x32) {
    iVar2 = *this;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x410))))((int4)(this),(int4)(3),(int4)(0x14),(int4)(0));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x2b8))))((int4)(this),(int4)(iVar3))&0xff)!=0);
    if (bVar1) {
      bVar1 = true;
      goto code_r0x00503b94;
    }
  }
  bVar1 = false;
code_r0x00503b94:
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
  if (a1[1] == 0xe) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if ((iVar3 == 0) || (bVar1)) {
      if (*(int4 *)(iVar2 + 4) != 0x5c) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8ac))))((int4)(this),(int4)((int4 *)a1[5]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
        iVar2 = 0x503e6d;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(this),(int4)(6),(int4)(0));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(0x32),(int4)(0x29a));
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x79c))))((int4)(this),(int4)(a1))&0xff)!=0);
        if (!bVar1) {
          piVar5 = a1 + 6;
          iVar8 = -1;
          iVar7 = 1;
          iVar6 = 0x1d9;
          iVar3 = 0x503eae;
  PUSHA(_A,52);
          sub_4ff830(((int4*)_A+6),(int4)piVar5);
          xStack_4 = 0;
          sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x5c);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar6);((int4*)_A)[11]=(int4)(iVar7);((int4*)_A)[12]=(int4)(iVar8);}
          piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
          piVar5 = (int4 *)this[0xf54];
          xStack_4 = 1;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar4));
          xStack_4 = 0xffffffff;
          aiStack_14c[0] = A(0x5b8830);
          aiStack_10c[0] = A(0x5b8824);
          XDLink__dtor(aiStack_28);
          XDLink__dtor(aiStack_3c);
          XDLink__dtor(aiStack_4c);
          aiStack_10c[0] = A(0x5b883c);
          BehaviorToken__dtor(aiStack_10c);
          aiStack_14c[0] = A(0x5b87c8);
          XDLink__dtor(aiStack_134);
          XDLink__dtor(aiStack_144);
        }
      }
    }
    else {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x79c))))((int4)(this),(int4)(a1))&0xff)!=0);
      if (!bVar1) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x310))))((int4)(this))&0xff)!=0);
        if (bVar1) {
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x3c0))))((int4)(this));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x81c))))((int4)(this),(int4)((int4 *)0x0));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x24))))((int4)((int4 *)this[0xf54]),(int4)(0),(int4)(((int4)(true)&0xff)!=0));
        }
        if (((*(int4 *)(iVar2 + 4) != 0x18) || (*(int4 *)(iVar2 + 0x38) != 99)) &&
           (*(int4 *)(iVar2 + 0x38) < 100)) {
          iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
          if (iVar2 == 1) {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
            if (bVar1) {
              iVar2 = *this;
              iVar3 = PickFrom5(0x34,0x1d,0x2d,0x34,0xf);
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x820))))((int4)(this),(int4)(iVar3));
            }
          }
          bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
          if (bVar1) {
            iVar8 = 0xb3;
            iVar7 = 0xb2;
            iVar6 = 0xb0;
            iVar3 = 0xaf;
            iVar2 = 0xb4;
          }
          else {
            bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
            if (bVar1) {
              iVar8 = 0xb8;
              iVar7 = 0xb7;
              iVar6 = 0xb6;
              iVar3 = 0xb5;
              iVar2 = 0xbc;
            }
            else {
              iVar8 = 200;
              iVar7 = 0xc5;
              iVar6 = 0xc2;
              iVar3 = 0xac;
              iVar2 = 0xbb;
            }
          }
          a4_1 = 0x503cea;
          iVar3 = PickFrom5(iVar2,iVar3,iVar6,iVar7,iVar8);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x84))))((int4)(this),(int4)(0),(int4)(5));
          a7 = 0;
          a6 = 0;
          a4_3 = 0x503d07;
          iVar6 = Get_EmptySprite();
          iVar7 = 0x503d16;
  PUSHA(_A,52);
          sub_4d3f80(((int4*)_A+6),iVar6);
          xStack_4 = 2;
          iVar8 = 0x503d26;
          iVar6 = Get_EmptySprite();
          sub_4d3f80(((int4*)_A+2),iVar6);
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar3);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
          piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
          piVar5 = (int4 *)this[0xf54];
          xStack_4 = 3;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar4));
          aiStack_28c[0] = A(0x5b8830);
          xStack_24c = A(0x5b8824);
          iStack_168 = A(0x5a76ac);
          if (piStack_164 != &iStack_168) {
            XDLink__Detach(&iStack_168);
          }
          aiStack_17c[0] = A(0x5b5a3c);
          XDLink__dtor(aiStack_17c);
          aiStack_18c[0] = A(0x5b5a3c);
          XDLink__dtor(aiStack_18c);
          xStack_24c = A(0x5b87c8);
          iStack_234 = A(0x5a76ac);
          if (piStack_230 != &iStack_234) {
            XDLink__Detach(&iStack_234);
          }
          aiStack_244[0] = A(0x5b57ec);
          XDLink__dtor(aiStack_244);
          if (pxStack_270 != axStack_274) {
            *(int4 *)(pxStack_270 + 8) = iStack_26c;
            *(xunknown1 **)(iStack_26c + 4) = pxStack_270;
          }
          if (pxStack_280 != axStack_284) {
            *(int4 *)(pxStack_280 + 8) = iStack_27c;
            *(xunknown1 **)(iStack_27c + 4) = pxStack_280;
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_28c
#undef axStack_284
#undef pxStack_280
#undef iStack_27c
#undef axStack_274
#undef pxStack_270
#undef iStack_26c
#undef xStack_24c
#undef aiStack_244
#undef iStack_234
#undef piStack_230
#undef aiStack_18c
#undef aiStack_17c
#undef iStack_168
#undef piStack_164
#undef aiStack_14c
#undef aiStack_144
#undef aiStack_134
#undef aiStack_10c
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd30
#undef in_stack_fffffd34
#undef in_stack_fffffd40
#undef in_stack_fffffd44
#undef in_stack_fffffd48

/* 502010 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__EventLoudNoise(int4 *this, int4 *a1, int4 a2);
#define aiStack_28c (*(int4 (*) [2])(_stk+64))
#define axStack_284 (*(xunknown1 (*) [4])(_stk+72))
#define pxStack_280 (*(xunknown1 **)(_stk+76))
#define iStack_27c (*(int4 *)(_stk+80))
#define iStack_274 (*(int4 *)(_stk+88))
#define piStack_270 (*(int4 **)(_stk+92))
#define xStack_24c (*(xunknown4 *)(_stk+128))
#define aiStack_244 (*(int4 (*) [4])(_stk+136))
#define aiStack_234 (*(int4 (*) [42])(_stk+152))
#define aiStack_18c (*(int4 (*) [4])(_stk+320))
#define aiStack_17c (*(int4 (*) [5])(_stk+336))
#define aiStack_168 (*(int4 (*) [7])(_stk+356))
#define aiStack_14c (*(int4 (*) [16])(_stk+384))
#define aiStack_10c (*(int4 (*) [20])(_stk+448))
#define aiStack_bc (*(int4 (*) [44])(_stk+528))
#define xStack_c (*(xunknown4 *)(_stk+704))
#define xStack_8 (*(xunknown4 *)(_stk+708))
#define xStack_4 (*(xunknown4 *)(_stk+712))
#define in_stack_fffffd34 (*(int4 *)(_stk+0))
#define in_stack_fffffd38 (*(int4 *)(_stk+4))
#define in_stack_fffffd44 (*(int4 *)(_stk+16))
#define in_stack_fffffd48 (*(int4 *)(_stk+20))
#define in_stack_fffffd4c (*(int4 *)(_stk+24))
#define in_stack_fffffd50 (*(int4 *)(_stk+28))
void __thiscall PetSprite__EventLoudNoise(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[716] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_4d4 [128];


  int4 iVar5;
  int4 *piVar6;




  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;


















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = *this;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 0x414))))((int4)(this),(int4)(this),(int4)(0xd));
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar2))&0xff)!=0);
  if ((bVar1) && ((int2)this[0x1240] == -1)) {
    iVar10 = -1;
    iVar9 = -1;
    iVar8 = -1;
    iVar7 = 0x502064;
    iVar3 = Get_EmptySprite();
    iVar2 = 0x502073;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar3);
    xStack_4 = 0;
    iVar5 = 0x502083;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x2e);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar8);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
    piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    piVar6 = (int4 *)this[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6),(int4)(piVar4));
    aiStack_14c[0] = A(0x5b8830);
    aiStack_10c[0] = A(0x5b8824);
    sub_500900(aiStack_bc);
    BehaviorToken__dtor(aiStack_10c);
    BehaviorToken__dtor(aiStack_14c);
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x314))))((int4)(this),(int4)((int4 *)a1[5]));
    if (iVar3 < this[0xf81] * 2) {
      iVar7 = -1;
      iVar5 = 0;
      iVar2 = 0x1fe;
      piVar6 = a1 + 6;
      iVar3 = 0x50213e;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)piVar6);
      xStack_4 = 2;
      sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x5c);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar2);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar7);}
      piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar6 = (int4 *)this[0xf54];
      xStack_4 = 3;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6),(int4)(piVar4));
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      BehaviorToken__dtor(aiStack_10c);
      aiStack_14c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_14c);
    }
    else {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      if (iVar3 == 1) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
        if ((bVar1) && ((int2)this[0x1240] == -1)) {
          iVar10 = 0;
          iVar9 = 0;
          iVar8 = 0x1f6;
          iVar7 = 0x50221c;
          iVar3 = Get_EmptySprite();
          iVar2 = 0x50222b;
  PUSHA(_A,52);
          sub_4d3f80(((int4*)_A+6),iVar3);
          xStack_4 = 4;
          iVar5 = 0x50223b;
          iVar3 = Get_EmptySprite();
          sub_4d3f80(((int4*)_A+2),iVar3);
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar8);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
          piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
          piVar6 = (int4 *)this[0xf54];
          xStack_4 = 5;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6),(int4)(piVar4));
          aiStack_14c[0] = A(0x5b8830);
          aiStack_10c[0] = A(0x5b8824);
          sub_500900(aiStack_bc);
          aiStack_10c[0] = A(0x5b883c);
          BehaviorToken__dtor(aiStack_10c);
          aiStack_14c[0] = A(0x5b883c);
          BehaviorToken__dtor(aiStack_14c);
          goto code_r0x00502408;
        }
      }
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      if ((iVar3 == 0) && ((int2)this[0x1240] == -1)) {
        iVar9 = -1;
        iVar8 = -1;
        iVar7 = 0;
        iVar5 = 0x5022f9;
        iVar3 = Get_EmptySprite();
        iVar2 = 0x502308;
  PUSHA(_A,52);
        sub_4d3f80(((int4*)_A+6),iVar3);
        xStack_4 = 6;
        sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x51);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar7);((int4*)_A)[11]=(int4)(iVar8);((int4*)_A)[12]=(int4)(iVar9);}
        piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
        piVar6 = (int4 *)this[0xf54];
        xStack_4 = 7;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6),(int4)(piVar4));
        xStack_4 = 0xffffffff;
        aiStack_28c[0] = A(0x5b8830);
        xStack_24c = A(0x5b8824);
        aiStack_168[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_168);
        aiStack_17c[0] = A(0x5b5a3c);
        XDLink__dtor(aiStack_17c);
        aiStack_18c[0] = A(0x5b5a3c);
        XDLink__dtor(aiStack_18c);
        xStack_24c = A(0x5b87c8);
        aiStack_234[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_234);
        XDLink__dtor(aiStack_244);
        aiStack_28c[0] = A(0x5b87c8);
        iStack_274 = A(0x5a76ac);
        if (piStack_270 != &iStack_274) {
          XDLink__Detach(&iStack_274);
        }
        if (pxStack_280 != axStack_284) {
          *(int4 *)(pxStack_280 + 8) = iStack_27c;
          *(xunknown1 **)(iStack_27c + 4) = pxStack_280;
        }
      }
    }
  }
code_r0x00502408:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_28c
#undef axStack_284
#undef pxStack_280
#undef iStack_27c
#undef iStack_274
#undef piStack_270
#undef xStack_24c
#undef aiStack_244
#undef aiStack_234
#undef aiStack_18c
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd34
#undef in_stack_fffffd38
#undef in_stack_fffffd44
#undef in_stack_fffffd48
#undef in_stack_fffffd4c
#undef in_stack_fffffd50

/* 502430 */
extern void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__EventMedicine(int4 *this, int4 *a1, int4 a2);
#define aiStack_28c (*(int4 (*) [2])(_stk+64))
#define aiStack_284 (*(int4 (*) [4])(_stk+72))
#define aiStack_274 (*(int4 (*) [10])(_stk+88))
#define aiStack_24c (*(int4 (*) [48])(_stk+128))
#define aiStack_18c (*(int4 (*) [4])(_stk+320))
#define aiStack_17c (*(int4 (*) [5])(_stk+336))
#define aiStack_168 (*(int4 (*) [7])(_stk+356))
#define aiStack_14c (*(int4 (*) [16])(_stk+384))
#define aiStack_10c (*(int4 (*) [20])(_stk+448))
#define aiStack_bc (*(int4 (*) [44])(_stk+528))
#define xStack_c (*(xunknown4 *)(_stk+704))
#define xStack_8 (*(xunknown4 *)(_stk+708))
#define xStack_4 (*(xunknown4 *)(_stk+712))
#define in_stack_fffffd34 (*(int4 *)(_stk+0))
#define in_stack_fffffd38 (*(int4 *)(_stk+4))
#define in_stack_fffffd44 (*(int4 *)(_stk+16))
#define in_stack_fffffd48 (*(int4 *)(_stk+20))
#define in_stack_fffffd4c (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventMedicine(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[716] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_4d4 [128];


  int4 *piVar4;



  int4 iVar5;
  int4 a6;
  int4 iVar6;
  int4 iVar7;
  int4 a7;













  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1[1] == 0xe) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[5] + 0x18c))))((int4)((int4 *)a1[5]),(int4)(7));
    if (iVar1 == 0x1a) {
      iVar1 = this[0x12d9];
      iVar6 = 0x3c;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(5));
      VeterinaryHistory__Record(*(int4 **)(iVar1 + 0x5bb78),0x4d464c45,iVar2,iVar6);
      iVar2 = 0x5024ac;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(this),(int4)(5),(int4)(0));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84) + 0x14))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x84)),(int4)(0x14));
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(3));
      if (0x50 < iVar1) {
        iVar7 = -1;
        iVar5 = 1;
        iVar6 = 0x1d9;
        piVar4 = a1 + 6;
        iVar1 = 0x5024fc;
  PUSHA(_A,52);
        sub_4ff830(((int4*)_A+6),(int4)piVar4);
        xStack_4 = 0;
        sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x5c);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar6);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar7);}
        piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
        piVar4 = (int4 *)this[0xf54];
        xStack_4 = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x10))))((int4)(piVar4),(int4)(piVar3));
        xStack_4 = 0xffffffff;
        aiStack_14c[0] = A(0x5b8830);
        aiStack_10c[0] = A(0x5b8824);
        sub_500900(aiStack_bc);
        aiStack_10c[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_10c);
        aiStack_14c[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_14c);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
      a7 = 0;
      a6 = 0;
      iVar7 = 0x198;
      iVar5 = 0x5025b9;
      iVar1 = Get_EmptySprite();
      iVar2 = 0x5025c8;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar1);
      xStack_4 = 2;
      iVar6 = 0x5025d8;
      iVar1 = Get_EmptySprite();
      sub_4d3f80(((int4*)_A+2),iVar1);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar7);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      piVar3 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
      piVar4 = (int4 *)this[0xf54];
      xStack_4 = 3;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x10))))((int4)(piVar4),(int4)(piVar3));
      xStack_4 = 0xffffffff;
      aiStack_28c[0] = A(0x5b8830);
      aiStack_24c[0] = A(0x5b8824);
      XDLink__dtor(aiStack_168);
      XDLink__dtor(aiStack_17c);
      XDLink__dtor(aiStack_18c);
      BehaviorToken__dtor(aiStack_24c);
      aiStack_28c[0] = A(0x5b87c8);
      XDLink__dtor(aiStack_274);
      XDLink__dtor(aiStack_284);
    }
    else {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[5] + 0x18c))))((int4)((int4 *)a1[5]),(int4)(7));
      if (iVar1 == 0x19) {
        iVar1 = this[0x12d9];
        iVar6 = 0x3c;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(3));
        VeterinaryHistory__Record(*(int4 **)(iVar1 + 0x5bb78),0x4d53434b,iVar2,iVar6);
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)(this),(int4)(3),(int4)(0));
      }
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_28c
#undef aiStack_284
#undef aiStack_274
#undef aiStack_24c
#undef aiStack_18c
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd34
#undef in_stack_fffffd38
#undef in_stack_fffffd44
#undef in_stack_fffffd48
#undef in_stack_fffffd4c

/* 5026e0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__EventOverDisciplined(int4 *this, int4 *a1, int4 a2);
#define aiStack_14c (*(int4 (*) [2])(_stk+56))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+64))
#define pxStack_140 (*(xunknown1 **)(_stk+68))
#define iStack_13c (*(int4 *)(_stk+72))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+80))
#define pxStack_130 (*(xunknown1 **)(_stk+84))
#define iStack_12c (*(int4 *)(_stk+88))
#define xStack_10c (*(xunknown4 *)(_stk+120))
#define aiStack_104 (*(int4 (*) [4])(_stk+128))
#define aiStack_f4 (*(int4 (*) [42])(_stk+144))
#define iStack_4c (*(int4 *)(_stk+312))
#define piStack_48 (*(int4 **)(_stk+316))
#define aiStack_3c (*(int4 (*) [5])(_stk+328))
#define aiStack_28 (*(int4 (*) [7])(_stk+348))
#define xStack_c (*(xunknown4 *)(_stk+376))
#define xStack_8 (*(xunknown4 *)(_stk+380))
#define xStack_4 (*(xunknown4 *)(_stk+384))
#define in_stack_fffffe7c (*(int4 *)(_stk+0))
#define in_stack_fffffe80 (*(int4 *)(_stk+4))
#define in_stack_fffffe8c (*(int4 *)(_stk+16))
#define in_stack_fffffe90 (*(int4 *)(_stk+20))
#define in_stack_fffffe94 (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventOverDisciplined(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[388] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_38c [128];


  int4 a3_2;
  int4 a3_3;



  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x79c))))((int4)(this),(int4)(a1))&0xff)!=0);
  if (!bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
    a7 = 0;
    a6 = 0;
    a5 = 0x1f7;
    a4_3 = 0x502735;
    iVar3 = Get_EmptySprite();
    a3_2 = 0x502744;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar3);
    xStack_4 = 0;
    a3_3 = 0x502754;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
    piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52))
    ;
    piVar1 = (int4 *)this[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar4));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    xStack_10c = A(0x5b8824);
    aiStack_28[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_28);
    aiStack_3c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_3c);
    iStack_4c = A(0x5a76ac);
    if (piStack_48 != &iStack_4c) {
      XDLink__Detach(&iStack_4c);
    }
    xStack_10c = A(0x5b87c8);
    aiStack_f4[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_f4);
    XDLink__dtor(aiStack_104);
    if (pxStack_130 != axStack_134) {
      *(int4 *)(pxStack_130 + 8) = iStack_12c;
      *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
    }
    if (pxStack_140 != axStack_144) {
      *(int4 *)(pxStack_140 + 8) = iStack_13c;
      *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
    }
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe7c
#undef in_stack_fffffe80
#undef in_stack_fffffe8c
#undef in_stack_fffffe90
#undef in_stack_fffffe94

/* 502880 */
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PetSprite__EventPaint(int4 *this, int4 *a1, int4 a2);
#define aiStack_14c (*(int4 (*) [2])(_stk+60))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+68))
#define pxStack_140 (*(xunknown1 **)(_stk+72))
#define iStack_13c (*(int4 *)(_stk+76))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+84))
#define pxStack_130 (*(xunknown1 **)(_stk+88))
#define iStack_12c (*(int4 *)(_stk+92))
#define xStack_10c (*(xunknown4 *)(_stk+124))
#define aiStack_104 (*(int4 (*) [4])(_stk+132))
#define aiStack_f4 (*(int4 (*) [42])(_stk+148))
#define iStack_4c (*(int4 *)(_stk+316))
#define piStack_48 (*(int4 **)(_stk+320))
#define aiStack_3c (*(int4 (*) [5])(_stk+332))
#define aiStack_28 (*(int4 (*) [7])(_stk+352))
#define xStack_c (*(xunknown4 *)(_stk+380))
#define xStack_8 (*(xunknown4 *)(_stk+384))
#define xStack_4 (*(xunknown4 *)(_stk+388))
#define in_stack_fffffe78 (*(int4 *)(_stk+0))
#define in_stack_fffffe7c (*(int4 *)(_stk+4))
#define in_stack_fffffe88 (*(int4 *)(_stk+16))
#define in_stack_fffffe8c (*(int4 *)(_stk+20))
#define in_stack_fffffe90 (*(int4 *)(_stk+24))
#define in_stack_fffffe94 (*(int4 *)(_stk+28))
void __thiscall PetSprite__EventPaint(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[392] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_390 [128];


  int4 a3_2;
  int4 *piVar2;




  int4 a5;
  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((int4 *)a1[9] != this) {
    if (a1[1] == 0xe) {
      *(xunknown1 *)((int4)this + 0x4912) = 1;
    }
    else if (a1[1] != 0x14) goto code_r0x005029f9;
    a7 = -1;
    a6 = -1;
    a5 = -1;
    piVar2 = a1 + 6;
    a3_2 = 0x5028e0;
  PUSHA(_A,52);
    sub_4ff830(((int4*)_A+6),(int4)piVar2);
    xStack_4 = 0;
    sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x43);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
    piVar1 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    piVar2 = (int4 *)this[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x10))))((int4)(piVar2),(int4)(piVar1));
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b8830);
    xStack_10c = A(0x5b8824);
    aiStack_28[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_28);
    aiStack_3c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_3c);
    iStack_4c = A(0x5a76ac);
    if (piStack_48 != &iStack_4c) {
      XDLink__Detach(&iStack_4c);
    }
    xStack_10c = A(0x5b87c8);
    aiStack_f4[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_f4);
    XDLink__dtor(aiStack_104);
    if (pxStack_130 != axStack_134) {
      *(int4 *)(pxStack_130 + 8) = iStack_12c;
      *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
    }
    if (pxStack_140 != axStack_144) {
      *(int4 *)(pxStack_140 + 8) = iStack_13c;
      *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
    }
  }
code_r0x005029f9:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe78
#undef in_stack_fffffe7c
#undef in_stack_fffffe88
#undef in_stack_fffffe8c
#undef in_stack_fffffe90
#undef in_stack_fffffe94

/* 5035a0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__EventTreat(int4 *this, int4 *a1, int4 a2);
#define aiStack_14c (*(int4 (*) [2])(_stk+68))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+76))
#define pxStack_140 (*(xunknown1 **)(_stk+80))
#define iStack_13c (*(int4 *)(_stk+84))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+92))
#define pxStack_130 (*(xunknown1 **)(_stk+96))
#define iStack_12c (*(int4 *)(_stk+100))
#define xStack_10c (*(xunknown4 *)(_stk+132))
#define aiStack_104 (*(int4 (*) [4])(_stk+140))
#define aiStack_f4 (*(int4 (*) [42])(_stk+156))
#define iStack_4c (*(int4 *)(_stk+324))
#define piStack_48 (*(int4 **)(_stk+328))
#define aiStack_3c (*(int4 (*) [5])(_stk+340))
#define aiStack_28 (*(int4 (*) [7])(_stk+360))
#define xStack_c (*(xunknown4 *)(_stk+388))
#define xStack_8 (*(xunknown4 *)(_stk+392))
#define xStack_4 (*(xunknown4 *)(_stk+396))
#define in_stack_fffffe70 (*(int4 *)(_stk+0))
#define in_stack_fffffe74 (*(int4 *)(_stk+4))
#define in_stack_fffffe80 (*(int4 *)(_stk+16))
#define in_stack_fffffe84 (*(int4 *)(_stk+20))
#define in_stack_fffffe88 (*(int4 *)(_stk+24))
#define in_stack_fffffe8c (*(int4 *)(_stk+28))
void __thiscall PetSprite__EventTreat(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[400] __attribute__((aligned(4)));

  bool bVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_398 [128];


  int4 *piVar5;




  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = Get_g_CursorSprite();
  if (((a1[9] == iVar2) && (a1[1] != 0x13)) && (a1[1] != 8)) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x7ec))))((int4)(this));
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0x10));
  if (iVar2 == 100) {
    switch(a1[1]) {
    case 0:
    case 2:
    case 4:
    case 0x14:
      iVar2 = 0;
      do {
        iVar3 = *(int4 *)(this[0xf54] + 0x14) + iVar2;
        piVar5 = *(int4 **)(iVar3 + 0x14);
        if (((*(int4 *)(iVar3 + 4) == 0x17) &&
            (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x798))))((int4)(this),(int4)(piVar5))&0xff)!=0), bVar1)) &&
           ((bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x35c))))((int4)(this),(int4)(piVar5))&0xff)!=0), !bVar1 &&
            (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x330))))((int4)(this),(int4)(piVar5))&0xff)!=0), !bVar1)))) goto code_r0x005037a8;
        iVar2 = iVar2 + 0x140;
      } while (iVar2 < 0xc80);
      if ((int4 *)a1[9] != this) {
        piVar5 = a1 + 6;
        a7 = -1;
        a6 = -1;
        iVar3 = -1;
        iVar2 = 0x503697;
  PUSHA(_A,52);
        sub_4ff830(((int4*)_A+6),(int4)piVar5);
        xStack_4 = 0;
        sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x66);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar3);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
        piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
        piVar5 = (int4 *)this[0xf54];
        xStack_4 = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x10))))((int4)(piVar5),(int4)(piVar4));
        xStack_4 = 0xffffffff;
        aiStack_14c[0] = A(0x5b8830);
        xStack_10c = A(0x5b8824);
        aiStack_28[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_28);
        aiStack_3c[0] = A(0x5b5a3c);
        XDLink__dtor(aiStack_3c);
        iStack_4c = A(0x5a76ac);
        if (piStack_48 != &iStack_4c) {
          XDLink__Detach(&iStack_4c);
        }
        xStack_10c = A(0x5b87c8);
        aiStack_f4[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_f4);
        XDLink__dtor(aiStack_104);
        if (pxStack_130 != axStack_134) {
          *(int4 *)(pxStack_130 + 8) = iStack_12c;
          *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
        }
        if (pxStack_140 != axStack_144) {
          *(int4 *)(pxStack_140 + 8) = iStack_13c;
          *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
        }
      }
    }
  }
code_r0x005037a8:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe70
#undef in_stack_fffffe74
#undef in_stack_fffffe80
#undef in_stack_fffffe84
#undef in_stack_fffffe88
#undef in_stack_fffffe8c

/* 5037f0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __thiscall sub_500900(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern int4 __thiscall sub_503f90(int4 *this, int4 a1);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__EventUnfamiliarSprite(int4 *this, int4 *a1, int4 a2);
#define aiStack_28c (*(int4 (*) [2])(_stk+72))
#define axStack_284 (*(xunknown1 (*) [4])(_stk+80))
#define pxStack_280 (*(xunknown1 **)(_stk+84))
#define iStack_27c (*(int4 *)(_stk+88))
#define axStack_274 (*(xunknown1 (*) [4])(_stk+96))
#define pxStack_270 (*(xunknown1 **)(_stk+100))
#define iStack_26c (*(int4 *)(_stk+104))
#define xStack_24c (*(xunknown4 *)(_stk+136))
#define aiStack_244 (*(int4 (*) [4])(_stk+144))
#define aiStack_234 (*(int4 (*) [42])(_stk+160))
#define aiStack_18c (*(int4 (*) [4])(_stk+328))
#define iStack_17c (*(int4 *)(_stk+344))
#define piStack_178 (*(int4 **)(_stk+348))
#define aiStack_168 (*(int4 (*) [7])(_stk+364))
#define aiStack_14c (*(int4 (*) [16])(_stk+392))
#define aiStack_10c (*(int4 (*) [20])(_stk+456))
#define aiStack_bc (*(int4 (*) [44])(_stk+536))
#define xStack_c (*(xunknown4 *)(_stk+712))
#define xStack_8 (*(xunknown4 *)(_stk+716))
#define xStack_4 (*(xunknown4 *)(_stk+720))
#define in_stack_fffffd2c (*(int4 *)(_stk+0))
#define in_stack_fffffd30 (*(int4 *)(_stk+4))
#define in_stack_fffffd3c (*(int4 *)(_stk+16))
#define in_stack_fffffd40 (*(int4 *)(_stk+20))
#define in_stack_fffffd44 (*(int4 *)(_stk+24))
void __thiscall PetSprite__EventUnfamiliarSprite(int4 *this, int4 *a1, int4 a2)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[724] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_4dc [128];


  int4 iVar7;



  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 a7;




















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = Get_ShlGlobals();
  if (*(int4 *)(iVar4 + 0x30) == 0) goto code_r0x00503b22;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(3));
  if (iVar4 < 0x1e) {
    iVar4 = *this;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x410))))((int4)(this),(int4)(3),(int4)(0x14),(int4)(0));
    bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
    if ((bVar3) && ((int2)this[0x1240] == -1)) {
      iVar11 = -1;
      iVar10 = -1;
      iVar9 = 0;
      iVar8 = 0x503871;
      iVar4 = Get_EmptySprite();
      iVar7 = 0x503880;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar4);
      xStack_4 = 0;
      sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
      xStack_4 = 0xffffffff;
      iVar5 = Get_g_CursorSprite();
      iVar5 = sub_503f90(a1 + 6,iVar5);
  {((int4*)_A)[0]=(int4)(0x51);((int4*)_A)[1]=(int4)((-(uint4)((char)iVar5 != '\0') & 0x17) + 0x4b);((int4*)_A)[10]=(int4)(iVar9);((int4*)_A)[11]=(int4)(iVar10);((int4*)_A)[12]=(int4)(iVar11);}
      piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar1 = (int4 *)this[0xf54];
      xStack_4 = 2;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      sub_500900(aiStack_bc);
      BehaviorToken__dtor(aiStack_10c);
      BehaviorToken__dtor(aiStack_14c);
      goto code_r0x00503b22;
    }
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[5] + 0x18c))))((int4)((int4 *)a1[5]),(int4)(1));
  if (iVar4 == 2) {
    iVar4 = 99;
  }
  else {
    iVar4 = Get_g_CursorSprite();
    iVar4 = (-(uint4)(a1[9] == iVar4) & 0x17) + 0x4b;
  }
  iVar7 = 0x503971;
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(0x2f),(int4)(0),(int4)(0),(int4)(iVar4));
  if ((iVar5 == 0) || (piVar1 = *(int4 **)(iVar5 + 0x14), piVar1 == (int4 *)0x0)) {
code_r0x005039a6:
    bVar3 = false;
  }
  else {
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(0x24));
    if (iVar8 < 0x33) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar5 + 0x14) + 0x18c))))((int4)(*(int4 **)(iVar5 + 0x14)),(int4)(2));
      if (iVar8 != 3) goto code_r0x005039a6;
    }
    bVar3 = true;
  }
  piVar1 = (int4 *)a1[5];
  if (piVar1 == (int4 *)0x0) {
code_r0x005039d7:
    bVar2 = false;
  }
  else {
    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x18c))))((int4)(piVar1),(int4)(0x24));
    if (iVar8 < 0x33) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1[5] + 0x18c))))((int4)((int4 *)a1[5]),(int4)(2));
      if (iVar8 != 3) goto code_r0x005039d7;
    }
    bVar2 = true;
  }
  if (((iVar5 == 0) || (a1[1] == 0x14)) || ((bVar2 && (!bVar3)))) {
    a7 = -1;
    iVar11 = -1;
    iVar10 = -1;
    iVar9 = 0x503a02;
    iVar5 = Get_EmptySprite();
    iVar8 = 0x503a11;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar5);
    xStack_4 = 3;
    sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x2f);((int4*)_A)[1]=(int4)(iVar4);((int4*)_A)[10]=(int4)(iVar10);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(a7);}
    piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
    piVar1 = (int4 *)this[0xf54];
    xStack_4 = 4;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
    aiStack_28c[0] = A(0x5b8830);
    xStack_24c = A(0x5b8824);
    aiStack_168[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_168);
    iStack_17c = A(0x5a76ac);
    if (piStack_178 != &iStack_17c) {
      XDLink__Detach(&iStack_17c);
    }
    aiStack_18c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_18c);
    xStack_24c = A(0x5b87c8);
    aiStack_234[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_234);
    aiStack_244[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_244);
    if (pxStack_270 != axStack_274) {
      *(int4 *)(pxStack_270 + 8) = iStack_26c;
      *(xunknown1 **)(iStack_26c + 4) = pxStack_270;
    }
    if (pxStack_280 != axStack_284) {
      *(int4 *)(pxStack_280 + 8) = iStack_27c;
      *(xunknown1 **)(iStack_27c + 4) = pxStack_280;
    }
  }
code_r0x00503b22:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_28c
#undef axStack_284
#undef pxStack_280
#undef iStack_27c
#undef axStack_274
#undef pxStack_270
#undef iStack_26c
#undef xStack_24c
#undef aiStack_244
#undef aiStack_234
#undef aiStack_18c
#undef iStack_17c
#undef piStack_178
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd2c
#undef in_stack_fffffd30
#undef in_stack_fffffd3c
#undef in_stack_fffffd40
#undef in_stack_fffffd44

/* 51f860 */
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int2 __thiscall PetSprite__GetDependentID(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl sub_4d32b0(int4 a1);
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
#define xRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall PetSprite__GenerateNewGoal(int4 *this);
#define apiStack_294 (*(int4 *(*) [2])(_stk+64))
#define aiStack_28c (*(int4 (*) [16])(_stk+72))
#define aiStack_24c (*(int4 (*) [20])(_stk+136))
#define aiStack_1fc (*(int4 (*) [28])(_stk+216))
#define aiStack_18c (*(int4 (*) [4])(_stk+328))
#define aiStack_17c (*(int4 (*) [5])(_stk+344))
#define aiStack_168 (*(int4 (*) [7])(_stk+364))
#define aiStack_14c (*(int4 (*) [2])(_stk+392))
#define aiStack_144 (*(int4 (*) [4])(_stk+400))
#define iStack_134 (*(int4 *)(_stk+416))
#define piStack_130 (*(int4 **)(_stk+420))
#define aiStack_10c (*(int4 (*) [2])(_stk+456))
#define aiStack_104 (*(int4 (*) [4])(_stk+464))
#define aiStack_f4 (*(int4 (*) [42])(_stk+480))
#define aiStack_4c (*(int4 (*) [4])(_stk+648))
#define aiStack_3c (*(int4 (*) [5])(_stk+664))
#define aiStack_28 (*(int4 (*) [7])(_stk+684))
#define xStack_c (*(xunknown4 *)(_stk+712))
#define xStack_8 (*(xunknown4 *)(_stk+716))
#define xStack_4 (*(xunknown4 *)(_stk+720))
#define in_stack_fffffd2c (*(int4 *)(_stk+0))
#define in_stack_fffffd30 (*(int4 *)(_stk+4))
#define in_stack_fffffd3c (*(int4 **)(_stk+16))
#define in_stack_fffffd40 (*(int4 *)(_stk+20))
#define in_stack_fffffd44 (*(int4 *)(_stk+24))
void __thiscall PetSprite__GenerateNewGoal(int4 *this)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[724] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int2 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown2 extraout_var=0;
  int4 *piVar7;
  uint4 a5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float8 fVar8;
  int4 aiStackY_4dc [128];


  int4 iVar9;



  int4 iVar10;
  int4 iVar11;
  xunknown1 xVar12;
  int4 iVar13;
  int4 iVar14;
  int4 a7;




















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = Get_ShlGlobals();
  if ((iVar4 != 0) && (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) != '\0')) {
    in_stack_fffffd44 = 0;
    in_stack_fffffd40 = 0;
    in_stack_fffffd3c = this;
    iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x380))))((int4)((int4)this),(int4)(0),(int4)(0),(int4)(0),(int4)(0),(int4)(6),(int4)(-1));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
    if ((iVar5 == 0) || (*(int4 *)(iVar5 + 4) != 0x5e)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (((iVar4 == 0) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x1e))&0xff)!=0), bVar1)) && (!bVar2)) {
      iVar13 = -1;
      a5 = (uint4)(iVar4 == 0);
      iVar11 = -1;
      iVar10 = 0x51f904;
      iVar4 = Get_EmptySprite();
      iVar5 = 0x51f913;
  PUSHA(_A,52);
      sub_4d3f80(((int4*)_A+6),iVar4);
      xStack_4 = 0;
      iVar9 = 0x51f923;
      iVar4 = Get_EmptySprite();
      apiStack_294[0] = ((int4*)_A+2);
      apiStack_294[0] = ((int4*)_A+2);
      sub_4d3f80(((int4*)_A+2),iVar4);
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x5e);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(iVar13);}
      piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
      piVar7 = (int4 *)this[0xf54];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
      aiStack_28c[0] = A(0x5b8830);
      apiStack_294[0] = aiStack_24c;
      xStack_4 = 2;
      aiStack_24c[0] = A(0x5b8824);
      ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = 3;
      sub_500900(aiStack_1fc);
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
      BehaviorToken__dtor(aiStack_24c);
      xStack_4 = 0xffffffff;
      BehaviorToken__dtor(aiStack_28c);
    }
  }
  iVar4 = Get_ShlGlobals();
  if (((*(int4 *)(iVar4 + 0x274) != 0) &&
      ((iVar4 = Get_ShlGlobals(), iVar4 == 0 ||
       (iVar4 = Get_ShlGlobals(), *(char *)(iVar4 + 0x2b) == '\0')))) &&
     (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(7)), *(int4 *)(this[0x12d9] + 0x1c) <= iVar4)) {
    iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    fVar8 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar5),(int4)(*(int4 *)(this[0x12d9] + 0x44)));
    if (0 < (int4)(fVar8 * fRam005b9db0)) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(iVar4 / 5))&0xff)!=0);
      if (bVar2) {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x930))))((int4)(this))&0xff)!=0);
        if (bVar2) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x984))))((int4)(this),(int4)(*(int4 **)(this[0xf54] + 0x10)),(int4)(this + 0x12dc));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x12bb] + 0x38))))((int4)((int4 *)this[0x12bb]),(int4)((int4)apiStack_294),(int4)(this[0x12dc]),(int4)(this[0x12dd]));
          iVar4 = this[0x12bb];
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(5),(int4)(0x29a));
          iVar5 = this[0xf81];
          iVar14 = -1;
          iVar13 = -1;
          *(xunknown1 *)((int4)this + 0x4b8a) = 1;
          iVar11 = 0x51fae8;
          iVar9 = Get_EmptySprite();
  PUSHA(_A,52);
          apiStack_294[0] = ((int4*)_A+6);
          iVar10 = 0x51faf7;
          apiStack_294[0] = ((int4*)_A+6);
          sub_4d3f80(((int4*)_A+6),iVar9);
          xStack_4 = 4;
          sub_4d3f80(((int4*)_A+2),iVar4);
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x22);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar5);((int4*)_A)[11]=(int4)(iVar13);((int4*)_A)[12]=(int4)(iVar14);}
          piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
          piVar7 = (int4 *)this[0xf54];
          xStack_4 = 5;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
          aiStack_28c[0] = A(0x5b8830);
          apiStack_294[0] = aiStack_24c;
          xStack_4 = 6;
          aiStack_24c[0] = A(0x5b8824);
          ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
          (*(uint1*)((char*)&xStack_4+0)) = 7;
          xStack_4 = 7;
          sub_500900(aiStack_1fc);
          (*(uint1*)((char*)&xStack_4+0)) = 6;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
          BehaviorToken__dtor(aiStack_24c);
          xStack_4 = 0xffffffff;
          aiStack_28c[0] = A(0x5b883c);
          BehaviorToken__dtor(aiStack_28c);
          goto code_r0x0051fdf3;
        }
        iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63b2b0)));
        iVar10 = -1;
        iVar9 = -1;
        iVar5 = -1;
        if (iVar4 == 0) {
          iVar14 = 0x51fc81;
          iVar4 = Get_EmptySprite();
  PUSHA(_A,52);
          apiStack_294[0] = ((int4*)_A+6);
          iVar11 = 0x51fc90;
          apiStack_294[0] = ((int4*)_A+6);
          sub_4d3f80(((int4*)_A+6),iVar4);
          xStack_4 = 0xc;
          iVar13 = 0x51fca0;
          iVar4 = Get_EmptySprite();
          sub_4d3f80(((int4*)_A+2),iVar4);
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar5);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
          piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
          piVar7 = (int4 *)this[0xf54];
          xStack_4 = 0xd;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
          aiStack_28c[0] = A(0x5b8830);
          apiStack_294[0] = aiStack_24c;
          xStack_4 = 0xe;
          aiStack_24c[0] = A(0x5b8824);
          ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
          (*(uint1*)((char*)&xStack_4+0)) = 0xf;
          xStack_4 = 0xf;
          sub_500900(aiStack_1fc);
          (*(uint1*)((char*)&xStack_4+0)) = 0xe;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xe);
          aiStack_24c[0] = A(0x5b883c);
          BehaviorToken__dtor(aiStack_24c);
          xStack_4 = 0xffffffff;
          aiStack_28c[0] = A(0x5b883c);
        }
        else {
          iVar14 = 0x51fbcb;
          iVar4 = Get_EmptySprite();
  PUSHA(_A,52);
          apiStack_294[0] = ((int4*)_A+6);
          iVar11 = 0x51fbda;
          apiStack_294[0] = ((int4*)_A+6);
          sub_4d3f80(((int4*)_A+6),iVar4);
          xStack_4 = 8;
          iVar13 = 0x51fbea;
          iVar4 = Get_EmptySprite();
          sub_4d3f80(((int4*)_A+2),iVar4);
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x19);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar5);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
          piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
          piVar7 = (int4 *)this[0xf54];
          xStack_4 = 9;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
          aiStack_28c[0] = A(0x5b8830);
          apiStack_294[0] = aiStack_24c;
          xStack_4 = 10;
          aiStack_24c[0] = A(0x5b8824);
          ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
          (*(uint1*)((char*)&xStack_4+0)) = 0xb;
          xStack_4 = 0xb;
          sub_500900(aiStack_1fc);
          (*(uint1*)((char*)&xStack_4+0)) = 10;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
          BehaviorToken__dtor(aiStack_24c);
          xStack_4 = 0xffffffff;
          aiStack_28c[0] = A(0x5b883c);
        }
      }
      else {
        iVar14 = -1;
        iVar13 = -1;
        iVar11 = -1;
        iVar10 = 0x51fd3e;
        iVar4 = Get_EmptySprite();
  PUSHA(_A,52);
        apiStack_294[0] = ((int4*)_A+6);
        iVar5 = 0x51fd4d;
        apiStack_294[0] = ((int4*)_A+6);
        sub_4d3f80(((int4*)_A+6),iVar4);
        xStack_4 = 0x10;
        iVar9 = 0x51fd5d;
        iVar4 = Get_EmptySprite();
        sub_4d3f80(((int4*)_A+2),iVar4);
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar11);((int4*)_A)[11]=(int4)(iVar13);((int4*)_A)[12]=(int4)(iVar14);}
        piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
        piVar7 = (int4 *)this[0xf54];
        xStack_4 = 0x11;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
        aiStack_28c[0] = A(0x5b8830);
        apiStack_294[0] = aiStack_24c;
        xStack_4 = 0x12;
        aiStack_24c[0] = A(0x5b8824);
        ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
        (*(uint1*)((char*)&xStack_4+0)) = 0x13;
        xStack_4 = 0x13;
        sub_500900(aiStack_1fc);
        (*(uint1*)((char*)&xStack_4+0)) = 0x12;
        xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x12);
        aiStack_24c[0] = A(0x5b883c);
        BehaviorToken__dtor(aiStack_24c);
        xStack_4 = 0xffffffff;
        aiStack_28c[0] = A(0x5b883c);
      }
      xStack_4 = 0xffffffff;
      aiStack_28c[0] = A(0x5b883c);
      BehaviorToken__dtor(aiStack_28c);
    }
  }
code_r0x0051fdf3:
  iVar4 = Get_ShlGlobals();
  if (((*(int4 *)(iVar4 + 0x274) == 0) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(3))&0xff)!=0), bVar2)) &&
     (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x550) == 0)) {
    iVar14 = -1;
    iVar13 = -1;
    iVar11 = -1;
    iVar10 = 0x51fe35;
    iVar4 = Get_EmptySprite();
  PUSHA(_A,52);
    apiStack_294[0] = ((int4*)_A+6);
    iVar5 = 0x51fe44;
    apiStack_294[0] = ((int4*)_A+6);
    sub_4d3f80(((int4*)_A+6),iVar4);
    xStack_4 = 0x14;
    iVar9 = 0x51fe54;
    iVar4 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar4);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x19);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar11);((int4*)_A)[11]=(int4)(iVar13);((int4*)_A)[12]=(int4)(iVar14);}
    piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
    piVar7 = (int4 *)this[0xf54];
    xStack_4 = 0x15;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
    aiStack_28c[0] = A(0x5b8830);
    apiStack_294[0] = aiStack_24c;
    xStack_4 = 0x16;
    aiStack_24c[0] = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0x19;
    xStack_4 = 0x19;
    XDLink__dtor(aiStack_168);
    (*(uint1*)((char*)&xStack_4+0)) = 0x18;
    (*(uint1*)((char*)&xStack_4+0)) = 0x18;
    XDLink__dtor(aiStack_17c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x17;
    (*(uint1*)((char*)&xStack_4+0)) = 0x17;
    XDLink__dtor(aiStack_18c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x16;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x16);
    BehaviorToken__dtor(aiStack_24c);
    xStack_4 = 0xffffffff;
    aiStack_28c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_28c);
  }
  if ((((int2)this[0x1240] == -1) || (this[0xfbd] == 0)) || (99 < this[0xf87])) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x908))))((int4)(this));
    if ((iVar4 == 0) ||
       (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x908))))((int4)(this)), *(char *)(iVar4 + 0x17) == '\0')) {
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x32))&0xff)!=0);
      if ((bVar2) || (iVar4 = 2, *(int4 *)(*(int4 *)(this[0xf54] + 0x14) + 4) == -1)) {
        iVar4 = 3;
      }
      xVar12 = 0;
      iVar5 = *(int4 *)this[0xf54];
      piVar7 = (int4 *)Get_EmptySprite();
      piVar6 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x3c))))((int4)((int4 *)this[0xf54]),(int4)(iVar4),(int4)(-1),(int4)(piVar6),(int4)(piVar7),(int4)(((int4)((bool)xVar12)&0xff)!=0));
    }
  }
  else {
    a7 = -1;
    iVar14 = -1;
    iVar13 = 1;
    iVar3 = PetSprite__GetDependentID(this);
    iVar4 = CONCAT22(extraout_var,iVar3);
    iVar11 = 0x51ff52;
    iVar5 = sub_4d32b0(iVar4);
  PUSHA(_A,52);
    apiStack_294[0] = ((int4*)_A+6);
    iVar9 = 0x51ff61;
    apiStack_294[0] = ((int4*)_A+6);
    sub_4d3f80(((int4*)_A+6),iVar5);
    xStack_4 = 0x1a;
    iVar10 = 0x51ff71;
    iVar5 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar5);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(10);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar13);((int4*)_A)[11]=(int4)(iVar14);((int4*)_A)[12]=(int4)(a7);}
    piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    piVar7 = (int4 *)this[0xf54];
    xStack_4 = 0x1b;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(piVar6));
    aiStack_14c[0] = A(0x5b8830);
    apiStack_294[0] = aiStack_10c;
    xStack_4 = 0x1c;
    aiStack_10c[0] = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1f;
    xStack_4 = 0x1f;
    aiStack_28[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_28);
    (*(uint1*)((char*)&xStack_4+0)) = 0x1e;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1e;
    aiStack_3c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_3c);
    (*(uint1*)((char*)&xStack_4+0)) = 0x1d;
    (*(uint1*)((char*)&xStack_4+0)) = 0x1d;
    XDLink__dtor(aiStack_4c);
    aiStack_10c[0] = A(0x5b87c8);
    (*(uint1*)((char*)&xStack_4+0)) = 0x20;
    (*(uint1*)((char*)&xStack_4+0)) = 0x20;
    XDLink__dtor(aiStack_f4);
    (*(uint1*)((char*)&xStack_4+0)) = 0x1c;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x1c);
    XDLink__dtor(aiStack_104);
    aiStack_14c[0] = A(0x5b87c8);
    xStack_4 = 0x21;
    iStack_134 = A(0x5a76ac);
    if (piStack_130 != &iStack_134) {
      XDLink__Detach(&iStack_134);
    }
    xStack_4 = 0xffffffff;
    aiStack_144[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_144);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005b9db0
#undef xRam0066a820
#undef apiStack_294
#undef aiStack_28c
#undef aiStack_24c
#undef aiStack_1fc
#undef aiStack_18c
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_144
#undef iStack_134
#undef piStack_130
#undef aiStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd2c
#undef in_stack_fffffd30
#undef in_stack_fffffd3c
#undef in_stack_fffffd40
#undef in_stack_fffffd44

/* 51f0d0 */
extern void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3);
extern void __thiscall Personality__GetSpriteAttitude(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __thiscall DataValue__ctor_4be090(int4 *this);
extern int4 __thiscall Allele__PickState(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
void __thiscall PetSprite__HandleCatnipped(int4 *this, bool a1);
#define aiStack_52c (*(int4 (*) [2])(_stk+64))
#define iStack_524 (*(int4 *)(_stk+72))
#define piStack_520 (*(int4 **)(_stk+76))
#define piStack_51c (*(int4 **)(_stk+80))
#define iStack_514 (*(int4 *)(_stk+88))
#define piStack_510 (*(int4 **)(_stk+92))
#define piStack_50c (*(int4 **)(_stk+96))
#define aiStack_4ec (*(int4 (*) [2])(_stk+128))
#define aiStack_4e4 (*(int4 (*) [4])(_stk+136))
#define aiStack_4d4 (*(int4 (*) [42])(_stk+152))
#define aiStack_42c (*(int4 (*) [4])(_stk+320))
#define aiStack_41c (*(int4 (*) [5])(_stk+336))
#define aiStack_408 (*(int4 (*) [7])(_stk+356))
#define aiStack_3ec (*(int4 (*) [8])(_stk+384))
#define aiStack_3cc (*(int4 (*) [16])(_stk+416))
#define aiStack_38c (*(int4 (*) [48])(_stk+480))
#define aiStack_2cc (*(int4 (*) [4])(_stk+672))
#define aiStack_2bc (*(int4 (*) [5])(_stk+688))
#define aiStack_2a8 (*(int4 (*) [7])(_stk+708))
#define aiStack_28c (*(int4 (*) [16])(_stk+736))
#define aiStack_24c (*(int4 (*) [20])(_stk+800))
#define aiStack_1fc (*(int4 (*) [44])(_stk+880))
#define aiStack_14c (*(int4 (*) [16])(_stk+1056))
#define aiStack_10c (*(int4 (*) [20])(_stk+1120))
#define aiStack_bc (*(int4 (*) [44])(_stk+1200))
#define xStack_c (*(xunknown4 *)(_stk+1376))
#define xStack_8 (*(xunknown4 *)(_stk+1380))
#define iStack_4 (*(int4 *)(_stk+1384))
#define in_stack_fffffa94 (*(int4 *)(_stk+0))
#define in_stack_fffffa98 (*(int4 *)(_stk+4))
#define in_stack_fffffaa4 (*(int4 *)(_stk+16))
#define in_stack_fffffaa8 (*(int4 *)(_stk+20))
#define in_stack_fffffaac (*(int4 *)(_stk+24))
void __thiscall PetSprite__HandleCatnipped(int4 *this, bool a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[1388] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *this_00;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_774 [128];





  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;




























  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar6 = 0x3c;
  iVar2 = this[0x12d9];
  iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)((int4)this),(int4)(4));
  VeterinaryHistory__Record(*(int4 **)(iVar2 + 0x5bb78),0x4341544e,iVar1,iVar6);
  piVar7 = (int4 *)this[0xfcd];
  if (piVar7 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x2a8))))((int4)(piVar7),(int4)(5),(int4)(-1));
  }
  DataValue__ctor_4be090(aiStack_3ec);
  iVar2 = *this;
  piVar7 = aiStack_3ec;
  iVar1 = 0x26;
  iStack_4 = 0;
  this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x2ec))))((int4)(this));
  Personality__GetSpriteAttitude(this_00,iVar1,piVar7);
  iVar2 = Allele__PickState(aiStack_3ec);
  switch((int4)(iVar2)) {
  case 1:
    *(xunknown1 *)((int4)this + 0x3e35) = 1;
    break;
  case 2:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)((int4)this),(int4)(0),(int4)(0));
    iVar8 = 0;
    iVar5 = 1;
    iVar4 = 1;
    iVar3 = 0x51f35b;
    iVar2 = Get_EmptySprite();
    iVar1 = 0x51f36a;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iVar6 = 0x51f377;
    iVar2 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(0x56);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar8);}
    iVar2 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
    piVar7 = (int4 *)this[0xf54];
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(iVar2));
    aiStack_28c[0] = A(0x5b8830);
    aiStack_24c[0] = A(0x5b8824);
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    sub_500900(aiStack_1fc);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    aiStack_24c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_24c);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    aiStack_28c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_28c);
    break;
  case 3:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)((int4)this),(int4)(3),(int4)(100));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)((int4)this),(int4)(0),(int4)(0x19));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
    iVar8 = 0;
    iVar5 = 0;
    iVar4 = 0x198;
    iVar3 = 0x51f46d;
    iVar2 = Get_EmptySprite();
    iVar1 = 0x51f47c;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    iVar6 = 0x51f489;
    iVar2 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar8);}
    iVar2 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    piVar7 = (int4 *)this[0xf54];
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(iVar2));
    aiStack_14c[0] = A(0x5b8830);
    aiStack_10c[0] = A(0x5b8824);
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    sub_500900(aiStack_bc);
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    aiStack_10c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_10c);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    aiStack_14c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_14c);
    goto code_r0x0051f305;
  case 4:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x418))))((int4)(this),(int4)((int4)this),(int4)(4),(int4)(100));
    iVar8 = -1;
    iVar5 = -1;
    iVar4 = -1;
    iVar3 = 0x51f551;
    iVar2 = Get_EmptySprite();
    iVar1 = 0x51f560;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 9;
    (*(uint1*)((char*)&iStack_4+0)) = 9;
    iVar6 = 0x51f56d;
    iVar2 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(0x3d);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar8);}
    iVar2 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_3cc),_A,52));
    piVar7 = (int4 *)this[0xf54];
    (*(uint1*)((char*)&iStack_4+0)) = 10;
    (*(uint1*)((char*)&iStack_4+0)) = 10;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(iVar2));
    aiStack_3cc[0] = A(0x5b8830);
    aiStack_38c[0] = A(0x5b8824);
    (*(uint1*)((char*)&iStack_4+0)) = 0xe;
    (*(uint1*)((char*)&iStack_4+0)) = 0xe;
    XDLink__dtor(aiStack_2a8);
    (*(uint1*)((char*)&iStack_4+0)) = 0xd;
    (*(uint1*)((char*)&iStack_4+0)) = 0xd;
    XDLink__dtor(aiStack_2bc);
    (*(uint1*)((char*)&iStack_4+0)) = 0xc;
    (*(uint1*)((char*)&iStack_4+0)) = 0xc;
    XDLink__dtor(aiStack_2cc);
    (*(uint1*)((char*)&iStack_4+0)) = 0xb;
    (*(uint1*)((char*)&iStack_4+0)) = 0xb;
    BehaviorToken__dtor(aiStack_38c);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    aiStack_3cc[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_3cc);
    goto code_r0x0051f305;
  case 5:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x730))))((int4)(this),(int4)((int4)this),(int4)(5),(int4)(100));
    break;
  case 6:
    iVar8 = -1;
    iVar5 = -1;
    iVar4 = -1;
    iVar3 = 0x51f667;
    iVar2 = Get_EmptySprite();
    iVar1 = 0x51f676;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 0xf;
    (*(uint1*)((char*)&iStack_4+0)) = 0xf;
    iVar6 = 0x51f683;
    iVar2 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(0x2e);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar8);}
    iVar2 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_52c),_A,52));
    piVar7 = (int4 *)this[0xf54];
    (*(uint1*)((char*)&iStack_4+0)) = 0x10;
    (*(uint1*)((char*)&iStack_4+0)) = 0x10;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(iVar2));
    aiStack_52c[0] = A(0x5b8830);
    aiStack_4ec[0] = A(0x5b8824);
    (*(uint1*)((char*)&iStack_4+0)) = 0x14;
    (*(uint1*)((char*)&iStack_4+0)) = 0x14;
    XDLink__dtor(aiStack_408);
    (*(uint1*)((char*)&iStack_4+0)) = 0x13;
    (*(uint1*)((char*)&iStack_4+0)) = 0x13;
    XDLink__dtor(aiStack_41c);
    (*(uint1*)((char*)&iStack_4+0)) = 0x12;
    (*(uint1*)((char*)&iStack_4+0)) = 0x12;
    XDLink__dtor(aiStack_42c);
    (*(uint1*)((char*)&iStack_4+0)) = 0x11;
    (*(uint1*)((char*)&iStack_4+0)) = 0x11;
    aiStack_4ec[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_4ec);
    aiStack_52c[0] = A(0x5b87c8);
    (*(uint1*)((char*)&iStack_4+0)) = 0x15;
    (*(uint1*)((char*)&iStack_4+0)) = 0x15;
    iStack_514 = A(0x5b57ec);
    XDLink__dtor(&iStack_514);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XDLink__dtor(&iStack_524);
    goto code_r0x0051f305;
  }
  if (!a1) {
    iVar8 = -1;
    iVar5 = 0;
    iVar4 = 0x12e;
    iVar3 = 0x51f194;
    iVar2 = Get_EmptySprite();
    iVar1 = 0x51f1a3;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 0x16;
    (*(uint1*)((char*)&iStack_4+0)) = 0x16;
    iVar6 = 0x51f1b0;
    iVar2 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar5);((int4*)_A)[12]=(int4)(iVar8);}
    iVar2 = ((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_52c),_A,52));
    piVar7 = (int4 *)this[0xf54];
    (*(uint1*)((char*)&iStack_4+0)) = 0x17;
    (*(uint1*)((char*)&iStack_4+0)) = 0x17;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x10))))((int4)(piVar7),(int4)(iVar2));
    aiStack_52c[0] = A(0x5b8830);
    aiStack_4ec[0] = A(0x5b8824);
    (*(uint1*)((char*)&iStack_4+0)) = 0x1b;
    (*(uint1*)((char*)&iStack_4+0)) = 0x1b;
    aiStack_408[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_408);
    (*(uint1*)((char*)&iStack_4+0)) = 0x1a;
    (*(uint1*)((char*)&iStack_4+0)) = 0x1a;
    aiStack_41c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_41c);
    (*(uint1*)((char*)&iStack_4+0)) = 0x19;
    (*(uint1*)((char*)&iStack_4+0)) = 0x19;
    aiStack_42c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_42c);
    aiStack_4ec[0] = A(0x5b87c8);
    (*(uint1*)((char*)&iStack_4+0)) = 0x1c;
    (*(uint1*)((char*)&iStack_4+0)) = 0x1c;
    aiStack_4d4[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_4d4);
    (*(uint1*)((char*)&iStack_4+0)) = 0x18;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x18);
    aiStack_4e4[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_4e4);
    aiStack_52c[0] = A(0x5b87c8);
    iStack_514 = A(0x5a76ac);
    if (piStack_510 != &iStack_514) {
      piStack_510[2] = (int4)piStack_50c;
      piStack_50c[1] = (int4)piStack_510;
      piStack_50c = &iStack_514;
      piStack_510 = &iStack_514;
    }
    iStack_524 = A(0x5a76ac);
    if (piStack_520 != &iStack_524) {
      piStack_520[2] = (int4)piStack_51c;
      piStack_51c[1] = (int4)piStack_520;
      piStack_520 = &iStack_524;
      piStack_51c = &iStack_524;
    }
  }
code_r0x0051f305:
  iStack_4 = 0xffffffff;
  Allele__dtor(aiStack_3ec);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_52c
#undef iStack_524
#undef piStack_520
#undef piStack_51c
#undef iStack_514
#undef piStack_510
#undef piStack_50c
#undef aiStack_4ec
#undef aiStack_4e4
#undef aiStack_4d4
#undef aiStack_42c
#undef aiStack_41c
#undef aiStack_408
#undef aiStack_3ec
#undef aiStack_3cc
#undef aiStack_38c
#undef aiStack_2cc
#undef aiStack_2bc
#undef aiStack_2a8
#undef aiStack_28c
#undef aiStack_24c
#undef aiStack_1fc
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef iStack_4
#undef in_stack_fffffa94
#undef in_stack_fffffa98
#undef in_stack_fffffaa4
#undef in_stack_fffffaa8
#undef in_stack_fffffaac

/* 535640 */
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PetSprite__EmotionAnger(int4 *this, int4 *a1);
#define aiStack_14c (*(int4 (*) [2])(_stk+60))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+68))
#define pxStack_140 (*(xunknown1 **)(_stk+72))
#define iStack_13c (*(int4 *)(_stk+76))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+84))
#define pxStack_130 (*(xunknown1 **)(_stk+88))
#define iStack_12c (*(int4 *)(_stk+92))
#define xStack_10c (*(xunknown4 *)(_stk+124))
#define aiStack_104 (*(int4 (*) [4])(_stk+132))
#define aiStack_f4 (*(int4 (*) [42])(_stk+148))
#define iStack_4c (*(int4 *)(_stk+316))
#define piStack_48 (*(int4 **)(_stk+320))
#define aiStack_3c (*(int4 (*) [5])(_stk+332))
#define aiStack_28 (*(int4 (*) [7])(_stk+352))
#define xStack_c (*(xunknown4 *)(_stk+380))
#define xStack_8 (*(xunknown4 *)(_stk+384))
#define xStack_4 (*(xunknown4 *)(_stk+388))
#define in_stack_fffffe78 (*(int4 *)(_stk+0))
#define in_stack_fffffe7c (*(int4 *)(_stk+4))
#define in_stack_fffffe88 (*(int4 *)(_stk+16))
#define in_stack_fffffe8c (*(int4 *)(_stk+20))
void __thiscall PetSprite__EmotionAnger(int4 *this, int4 *a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[392] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_390 [128];


  int4 *piVar3;


  int4 a4_2;
  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((a1[10] == 0) && (a1[10] = 1, 0x4b < a1[0xb])) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[5]),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
  }
  if (0x59 < a1[0xb]) {
    a4_3 = 0x18;
    a4_2 = 0x5356bd;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(0x18),(int4)(a1[5]),(int4)(0),(int4)(0));
    if (iVar1 == 0) {
      a7 = 1;
      a6 = 1;
      a5 = 0x1f1;
      piVar3 = a1 + 6;
      iVar1 = 0x5356e0;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)piVar3);
      xStack_4 = 0;
      sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      piVar2 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar3 = (int4 *)this[0xf54];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(piVar2));
      aiStack_14c[0] = A(0x5b8830);
      xStack_4 = 2;
      xStack_10c = A(0x5b8824);
      ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
      (*(uint1*)((char*)&xStack_4+0)) = 5;
      xStack_4 = 5;
      aiStack_28[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_28);
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      (*(uint1*)((char*)&xStack_4+0)) = 4;
      aiStack_3c[0] = A(0x5b5a3c);
      XDLink__dtor(aiStack_3c);
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
      xStack_10c = A(0x5b87c8);
      (*(uint1*)((char*)&xStack_4+0)) = 6;
      (*(uint1*)((char*)&xStack_4+0)) = 6;
      aiStack_f4[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_f4);
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
      XDLink__dtor(aiStack_104);
      if (pxStack_130 != axStack_134) {
        *(int4 *)(pxStack_130 + 8) = iStack_12c;
        *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
      }
      if (pxStack_140 != axStack_144) {
        *(int4 *)(pxStack_140 + 8) = iStack_13c;
        *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
      }
    }
  }
  a1[0xb] = a1[0xb] + -1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe78
#undef in_stack_fffffe7c
#undef in_stack_fffffe88
#undef in_stack_fffffe8c

/* 535900 */
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
#define xRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall PetSprite__EmotionFear(int4 *this, int4 *a1);
#define apiStack_294 (*(int4 *(*) [2])(_stk+60))
#define aiStack_28c (*(int4 (*) [2])(_stk+68))
#define axStack_284 (*(xunknown1 (*) [4])(_stk+76))
#define pxStack_280 (*(xunknown1 **)(_stk+80))
#define iStack_27c (*(int4 *)(_stk+84))
#define axStack_274 (*(xunknown1 (*) [4])(_stk+92))
#define pxStack_270 (*(xunknown1 **)(_stk+96))
#define iStack_26c (*(int4 *)(_stk+100))
#define xStack_24c (*(xunknown4 *)(_stk+132))
#define iStack_244 (*(int4 *)(_stk+140))
#define piStack_240 (*(int4 **)(_stk+144))
#define iStack_234 (*(int4 *)(_stk+156))
#define piStack_230 (*(int4 **)(_stk+160))
#define aiStack_18c (*(int4 (*) [4])(_stk+324))
#define iStack_17c (*(int4 *)(_stk+340))
#define piStack_178 (*(int4 **)(_stk+344))
#define iStack_168 (*(int4 *)(_stk+360))
#define piStack_164 (*(int4 **)(_stk+364))
#define aiStack_14c (*(int4 (*) [2])(_stk+388))
#define aiStack_144 (*(int4 (*) [4])(_stk+396))
#define aiStack_134 (*(int4 (*) [10])(_stk+412))
#define aiStack_10c (*(int4 (*) [20])(_stk+452))
#define aiStack_bc (*(int4 (*) [28])(_stk+532))
#define aiStack_4c (*(int4 (*) [4])(_stk+644))
#define aiStack_3c (*(int4 (*) [5])(_stk+660))
#define aiStack_28 (*(int4 (*) [7])(_stk+680))
#define xStack_c (*(xunknown4 *)(_stk+708))
#define xStack_8 (*(xunknown4 *)(_stk+712))
#define xStack_4 (*(xunknown4 *)(_stk+716))
#define in_stack_fffffd30 (*(int4 *)(_stk+0))
#define in_stack_fffffd34 (*(int4 *)(_stk+4))
#define in_stack_fffffd40 (*(int4 *)(_stk+16))
#define in_stack_fffffd44 (*(int4 *)(_stk+20))
#define in_stack_fffffd48 (*(int4 *)(_stk+24))
void __thiscall PetSprite__EmotionFear(int4 *this, int4 *a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[720] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  uint4 a5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float8 fVar7;
  int4 aiStackY_4d8 [128];


  int4 iVar8;



  int4 iVar9;
  int4 iVar10;
  int4 iVar11;
  int4 a7;





























  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a1[10] == 0) {
    a1[10] = 1;
    if (0x4b < a1[0xb]) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[5]),(int4)(((int4)(false)&0xff)!=0));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
      goto code_r0x00535963;
    }
  }
  else {
code_r0x00535963:
    if (0x4b < a1[0xb]) {
      iVar3 = Get_ShlGlobals();
      if (*(int4 *)(iVar3 + 0x274) != 0) {
        iVar3 = Get_ShlGlobals();
        if (iVar3 != 0) {
          iVar3 = Get_ShlGlobals();
          if (*(char *)(iVar3 + 0x2b) != '\0') goto code_r0x00535c3d;
        }
        iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63b2b0)));
        if (iVar3 != 0) {
          iVar3 = this[0x12d9];
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(7));
          if (*(int4 *)(iVar3 + 0x1c) <= iVar4) {
            iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
            fVar7 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar3),(int4)(*(int4 *)(this[0x12d9] + 0x44)));
            if (0 < (int4)(fVar7 * fRam005b9db0)) {
              iVar3 = Get_ShlGlobals();
              if (iVar3 != 0) {
                iVar3 = Get_ShlGlobals();
                if (*(char *)(iVar3 + 0x2b) != '\0') goto code_r0x00535c3d;
              }
              bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x930))))((int4)(this))&0xff)!=0);
              if (bVar2) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x984))))((int4)(this),(int4)(*(int4 **)(this[0xf54] + 0x10)),(int4)(this + 0x12dc));
                ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0x12bb] + 0x38))))((int4)((int4 *)this[0x12bb]),(int4)((int4)apiStack_294),(int4)(this[0x12dc]),(int4)(this[0x12dd]));
                iVar3 = this[0x12bb];
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x34))))((int4)((int4 *)this[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(5),(int4)(0x29a));
                iVar4 = this[0xf81];
                iVar11 = -1;
                iVar10 = -1;
                *(xunknown1 *)((int4)this + 0x4b8a) = 1;
                iVar9 = 0x535a9f;
                iVar5 = Get_EmptySprite();
                iVar8 = 0x535aae;
  PUSHA(_A,52);
                sub_4d3f80(((int4*)_A+6),iVar5);
                xStack_4 = 0;
                apiStack_294[0] = ((int4*)_A+2);
                apiStack_294[0] = ((int4*)_A+2);
                sub_4d3f80(((int4*)_A+2),iVar3);
                xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x22);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar4);((int4*)_A)[11]=(int4)(iVar10);((int4*)_A)[12]=(int4)(iVar11);}
                piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
                piVar1 = (int4 *)this[0xf54];
                xStack_4 = 1;
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
                xStack_4 = 0xffffffff;
                aiStack_14c[0] = A(0x5b8830);
                aiStack_10c[0] = A(0x5b8824);
                sub_500900(aiStack_bc);
                aiStack_10c[0] = A(0x5b883c);
                BehaviorToken__dtor(aiStack_10c);
                aiStack_14c[0] = A(0x5b883c);
                BehaviorToken__dtor(aiStack_14c);
              }
              else {
                iVar11 = -1;
                iVar10 = -1;
                iVar9 = -1;
                iVar8 = 0x535b5a;
                iVar3 = Get_EmptySprite();
  PUSHA(_A,52);
                apiStack_294[0] = ((int4*)_A+6);
                iVar4 = 0x535b69;
                apiStack_294[0] = ((int4*)_A+6);
                sub_4d3f80(((int4*)_A+6),iVar3);
                xStack_4 = 2;
                iVar5 = 0x535b79;
                iVar3 = Get_EmptySprite();
                sub_4d3f80(((int4*)_A+2),iVar3);
                xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x19);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar9);((int4*)_A)[11]=(int4)(iVar10);((int4*)_A)[12]=(int4)(iVar11);}
                piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
                piVar1 = (int4 *)this[0xf54];
                xStack_4 = 3;
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
                apiStack_294[0] = aiStack_bc;
                aiStack_14c[0] = A(0x5b8830);
                aiStack_10c[0] = A(0x5b8824);
                xStack_4 = 5;
                XDLink__dtor(aiStack_28);
                (*(uint1*)((char*)&xStack_4+0)) = 4;
                xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
                XDLink__dtor(aiStack_3c);
                xStack_4 = 0xffffffff;
                XDLink__dtor(aiStack_4c);
                BehaviorToken__dtor(aiStack_10c);
                aiStack_14c[0] = A(0x5b883c);
                BehaviorToken__dtor(aiStack_14c);
              }
              goto code_r0x00535f3f;
            }
          }
        }
      }
code_r0x00535c3d:
      iVar3 = *this;
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x410))))((int4)(this),(int4)(0xd),(int4)(0),(int4)(100));
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2b8))))((int4)(this),(int4)(iVar4))&0xff)!=0);
      if (bVar2) {
        iVar4 = 0x535c71;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(0x2e),(int4)(0),(int4)(0),(int4)(0));
        if (iVar3 == 0) {
          a7 = -1;
          iVar11 = -1;
          iVar10 = -1;
          iVar9 = 0x535c84;
          iVar3 = Get_EmptySprite();
  PUSHA(_A,52);
          apiStack_294[0] = ((int4*)_A+6);
          iVar5 = 0x535c93;
          apiStack_294[0] = ((int4*)_A+6);
          sub_4d3f80(((int4*)_A+6),iVar3);
          xStack_4 = 6;
          iVar8 = 0x535ca3;
          iVar3 = Get_EmptySprite();
          sub_4d3f80(((int4*)_A+2),iVar3);
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x2e);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar10);((int4*)_A)[11]=(int4)(iVar11);((int4*)_A)[12]=(int4)(a7);}
          piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
          piVar1 = (int4 *)this[0xf54];
          xStack_4 = 7;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
          apiStack_294[0] = aiStack_bc;
          aiStack_14c[0] = A(0x5b8830);
          aiStack_10c[0] = A(0x5b8824);
          xStack_4 = 9;
          XDLink__dtor(aiStack_28);
          (*(uint1*)((char*)&xStack_4+0)) = 8;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),8);
          XDLink__dtor(aiStack_3c);
          xStack_4 = 0xffffffff;
          XDLink__dtor(aiStack_4c);
          BehaviorToken__dtor(aiStack_10c);
          aiStack_14c[0] = A(0x5b87c8);
          aiStack_134[0] = A(0x5b57ec);
          XDLink__dtor(aiStack_134);
          XDLink__dtor(aiStack_144);
        }
      }
      else {
        if (a1[0xb] < 0x56) {
          piVar1 = (int4 *)a1[5];
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(3),(int4)(5),(int4)(1));
          iVar3 = this[0xf81];
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x314))))((int4)(this),(int4)(piVar1));
          if (iVar4 * iVar3 <= iVar5) goto code_r0x00535f3c;
        }
        iVar4 = 0x535dd0;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(0x51),(int4)(a1[5]),(int4)(0),(int4)(0));
        if (iVar3 == 0) {
          iVar10 = -1;
          a5 = (uint4)(a1[0xb] == 100);
          iVar9 = -1;
          iVar8 = 0x535dec;
          iVar3 = Get_EmptySprite();
  PUSHA(_A,52);
          apiStack_294[0] = ((int4*)_A+6);
          iVar5 = 0x535dfb;
          apiStack_294[0] = ((int4*)_A+6);
          sub_4d3f80(((int4*)_A+6),iVar3);
          xStack_4 = 10;
          sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
          xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x51);((int4*)_A)[1]=(int4)((a1[0xb] == 100) + 0x62);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(iVar10);}
          piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
          piVar1 = (int4 *)this[0xf54];
          xStack_4 = 0xb;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
          aiStack_28c[0] = A(0x5b8830);
          xStack_24c = A(0x5b8824);
          iStack_168 = A(0x5a76ac);
          if (piStack_164 != &iStack_168) {
            XDLink__Detach(&iStack_168);
          }
          iStack_17c = A(0x5a76ac);
          if (piStack_178 != &iStack_17c) {
            XDLink__Detach(&iStack_17c);
          }
          aiStack_18c[0] = A(0x5b5a3c);
          XDLink__dtor(aiStack_18c);
          xStack_24c = A(0x5b87c8);
          iStack_234 = A(0x5a76ac);
          if (piStack_230 != &iStack_234) {
            XDLink__Detach(&iStack_234);
          }
          iStack_244 = A(0x5a76ac);
          if (piStack_240 != &iStack_244) {
            XDLink__Detach(&iStack_244);
          }
          if (pxStack_270 != axStack_274) {
            *(int4 *)(pxStack_270 + 8) = iStack_26c;
            *(xunknown1 **)(iStack_26c + 4) = pxStack_270;
          }
          if (pxStack_280 != axStack_284) {
            *(int4 *)(pxStack_280 + 8) = iStack_27c;
            *(xunknown1 **)(iStack_27c + 4) = pxStack_280;
          }
        }
      }
    }
  }
code_r0x00535f3c:
  a1[0xb] = a1[0xb] + -1;
code_r0x00535f3f:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005b9db0
#undef xRam0066a820
#undef apiStack_294
#undef aiStack_28c
#undef axStack_284
#undef pxStack_280
#undef iStack_27c
#undef axStack_274
#undef pxStack_270
#undef iStack_26c
#undef xStack_24c
#undef iStack_244
#undef piStack_240
#undef iStack_234
#undef piStack_230
#undef aiStack_18c
#undef iStack_17c
#undef piStack_178
#undef iStack_168
#undef piStack_164
#undef aiStack_14c
#undef aiStack_144
#undef aiStack_134
#undef aiStack_10c
#undef aiStack_bc
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd30
#undef in_stack_fffffd34
#undef in_stack_fffffd40
#undef in_stack_fffffd44
#undef in_stack_fffffd48

/* 535f60 */
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PetSprite__EmotionJealous(int4 *this, int4 *a1);
#define aiStack_15c (*(int4 (*) [2])(_stk+60))
#define iStack_154 (*(int4 *)(_stk+68))
#define aiStack_14c (*(int4 (*) [2])(_stk+76))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+84))
#define pxStack_140 (*(xunknown1 **)(_stk+88))
#define iStack_13c (*(int4 *)(_stk+92))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+100))
#define pxStack_130 (*(xunknown1 **)(_stk+104))
#define iStack_12c (*(int4 *)(_stk+108))
#define xStack_10c (*(xunknown4 *)(_stk+140))
#define aiStack_104 (*(int4 (*) [4])(_stk+148))
#define aiStack_f4 (*(int4 (*) [42])(_stk+164))
#define iStack_4c (*(int4 *)(_stk+332))
#define piStack_48 (*(int4 **)(_stk+336))
#define aiStack_3c (*(int4 (*) [5])(_stk+348))
#define aiStack_28 (*(int4 (*) [7])(_stk+368))
#define xStack_c (*(xunknown4 *)(_stk+396))
#define xStack_8 (*(xunknown4 *)(_stk+400))
#define xStack_4 (*(xunknown4 *)(_stk+404))
#define in_stack_fffffe68 (*(int4 *)(_stk+0))
#define in_stack_fffffe6c (*(int4 *)(_stk+4))
#define in_stack_fffffe78 (*(int4 *)(_stk+16))
#define in_stack_fffffe7c (*(int4 *)(_stk+20))
void __thiscall PetSprite__EmotionJealous(int4 *this, int4 *a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[408] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  uint4 a7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3a0 [128];


  int4 a3_2;
  int4 *piVar3;


  int4 a4_2;
  int4 a4_3;
  int4 a6;



















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((a1[10] == 0) && (a1[10] = 1, 0x4b < a1[0xb])) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[5]),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
  }
  if (a1[0xb] == 100) {
    a4_2 = 0x535fdd;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(0x18),(int4)(a1[5]),(int4)(0),(int4)(0));
    if (iVar1 == 0) {
      a4_3 = 0x535ffa;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x760))))((int4)(this),(int4)((int4 *)a1[5]),(int4)(aiStack_15c),(int4)(((int4)(false)&0xff)!=0));
      a7 = (uint4)(aiStack_15c[0] == 0);
      a6 = 1;
      iVar1 = (iStack_154 != 0) + 0x1f1;
      piVar3 = a1 + 6;
      a3_2 = 0x53602b;
  PUSHA(_A,52);
      sub_4ff830(((int4*)_A+6),(int4)piVar3);
      xStack_4 = 0;
      sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
      xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(iVar1);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
      piVar2 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
      piVar3 = (int4 *)this[0xf54];
      xStack_4 = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(piVar2));
      xStack_4 = 0xffffffff;
      aiStack_14c[0] = A(0x5b8830);
      xStack_10c = A(0x5b8824);
      aiStack_28[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_28);
      aiStack_3c[0] = A(0x5b5a3c);
      XDLink__dtor(aiStack_3c);
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
      xStack_10c = A(0x5b87c8);
      aiStack_f4[0] = A(0x5b57ec);
      XDLink__dtor(aiStack_f4);
      XDLink__dtor(aiStack_104);
      if (pxStack_130 != axStack_134) {
        *(int4 *)(pxStack_130 + 8) = iStack_12c;
        *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
      }
      if (pxStack_140 != axStack_144) {
        *(int4 *)(pxStack_140 + 8) = iStack_13c;
        *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
      }
    }
  }
  a1[0xb] = a1[0xb] + -1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_15c
#undef iStack_154
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe68
#undef in_stack_fffffe6c
#undef in_stack_fffffe78
#undef in_stack_fffffe7c

/* 536170 */
extern int4 __thiscall sub_4ff830(int4 *this, int4 a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall PetSprite__EmotionShame(int4 *this, int4 *a1);
#define aiStack_14c (*(int4 (*) [2])(_stk+60))
#define axStack_144 (*(xunknown1 (*) [4])(_stk+68))
#define pxStack_140 (*(xunknown1 **)(_stk+72))
#define iStack_13c (*(int4 *)(_stk+76))
#define axStack_134 (*(xunknown1 (*) [4])(_stk+84))
#define pxStack_130 (*(xunknown1 **)(_stk+88))
#define iStack_12c (*(int4 *)(_stk+92))
#define xStack_10c (*(xunknown4 *)(_stk+124))
#define aiStack_104 (*(int4 (*) [4])(_stk+132))
#define aiStack_f4 (*(int4 (*) [42])(_stk+148))
#define iStack_4c (*(int4 *)(_stk+316))
#define piStack_48 (*(int4 **)(_stk+320))
#define aiStack_3c (*(int4 (*) [5])(_stk+332))
#define aiStack_28 (*(int4 (*) [7])(_stk+352))
#define xStack_c (*(xunknown4 *)(_stk+380))
#define xStack_8 (*(xunknown4 *)(_stk+384))
#define xStack_4 (*(xunknown4 *)(_stk+388))
#define in_stack_fffffe78 (*(int4 *)(_stk+0))
#define in_stack_fffffe7c (*(int4 *)(_stk+4))
#define in_stack_fffffe88 (*(int4 *)(_stk+16))
#define in_stack_fffffe8c (*(int4 *)(_stk+20))
void __thiscall PetSprite__EmotionShame(int4 *this, int4 *a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[392] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_390 [128];


  int4 *piVar3;


  int4 a4_2;
  int4 a4_3;
  int4 a5;
  int4 a6;
  int4 a7;

















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((a1[10] == 0) && (a1[10] = 1, 0x4b < a1[0xb])) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[5]),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0x30))))((int4)((int4 *)this[0xf54]),(int4)((int4 *)a1[9]),(int4)(((int4)(false)&0xff)!=0));
  }
  if (a1[0xb] == 100) {
    a4_3 = 0x18;
    a4_2 = 0x5361ed;
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 8))))((int4)((int4 *)this[0xf54]),(int4)(0x18),(int4)(a1[5]),(int4)(0),(int4)(0));
    if (iVar1 == 0) {
      iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      if (iVar1 == 1) {
        a7 = 0;
        a6 = 1;
        a5 = 500;
        piVar3 = a1 + 6;
        iVar1 = 0x53622a;
  PUSHA(_A,52);
        sub_4ff830(((int4*)_A+6),(int4)piVar3);
        xStack_4 = 0;
        sub_4ff830(((int4*)_A+2),(int4)(a1 + 2));
        xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x18);((int4*)_A)[1]=(int4)(0x62);((int4*)_A)[10]=(int4)(a5);((int4*)_A)[11]=(int4)(a6);((int4*)_A)[12]=(int4)(a7);}
        piVar2 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
        piVar3 = (int4 *)this[0xf54];
        xStack_4 = 1;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x10))))((int4)(piVar3),(int4)(piVar2));
        xStack_4 = 0xffffffff;
        aiStack_14c[0] = A(0x5b8830);
        xStack_10c = A(0x5b8824);
        aiStack_28[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_28);
        aiStack_3c[0] = A(0x5b5a3c);
        XDLink__dtor(aiStack_3c);
        iStack_4c = A(0x5a76ac);
        if (piStack_48 != &iStack_4c) {
          XDLink__Detach(&iStack_4c);
        }
        xStack_10c = A(0x5b87c8);
        aiStack_f4[0] = A(0x5b57ec);
        XDLink__dtor(aiStack_f4);
        XDLink__dtor(aiStack_104);
        if (pxStack_130 != axStack_134) {
          *(int4 *)(pxStack_130 + 8) = iStack_12c;
          *(xunknown1 **)(iStack_12c + 4) = pxStack_130;
        }
        if (pxStack_140 != axStack_144) {
          *(int4 *)(pxStack_140 + 8) = iStack_13c;
          *(xunknown1 **)(iStack_13c + 4) = pxStack_140;
        }
      }
    }
  }
  a1[0xb] = a1[0xb] + -1;
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_14c
#undef axStack_144
#undef pxStack_140
#undef iStack_13c
#undef axStack_134
#undef pxStack_130
#undef iStack_12c
#undef xStack_10c
#undef aiStack_104
#undef aiStack_f4
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffe78
#undef in_stack_fffffe7c
#undef in_stack_fffffe88
#undef in_stack_fffffe8c

/* 551fd0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
#define iRam0066b0c4 (*(int4 *)A(0x66b0c4))
#define iRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066b0c0 (*(int4 *)A(0x66b0c0))
bool __thiscall PetSprite__MaybeAddPauseGoal(int4 *this, int4 a1);
#define aiStack_28c (*(int4 (*) [2])(_stk+68))
#define iStack_284 (*(int4 *)(_stk+76))
#define piStack_280 (*(int4 **)(_stk+80))
#define iStack_274 (*(int4 *)(_stk+92))
#define piStack_270 (*(int4 **)(_stk+96))
#define xStack_24c (*(xunknown4 *)(_stk+132))
#define aiStack_244 (*(int4 (*) [4])(_stk+140))
#define aiStack_234 (*(int4 (*) [42])(_stk+156))
#define aiStack_18c (*(int4 (*) [4])(_stk+324))
#define aiStack_17c (*(int4 (*) [5])(_stk+340))
#define aiStack_168 (*(int4 (*) [7])(_stk+360))
#define aiStack_14c (*(int4 (*) [2])(_stk+388))
#define aiStack_144 (*(int4 (*) [4])(_stk+396))
#define aiStack_134 (*(int4 (*) [10])(_stk+412))
#define aiStack_10c (*(int4 (*) [48])(_stk+452))
#define aiStack_4c (*(int4 (*) [4])(_stk+644))
#define aiStack_3c (*(int4 (*) [5])(_stk+660))
#define aiStack_28 (*(int4 (*) [7])(_stk+680))
#define xStack_c (*(xunknown4 *)(_stk+708))
#define xStack_8 (*(xunknown4 *)(_stk+712))
#define xStack_4 (*(xunknown4 *)(_stk+716))
#define in_stack_fffffd30 (*(int4 *)(_stk+0))
#define in_stack_fffffd34 (*(int4 *)(_stk+4))
#define in_stack_fffffd40 (*(int4 *)(_stk+16))
#define in_stack_fffffd44 (*(int4 *)(_stk+20))
#define in_stack_fffffd48 (*(int4 *)(_stk+24))
bool __thiscall PetSprite__MaybeAddPauseGoal(int4 *this, int4 a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[720] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_4d8 [128];


  int4 iVar7;
  int4 iVar8;



  int4 iVar9;
  int4 a7;





















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((a1 != 0x44) && (a1 != 0x33)) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x47c))))((int4)(this));
    if ((char)iVar3 == '\0') {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x908))))((int4)(this));
      if (iVar3 != 0) {
        iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x908))))((int4)(this));
        if (*(char *)(iVar3 + 0x17) != '\0') goto code_r0x005523d1;
      }
      iVar3 = this[0xcc4];
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0xe8))))((int4)(this),(int4)(3));
      if (iVar3 != iVar4) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x3a0))))((int4)(this),(int4)(-1),(int4)(0x29a));
      }
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
      piVar1 = iRam0066a094;
      iVar4 = Get_g_CursorSprite();
      if (*(int4 *)(iVar3 + 0x14) == iVar4) {
code_r0x005520b3:
        bVar2 = true;
      }
      else {
        iVar4 = Get_g_CursorSprite();
        if (*(int4 *)(iVar3 + 0x24) == iVar4) goto code_r0x005520b3;
        if (piVar1 != (int4 *)0x0) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x314))))((int4)(this),(int4)(piVar1));
          if (iVar4 < this[0xf81] * 2) goto code_r0x005520b3;
        }
        bVar2 = false;
      }
      if (*(int4 *)(iVar3 + 0x38) < 0x62) {
        iVar3 = *(int4 *)(iVar3 + 4);
        if (iVar3 != -1) {
          if ((iVar3 < 0) || (iRam0066b0c4 <= iVar3)) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int4 *)(iRam0066b0c0 + iVar3 * 4);
          }
          if (*(char *)(iVar4 + 0x15) != '\0') goto code_r0x005523d1;
        }
        if ((((iVar3 != 0x24) && (iVar3 != 0x51)) && (iVar3 != 0x62)) &&
           ((iVar3 != 0x67 && (iVar3 != 0x60)))) {
          if (bVar2) {
            bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5a))&0xff)!=0);
            if (bVar2) goto code_r0x005523d1;
          }
          bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x14))&0xff)!=0);
          a7 = -1;
          iVar4 = -1;
          iVar3 = -1;
          if (bVar2) {
            iVar9 = 0x55214b;
            iVar5 = Get_EmptySprite();
            iVar7 = 0x55215a;
  PUSHA(_A,52);
            sub_4d3f80(((int4*)_A+6),iVar5);
            xStack_4 = 0;
            iVar8 = 0x55216a;
            iVar5 = Get_EmptySprite();
            sub_4d3f80(((int4*)_A+2),iVar5);
            xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x33);((int4*)_A)[1]=(int4)(0x4b);((int4*)_A)[10]=(int4)(iVar3);((int4*)_A)[11]=(int4)(iVar4);((int4*)_A)[12]=(int4)(a7);}
            piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
            piVar1 = (int4 *)this[0xf54];
            xStack_4 = 1;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
            aiStack_14c[0] = A(0x5b8830);
            xStack_4 = 2;
            aiStack_10c[0] = A(0x5b8824);
            ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
            (*(uint1*)((char*)&xStack_4+0)) = 5;
            xStack_4 = 5;
            XDLink__dtor(aiStack_28);
            (*(uint1*)((char*)&xStack_4+0)) = 4;
            (*(uint1*)((char*)&xStack_4+0)) = 4;
            XDLink__dtor(aiStack_3c);
            (*(uint1*)((char*)&xStack_4+0)) = 3;
            (*(uint1*)((char*)&xStack_4+0)) = 3;
            XDLink__dtor(aiStack_4c);
            (*(uint1*)((char*)&xStack_4+0)) = 2;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
            BehaviorToken__dtor(aiStack_10c);
            aiStack_14c[0] = A(0x5b87c8);
            xStack_4 = 6;
            XDLink__dtor(aiStack_134);
            xStack_4 = 0xffffffff;
            XDLink__dtor(aiStack_144);
            bVar2 = true;
          }
          else {
            iVar9 = 0x55226f;
            iVar5 = Get_EmptySprite();
            iVar7 = 0x55227e;
  PUSHA(_A,52);
            sub_4d3f80(((int4*)_A+6),iVar5);
            xStack_4 = 7;
            iVar8 = 0x55228e;
            iVar5 = Get_EmptySprite();
            sub_4d3f80(((int4*)_A+2),iVar5);
            xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x44);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar3);((int4*)_A)[11]=(int4)(iVar4);((int4*)_A)[12]=(int4)(a7);}
            piVar6 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
            piVar1 = (int4 *)this[0xf54];
            xStack_4 = 8;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar6));
            aiStack_28c[0] = A(0x5b8830);
            xStack_4 = 9;
            xStack_24c = A(0x5b8824);
            ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
            (*(uint1*)((char*)&xStack_4+0)) = 0xc;
            xStack_4 = 0xc;
            aiStack_168[0] = A(0x5b57ec);
            XDLink__dtor(aiStack_168);
            (*(uint1*)((char*)&xStack_4+0)) = 0xb;
            (*(uint1*)((char*)&xStack_4+0)) = 0xb;
            aiStack_17c[0] = A(0x5b5a3c);
            XDLink__dtor(aiStack_17c);
            (*(uint1*)((char*)&xStack_4+0)) = 10;
            (*(uint1*)((char*)&xStack_4+0)) = 10;
            aiStack_18c[0] = A(0x5b5a3c);
            XDLink__dtor(aiStack_18c);
            xStack_24c = A(0x5b87c8);
            (*(uint1*)((char*)&xStack_4+0)) = 0xd;
            (*(uint1*)((char*)&xStack_4+0)) = 0xd;
            aiStack_234[0] = A(0x5b57ec);
            XDLink__dtor(aiStack_234);
            (*(uint1*)((char*)&xStack_4+0)) = 9;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),9);
            XDLink__dtor(aiStack_244);
            aiStack_28c[0] = A(0x5b87c8);
            xStack_4 = 0xe;
            iStack_274 = A(0x5a76ac);
            if (piStack_270 != &iStack_274) {
              XDLink__Detach(&iStack_274);
            }
            xStack_4 = 0xffffffff;
            iStack_284 = A(0x5a76ac);
            if (piStack_280 != &iStack_284) {
              XDLink__Detach(&iStack_284);
            }
            bVar2 = true;
          }
          goto code_r0x005523d3;
        }
      }
    }
  }
code_r0x005523d1:
  bVar2 = false;
code_r0x005523d3:
  *unaff_FS_OFFSET = xStack_c;
  return bVar2;
}
#undef iRam0066b0c4
#undef iRam0066a094
#undef iRam0066b0c0
#undef aiStack_28c
#undef iStack_284
#undef piStack_280
#undef iStack_274
#undef piStack_270
#undef xStack_24c
#undef aiStack_244
#undef aiStack_234
#undef aiStack_18c
#undef aiStack_17c
#undef aiStack_168
#undef aiStack_14c
#undef aiStack_144
#undef aiStack_134
#undef aiStack_10c
#undef aiStack_4c
#undef aiStack_3c
#undef aiStack_28
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffffd30
#undef in_stack_fffffd34
#undef in_stack_fffffd40
#undef in_stack_fffffd44
#undef in_stack_fffffd48

/* 57a750 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall EmotionToken__ctor_4ff140(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3);
extern int4 __thiscall GoalToken__ctor_51a2f0(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
void __thiscall PetSprite__HandleRewarded(int4 *this, int4 *a1, int4 *a2, bool a3, bool a4);
#define aiStack_17c (*(int4 (*) [2])(_stk+56))
#define iStack_174 (*(int4 *)(_stk+64))
#define piStack_170 (*(int4 **)(_stk+68))
#define piStack_16c (*(int4 **)(_stk+72))
#define piStack_168 (*(int4 **)(_stk+76))
#define iStack_164 (*(int4 *)(_stk+80))
#define piStack_160 (*(int4 **)(_stk+84))
#define piStack_15c (*(int4 **)(_stk+88))
#define piStack_158 (*(int4 **)(_stk+92))
#define aiStack_13c (*(int4 (*) [20])(_stk+120))
#define aiStack_ec (*(int4 (*) [44])(_stk+200))
#define aiStack_3c (*(int4 (*) [2])(_stk+376))
#define aiStack_34 (*(int4 (*) [4])(_stk+384))
#define aiStack_24 (*(int4 (*) [6])(_stk+400))
#define xStack_c (*(xunknown4 *)(_stk+424))
#define xStack_8 (*(xunknown4 *)(_stk+428))
#define iStack_4 (*(int4 *)(_stk+432))
#define in_stack_fffffe4c (*(int4 *)(_stk+0))
#define in_stack_fffffe50 (*(int4 *)(_stk+4))
void __thiscall PetSprite__HandleRewarded(int4 *this, int4 *a1, int4 *a2, bool a3, bool a4)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[436] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_3bc [128];


  int4 iVar3;
  int4 a4_0;
  int4 *a4_2;
  int4 a4_3;

















  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)Get_EmptySprite();
  if (a1 == piVar2) {
    piVar2 = (int4 *)Get_EmptySprite();
    if (a2 == piVar2) goto code_r0x0057aa4c;
  }
  if (a3) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5f))&0xff)!=0);
    if (bVar1) goto code_r0x0057aa4c;
  }
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8b0))))((int4)(this),(int4)(piVar2),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(a3)&0xff)!=0),(int4)(((int4)(a4)&0xff)!=0));
  GoalToken__ctor_51a2f0(aiStack_17c);
  iStack_4 = 0;
  if (a1 != piStack_168) {
    if (piStack_170 != &iStack_174) {
      piStack_170[2] = (int4)piStack_16c;
      piStack_16c[1] = (int4)piStack_170;
      piStack_170 = &iStack_174;
      piStack_16c = &iStack_174;
    }
    piStack_168 = a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_174 + 4))))((int4)(&iStack_174),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  if (a2 != piStack_158) {
    if (piStack_160 != &iStack_164) {
      piStack_160[2] = (int4)piStack_15c;
      piStack_15c[1] = (int4)piStack_160;
      piStack_15c = &iStack_164;
      piStack_160 = &iStack_164;
    }
    piStack_158 = a2;
    if (a2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_164 + 4))))((int4)(&iStack_164),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8b0))))((int4)(this),(int4)(aiStack_17c),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(a3)&0xff)!=0),(int4)(((int4)(a4)&0xff)!=0));
  if (a3) {
    aiStack_17c[0] = A(0x5b8830);
    iStack_4 = 1;
    aiStack_13c[0] = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&iStack_4)->h = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    iStack_4 = 2;
    sub_500900(aiStack_ec);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),1);
    BehaviorToken__dtor(aiStack_13c);
    iStack_4 = 0xffffffff;
    aiStack_17c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_17c);
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x418))))((int4)(this),(int4)((int4)this),(int4)(3),(int4)(3));
    if (a2 == this) {
      a2 = (int4 *)Get_g_CursorSprite();
    }
  PUSHA(_A,40);
    (*(int4 **)((int4*)_A+8)) = ((int4*)_A+6);
    (*(int4 **)((int4*)_A+7)) = ((int4*)_A+6);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(int4 *)((int4*)_A+9)) = 0;
    (*(int4 *)((int4*)_A+6)) = A(0x5b57ec);
    iVar3 = 0x57a96f;
    sub_481e80(((int4*)_A+6),(int4)a2);
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    sub_4d3f80(((int4*)_A+2),(int4)a1);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(5);((int4*)_A)[1]=(int4)(100);}
    iVar3 = ((int4)CALLA((void*)EmotionToken__ctor_4ff140,(int4)(aiStack_3c),_A,40));
    piVar2 = (int4 *)this[0xf55];
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x14))))((int4)(piVar2),(int4)(iVar3));
    aiStack_3c[0] = A(0x5b87c8);
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    aiStack_24[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_24);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XDLink__dtor(aiStack_34);
    aiStack_17c[0] = A(0x5b8830);
    iStack_4 = 7;
    aiStack_13c[0] = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&iStack_4)->h = 0;
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    iStack_4 = 8;
    sub_500900(aiStack_ec);
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),7);
    BehaviorToken__dtor(aiStack_13c);
    iStack_4 = 0xffffffff;
    BehaviorToken__dtor(aiStack_17c);
  }
code_r0x0057aa4c:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_17c
#undef iStack_174
#undef piStack_170
#undef piStack_16c
#undef piStack_168
#undef iStack_164
#undef piStack_160
#undef piStack_15c
#undef piStack_158
#undef aiStack_13c
#undef aiStack_ec
#undef aiStack_3c
#undef aiStack_34
#undef aiStack_24
#undef xStack_c
#undef xStack_8
#undef iStack_4
#undef in_stack_fffffe4c
#undef in_stack_fffffe50

/* 57aa70 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall VeterinaryHistory__Record(int4 *this, uint4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall EmotionToken__ctor_4ff140(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a2f0(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005b9db0 (*(float8 *)A(0x5b9db0))
void __thiscall PetSprite__HandleDisciplined(int4 *this, int4 *a1, int4 *a2, bool a3);
#define aiStack_17c (*(int4 (*) [2])(_stk+72))
#define aiStack_174 (*(int4 (*) [4])(_stk+80))
#define aiStack_164 (*(int4 (*) [6])(_stk+96))
#define aiStack_14c (*(int4 (*) [2])(_stk+120))
#define iStack_144 (*(int4 *)(_stk+128))
#define piStack_140 (*(int4 **)(_stk+132))
#define iStack_13c (*(int4 *)(_stk+136))
#define piStack_138 (*(int4 **)(_stk+140))
#define iStack_134 (*(int4 *)(_stk+144))
#define piStack_130 (*(int4 **)(_stk+148))
#define iStack_12c (*(int4 *)(_stk+152))
#define piStack_128 (*(int4 **)(_stk+156))
#define aiStack_10c (*(int4 (*) [2])(_stk+184))
#define iStack_104 (*(int4 *)(_stk+192))
#define piStack_100 (*(int4 **)(_stk+196))
#define xStack_f4 (*(xunknown4 *)(_stk+208))
#define pxStack_f0 (*(xunknown4 **)(_stk+212))
#define pxStack_ec (*(xunknown4 **)(_stk+216))
#define aiStack_bc (*(int4 (*) [28])(_stk+264))
#define iStack_4c (*(int4 *)(_stk+376))
#define piStack_48 (*(int4 **)(_stk+380))
#define iStack_3c (*(int4 *)(_stk+392))
#define piStack_38 (*(int4 **)(_stk+396))
#define iStack_28 (*(int4 *)(_stk+412))
#define piStack_24 (*(int4 **)(_stk+416))
#define xStack_c (*(xunknown4 *)(_stk+440))
#define xStack_8 (*(xunknown4 *)(_stk+444))
#define iStack_4 (*(int4 *)(_stk+448))
#define in_stack_fffffe3c (*(int4 *)(_stk+0))
#define in_stack_fffffe40 (*(int4 *)(_stk+4))
void __thiscall PetSprite__HandleDisciplined(int4 *this, int4 *a1, int4 *a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[452] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  float8 fVar8;
  int4 aiStackY_3cc [128];


  int4 iVar9;
  int4 *a4_2;
  int4 iVar10;
  int4 a4_3;




























  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((a3) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x5f))&0xff)!=0), bVar1)) goto code_r0x0057b2d6;
  piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[0xf54] + 0xc))))((int4)((int4 *)this[0xf54]));
  if ((int4 *)piVar2[5] == a1) {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
    fVar8 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar3),(int4)(*(int4 *)(this[0xf54] + 0x164)));
    if ((int4)fVar8 < 6) {
      piVar2 = (int4 *)(this[0xf54] + 0x24);
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8b0))))((int4)(this),(int4)(piVar2),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(a3)&0xff)!=0),(int4)(((int4)(true)&0xff)!=0));
  GoalToken__ctor_51a2f0(aiStack_14c);
  iStack_4 = 0;
  if (a1 != piStack_138) {
    if (piStack_140 != &iStack_144) {
      XDLink__Detach(&iStack_144);
    }
    piStack_138 = a1;
    if (a1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_144 + 4))))((int4)(&iStack_144),(int4)(*(int4 *)(a1[0x4c] + 4) + 0x130 + (int4)a1));
    }
  }
  if (a2 != piStack_128) {
    if (piStack_130 != &iStack_134) {
      XDLink__Detach(&iStack_134);
    }
    piStack_128 = a2;
    if (a2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iStack_134 + 4))))((int4)(&iStack_134),(int4)(*(int4 *)(a2[0x4c] + 4) + 0x130 + (int4)a2));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*this + 0x8b0))))((int4)(this),(int4)(aiStack_14c),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(a3)&0xff)!=0),(int4)(((int4)(true)&0xff)!=0));
  if (!a3) {
    iVar3 = this[0x12d9];
    iVar10 = 0x3c;
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(4));
    VeterinaryHistory__Record(*(int4 **)(iVar3 + 0x5bb78),0x44495343,iVar4,iVar10);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x41c))))((int4)(this),(int4)((int4)this),(int4)(3),(int4)(3));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0) + 0x18))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0xb0)),(int4)(0x14));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108) + 0x18))))((int4)((int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x108)),(int4)(0x32));
    piVar7 = (int4 *)piVar2[0x15];
    iVar3 = piVar2[0x19];
    iVar10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x100))))((int4)(this));
    iVar4 = *this;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x410))))((int4)(this),(int4)(1),(int4)(0x46),(int4)(10));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x2b8))))((int4)(this),(int4)(iVar5))&0xff)!=0);
    if ((bVar1) || (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x75c))))((int4)(this))&0xff)!=0), bVar1)) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x414))))((int4)(this),(int4)(this),(int4)(0xd));
      bVar1 = 0x14 < iVar4;
    }
    else {
      bVar1 = true;
    }
    if (piVar2[1] != 0x3d) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
      if (iVar4 != 1) {
        if (bVar1) goto code_r0x0057ad8c;
code_r0x0057aceb:
        piVar2 = a2;
        if (a2 == this) {
          piVar2 = (int4 *)Get_g_CursorSprite();
        }
  PUSHA(_A,40);
        piVar7 = ((int4*)_A+6);
        piVar6 = ((int4*)_A+6);
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        iVar10 = 0;
        iVar4 = A(0x5b57ec);
  ((int4*)_A)[6]=A(0x5b57ec);((int4*)_A)[7]=((int4*)_A)[8]=(int4)((int4*)_A+6);((int4*)_A)[9]=0;
        iVar3 = 0x57ad25;
        sub_481e80(((int4*)_A+6),(int4)piVar2);
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        sub_4d3f80(((int4*)_A+2),(int4)a1);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(4);((int4*)_A)[1]=(int4)(100);}
        iVar3 = ((int4)CALLA((void*)EmotionToken__ctor_4ff140,(int4)(aiStack_17c),_A,40));
        piVar2 = (int4 *)this[0xf55];
        (*(uint1*)((char*)&iStack_4+0)) = 6;
        (*(uint1*)((char*)&iStack_4+0)) = 6;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x14))))((int4)(piVar2),(int4)(iVar3));
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        aiStack_17c[0] = A(0x5b87c8);
        XDLink__dtor(aiStack_164);
        goto code_r0x0057b05f;
      }
      if (!bVar1) {
        bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x19))&0xff)!=0);
        if (!bVar1) goto code_r0x0057aceb;
        goto code_r0x0057af84;
      }
code_r0x0057ad8c:
      piVar2 = a2;
      if (a2 == this) {
        piVar2 = (int4 *)Get_g_CursorSprite();
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x2b8))))((int4)(this),(int4)(0x4b))&0xff)!=0);
      if (bVar1) {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this + 0x410))))((int4)(this),(int4)(3),(int4)(100),(int4)(0x5f));
      }
      else {
        iVar4 = 0x61;
      }
  PUSHA(_A,40);
      a4_2 = ((int4*)_A+6);
      piVar6 = ((int4*)_A+6);
      (*(uint1*)((char*)&iStack_4+0)) = 7;
      (*(uint1*)((char*)&iStack_4+0)) = 7;
      a4_3 = 0;
      iVar9 = A(0x5b57ec);
  ((int4*)_A)[6]=A(0x5b57ec);((int4*)_A)[7]=((int4*)_A)[8]=(int4)((int4*)_A+6);((int4*)_A)[9]=0;
      iVar5 = 0x57adf1;
      sub_481e80(((int4*)_A+6),(int4)piVar2);
      (*(uint1*)((char*)&iStack_4+0)) = 8;
      (*(uint1*)((char*)&iStack_4+0)) = 8;
      sub_4d3f80(((int4*)_A+2),(int4)a1);
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(6);((int4*)_A)[1]=(int4)(iVar4);}
      iVar4 = ((int4)CALLA((void*)EmotionToken__ctor_4ff140,(int4)(aiStack_17c),_A,40));
      piVar2 = (int4 *)this[0xf55];
      (*(uint1*)((char*)&iStack_4+0)) = 9;
      (*(uint1*)((char*)&iStack_4+0)) = 9;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x14))))((int4)(piVar2),(int4)(iVar4));
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      aiStack_17c[0] = A(0x5b87c8);
      XDLink__dtor(aiStack_164);
      XDLink__dtor(aiStack_174);
      if (iVar10 == 0) {
        if (piVar7 != this) {
  PUSHA(_A,40);
          piVar6 = ((int4*)_A+6);
          piVar2 = ((int4*)_A+6);
          (*(uint1*)((char*)&iStack_4+0)) = 0xd;
          (*(uint1*)((char*)&iStack_4+0)) = 0xd;
          iVar5 = 0;
          iVar10 = A(0x5b57ec);
  ((int4*)_A)[6]=A(0x5b57ec);((int4*)_A)[7]=((int4*)_A)[8]=(int4)((int4*)_A+6);((int4*)_A)[9]=0;
          iVar4 = 0x57af28;
          sub_481e80(((int4*)_A+6),iVar3);
          (*(uint1*)((char*)&iStack_4+0)) = 0xe;
          (*(uint1*)((char*)&iStack_4+0)) = 0xe;
          sub_4d3f80(((int4*)_A+2),(int4)piVar7);
          (*(uint1*)((char*)&iStack_4+0)) = 0;
          iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(6);((int4*)_A)[1]=(int4)(99);}
          iVar3 = ((int4)CALLA((void*)EmotionToken__ctor_4ff140,(int4)(aiStack_17c),_A,40));
          piVar2 = (int4 *)this[0xf55];
          (*(uint1*)((char*)&iStack_4+0)) = 0xf;
          (*(uint1*)((char*)&iStack_4+0)) = 0xf;
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x14))))((int4)(piVar2),(int4)(iVar3));
          (*(uint1*)((char*)&iStack_4+0)) = 0;
          iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
          aiStack_17c[0] = A(0x5b87c8);
          XDLink__dtor(aiStack_164);
          goto code_r0x0057b05f;
        }
      }
      else {
  PUSHA(_A,40);
        piVar7 = ((int4*)_A+6);
        piVar2 = ((int4*)_A+6);
        (*(uint1*)((char*)&iStack_4+0)) = 10;
        (*(uint1*)((char*)&iStack_4+0)) = 10;
        iVar9 = 0;
        iVar5 = A(0x5b57ec);
  ((int4*)_A)[6]=A(0x5b57ec);((int4*)_A)[7]=((int4*)_A)[8]=(int4)((int4*)_A+6);((int4*)_A)[9]=0;
        iVar4 = 0x57ae92;
        sub_481e80(((int4*)_A+6),iVar3);
        (*(uint1*)((char*)&iStack_4+0)) = 0xb;
        (*(uint1*)((char*)&iStack_4+0)) = 0xb;
        sub_4d3f80(((int4*)_A+2),iVar10);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(6);((int4*)_A)[1]=(int4)(99);}
        iVar3 = ((int4)CALLA((void*)EmotionToken__ctor_4ff140,(int4)(aiStack_17c),_A,40));
        piVar2 = (int4 *)this[0xf55];
        (*(uint1*)((char*)&iStack_4+0)) = 0xc;
        (*(uint1*)((char*)&iStack_4+0)) = 0xc;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x14))))((int4)(piVar2),(int4)(iVar3));
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        aiStack_17c[0] = A(0x5b87c8);
        XDLink__dtor(aiStack_164);
code_r0x0057b05f:
        XDLink__dtor(aiStack_174);
      }
      piVar2 = this;
      piVar7 = this;
      piVar6 = (int4 *)Get_EmptySprite();
      PushEventToAllPetz(0x2c,piVar6,piVar2,piVar7);
      piVar2 = this + 0xf9c;
      iVar3 = 9;
      do {
        *piVar2 = piVar2[-1];
        piVar2 = piVar2 + -1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar2 = this + 0xf93;
      iVar3 = Get_ShlGlobals();
      *piVar2 = *(int4 *)(iVar3 + 0x368);
      if ((this[0xf98] != 0) && (*piVar2 - this[0xf98] < 600)) {
        *(xunknown1 *)(this + 0x1245) = 1;
      }
      piVar7 = (int4 *)Get_g_CursorSprite();
      if (((a2 == piVar7) && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x138))))((int4)(this))&0xff)!=0), !bVar1)) &&
         ((int2)this[0x1240] == -1)) {
        iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar8 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar3),(int4)(*(int4 *)(this[0x12d9] + 0x40)));
        if (0 < (int4)(fVar8 * fRam005b9db0)) {
          piVar7 = (int4 *)(*(int4 *)(this[0x12d9] + 0x9b0) + 0x134);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x14))))((int4)(piVar7),(int4)(*(int4 *)(this[0x12d9] + 0x14)));
          iVar3 = this[0x12d9];
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x72c))))((int4)(this),(int4)(this),(int4)(7));
          if (*(int4 *)(iVar3 + 0x1c) <= iVar4) {
            *(xunknown4 *)(this[0x12d9] + 0x44) = 0;
          }
        }
      }
      if ((this[0xf9c] != 0) && (*piVar2 - this[0xf9c] < 0xe10)) {
        for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar2 = 0;
          piVar2 = piVar2 + 1;
        }
        iVar3 = this[0xf9d];
        this[0xf9d] = iVar3 + 1;
        if (2 < iVar3 + 1) {
          iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
          *(int4 *)(this[0x12d9] + 0x40) = iVar3;
        }
      }
      aiStack_14c[0] = A(0x5b8830);
      aiStack_10c[0] = A(0x5b8824);
      iStack_28 = A(0x5a76ac);
      if (piStack_24 != &iStack_28) {
        XDLink__Detach(&iStack_28);
      }
      iStack_3c = A(0x5a76ac);
      if (piStack_38 != &iStack_3c) {
        XDLink__Detach(&iStack_3c);
      }
      iStack_4c = A(0x5a76ac);
      if (piStack_48 != &iStack_4c) {
        XDLink__Detach(&iStack_4c);
      }
      aiStack_10c[0] = A(0x5b87c8);
      xStack_f4 = A(0x5a76ac);
      if (pxStack_f0 != &xStack_f4) {
        pxStack_f0[2] = pxStack_ec;
        pxStack_ec[1] = pxStack_f0;
        pxStack_f0 = &xStack_f4;
        pxStack_ec = &xStack_f4;
      }
      iStack_104 = A(0x5a76ac);
      if (piStack_100 != &iStack_104) {
        XDLink__Detach(&iStack_104);
      }
      if (piStack_130 != &iStack_134) {
        piStack_130[2] = iStack_12c;
        *(int4 **)(iStack_12c + 4) = piStack_130;
      }
      if (piStack_140 != &iStack_144) {
        piStack_140[2] = iStack_13c;
        *(int4 **)(iStack_13c + 4) = piStack_140;
      }
      goto code_r0x0057b2d6;
    }
code_r0x0057af84:
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x18c))))((int4)(this),(int4)(1));
    if (iVar4 != 0) {
  PUSHA(_A,40);
      piVar6 = ((int4*)_A+6);
      piVar2 = ((int4*)_A+6);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      iVar5 = 0;
      iVar10 = A(0x5b57ec);
  ((int4*)_A)[6]=A(0x5b57ec);((int4*)_A)[7]=((int4*)_A)[8]=(int4)((int4*)_A+6);((int4*)_A)[9]=0;
      iVar4 = 0x57b000;
      sub_481e80(((int4*)_A+6),iVar3);
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      sub_4d3f80(((int4*)_A+2),(int4)piVar7);
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  {((int4*)_A)[0]=(int4)(10);((int4*)_A)[1]=(int4)(100);}
      iVar3 = ((int4)CALLA((void*)EmotionToken__ctor_4ff140,(int4)(aiStack_17c),_A,40));
      piVar2 = (int4 *)this[0xf55];
      (*(uint1*)((char*)&iStack_4+0)) = 3;
      (*(uint1*)((char*)&iStack_4+0)) = 3;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x14))))((int4)(piVar2),(int4)(iVar3));
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      aiStack_17c[0] = A(0x5b87c8);
      XDLink__dtor(aiStack_164);
      goto code_r0x0057b05f;
    }
  }
  aiStack_14c[0] = A(0x5b8830);
  aiStack_10c[0] = A(0x5b8824);
  sub_500900(aiStack_bc);
  BehaviorToken__dtor(aiStack_10c);
  BehaviorToken__dtor(aiStack_14c);
code_r0x0057b2d6:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef fRam005b9db0
#undef aiStack_17c
#undef aiStack_174
#undef aiStack_164
#undef aiStack_14c
#undef iStack_144
#undef piStack_140
#undef iStack_13c
#undef piStack_138
#undef iStack_134
#undef piStack_130
#undef iStack_12c
#undef piStack_128
#undef aiStack_10c
#undef iStack_104
#undef piStack_100
#undef xStack_f4
#undef pxStack_f0
#undef pxStack_ec
#undef aiStack_bc
#undef iStack_4c
#undef piStack_48
#undef iStack_3c
#undef piStack_38
#undef iStack_28
#undef piStack_24
#undef xStack_c
#undef xStack_8
#undef iStack_4
#undef in_stack_fffffe3c
#undef in_stack_fffffe40

/* 581840 */
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_500900(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3, int4 a4_0, int4 a4_1, int4 a4_2, int4 a4_3, int4 a5, int4 a6, int4 a7);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall BehaviorToken__dtor(int4 *this);
extern void __thiscall XDLink__dtor(int4 *this);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall PetSprite__ILoveYouMom(int4 *this, int4 a1);
#define aiStack_64c (*(int4 (*) [2])(_stk+68))
#define aiStack_644 (*(int4 (*) [4])(_stk+76))
#define iStack_634 (*(int4 *)(_stk+92))
#define piStack_630 (*(int4 **)(_stk+96))
#define xStack_60c (*(xunknown4 *)(_stk+132))
#define aiStack_604 (*(int4 (*) [4])(_stk+140))
#define aiStack_5f4 (*(int4 (*) [42])(_stk+156))
#define aiStack_54c (*(int4 (*) [4])(_stk+324))
#define aiStack_53c (*(int4 (*) [5])(_stk+340))
#define aiStack_528 (*(int4 (*) [7])(_stk+360))
#define aiStack_50c (*(int4 (*) [16])(_stk+388))
#define aiStack_4cc (*(int4 (*) [48])(_stk+452))
#define aiStack_40c (*(int4 (*) [4])(_stk+644))
#define aiStack_3fc (*(int4 (*) [5])(_stk+660))
#define aiStack_3e8 (*(int4 (*) [7])(_stk+680))
#define aiStack_3cc (*(int4 (*) [16])(_stk+708))
#define aiStack_38c (*(int4 (*) [20])(_stk+772))
#define aiStack_33c (*(int4 (*) [44])(_stk+852))
#define aiStack_28c (*(int4 (*) [16])(_stk+1028))
#define aiStack_24c (*(int4 (*) [20])(_stk+1092))
#define aiStack_1fc (*(int4 (*) [44])(_stk+1172))
#define aiStack_14c (*(int4 (*) [16])(_stk+1348))
#define aiStack_10c (*(int4 (*) [20])(_stk+1412))
#define aiStack_bc (*(int4 (*) [44])(_stk+1492))
#define xStack_c (*(xunknown4 *)(_stk+1668))
#define xStack_8 (*(xunknown4 *)(_stk+1672))
#define xStack_4 (*(xunknown4 *)(_stk+1676))
#define in_stack_fffff970 (*(int4 *)(_stk+0))
#define in_stack_fffff974 (*(int4 *)(_stk+4))
#define in_stack_fffff980 (*(int4 *)(_stk+16))
#define in_stack_fffff984 (*(int4 *)(_stk+20))
#define in_stack_fffff988 (*(int4 *)(_stk+24))
#define in_stack_fffff98c (*(int4 *)(_stk+28))
void __thiscall PetSprite__ILoveYouMom(int4 *this, int4 a1)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[1680] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 aiStackY_898 [128];


  int4 iVar6;




  int4 iVar7;
  int4 iVar8;
  int4 a7;
  int4 iVar9;



























  
  iVar3 = iRam0066a860;
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = 0;
  if (0 < iVar3) {
    piVar5 = piRam0066a85c;
    do {
      if (*(int2 *)(*piVar5 + 0x3694) == *(int2 *)((int4)this + 0x4902)) {
        piVar5 = (int4 *)piRam0066a85c[iVar2];
        goto code_r0x00581895;
      }
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar2 < iVar3);
  }
  piVar5 = (int4 *)0x0;
code_r0x00581895:
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x34))))((int4)((int4 *)piVar5[0xf54]),(int4)(-1),(int4)(((int4)(false)&0xff)!=0));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x3a0))))((int4)(piVar5),(int4)(-1),(int4)(0x29a));
  switch((int4)(a1)) {
  case 10:
    iVar9 = 0;
    iVar8 = 0;
    iVar7 = 0;
    iVar2 = 0x581ab1;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),(int4)this);
    xStack_4 = 8;
    iVar6 = 0x581ac1;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(10);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar7);((int4*)_A)[11]=(int4)(iVar8);((int4*)_A)[12]=(int4)(iVar9);}
    piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_3cc),_A,52));
    piVar1 = (int4 *)piVar5[0xf54];
    xStack_4 = 9;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar4));
    aiStack_3cc[0] = A(0x5b8830);
    xStack_4 = 10;
    aiStack_38c[0] = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
    xStack_4 = 0xb;
    sub_500900(aiStack_33c);
    (*(uint1*)((char*)&xStack_4+0)) = 10;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),10);
    aiStack_38c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_38c);
    xStack_4 = 0xffffffff;
    aiStack_3cc[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_3cc);
  case 0x19:
    iVar9 = -1;
    iVar8 = 1;
    iVar7 = 0;
    iVar2 = 0x581b87;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),(int4)this);
    xStack_4 = 0xc;
    iVar6 = 0x581b97;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(10);((int4*)_A)[1]=(int4)(100);((int4*)_A)[10]=(int4)(iVar7);((int4*)_A)[11]=(int4)(iVar8);((int4*)_A)[12]=(int4)(iVar9);}
    piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_50c),_A,52));
    piVar1 = (int4 *)piVar5[0xf54];
    xStack_4 = 0xd;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar4));
    aiStack_50c[0] = A(0x5b8830);
    xStack_4 = 0xe;
    aiStack_4cc[0] = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0x11;
    xStack_4 = 0x11;
    XDLink__dtor(aiStack_3e8);
    (*(uint1*)((char*)&xStack_4+0)) = 0x10;
    (*(uint1*)((char*)&xStack_4+0)) = 0x10;
    XDLink__dtor(aiStack_3fc);
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    (*(uint1*)((char*)&xStack_4+0)) = 0xf;
    XDLink__dtor(aiStack_40c);
    (*(uint1*)((char*)&xStack_4+0)) = 0xe;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xe);
    BehaviorToken__dtor(aiStack_4cc);
    xStack_4 = 0xffffffff;
    aiStack_50c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_50c);
    break;
  default:
    iVar9 = -1;
    iVar8 = -1;
    iVar7 = -1;
    iVar2 = 0x581c8c;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),(int4)this);
    xStack_4 = 0x12;
    iVar6 = 0x581c9c;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x22);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar7);((int4*)_A)[11]=(int4)(iVar8);((int4*)_A)[12]=(int4)(iVar9);}
    piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_64c),_A,52));
    piVar1 = (int4 *)piVar5[0xf54];
    xStack_4 = 0x13;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar4));
    aiStack_64c[0] = A(0x5b8830);
    xStack_4 = 0x14;
    xStack_60c = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 0x15;
    xStack_4 = 0x15;
    aiStack_528[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_528);
    aiStack_53c[0] = A(0x5b5a3c);
    XDLink__dtor(aiStack_53c);
    XDLink__dtor(aiStack_54c);
    xStack_60c = A(0x5b87c8);
    (*(uint1*)((char*)&xStack_4+0)) = 0x16;
    (*(uint1*)((char*)&xStack_4+0)) = 0x16;
    XDLink__dtor(aiStack_5f4);
    (*(uint1*)((char*)&xStack_4+0)) = 0x14;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0x14);
    XDLink__dtor(aiStack_604);
    xStack_4 = 0xffffffff;
    aiStack_64c[0] = A(0x5b87c8);
    iStack_634 = A(0x5a76ac);
    if (piStack_630 != &iStack_634) {
      XDLink__Detach(&iStack_634);
    }
    aiStack_644[0] = A(0x5b57ec);
    XDLink__dtor(aiStack_644);
    break;
  case 0x1c:
    iVar9 = -1;
    iVar8 = 0x1cf;
    iVar7 = 0;
    iVar2 = 0x5818f4;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),(int4)this);
    xStack_4 = 0;
    iVar6 = 0x581904;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x1c);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar7);((int4*)_A)[11]=(int4)(iVar8);((int4*)_A)[12]=(int4)(iVar9);}
    piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_28c),_A,52));
    piVar1 = (int4 *)piVar5[0xf54];
    xStack_4 = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar4));
    aiStack_28c[0] = A(0x5b8830);
    xStack_4 = 2;
    aiStack_24c[0] = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 3;
    xStack_4 = 3;
    sub_500900(aiStack_1fc);
    (*(uint1*)((char*)&xStack_4+0)) = 2;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
    BehaviorToken__dtor(aiStack_24c);
    xStack_4 = 0xffffffff;
    aiStack_28c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_28c);
    break;
  case 0x44:
    a7 = -1;
    iVar9 = -1;
    iVar8 = 3;
    iVar7 = 0x5819c9;
    iVar3 = Get_EmptySprite();
    iVar2 = 0x5819d8;
  PUSHA(_A,52);
    sub_4d3f80(((int4*)_A+6),iVar3);
    xStack_4 = 4;
    iVar6 = 0x5819e8;
    iVar3 = Get_EmptySprite();
    sub_4d3f80(((int4*)_A+2),iVar3);
    xStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(0x44);((int4*)_A)[1]=(int4)(99);((int4*)_A)[10]=(int4)(iVar8);((int4*)_A)[11]=(int4)(iVar9);((int4*)_A)[12]=(int4)(a7);}
    piVar4 = (int4 *)((int4)CALLA((void*)GoalToken__ctor_51a460,(int4)(aiStack_14c),_A,52));
    piVar1 = (int4 *)piVar5[0xf54];
    xStack_4 = 5;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x10))))((int4)(piVar1),(int4)(piVar4));
    aiStack_14c[0] = A(0x5b8830);
    xStack_4 = 6;
    aiStack_10c[0] = A(0x5b8824);
    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
    (*(uint1*)((char*)&xStack_4+0)) = 7;
    xStack_4 = 7;
    sub_500900(aiStack_bc);
    (*(uint1*)((char*)&xStack_4+0)) = 6;
    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
    BehaviorToken__dtor(aiStack_10c);
    xStack_4 = 0xffffffff;
    aiStack_14c[0] = A(0x5b883c);
    BehaviorToken__dtor(aiStack_14c);
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x6c0))))((int4)(piVar5),(int4)(this));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef piRam0066a85c
#undef aiStack_64c
#undef aiStack_644
#undef iStack_634
#undef piStack_630
#undef xStack_60c
#undef aiStack_604
#undef aiStack_5f4
#undef aiStack_54c
#undef aiStack_53c
#undef aiStack_528
#undef aiStack_50c
#undef aiStack_4cc
#undef aiStack_40c
#undef aiStack_3fc
#undef aiStack_3e8
#undef aiStack_3cc
#undef aiStack_38c
#undef aiStack_33c
#undef aiStack_28c
#undef aiStack_24c
#undef aiStack_1fc
#undef aiStack_14c
#undef aiStack_10c
#undef aiStack_bc
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_fffff970
#undef in_stack_fffff974
#undef in_stack_fffff980
#undef in_stack_fffff984
#undef in_stack_fffff988
#undef in_stack_fffff98c
