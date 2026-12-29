#include "petz.h"

/* 4dd0f0 */
extern char fn_4acbf0[] __asm__("_XDLink__dtor");
extern char fn_4b9310[] __asm__("_sub_4b9310");
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __stdcall sub_594312(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
int4 __thiscall Sprite_Adpt__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Adpt__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf48;
    this[0x4c] = A(0x5ba17c);
    this[0xd0d] = A(0x5ba174);
    this[0xf4a] = (int4)piVar1;
    this[0xf49] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 1;
  sub_594312((int4)(this + 0xf39),0x10,2,FN(fn_4b9310),FN(fn_4acbf0));
  *this = A(0x5b9e98);
  this[0xd0c] = A(0x5b9e64);
  this[0xd93] = A(0x5b9e54);
  iVar2 = 0;
  piVar1 = this + 0xf1a;
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b9e44);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  piVar3 = this + 0xf28;
  do {
    piVar1[-2] = 0;
    piVar1[-1] = 0;
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar3[4] = 0;
    *piVar3 = 0;
    *(xunknown1 *)((int4)this + iVar2 + 0x3cc0) = 0;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 4);
  piVar1 = this + 0xf3b;
  iVar2 = 2;
  do {
    piVar1[-10] = 0;
    piVar1[-9] = 0;
    piVar1[-8] = 0;
    piVar1[-7] = 0;
    if (piVar1[1] != 0) {
      if ((int4 *)piVar1[-1] != piVar1 + -2) {
        ((int4 *)piVar1[-1])[2] = *piVar1;
        *(int4 *)(*piVar1 + 4) = piVar1[-1];
        *piVar1 = (int4)(piVar1 + -2);
        piVar1[-1] = (int4)(piVar1 + -2);
      }
      piVar1[1] = 0;
    }
    piVar1 = piVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  this[0xf42] = 0;
  this[0xf43] = 0;
  this[0xf44] = 0;
  this[0xf45] = 0;
  this[0xf41] = -1;
  this[0xf47] = 0;
  this[0xf46] = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4dd280 */
int2 __thiscall Sprite_Adpt__GetClassID(int4 *this);
int2 __thiscall Sprite_Adpt__GetClassID(int4 *this)

{
  return 200;
}

/* 4dd2c0 */
extern char fn_4acbf0[] __asm__("_XDLink__dtor");
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
extern int4 __stdcall sub_594394(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
void __thiscall Sprite_Adpt__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall Sprite_Adpt__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  code *pcVar3;
  uint4 uVar4;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b9e98);
  this[0xd0c] = A(0x5b9e64);
  this[0xd93] = A(0x5b9e54);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b9e44);
  pcVar3 = pcRam005a70bc;
  iVar5 = this[0xf46];
  uStack_4 = 1;
  if (iVar5 != 0) {
    iVar5 = 0;
    if (0 < iRam0066a59c) {
      do {
        iVar1 = *(int4 *)(this[0xf46] + iVar5 * 4);
        if (iVar1 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar1));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iRam0066a59c);
    }
    if ((void *)this[0xf46] != (void *)0x0) {
      PetzDelete((void *)this[0xf46]);
      this[0xf46] = 0;
    }
  }
  piVar2 = (int4 *)this[0xf42];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xf42] = 0;
  }
  piVar2 = (int4 *)this[0xf43];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xf43] = 0;
  }
  piVar2 = (int4 *)this[0xf44];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xf44] = 0;
  }
  piVar2 = (int4 *)this[0xf45];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0xf45] = 0;
  }
  uVar4 = uStack_4;
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar4 & 0xffffff00;
  sub_594394((int4)(this + 0xf39),0x10,2,FN(fn_4acbf0));
  uStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a59c
#undef pcRam005a70bc
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4dd400 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern void __thiscall Sprite_Door__InitDoor(int4 *this, int2 a1, char *a2);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall XSound__XSoundInit(int4 *this, char *a1);
extern void __thiscall Host__InitHost(int4 *this, int4 a1, bool a2, int4 a3);
extern int4 __thiscall Sprite_Door__ctor(int4 *this, int4 x0);
extern int2 __cdecl GetNewSessionID(int2 a1);
void __thiscall Sprite_Adpt__InitAdpt(int4 *this, int2 a1);
#define aiStack_46c (*(int4 (*) [4])(_stk+0))
#define aiStack_45c (*(int4 (*) [4])(_stk+16))
#define aiStack_44c (*(int4 (*) [4])(_stk+32))
#define aiStack_43c (*(int4 (*) [268])(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+1120))
#define xStack_8 (*(xunknown4 *)(_stk+1124))
#define xStack_4 (*(xunknown4 *)(_stk+1128))
void __thiscall Sprite_Adpt__InitAdpt(int4 *this, int2 a1)

{
  char _stk[1132] __attribute__((aligned(4)));

  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar4;
  char *a2;







  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar4 = 4;
  iVar3 = *this;
  piVar2 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x64a50c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar3 + 500))))((int4)(this),(int4)(piVar2),(int4)(iVar4));
  this[0xedb] = -40000;
  *(xunknown1 *)(this + 0xede) = 1;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(6),(int4)(9));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(7),(int4)(0xc));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(8),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(9),(int4)(100));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 400))))((int4)(this),(int4)(10),(int4)(100));
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,(char *)A(0x64a4f0));
  iVar1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)A(0x64a4e8));
  iVar3 = Get_ShlGlobals();
  iVar3 = *(int4 *)(iVar3 + 0x278);
  if (iVar3 == 0) {
    *(int2 *)(this[0xf09] + 0x112) = iVar1;
    iVar3 = *this;
    piVar2 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_45c,iVar1);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)(piVar2));
  }
  else {
    if (iVar3 == 1) {
      iVar1 = iVar1 + 1;
      *(int2 *)(this[0xf09] + 0x112) = iVar1;
      iVar3 = *this;
      piVar2 = aiStack_46c;
    }
    else {
      if (iVar3 != 2) goto code_r0x004dd582;
      iVar1 = iVar1 + 2;
      piVar2 = aiStack_44c;
      *(int2 *)(this[0xf09] + 0x112) = iVar1;
      iVar3 = *this;
    }
    piVar2 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],piVar2,iVar1);
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x2c))))((int4)(this),(int4)(piVar2));
  }
code_r0x004dd582:
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 1;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf42] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,(char *)A(0x64a4c4));
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 2;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf43] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,(char *)A(0x64a4a0));
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 3;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf44] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,(char *)A(0x64a47c));
  piVar2 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 4;
  if (piVar2 == (int4 *)0x0) {
    piVar2 = (int4 *)0x0;
  }
  else {
    piVar2 = (int4 *)Petz5Filmstrip__ctor(piVar2,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf45] = (int4)piVar2;
  Petz5Filmstrip__LoadFilmstrip(piVar2,(char *)A(0x64a458));
  XSound__XSoundInit(this,(char *)A(0x64a434));
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  Host__InitHost(this + 0xd0c,2,true,1);
  piVar2 = (int4 *)sub_463ff0(0x3ca4);
  xStack_4 = 5;
  if (piVar2 == (int4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = Sprite_Door__ctor(piVar2,1);
  }
  a2 = (char *)A(0x64a50c);
  xStack_4 = 0xffffffff;
  this[0xf47] = iVar3;
  iVar1 = GetNewSessionID(a1);
  Sprite_Door__InitDoor((int4 *)this[0xf47],iVar1,a2);
  Oberon__MoveAlpoToHost
            ((int4 *)A(0x66a810),(int4 *)this[0xf47],
             (int4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 0xd0c)),0);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(false)&0xff)!=0));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_46c
#undef aiStack_45c
#undef aiStack_44c
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4dd770 */
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern void __thiscall Sprite_Adpt__PickPetz(int4 *this, int4 a1);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern void __thiscall Oberon__PickArea(int4 *this, int4 a1_0, int4 a1_1);
extern void __thiscall AlpoSprite__RunClicks(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_DlgGlobals(void);
#define piRam0066a0a4 (*(int4 **)A(0x66a0a4))
#define iRam0066a094 (*(int4 *)A(0x66a094))
void __thiscall Sprite_Adpt__RunClicks(int4 *this);
#define aiStack_50 (*(int4 (*) [5])(_stk+0))
#define aiStack_3c (*(int4 (*) [5])(_stk+20))
#define aiStack_28 (*(int4 (*) [5])(_stk+40))
#define aiStack_14 (*(int4 (*) [5])(_stk+60))
void __thiscall Sprite_Adpt__RunClicks(int4 *this)

{
  char _stk[80] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  uint4 a5;
  char *a6;
  char *a7;




  
  AlpoSprite__RunClicks(this);
  if ((iRam0066a094 != 0) ||
     ((piRam0066a0a4 != (int4 *)0x0 && (piRam0066a0a4 != this + -0xd0c)))) {
    iVar4 = 0;
    piVar5 = this + 0x20c;
    piVar6 = this + 0x220;
    do {
      if (piVar6[-4] == 1) {
        piVar6[-4] = 0;
        if (*(char *)(iVar4 + 0x890 + (int4)this) == '\0') {
          *piVar6 = *piVar6 + -1;
        }
        else {
          *(xunknown1 *)(iVar4 + 0x890 + (int4)this) = 0;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar5),(int4)(1));
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar4 < 4);
    return;
  }
  iVar1 = Get_ShlGlobals();
  iVar4 = *(int4 *)(iVar1 + 0x2f8);
  iVar1 = *(int4 *)(iVar1 + 0x2fc);
  iVar2 = Get_ShlGlobals();
  if ((*(char *)(iVar2 + 0x2da) != '\0') &&
     (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2db) == '\0')) {
    iVar2 = 0;
    piVar5 = this + 0x20c;
    piVar6 = this + 0x21c;
    do {
      if ((((iVar4 < *piVar5) || (piVar5[2] <= iVar4)) || (iVar1 < piVar5[1])) ||
         (piVar5[3] <= iVar1)) {
        if (*piVar6 == 1) {
          *piVar6 = 0;
          if (*(char *)((int4)this + iVar2 + 0x890) == '\0') {
            piVar6[4] = piVar6[4] + -1;
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar5),(int4)(1));
          }
          else {
            *(xunknown1 *)((int4)this + iVar2 + 0x890) = 0;
          }
        }
      }
      else {
        iVar3 = Get_ShlGlobals();
        *(xunknown4 *)(iVar3 + 0x514) = 10;
        *piVar6 = *piVar6 + 1;
        piVar6[4] = piVar6[4] + 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar5),(int4)(1));
      }
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar2 < 4);
  }
  iVar2 = Get_ShlGlobals();
  if ((*(char *)(iVar2 + 0x2da) == '\0') &&
     (iVar2 = Get_ShlGlobals(), *(char *)(iVar2 + 0x2db) != '\0')) {
    iVar2 = 0;
    piVar5 = this + 0x21c;
    piVar6 = this + 0x20d;
    do {
      if (*piVar5 == 1) {
        if (((iVar4 < piVar6[-1]) || (piVar6[1] <= iVar4)) ||
           ((iVar1 < *piVar6 || (piVar6[2] <= iVar1)))) {
          iVar3 = 0;
        }
        else {
          iVar3 = 2;
        }
        *piVar5 = iVar3;
        if (*(char *)(iVar2 + 0x890 + (int4)this) == '\0') {
          piVar5[4] = piVar5[4] + -1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)(piVar6 + -1)),(int4)(1));
        }
        else {
          *(xunknown1 *)(iVar2 + 0x890 + (int4)this) = 0;
        }
      }
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 4;
    } while (iVar2 < 4);
  }
  iVar2 = 0;
  piVar5 = this + 0x20c;
  piVar6 = this + 0x220;
  do {
    if (piVar6[-4] == 1) {
      if ((((iVar4 < *piVar5) || (piVar5[2] <= iVar4)) || (iVar1 < piVar5[1])) ||
         (piVar5[3] <= iVar1)) {
        if (*(char *)((int4)this + iVar2 + 0x890) == '\0') {
          *(xunknown1 *)((int4)this + iVar2 + 0x890) = 1;
          *piVar6 = *piVar6 + -1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar5),(int4)(1));
        }
      }
      else if (*(char *)((int4)this + iVar2 + 0x890) != '\0') {
        *(xunknown1 *)((int4)this + iVar2 + 0x890) = 0;
        *piVar6 = *piVar6 + 1;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x48))))((int4)(this + -0xd0c),(int4)((int4)piVar5),(int4)(1));
      }
    }
    iVar2 = iVar2 + 1;
    piVar6 = piVar6 + 1;
    piVar5 = piVar5 + 4;
  } while (iVar2 < 4);
  iVar4 = Get_DlgGlobals();
  if (*(char *)(iVar4 + 0x60) != '\0') {
    iVar4 = Get_DlgGlobals();
    *(xunknown1 *)(iVar4 + 0x60) = 0;
    this[0x21e] = 2;
  }
  iVar4 = 0;
  do {
    if (this[iVar4 + 0x21c] != 2) goto code_r0x004ddaf1;
    this[iVar4 + 0x21c] = 0;
    switch((int4)(iVar4)) {
    case 0:
    case 1:
      if (this[(iVar4 + 0x8c) * 4] == 0) {
        Sprite_Adpt__PickPetz(this + -0xd0c,iVar4);
      }
      else {
        iVar2 = 0;
        a7 = (char *)0x0;
        a6 = (char *)0x0;
        a5 = 0;
        iVar1 = Get_DlgGlobals();
        WarnErr__WarningMessageWithShutoff
                  (0x13,0x1586,0x1589,(bool *)(iVar1 + 0x167),a5,a6,a7,iVar2);
      }
      iVar1 = this[-0xd0c];
      piVar5 = aiStack_3c;
      goto code_r0x004ddaea;
    case 2:
      iVar4 = 0;
      piVar5 = this + 0x230;
      do {
        if ((*piVar5 != 0) && (*(char *)(*piVar5 + 0x3e0c) == '\0')) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 4;
      } while (iVar4 < 2);
      if (iVar4 == 2) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x2a4))))((int4)(this + -0xd0c),(int4)(aiStack_28),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
        sub_401220(0x14,0x1587,0x1589,-0x7b5b0000,1);
      }
      else {
        aiStack_50[0] = 4;
        PetzApp_CommandList__Push((int4 *)A(0x6587e0),aiStack_50);
      }
      break;
    case 3:
      Oberon__PickArea((int4 *)A(0x66a810),this[0x21a],this[0x219]);
      iVar1 = this[-0xd0c];
      piVar5 = aiStack_14;
code_r0x004ddaea:
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar1 + 0x2a4))))((int4)(this + -0xd0c),(int4)(piVar5),(int4)(0),(int4)(((int4)(false)&0xff)!=0),(int4)(100),(int4)(0),(int4)(0));
    }
code_r0x004ddaf1:
    iVar4 = iVar4 + 1;
    if (3 < iVar4) {
      return;
    }
  } while( true );
}
#undef piRam0066a0a4
#undef iRam0066a094
#undef aiStack_50
#undef aiStack_3c
#undef aiStack_28
#undef aiStack_14

/* 4ddb70 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
void __thiscall Sprite_Adpt__RunUpdate(int4 *this);
void __thiscall Sprite_Adpt__RunUpdate(int4 *this)

{
  AlpoSprite__RunUpdate(this);
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this[0x23b] + 0x3430) + 8))))((int4)((int4 *)(this[0x23b] + 0x3430)));
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(this[-0xd0c] + 0x1ac))))((int4)(this + -0xd0c),(int4)(0));
  return;
}

/* 4ddbb0 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
#define iRam0064a3e4 (*(int4 *)A(0x64a3e4))
#define iRam0064a3e0 (*(int4 *)A(0x64a3e0))
void __thiscall Sprite_Adpt__FixRects(int4 *this, bool a1);
#define iStack_50 (*(int4 *)(_stk+0))
#define iStack_4c (*(int4 *)(_stk+4))
#define iStack_48 (*(int4 *)(_stk+8))
#define iStack_44 (*(int4 *)(_stk+12))
#define aiStack_40 (*(int4 (*) [4])(_stk+16))
#define xStack_30 (*(xunknown4 *)(_stk+32))
#define xStack_2c (*(xunknown4 *)(_stk+36))
#define xStack_28 (*(xunknown4 *)(_stk+40))
#define xStack_24 (*(xunknown4 *)(_stk+44))
#define axStack_20 (*(xunknown1 (*) [16])(_stk+48))
#define aiStack_10 (*(int4 (*) [4])(_stk+64))
void __thiscall Sprite_Adpt__FixRects(int4 *this, bool a1)

{
  char _stk[80] __attribute__((aligned(4)));

  bool bVar1;
  int2 iVar2;
  int4 *piVar3;
  int4 a1_00;
  int4 *piVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;











  
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this + 0x238))))((int4)(this))&0xff)!=0);
  if ((bVar1) || (a1)) {
    ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x23c))))((int4)(this),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    pxVar6 = (xunknown4 *)A(0x64a3f0);
    piVar4 = this + 0xf2c;
    piVar5 = this + 0xf19;
    do {
      iVar2 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)*pxVar6);
      piVar3 = (int4 *)Petz5Filmstrip__GetBounds
                                 ((int4 *)this[0xf09],aiStack_40,iVar2 + (int2)*piVar4);
      pxVar6 = pxVar6 + 1;
      piVar5[-1] = *piVar3;
      piVar5[1] = piVar3[2];
      *piVar5 = piVar3[1];
      piVar5[2] = piVar3[3];
      piVar5 = piVar5 + 4;
      piVar4 = piVar4 + 1;
    } while ((int4)pxVar6 < A(0x64a400));
    pxVar6 = (xunknown4 *)A(0x64a400);
    piVar4 = this + 0xf32;
    do {
      piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(this[0xf42] + 8) + 0xc))))((int4)((int4 *)(this[0xf42] + 8)),(int4)((int4)axStack_20));
      piVar5 = piVar4 + -1;
      *piVar5 = *piVar3;
      piVar4[1] = piVar3[2];
      *piVar4 = piVar3[1];
      piVar4[2] = piVar3[3];
      iVar2 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],(char *)*pxVar6);
      piVar3 = (int4 *)Petz5Filmstrip__GetBounds((int4 *)this[0xf09],aiStack_10,iVar2);
      iStack_48 = *piVar3;
      iStack_44 = piVar3[1];
      iStack_50 = *piVar5;
      iStack_4c = *piVar4;
      a1_00 = sub_42ae80(&iStack_48,(int4)aiStack_40,(int4)&iStack_50);
      sub_42c510(piVar5,a1_00);
      *piVar5 = *piVar5 + iRam0064a3e0;
      pxVar6 = pxVar6 + 1;
      *piVar4 = *piVar4 + iRam0064a3e4;
      piVar4[1] = piVar4[1] + iRam0064a3e0;
      piVar4[2] = piVar4[2] + iRam0064a3e4;
      piVar4 = piVar4 + 4;
    } while ((int4)pxVar6 < A(0x64a408));
    pxVar6 = (xunknown4 *)
             Petz5Filmstrip__GetBounds
                       (*(int4 **)(this[0xf47] + 0x3c24),aiStack_10,
                        *(int2 *)((int4)*(int4 **)(this[0xf47] + 0x3c24) + 0x112));
    xStack_30 = *pxVar6;
    xStack_28 = pxVar6[2];
    xStack_2c = pxVar6[1];
    xStack_24 = pxVar6[3];
    piVar4 = (int4 *)this[0xf47];
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x2c))))((int4)(piVar4),(int4)((int4)&xStack_30));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this[0xf47] + 0x1ac))))((int4)((int4 *)this[0xf47]),(int4)(((int4)(false)&0xff)!=0));
  }
  return;
}
#undef iRam0064a3e4
#undef iRam0064a3e0
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef aiStack_40
#undef xStack_30
#undef xStack_2c
#undef xStack_28
#undef xStack_24
#undef axStack_20
#undef aiStack_10

/* 4ddd70 */
extern void __thiscall Sprite_Door__SetDone(int4 *this);
void __thiscall Sprite_Adpt__AreaGoToCode(int4 *this);
void __thiscall Sprite_Adpt__AreaGoToCode(int4 *this)

{
  Sprite_Door__SetDone((int4 *)this[0xf47]);
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x1ac))))((int4)(this),(int4)(((int4)(true)&0xff)!=0));
  return;
}

/* 4ddd90 */
bool __thiscall Sprite_Adpt__PickLoadPetz(int4 *this);
bool __thiscall Sprite_Adpt__PickLoadPetz(int4 *this)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  piVar2 = this + 0xf3c;
  do {
    if (*piVar2 == 0) {
      this[0xf41] = iVar1;
      return true;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 4;
  } while (iVar1 < 2);
  return false;
}

/* 4dddc0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall PetzIcons__GetIcon(int4 *this, int4 *a1);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
extern int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
#define iRam006597f4 (*(int4 **)A(0x6597f4))
#define pxRam006597f0 (*(int4 **)A(0x6597f0))
#define pcRam005a71ec (*(code **)A(0x5a71ec))
#define iRam0066a59c (*(int4 *)A(0x66a59c))
#define iRam0066a598 (*(int4 *)A(0x66a598))
void __thiscall Sprite_Adpt__PickPetz(int4 *this, int4 a1);
#define iStack_150 (*(int4 *)(_stk+0))
#define iStack_14c (*(int4 *)(_stk+4))
#define iStack_148 (*(int4 *)(_stk+8))
#define iStack_144 (*(int4 *)(_stk+12))
#define aiStack_140 (*(int4 (*) [5])(_stk+16))
#define xStack_12c (*(xunknown4 *)(_stk+36))
#define xStack_128 (*(xunknown4 *)(_stk+40))
#define iStack_124 (*(int4 *)(_stk+44))
#define xStack_120 (*(xunknown4 *)(_stk+48))
#define pcStack_11c (*(char **)(_stk+52))
#define iStack_118 (*(int4 *)(_stk+56))
#define iStack_114 (*(int4 *)(_stk+60))
#define xStack_110 (*(xunknown4 *)(_stk+64))
#define acStack_100 (*(char (*) [256])(_stk+80))
void __thiscall Sprite_Adpt__PickPetz(int4 *this, int4 a1)

{
  char _stk[336] __attribute__((aligned(4)));

  char cVar1;
  xunknown4 xVar2;
  code *pcVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  int4 iVar9;
  char *pcVar10;
  char *pcVar11;














  
  this[0xf41] = a1;
  { extern int4 __cdecl dlx_adopt_pick(int4*,int4); if (dlx_adopt_pick(this,a1)) return; }   /* DELUXE: the screen with the pictures instead of the list of names */
  iVar4 = Get_ShlGlobals();
  if (*(int4 *)(iVar4 + 0x75c) != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a757c)))((int4)(*(int4 *)(iVar4 + 0x75c)));
  }
  iStack_148 = ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a74a4)))();
  *(int4 *)(iVar4 + 0x75c) = iStack_148;
  pcVar3 = pcRam005a71ec;
  piVar5 = aiStack_140;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  if (pxRam006597f0 != (int4 *)0x0) {
    iVar4 = *pxRam006597f0;
    *(xunknown1 *)(pxRam006597f0 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar4));
  }
  if (iRam006597f4 != (int4 *)0x0) {
    iVar4 = *iRam006597f4;
    *(xunknown1 *)(iRam006597f4 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar4));
  }
  iVar4 = Get_ShlGlobals();
  iStack_144 = (*(int4 *)(iVar4 + 0x278) == 2) + 1;
  iVar4 = 0;
  if (0 < iRam0066a59c - iStack_144) {
    iVar9 = 0;
    do {
      uVar7 = 0xffffffff;
      pcVar10 = (char *)(iVar9 + 0x330 + iRam0066a598);
      do {
        pcVar11 = pcVar10;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar10 = pcVar11 + -uVar7;
      pcVar11 = acStack_100;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      pcVar10 = acStack_100;
      piVar5 = (int4 *)Get_ShlGlobals();
      sub_47b0a0(piVar5,(int4)pcVar10);
      aiStack_140[4] = iVar4 + 3000;
      aiStack_140[0] = 0x2c;
      iVar6 = this[0xf46];
      aiStack_140[1] = 0x1b;
      aiStack_140[2] = 0;
      aiStack_140[3] = 0;
      xStack_12c = 0;
      xStack_128 = *(xunknown4 *)(iVar6 + iVar4 * 4);
      iStack_124 = PetzIcons__GetIcon((int4 *)A(0x66a968),(int4 *)(iVar9 + iRam0066a598));
      uVar7 = 0xffffffff;
      pcVar10 = acStack_100;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      iStack_118 = ~uVar7 - 1;
      pcStack_11c = acStack_100;
      xStack_120 = 0;
      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a749c)))((int4)(iStack_148),(int4)(iVar4),(int4)(1),(int4)((int4)aiStack_140));
      iVar4 = iVar4 + 1;
      iVar9 = iVar9 + 0x430;
    } while (iVar4 < iRam0066a59c - iStack_144);
  }
  iStack_150 = this[(uint4)(this[0xf41] != 0) * 4 + 0xf1a];
  iStack_14c = this[(uint4)(this[0xf41] != 0) * 4 + 0xf19];
  piVar5 = &iStack_150;
  iVar4 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(*(int4 *)(iVar4 + 0x540)),(int4)((int4)piVar5));
  iVar6 = Get_ShlGlobals();
  iVar9 = iStack_14c;
  iVar4 = iStack_150;
  xVar2 = *(xunknown4 *)(iVar6 + 0x75c);
  iStack_114 = 9;
  iVar6 = Get_ShlGlobals();
  *(int4 *)(iVar6 + 0x504) = iVar4;
  *(int4 *)(iVar6 + 0x508) = iVar9;
  iVar4 = Get_ShlGlobals();
  *(xunknown1 *)(iVar4 + 0x50c) = 1;
  xStack_110 = xVar2;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),&iStack_114);
  return;
}
#undef iRam006597f4
#undef pxRam006597f0
#undef pcRam005a71ec
#undef iRam0066a59c
#undef iRam0066a598
#undef iStack_150
#undef iStack_14c
#undef iStack_148
#undef iStack_144
#undef aiStack_140
#undef xStack_12c
#undef xStack_128
#undef iStack_124
#undef xStack_120
#undef pcStack_11c
#undef iStack_118
#undef iStack_114
#undef xStack_110
#undef acStack_100

/* 4ddfe0 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall sub_46cfa0(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int2 __cdecl GetNewSessionID(int2 a1);
extern int4 __cdecl sub_401430(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define pcRam005a71f0 (*(code **)A(0x5a71f0))
#define iRam006597f4 (*(int4 **)A(0x6597f4))
#define pxRam006597f0 (*(int4 **)A(0x6597f0))
#define pcRam005a71ec (*(code **)A(0x5a71ec))
#define iRam0066a598 (*(int4 *)A(0x66a598))
bool __thiscall Sprite_Adpt__LoadPetz(int4 *this, int4 a1, bool a2, bool a3);
#define xStack_530 (*(xunknown4 *)(_stk+0))
#define axStack_42e (*(xunknown1 (*) [256])(_stk+258))
#define acStack_32e (*(char (*) [262])(_stk+514))
#define iStack_228 (*(int4 *)(_stk+776))
#define iStack_220 (*(int4 *)(_stk+784))
#define uStack_21c (*(uint4 *)(_stk+788))
#define aiStack_210 (*(int4 (*) [68])(_stk+800))
#define axStack_100 (*(xunknown1 (*) [256])(_stk+1072))
bool __thiscall Sprite_Adpt__LoadPetz(int4 *this, int4 a1, bool a2, bool a3)

{
  char _stk[1328] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *pxVar5;
  xunknown4 *pxVar6;
  int4 a4;
  char *pcVar7;
  int4 a5;
  xunknown1 *pxVar8;








  
  LoadInfo__ctor(&xStack_530,-1,(char *)0x0);
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this + 0x4c))))((int4)(this),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
  iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  iVar3 = Get_ShlGlobals();
  *(int4 *)(iVar3 + 0x370) = ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 0x1e) + 0xf) * 0x14;
  iVar2 = Get_ShlGlobals();
  iVar3 = Get_ShlGlobals();
  pcVar1 = pcRam005a71ec;
  *(xunknown4 *)(iVar3 + 0x36c) = *(xunknown4 *)(iVar2 + 0x368);
  piVar4 = pxRam006597f0;
  if (pxRam006597f0 != (int4 *)0x0) {
    *(xunknown1 *)(pxRam006597f0 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(*piVar4));
  }
  if (iRam006597f4 != (int4 *)0x0) {
    iVar2 = *iRam006597f4;
    *(xunknown1 *)(iRam006597f4 + 5) = 1;
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(iVar2));
  }
  pxVar5 = (xunknown4 *)((a1 + -3000) * 0x430 + iRam0066a598);
  pxVar6 = &xStack_530;
  for (iVar2 = 0x10c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pxVar6 = *pxVar5;
    pxVar5 = pxVar5 + 1;
    pxVar6 = pxVar6 + 1;
  }
  (*(uint2*)((char*)&xStack_530+0)) = GetNewSessionID(3000);
  sub_46cfa0(aiStack_210);
  piVar4 = pxRam006597f0;
  pcVar1 = pcRam005a71f0;
  if (pxRam006597f0 != (int4 *)0x0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(*pxRam006597f0));
    *(xunknown1 *)(piVar4 + 5) = 0;
  }
  piVar4 = iRam006597f4;
  if (iRam006597f4 != (int4 *)0x0) {
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar1))((int4)(*iRam006597f4));
    *(xunknown1 *)(piVar4 + 5) = 0;
  }
  a5 = 0;
  a4 = A(0x6477a0);
  iVar3 = A(0x63bf48);
  iVar2 = 0;
  { extern void __cdecl dlx_adopt_dice(void); dlx_adopt_dice(); }   /* DELUXE: the very pet that was shown */
  piVar4 = (int4 *)XDownload__DLLNew(0,acStack_32e,iStack_228);
  iVar2 = RTDynamicCast(piVar4,iVar2,iVar3,a4,a5);
  piVar4 = this + this[0xf41] * 4 + 0xf39;
  if (iVar2 != this[this[0xf41] * 4 + 0xf3c]) {
    if ((int4 *)piVar4[1] != piVar4) {
      ((int4 *)piVar4[1])[2] = piVar4[2];
      *(int4 *)(piVar4[2] + 4) = piVar4[1];
      piVar4[2] = (int4)piVar4;
      piVar4[1] = (int4)piVar4;
    }
    piVar4[3] = iVar2;
    if (iVar2 != 0) {
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(*(int4 *)(iVar2 + 0x130) + 4) + 0x130 + iVar2));
    }
  }
  piVar4 = (int4 *)this[(this[0xf41] + 0x3cf) * 4];
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x468))))((int4)(piVar4),(int4)((int4)&xStack_530),(int4)(CONCAT31((unkint3)((uint4)iVar2 >> 8),!a2)));
    *(uint4 *)(this[(this[0xf41] + 0x3cf) * 4] + 0x39a8) =
         *(uint4 *)(this[(this[0xf41] + 0x3cf) * 4] + 0x39a8) | 0x200;
    if (a2) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[(this[0xf41] + 0x3cf) * 4] + 0x8c8))))((int4)((int4 *)this[(this[0xf41] + 0x3cf) * 4]),(int4)(0x265),(int4)(1),(int4)(2));
    }
    this[0xf41] = -1;
    return true;
  }
  if ((a2) && (a3)) {
    iVar2 = A(0x6492a4);
    if (iStack_220 != 1) {
      iVar2 = A(0x64929c);
    }
    pxVar8 = axStack_42e;
    pcVar7 = acStack_32e;
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_100),(int4)(A(0x64a514)),(int4)(iVar3 + 0x38),(int4)((int4)pcVar7),(int4)((int4)pxVar8),(int4)(iVar2));
    sub_401430(0x2e - (uint4)((uStack_21c & 1) != 0),(int4)axStack_100,(int4)&xStack_530 + 2,0x159a,
               0x159b,-0x7b5b0000,1);
  }
  this[0xf41] = -1;
  return false;
}
#undef pcRam005a71f0
#undef iRam006597f4
#undef pxRam006597f0
#undef pcRam005a71ec
#undef iRam0066a598
#undef xStack_530
#undef axStack_42e
#undef acStack_32e
#undef iStack_228
#undef iStack_220
#undef uStack_21c
#undef aiStack_210
#undef axStack_100

/* 4de2b0 */
void __thiscall Sprite_Adpt__KillPetz(int4 *this);
void __thiscall Sprite_Adpt__KillPetz(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  this = this + 0xf3a;
  iVar2 = 2;
  do {
    piVar1 = (int4 *)this[2];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 0x6c))))((int4)(piVar1),(int4)(1));
      if (this[2] != 0) {
        if ((int4 *)*this != this + -1) {
          ((int4 *)*this)[2] = this[1];
          *(int4 *)(this[1] + 4) = *this;
          this[1] = (int4)(this + -1);
          *this = (int4)(this + -1);
        }
        this[2] = 0;
      }
    }
    this = this + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

/* 4de310 */
extern int4 __stdcall sub_4b9460(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9ba0(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall Sprite_Adpt__GetIconList(int4 *this, int4 *a1);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Sprite_Adpt__GetIconList(int4 *this, int4 *a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  pvStack_28 = (void *)sub_463ff0(0);
  iStack_4 = 0;
  iVar3 = a1[1];
  piVar2 = (int4 *)*a1;
  if (iVar3 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  a1[1] = 0;
  sub_4b9ba0(a1,2);
  iVar3 = a1[1];
  if (iVar3 < 2) {
    sub_4b9460(iVar3 * 0x10 + *a1,2 - iVar3);
  }
  else if (2 < iVar3) {
    iVar3 = iVar3 + -2;
    piVar2 = (int4 *)(*a1 + 0x20);
    if (iVar3 != 0) {
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
        piVar2 = piVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  a1[1] = 2;
  Match__ctor(aiStack_1c,0);
  aiStack_1c[0] = A(0x5a76e0);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)aiStack_1c,2);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  iVar3 = 0;
  if (0 < iStack_24) {
    iVar4 = 0;
    do {
      piVar2 = *(int4 **)((int4)pvStack_28 + iVar3 * 4);
      iVar1 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x68))))((int4)(piVar2));
      if ((char)iVar1 == '\0') {
        iVar1 = *(int4 *)((int4)pvStack_28 + iVar3 * 4);
      }
      else {
        iVar1 = 0;
      }
      piVar2 = (int4 *)(iVar4 + *a1);
      iVar4 = iVar4 + 0x10;
      if (iVar1 != piVar2[3]) {
        if ((int4 *)piVar2[1] != piVar2) {
          ((int4 *)piVar2[1])[2] = piVar2[2];
          *(int4 *)(piVar2[2] + 4) = piVar2[1];
          piVar2[2] = (int4)piVar2;
          piVar2[1] = (int4)piVar2;
        }
        piVar2[3] = iVar1;
        if (iVar1 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar1 + 0x130) + 4) + 0x130 + iVar1))
          ;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4de4b0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl XOpenDIB(char *a1, int4 *a2, bool a3);
extern void __cdecl XRemapDibColor(int4 *a1, uint1 a2, uint1 a3);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl XBitmapFromDib(int4 *a1, int4 *a2);
#define cRam00658824 (*(char *)A(0x658824))
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define uRam0066a59c (*(uint4 *)A(0x66a59c))
#define piRam006626a8 (*(int4 **)A(0x6626a8))
#define iRam0066a598 (*(int4 *)A(0x66a598))
void __thiscall Sprite_Adpt__LoadPetzBMPs(int4 *this);
#define iStack_310 (*(int4 *)(_stk+0))
#define iStack_30c (*(int4 *)(_stk+4))
#define cStack_300 (*(char *)(_stk+16))
#define xStack_2ff (*(xunknown4 *)(_stk+17))
#define cStack_200 (*(char *)(_stk+272))
#define xStack_1ff (*(xunknown4 *)(_stk+273))
#define acStack_100 (*(char (*) [256])(_stk+528))
void __thiscall Sprite_Adpt__LoadPetzBMPs(int4 *this)

{
  char _stk[784] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  uint4 uVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  uint4 uVar8;
  uint4 uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  xunknown1 xStack00000000;
  bool a2;
  int4 iVar13;







  
  pcVar2 = pcRam005a70bc;
  cStack_200 = cRam00658824;
  pxVar4 = &xStack_1ff;
  for (iVar7 = 0x3f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  *(xunknown2 *)pxVar4 = 0;
  *(xunknown1 *)((int4)pxVar4 + 2) = 0;
  cStack_300 = cRam00658824;
  pxVar4 = &xStack_2ff;
  for (iVar7 = 0x3f; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  *(xunknown2 *)pxVar4 = 0;
  *(xunknown1 *)((int4)pxVar4 + 2) = 0;
  if (this[0xf46] != 0) {
    iVar7 = 0;
    if (0 < (int4)uRam0066a59c) {
      do {
        iVar13 = *(int4 *)(this[0xf46] + iVar7 * 4);
        if (iVar13 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar13));
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int4)uRam0066a59c);
    }
    if ((void *)this[0xf46] != (void *)0x0) {
      PetzDelete((void *)this[0xf46]);
      this[0xf46] = 0;
    }
  }
  uVar3 = uRam0066a59c;
  pxVar4 = (xunknown4 *)sub_463ff0(uRam0066a59c * 4);
  uVar8 = uVar3 & 0x3fffffff;
  this[0xf46] = (int4)pxVar4;
  for (; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pxVar4 = 0;
    pxVar4 = pxVar4 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(xunknown1 *)pxVar4 = 0;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  iStack_310 = 0;
  if (0 < (int4)uVar3) {
    iStack_30c = 0;
    do {
      iVar13 = -1;
      iVar7 = -1;
      a2 = true;
      pcVar10 = (char *)(iStack_30c + 0x202 + iRam0066a598);
      piVar5 = (int4 *)Get_ShlGlobals();
      iVar7 = CShlGlobals__LoadAndCheckLibrary(piVar5,pcVar10,a2,iVar7,iVar13);
      /* DELUXE: a species without a photo has an empty frame instead of ending the game */
      if (iVar7 != 0 && ((int4(__stdcall*)(int4,int4,int4))((int4(__stdcall*)(int4,int4))(*(int4*)A(0x5a7114)))(((int4(__stdcall*)(int4))(*(int4*)A(0x5a70d8)))((int4)"kernel32.dll"),(int4)"FindResourceA"))(iVar7,iStack_30c + 2 + iRam0066a598,(int4)"BMP")) {
        piVar5 = (int4 *)sub_463ff0(0x1c);
        if (piVar5 == (int4 *)0x0) {
          piVar5 = (int4 *)0x0;
        }
        else {
          piVar6 = piVar5 + 1;
          *piVar6 = A(0x5a76ac);
          piVar5[3] = (int4)piVar6;
          piVar5[2] = (int4)piVar6;
          *piVar5 = A(0x5a896c);
          *piVar6 = A(0x5a895c);
          piVar5[4] = iVar7;
          piVar5[5] = 0;
          piVar5[6] = 0;
        }
        iVar13 = A(0x64928c);
        if (*(int4 *)(iStack_30c + 0x310 + iRam0066a598) != 1) {
          iVar13 = A(0x64927c);
        }
        iVar7 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(iVar7),(int4)(0x3ea),(int4)((int4)&cStack_300),(int4)(0xff));
        if (iVar7 < 1) {
          cStack_300 = '\0';
        }
        else if (&xStack00000000 != (xunknown1 *)0x300) {
          uVar8 = 0xffffffff;
          pcVar10 = (char *)A(0x63b5a4);
          do {
            pcVar12 = pcVar10;
            if (uVar8 == 0) break;
            uVar8 = uVar8 - 1;
            pcVar12 = pcVar10 + 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar12;
          } while (cVar1 != '\0');
          uVar8 = ~uVar8;
          iVar7 = -1;
          pcVar10 = &cStack_300;
          do {
            pcVar11 = pcVar10;
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            pcVar11 = pcVar10 + 1;
            cVar1 = *pcVar10;
            pcVar10 = pcVar11;
          } while (cVar1 != '\0');
          pcVar10 = pcVar12 + -uVar8;
          pcVar12 = pcVar11 + -1;
          for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar10;
            pcVar10 = pcVar10 + 4;
            pcVar12 = pcVar12 + 4;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pcVar12 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            pcVar12 = pcVar12 + 1;
          }
        }
        uVar8 = 0xffffffff;
        pcVar10 = (char *)(iStack_30c + 2 + iRam0066a598);
        do {
          pcVar12 = pcVar10;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar12 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar12;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar10 = pcVar12 + -uVar8;
        pcVar12 = acStack_100;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar12 = *(xunknown4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)&cStack_200),(int4)(A(0x64a524)),(int4)(iVar13),(int4)((int4)&cStack_300),(int4)((int4)acStack_100));
        piVar6 = (int4 *)XOpenDIB(&cStack_200,piVar5,true);
        XRemapDibColor(piVar6,0xfd,0xf3);
        iVar7 = XBitmapFromDib(piVar6,piRam006626a8);
        *(int4 *)(this[0xf46] + iStack_310 * 4) = iVar7;
        if (piVar6 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar6)))((int4)(piVar6),(int4)(1));
        }
        if (piVar5 != (int4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar5)))((int4)(piVar5),(int4)(1));
        }
      }
      iStack_310 = iStack_310 + 1;
      iStack_30c = iStack_30c + 0x430;
    } while (iStack_310 < (int4)uVar3);
  }
  return;
}
#undef cRam00658824
#undef pcRam005a70bc
#undef uRam0066a59c
#undef piRam006626a8
#undef iRam0066a598
#undef iStack_310
#undef iStack_30c
#undef cStack_300
#undef xStack_2ff
#undef cStack_200
#undef xStack_1ff
#undef acStack_100

/* 4de740 */
extern void __cdecl PetzDelete(void *a1);
#define pcRam005a70bc (*(code **)A(0x5a70bc))
#define uRam0066a59c (*(int4 *)A(0x66a59c))
void __thiscall Sprite_Adpt__KillPetzBMPs(int4 *this);
void __thiscall Sprite_Adpt__KillPetzBMPs(int4 *this)

{
  int4 iVar1;
  code *pcVar2;
  int4 iVar3;
  
  pcVar2 = pcRam005a70bc;
  if (this[0xf46] != 0) {
    iVar3 = 0;
    if (0 < uRam0066a59c) {
      do {
        iVar1 = *(int4 *)(this[0xf46] + iVar3 * 4);
        if (iVar1 != 0) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(iVar1));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < uRam0066a59c);
    }
    if ((void *)this[0xf46] != (void *)0x0) {
      PetzDelete((void *)this[0xf46]);
      this[0xf46] = 0;
    }
  }
  return;
}
#undef pcRam005a70bc
#undef uRam0066a59c

/* 4de7a0 */
extern void __thiscall TextInfo__AdoptText(int4 *this, char *a1, int4 a2);
extern int4 __thiscall sub_41e080(int4 *this, int4 a1);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern int4 __stdcall sub_41b3a0(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4 *a1, int4 *a2, bool a3);
extern int4 __cdecl Get_SSvGlobals(void);
extern int4 __thiscall CSSvGlobals__SetNumAdoptedPetz(int4 *this);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __cdecl DoNameAndAdoptPetDialog(int4 *a1, int4 *a2, bool *a3);
extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern int4 __thiscall sub_41b350(int4 *this, int4 a1);
extern int4 __thiscall sub_41e1d0(int4 *this, int4 a1);
extern int4 __thiscall sub_4ceb10(int4 *this, int4 a1);
#define iRam0066aa14 (*(int4 *)A(0x66aa14))
#define iRam0066aa00 (*(int4 *)A(0x66aa00))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define pxRam006597e4 (*(int4 **)A(0x6597e4))
#define iRam0066aa10 (*(int4 *)A(0x66aa10))
void __thiscall Sprite_Adpt__RunAdoptCertificate(int4 *this);
#define bStack_45f (*(bool *)(_stk+1))
#define acStack_45e (*(char (*) [2])(_stk+2))
#define iStack_45c (*(int4 *)(_stk+4))
#define iStack_458 (*(int4 *)(_stk+8))
#define piStack_454 (*(int4 **)(_stk+12))
#define piStack_450 (*(int4 **)(_stk+16))
#define iStack_44c (*(int4 *)(_stk+20))
#define piStack_448 (*(int4 **)(_stk+24))
#define axStack_444 (*(xunknown4 (*) [2])(_stk+28))
#define xStack_43c (*(xunknown4 *)(_stk+36))
#define uStack_128 (*(uint4 *)(_stk+824))
#define xStack_c (*(xunknown4 *)(_stk+1108))
#define xStack_8 (*(xunknown4 *)(_stk+1112))
#define xStack_4 (*(xunknown4 *)(_stk+1116))
void __thiscall Sprite_Adpt__RunAdoptCertificate(int4 *this)

{
  char _stk[1120] __attribute__((aligned(4)));

  char cVar1;
  int4 *piVar2;
  bool bVar3;
  bool bVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  uint4 uVar8;
  uint4 uVar9;
  xunknown4 *pxVar10;
  char *pcVar11;
  xunknown4 *pxVar12;
  char *pcVar13;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar14;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_448 = this;
  LoadInfo__ctor(&xStack_43c,-1,(char *)0x0);
  bVar3 = false;
  bStack_45f = false;
  iStack_45c = 0;
  this = this + 0xf3c;
  do {
    acStack_45e[iStack_45c] = ((char)0x01);
    iVar5 = *this;
    if ((iVar5 != 0) && (*(char *)(iVar5 + 0x3e0c) == '\0')) {
      pxVar10 = (xunknown4 *)(iVar5 + 0x3694);
      pxVar12 = &xStack_43c;
      for (iVar7 = 0x10c; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pxVar12 = *pxVar10;
        pxVar10 = pxVar10 + 1;
        pxVar12 = pxVar12 + 1;
      }
      bVar4 = DoNameAndAdoptPetDialog(&xStack_43c,*(int4 **)(iVar5 + 0x4b64),&bStack_45f);
      if (bVar4) {
        uVar8 = 0xffffffff;
        acStack_45e[iStack_45c] = '\0';
        bVar3 = true;
        pcVar11 = (char *)((int4)&xStack_43c + 2);
        do {
          pcVar13 = pcVar11;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar13 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar13;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar11 = pcVar13 + -uVar8;
        pcVar13 = (char *)(*this + 0x3696);
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar13 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)*this + 0x474))))((int4)((int4 *)*this),(int4)(0xf3));
        *(xunknown1 *)(*(int4 *)(*this + 0x4b64) + 0x5bbb2) = 0;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7150)))((int4)((int4)axStack_444));
        *(xunknown4 *)(*(int4 *)(*this + 0x4b64) + 0x9bc) = axStack_444[0];
        iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        iVar14 = -1;
        *(int4 *)(*(int4 *)(*(int4 *)(*this + 0x4b64) + 0x5bbb4) + 0x18) = iVar5;
        iVar5 = *(int4 *)(*this + 0x4b64);
        iVar7 = Get_ShlGlobals();
        TextInfo__AdoptText(*(int4 **)(iVar5 + 0x5bbb8),(char *)(iVar7 + 0x240),iVar14);
        iVar5 = *(int4 *)(*(int4 *)(*this + 0x4b64) + 0x9b0);
        iVar7 = *(int4 *)(iVar5 + 0x160);
        iVar14 = PetzInfo__GetJuvenileAge();
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x10))))((int4)((int4 *)(iVar5 + 0x160)),(int4)(iVar14));
        if ((uStack_128 >> 3 & 1) != 0) {
          *(xunknown1 *)(*(int4 *)(*this + 0x4b64) + 0x5bbb1) = 1;
        }
        uVar8 = *(uint4 *)(*this + 0x39a8);
        if ((uVar8 & 0x200) != 0) {
          *(uint4 *)(*this + 0x39a8) = uVar8 ^ 0x200;
        }
        iVar5 = *this;
        sub_41e080(&iRam0066aa00,iRam0066aa04 + 1);
        iRam0066aa04 = iRam0066aa04 + 1;
        pxVar10 = (xunknown4 *)(iRam0066aa04 * 0x430 + -0x430 + iRam0066aa00);
        sub_41e140((int4)pxVar10,1);
        pxVar12 = (xunknown4 *)(iVar5 + 0x3694);
        for (iVar7 = 0x10c; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pxVar10 = *pxVar12;
          pxVar12 = pxVar12 + 1;
          pxVar10 = pxVar10 + 1;
        }
        piStack_450 = &iStack_458;
        piStack_454 = &iStack_458;
        iVar5 = *(int4 *)(*this + 0x4b64);
        xStack_4 = 0;
        iStack_44c = 0;
        iStack_458 = A(0x5a79ec);
        sub_41b350(&iStack_458,iVar5);
        xStack_4 = 1;
        sub_41e1d0(&iRam0066aa10,iRam0066aa14 + 1);
        iRam0066aa14 = iRam0066aa14 + 1;
        piVar6 = (int4 *)(iRam0066aa14 * 0x10 + -0x10 + iRam0066aa10);
        sub_41b3a0((int4)piVar6,1);
        sub_41b350(piVar6,iStack_44c);
        xStack_4 = 0xffffffff;
        iStack_458 = A(0x5a76ac);
        if (piStack_454 != &iStack_458) {
          XDLink__Detach(&iStack_458);
        }
        if (pxRam006597e4 != (int4 *)0x0) {
          iVar5 = *pxRam006597e4;
          *(xunknown1 *)(pxRam006597e4 + 5) = 1;
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ec)))((int4)(iVar5));
        }
        PetzInfo__SaveAnAdoptedPet
                  ((int4 *)(iRam0066aa04 * 0x430 + -0x430 + iRam0066aa00),
                   *(int4 **)(iRam0066aa14 * 0x10 + -4 + iRam0066aa10),true);
        piVar6 = pxRam006597e4;
        if (pxRam006597e4 != (int4 *)0x0) {
          iVar5 = *pxRam006597e4;
          *(xunknown1 *)((int4)pxRam006597e4 + 0x15) = 1;
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(iVar5));
          *(xunknown1 *)(piVar6 + 5) = 0;
        }
      }
    }
    this = this + 4;
    iStack_45c = iStack_45c + 1;
    if (1 < iStack_45c) {
      if (bVar3) {
        iVar5 = 0;
        piVar6 = piStack_448 + 0xf3a;
        do {
          piVar2 = (int4 *)piVar6[2];
          if ((piVar2 != (int4 *)0x0) && (acStack_45e[iVar5] != '\0')) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x6c))))((int4)(piVar2),(int4)(1));
          }
          if (piVar6[2] != 0) {
            if ((int4 *)*piVar6 != piVar6 + -1) {
              ((int4 *)*piVar6)[2] = piVar6[1];
              *(int4 *)(piVar6[1] + 4) = *piVar6;
              piVar6[1] = (int4)(piVar6 + -1);
              *piVar6 = (int4)(piVar6 + -1);
            }
            piVar6[2] = 0;
          }
          iVar5 = iVar5 + 1;
          piVar6 = piVar6 + 4;
        } while (iVar5 < 2);
        sub_4ceb10((int4 *)A(0x66a810),A(0x63aebc));
        piVar6 = (int4 *)Get_SSvGlobals();
        CSSvGlobals__SetNumAdoptedPetz(piVar6);
      }
      *unaff_FS_OFFSET = xStack_c;
      return;
    }
  } while( true );
}
#undef iRam0066aa14
#undef iRam0066aa00
#undef iRam0066aa04
#undef pxRam006597e4
#undef iRam0066aa10
#undef bStack_45f
#undef acStack_45e
#undef iStack_45c
#undef iStack_458
#undef piStack_454
#undef piStack_450
#undef iStack_44c
#undef piStack_448
#undef axStack_444
#undef xStack_43c
#undef uStack_128
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4deb50 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
int2 __thiscall Sprite_Adpt__GetButtIndex(int4 *this, int4 a1);
int2 __thiscall Sprite_Adpt__GetButtIndex(int4 *this, int4 a1)

{
  int2 iVar1;
  
  iVar1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x64a3f0)));
  return iVar1 + (int2)this[a1 + 0xf2c];
}

/* 4deb80 */
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
int2 __thiscall Sprite_Adpt__GetIconIndex(int4 *this, int4 a1);
int2 __thiscall Sprite_Adpt__GetIconIndex(int4 *this, int4 a1)

{
  int2 iVar1;
  
  iVar1 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],*(char **)(a1 * 4 + A(0x64a400)));
  return iVar1;
}

/* 4deba0 */
extern void __thiscall AlpoSprite__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
extern void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, int2 a1, int4 *a2, int4 *a3, int4 *a4, int4 a5);
extern int4 __thiscall sub_47b0a0(int4 *this, int4 a1);
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern void __thiscall XDrawPort__XDrawText(int4 *this, char *a1, int4 *a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall XDrawPort__GetTextRect(int4 *this, int4 *ret, char *a1, int4 a2, int4 a3);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
#define iRam0064a3ec (*(int4 *)A(0x64a3ec))
#define pcRam0064a3fc (*(char **)A(0x64a3fc))
#define pcRam0064a3f8 (*(char **)A(0x64a3f8))
#define iRam0064a3e8 (*(int4 *)A(0x64a3e8))
void __thiscall Sprite_Adpt__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4);
#define iStack_1a4 (*(int4 *)(_stk+0))
#define iStack_1a0 (*(int4 *)(_stk+4))
#define iStack_19c (*(int4 *)(_stk+8))
#define iStack_198 (*(int4 *)(_stk+12))
#define iStack_194 (*(int4 *)(_stk+16))
#define iStack_190 (*(int4 *)(_stk+20))
#define iStack_18c (*(int4 *)(_stk+24))
#define iStack_188 (*(int4 *)(_stk+28))
#define iStack_184 (*(int4 *)(_stk+32))
#define piStack_180 (*(int4 **)(_stk+36))
#define piStack_17c (*(int4 **)(_stk+40))
#define iStack_178 (*(int4 *)(_stk+44))
#define iStack_174 (*(int4 *)(_stk+48))
#define iStack_170 (*(int4 *)(_stk+52))
#define iStack_16c (*(int4 *)(_stk+56))
#define iStack_168 (*(int4 *)(_stk+60))
#define iStack_164 (*(int4 *)(_stk+64))
#define iStack_160 (*(int4 *)(_stk+68))
#define iStack_15c (*(int4 *)(_stk+72))
#define axStack_158 (*(xunknown1 (*) [8])(_stk+76))
#define axStack_150 (*(xunknown1 (*) [8])(_stk+84))
#define axStack_148 (*(xunknown1 (*) [8])(_stk+92))
#define axStack_140 (*(xunknown1 (*) [8])(_stk+100))
#define axStack_138 (*(xunknown1 (*) [8])(_stk+108))
#define aiStack_130 (*(int4 (*) [4])(_stk+116))
#define aiStack_120 (*(int4 (*) [4])(_stk+132))
#define aiStack_110 (*(int4 (*) [4])(_stk+148))
#define acStack_100 (*(char (*) [256])(_stk+164))
void __thiscall Sprite_Adpt__Draw(int4 *this, int4 *a1, int4 *a2, int4 *a3, int4 a4)

{
  char _stk[420] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int2 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  char *pcVar9;
  char *pcVar10;
  int4 *a2_00;
  int4 *a3_00;
  int4 *a4_00;
  xunknown1 *pxVar11;
  int4 iVar12;




























  
  AlpoSprite__Draw(this,a1,a2,a3,a4);
  iStack_184 = 0;
  do {
    iVar6 = iStack_184;
    switch((int4)(iStack_184)) {
    case 0:
    case 1:
      iVar3 = Petz5Filmstrip__GetCommentIndex
                        ((int4 *)this[0xf09],*(char **)(iStack_184 * 4 + A(0x64a3f0)));
      piVar5 = this + (iVar6 + 0x3c6) * 4;
      Petz5Filmstrip__DrawFilmstripImage
                ((int4 *)this[0xf09],iVar3 + (int2)this[iVar6 + 0xf2c],a3,piVar5,piVar5,0xfd);
      piVar4 = (int4 *)this[(iVar6 + 0x3cf) * 4];
      piStack_180 = this + (iVar6 + 0x3cf) * 4;
      if (piVar4 == (int4 *)0x0) {
        iVar6 = this[iVar6 + 0xf2c];
        iStack_194 = *piVar5 + iVar6;
        iStack_190 = piVar5[1] + iVar6;
        iStack_18c = piVar5[2] + iVar6;
        iStack_188 = piVar5[3] + iVar6;
        pcVar9 = (char *)A(0x64a544);
      }
      else {
        iVar3 = (int2)this[iVar6 + 0xf2c];
        piStack_17c = this + iVar6 * 4;
        iVar12 = 0xfd;
        a3_00 = piStack_17c + 0xf31;
        a2_00 = a3;
        a4_00 = a3_00;
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x478))))((int4)(piVar4));
        { extern int4 __cdecl dlx_species_draw(int4*,int4*,int4*); if(!dlx_species_draw((int4*)*piStack_180,a3,a3_00))   /* DELUXE: a bunny is not a star */
          Petz5Filmstrip__DrawFilmstripImage(piVar4,iVar3,a2_00,a3_00,a4_00,iVar12);
        }
        iStack_18c = piVar5[2];
        iVar12 = piVar5[1];
        iVar2 = piVar5[3];
        iVar6 = this[iVar6 + 0xf2c];
        iStack_194 = piStack_17c[0xf33];
        iStack_190 = iVar12 + iVar6;
        iStack_188 = iVar2 + iVar6;
        iVar6 = *piStack_180;
        pcVar9 = (char *)(iVar6 + 0x39c4);
      }
      uVar7 = 0xffffffff;
      do {
        pcVar10 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar10 + -uVar7;
      pcVar10 = acStack_100;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar9 = acStack_100;
      piVar5 = (int4 *)Get_ShlGlobals();
      sub_47b0a0(piVar5,(int4)pcVar9);
      if (iStack_184 == 1) {
        iStack_194 = iStack_194 + -2;
        iStack_18c = iStack_18c + 7;
      }
      iStack_18c = iStack_18c + -10;
      piVar5 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_130,acStack_100,1,1);
      iStack_1a4 = *piVar5;
      iStack_19c = piVar5[2];
      iStack_1a0 = piVar5[1];
      iStack_198 = piVar5[3];
      iStack_170 = (iStack_19c + iStack_1a4) / 2;
      iStack_16c = (iStack_1a0 + iStack_198) / 2;
      piVar5 = &iStack_170;
      pxVar11 = axStack_148;
      piVar4 = (int4 *)sub_439320(&iStack_194,(int4)axStack_158);
      iVar6 = sub_42ae80(piVar4,(int4)pxVar11,(int4)piVar5);
      sub_42c510(&iStack_1a4,iVar6);
      if (iStack_1a4 < iStack_194) {
        iVar6 = iStack_194 - iStack_1a4;
        iStack_1a4 = iStack_1a4 + iVar6;
        iStack_19c = iStack_19c + iVar6;
      }
      iVar6 = (iStack_18c - iStack_194) + -0xf;
      break;
    case 2:
      iVar3 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],pcRam0064a3f8);
      piVar5 = this + 0xf20;
      Petz5Filmstrip__DrawFilmstripImage
                ((int4 *)this[0xf09],iVar3 + (int2)this[0xf2e],a3,piVar5,piVar5,0xfd);
      iVar6 = this[0xf2e];
      iVar12 = this[0xf22];
      iVar2 = this[0xf23];
      iStack_194 = *piVar5 + iVar6;
      iStack_190 = this[0xf21] + iVar6;
      iStack_18c = iVar12 + iVar6;
      iStack_188 = iVar2 + iVar6;
      uVar7 = 0xffffffff;
      pcVar9 = (char *)A(0x64a538);
      do {
        pcVar10 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar10 + -uVar7;
      pcVar10 = acStack_100;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar9 = acStack_100;
      piVar5 = (int4 *)Get_ShlGlobals();
      sub_47b0a0(piVar5,(int4)pcVar9);
      piVar5 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_110,acStack_100,1,1);
      iStack_1a4 = *piVar5;
      iStack_19c = piVar5[2];
      iStack_1a0 = piVar5[1];
      iStack_198 = piVar5[3];
      iStack_178 = (iStack_19c + iStack_1a4) / 2;
      iStack_174 = (iStack_1a0 + iStack_198) / 2;
      piVar5 = &iStack_178;
      pxVar11 = axStack_150;
      piVar4 = (int4 *)sub_439320(&iStack_194,(int4)axStack_138);
      iVar6 = sub_42ae80(piVar4,(int4)pxVar11,(int4)piVar5);
      sub_42c510(&iStack_1a4,iVar6);
      if (iStack_1a4 < iStack_194) {
        iVar6 = iStack_194 - iStack_1a4;
        iStack_1a4 = iStack_1a4 + iVar6;
        iStack_19c = iStack_19c + iVar6;
      }
      iStack_1a4 = iStack_1a4 + iRam0064a3e8;
      iStack_1a0 = iStack_1a0 + iRam0064a3ec;
      iStack_19c = iStack_19c + iRam0064a3e8;
      iStack_198 = iStack_198 + iRam0064a3ec;
      iVar6 = iStack_18c - iStack_194;
      break;
    case 3:
      iVar3 = Petz5Filmstrip__GetCommentIndex((int4 *)this[0xf09],pcRam0064a3fc);
      piVar5 = this + 0xf24;
      Petz5Filmstrip__DrawFilmstripImage
                ((int4 *)this[0xf09],iVar3 + (int2)this[0xf2f],a3,piVar5,piVar5,0xfd);
      iVar6 = this[0xf2f];
      iVar12 = this[0xf26];
      iVar2 = this[0xf27];
      iStack_194 = *piVar5 + iVar6;
      iStack_190 = this[0xf25] + iVar6;
      iStack_18c = iVar12 + iVar6;
      iStack_188 = iVar2 + iVar6;
      uVar7 = 0xffffffff;
      pcVar9 = (char *)A(0x64a530);
      do {
        pcVar10 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar10 + -uVar7;
      pcVar10 = acStack_100;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar9 = acStack_100;
      piVar5 = (int4 *)Get_ShlGlobals();
      sub_47b0a0(piVar5,(int4)pcVar9);
      piVar5 = (int4 *)XDrawPort__GetTextRect(a3,aiStack_120,acStack_100,1,1);
      iStack_1a4 = *piVar5;
      iStack_19c = piVar5[2];
      iStack_1a0 = piVar5[1];
      iStack_198 = piVar5[3];
      iStack_160 = (iStack_19c + iStack_1a4) / 2;
      iStack_15c = (iStack_1a0 + iStack_198) / 2;
      iStack_168 = (iStack_18c + iStack_194) / 2;
      iStack_164 = (iStack_188 + iStack_190) / 2;
      iVar6 = sub_42ae80(&iStack_168,(int4)axStack_140,(int4)&iStack_160);
      sub_42c510(&iStack_1a4,iVar6);
      if (iStack_1a4 < iStack_194) {
        iVar6 = iStack_194 - iStack_1a4;
        iStack_1a4 = iStack_1a4 + iVar6;
        iStack_19c = iStack_19c + iVar6;
      }
      iVar6 = iStack_18c - iStack_194;
      break;
    default:
      goto code_r0x004df0e1;
    }
    XDrawPort__XDrawText(a3,acStack_100,&iStack_1a4,0xf5,-1,1,1,iVar6);
code_r0x004df0e1:
    iStack_184 = iStack_184 + 1;
    if (3 < iStack_184) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[0xf47] + 0x70))))((int4)((int4 *)this[0xf47]),(int4)(a3),(int4)(0));
      return;
    }
  } while( true );
}
#undef iRam0064a3ec
#undef pcRam0064a3fc
#undef pcRam0064a3f8
#undef iRam0064a3e8
#undef iStack_1a4
#undef iStack_1a0
#undef iStack_19c
#undef iStack_198
#undef iStack_194
#undef iStack_190
#undef iStack_18c
#undef iStack_188
#undef iStack_184
#undef piStack_180
#undef piStack_17c
#undef iStack_178
#undef iStack_174
#undef iStack_170
#undef iStack_16c
#undef iStack_168
#undef iStack_164
#undef iStack_160
#undef iStack_15c
#undef axStack_158
#undef axStack_150
#undef axStack_148
#undef axStack_140
#undef axStack_138
#undef aiStack_130
#undef aiStack_120
#undef aiStack_110
#undef acStack_100
