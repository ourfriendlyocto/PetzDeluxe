#include "petz.h"

/* 4e97b0 */
extern int4 __thiscall AlpoSprite__ctor(int4 *this, int4 x0);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Sprite_Prop__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_Prop__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar2 = this + 0xf2a;
    this[0x4c] = A(0x5bbd8c);
    this[0xd0d] = A(0x5bbd84);
    this[0xf2c] = (int4)piVar2;
    this[0xf2b] = (int4)piVar2;
    *piVar2 = A(0x5a76d0);
    xStack_4 = 0;
  }
  AlpoSprite__ctor(this,0);
  xStack_4 = 1;
  this[0xf20] = 0;
  this[0xf21] = 0;
  this[0xf22] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf20] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  this[0xf23] = 0;
  this[0xf24] = 0;
  this[0xf25] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf23] = iVar1;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  this[0xf26] = 0;
  this[0xf27] = 0;
  this[0xf28] = 0;
  iVar1 = sub_463ff0(0);
  this[0xf26] = iVar1;
  *this = A(0x5bba98);
  this[0xd0c] = A(0x5bba64);
  this[0xd93] = A(0x5bba54);
  iVar1 = *(int4 *)(this[0x4c] + 4);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),4);
  *(xunknown4 *)(iVar1 + 0x130 + (int4)this) = A(0x5bba44);
  *(xunknown1 *)((int4)this + 0x3665) = 0;
  *(xunknown1 *)((int4)this + 0x3667) = 0;
  *(xunknown1 *)(this + 0xd9a) = 0;
  *(xunknown1 *)((int4)this + 0x3669) = 0;
  *(xunknown1 *)((int4)this + 0x366a) = 0;
  this[0xf19] = 1;
  *(xunknown1 *)(this + 0xf1a) = 0;
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  this[0xf1d] = 0;
  this[0xf1e] = 0;
  *(xunknown1 *)(this + 0xf1f) = 1;
  iVar1 = this[0xf21];
  piVar2 = (int4 *)this[0xf20];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  this[0xf21] = 0;
  iVar1 = this[0xf24];
  piVar2 = (int4 *)this[0xf23];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  this[0xf24] = 0;
  iVar1 = this[0xf27];
  piVar2 = (int4 *)this[0xf26];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 8))))((int4)(piVar2),(int4)(0));
      piVar2 = piVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  this[0xf27] = 0;
  *(xunknown1 *)(this + 0xf18) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ea5a0 */
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __stdcall sub_4eaa50(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4ea9d0(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
int4 __thiscall Sprite_Prop__RemDependency(int4 *this, int4 *a1);
#define iStack_8 (*(int4 *)(_stk+0))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall Sprite_Prop__RemDependency(int4 *this, int4 *a1)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;


  
  piVar5 = a1;
  iVar6 = 0;
  if (0 < this[0xf21]) {
    piVar1 = this + 0xf20;
    piVar2 = (int4 *)(this[0xf20] + 0xc);
    do {
      if ((int4 *)*piVar2 == a1) {
        iVar3 = this[0xf21] + -1;
        if (iVar6 < iVar3) {
          a1 = (int4 *)*piVar1;
          iVar4 = sub_463ff0(this[0xf22] << 4);
          iVar3 = this[0xf21];
          *piVar1 = iVar4;
          this[0xf21] = iVar3 + -1;
          sub_4ea9d0(iVar4,iVar3 + -1);
          sub_4eaa50(*piVar1,(int4)a1,iVar6);
          sub_4eaa50(iVar6 * 0x10 + *piVar1,(int4)(a1 + (iVar6 + 1) * 4),this[0xf21] - iVar6);
          sub_4b9b60((int4)&a1,this[0xf21] + 1);
          return (int4)piVar5;
        }
        this[0xf21] = iVar3;
        sub_4eaa20(iVar3 * 0x10 + *piVar1,1);
        return (int4)piVar5;
      }
      iVar6 = iVar6 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar6 < this[0xf21]);
  }
  iVar6 = 0;
  if (0 < this[0xf24]) {
    piVar1 = this + 0xf23;
    piVar2 = (int4 *)(this[0xf23] + 0xc);
    do {
      if ((int4 *)*piVar2 == a1) {
        iVar3 = this[0xf24] + -1;
        if (iVar6 < iVar3) {
          iVar3 = this[0xf25];
          a1 = (int4 *)*piVar1;
          iVar4 = sub_463ff0(iVar3 << 4);
          iVar3 = this[0xf24];
          *piVar1 = iVar4;
          this[0xf24] = iVar3 + -1;
          sub_4ea9d0(iVar4,iVar3 + -1);
          sub_4eaa50(*piVar1,(int4)a1,iVar6);
          sub_4eaa50(iVar6 * 0x10 + *piVar1,(int4)(a1 + (iVar6 + 1) * 4),this[0xf24] - iVar6);
          sub_4b9b60((int4)&a1,this[0xf24] + 1);
          return (int4)piVar5;
        }
        this[0xf24] = iVar3;
        sub_4eaa20(iVar3 * 0x10 + *piVar1,1);
        return (int4)piVar5;
      }
      iVar6 = iVar6 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar6 < this[0xf24]);
  }
  iVar6 = 0;
  if (0 < this[0xf27]) {
    piVar1 = this + 0xf26;
    piVar2 = (int4 *)(this[0xf26] + 0xc);
    while ((int4 *)*piVar2 != a1) {
      iVar6 = iVar6 + 1;
      piVar2 = piVar2 + 4;
      if (this[0xf27] <= iVar6) {
        return (int4)a1;
      }
    }
    iVar3 = this[0xf27] + -1;
    if (iVar3 <= iVar6) {
      this[0xf27] = iVar3;
      sub_4eaa20(iVar3 * 0x10 + *piVar1,1);
      return (int4)piVar5;
    }
    iVar3 = this[0xf28];
    iStack_8 = *piVar1;
    iVar4 = sub_463ff0(iVar3 << 4);
    iVar3 = this[0xf27];
    *piVar1 = iVar4;
    this[0xf27] = iVar3 + -1;
    sub_4ea9d0(iVar4,iVar3 + -1);
    piVar5 = (int4 *)*piVar1;
    if (0 < iVar6) {
      iStack_4 = iVar6;
      iVar3 = iStack_8;
      do {
        sub_481e80(piVar5,*(int4 *)(iVar3 + 0xc));
        iStack_4 = iStack_4 + -1;
        iVar3 = iVar3 + 0x10;
        piVar5 = piVar5 + 4;
      } while (iStack_4 != 0);
    }
    iVar3 = this[0xf27] - iVar6;
    if (0 < iVar3) {
      iVar4 = (iVar6 + 1) * 0x10 + iStack_8;
      piVar5 = (int4 *)(iVar6 * 0x10 + *piVar1);
      do {
        sub_481e80(piVar5,*(int4 *)(iVar4 + 0xc));
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 0x10;
        piVar5 = piVar5 + 4;
      } while (iVar3 != 0);
    }
    sub_4eaa20(iStack_8,this[0xf27] + 1);
    sub_406510((int4)&iStack_8);
  }
  return (int4)a1;
}
#undef iStack_8
#undef iStack_4

/* 4e9a20 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_Prop__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define uStack_4 (*(uint4 *)(_stk+8))
void __thiscall Sprite_Prop__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = this[0xf27];
  piVar3 = (int4 *)this[0xf26];
  uStack_4 = 2;
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[0xf26] != (void *)0x0) {
    PetzDelete((void *)this[0xf26]);
    this[0xf26] = 0;
  }
  iVar2 = this[0xf24];
  piVar3 = (int4 *)this[0xf23];
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[0xf23] != (void *)0x0) {
    PetzDelete((void *)this[0xf23]);
    this[0xf23] = 0;
  }
  uVar1 = uStack_4;
  iVar2 = this[0xf21];
  piVar3 = (int4 *)this[0xf20];
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = uVar1 & 0xffffff00;
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[0xf20] != (void *)0x0) {
    PetzDelete((void *)this[0xf20]);
    this[0xf20] = 0;
  }
  uStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4e9b20 */
extern bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
extern int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __cdecl sub_463ff0(int4 a1);
void __thiscall Sprite_Prop__InitProp(int4 *this, int2 a1, int4 *a2, char *a3, int4 a4, bool a5, int4 a6, int4 a7, bool a8);
#define aiStack_43c (*(int4 (*) [268])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+1072))
#define xStack_8 (*(xunknown4 *)(_stk+1076))
#define xStack_4 (*(xunknown4 *)(_stk+1080))
void __thiscall Sprite_Prop__InitProp(int4 *this, int2 a1, int4 *a2, char *a3, int4 a4, bool a5, int4 a6, int4 a7, bool a8)

{
  char _stk[1084] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar3;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = *this;
  iVar3 = 4;
  *(bool *)(this + 0xf18) = a8;
  piVar1 = (int4 *)LoadInfo__ctor(aiStack_43c,a1,(char *)A(0x63aa5c));
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar2 + 500))))((int4)(this),(int4)(piVar1),(int4)(iVar3));
  *(xunknown1 *)((int4)this + 0x13d) = 0;
  this[0xedb] = -50000;
  *(xunknown1 *)(this + 0xede) = 1;
  if (a2 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a2 + 8))))((int4)(a2));
  }
  this[1] = iVar2;
  piVar1 = (int4 *)sub_463ff0(0x150);
  xStack_4 = 0;
  if (piVar1 == (int4 *)0x0) {
    piVar1 = (int4 *)0x0;
  }
  else {
    piVar1 = (int4 *)Petz5Filmstrip__ctor(piVar1,(int4 *)this[1]);
  }
  xStack_4 = 0xffffffff;
  this[0xf09] = (int4)piVar1;
  Petz5Filmstrip__LoadFilmstrip(piVar1,a3);
  this[0xf19] = a4;
  this[0xf1b] = a6;
  *(bool *)(this + 0xf1a) = a5;
  this[0xf1c] = a7;
  Oberon__AddAlpo((int4 *)A(0x66a810),this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef aiStack_43c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4e9c50 */
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall Sprite_Prop__RunUpdate(int4 *this);
#define aiStack_10 (*(int4 (*) [2])(_stk+0))
#define acStack_8 (*(char (*) [4])(_stk+8))
#define cStack_4 (*(char *)(_stk+12))
void __thiscall Sprite_Prop__RunUpdate(int4 *this)

{
  char _stk[16] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  uint4 uVar5;
  char *pcVar6;
  char *pcVar7;



  
  if ((char)this[0x20c] == '\0') {
    pcVar6 = (char *)A(0x64af34);
  }
  else if (*(char *)(iRam0066a820 + 0x220) == '\0') {
    pcVar6 = (char *)A(0x64af3c);
  }
  else {
    pcVar6 = (char *)A(0x64af44);
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = acStack_8;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  AlpoSprite__RunUpdate(this);
  if ((*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
       *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) && ((char)this[0x213] == '\0')) {
    if ((char)this[0x20e] == '\0') {
      *(xunknown1 *)(this + 0x213) = 1;
    }
    else if (this[0x212] == 0) {
      *(xunknown1 *)(this + 0x213) = 1;
      cStack_4 = (char)this[0x211] + 'B';
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],acStack_8);
    }
    else {
      iVar2 = this[0x212] + -1;
      aiStack_10[1] = 0;
      aiStack_10[0] = iVar2;
      piVar3 = aiStack_10;
      if (iVar2 < 1) {
        piVar3 = aiStack_10 + 1;
      }
      this[0x212] = *piVar3;
    }
  }
  if ((*(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x90) <=
       *(int4 *)(*(int4 *)(this[0x1fd] + 0x114) + 0x98)) && ((char)this[0x213] != '\0')) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x2e0))))((int4)(this + -0xd0c));
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x1f8))))((int4)(this + -0xd0c));
  return;
}
#undef iRam0066a820
#undef aiStack_10
#undef acStack_8
#undef cStack_4

/* 4e9d90 */
extern int4 __thiscall sub_4ea9a0(int4 *this);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __stdcall sub_4b9b60(int4 a1, int4 a2);
extern void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall sub_4eaa50(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __stdcall sub_4ea9d0(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
extern int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall Sprite_Prop__Start(int4 *this, int4 a1);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define acStack_18 (*(char (*) [4])(_stk+8))
#define cStack_14 (*(char *)(_stk+12))
#define aiStack_10 (*(int4 (*) [4])(_stk+16))
void __thiscall Sprite_Prop__Start(int4 *this, int4 a1)

{
  char _stk[32] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  code *pcVar3;
  int2 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  uint4 uVar9;
  uint4 uVar10;
  int4 iVar11;
  char *pcVar12;
  char *pcVar13;





  
  if ((char)this[0xf18] == '\0') {
    pcVar12 = (char *)A(0x64af34);
  }
  else if (*(char *)(iRam0066a820 + 0x220) == '\0') {
    pcVar12 = (char *)A(0x64af3c);
  }
  else {
    pcVar12 = (char *)A(0x64af44);
  }
  uVar9 = 0xffffffff;
  do {
    pcVar13 = pcVar12;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar13 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar13;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  pcVar12 = pcVar13 + -uVar9;
  pcVar13 = acStack_18;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(xunknown4 *)pcVar13 = *(xunknown4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar13 = pcVar13 + 4;
  }
  piVar8 = (int4 *)this[0xed9];
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar13 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar13 = pcVar13 + 1;
  }
  if (piVar8 == (int4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = RTDynamicCast(piVar8,0,A(0x63bf30),A(0x643c98),0);
  }
  if (iVar5 != iRam0066a820) {
    iVar5 = 0;
    if (0 < this[0xf21]) {
      piVar8 = this + 0xf20;
      iVar6 = 0;
      do {
        iVar11 = iVar5;
        if (*(int4 *)(iVar6 + 0xc + *piVar8) == 0) {
          iStack_1c = iVar6 + -0x10;
          iVar11 = iVar5 + -1;
          if (iVar5 < this[0xf21] + -1) {
            iVar2 = this[0xf22];
            iStack_20 = *piVar8;
            iVar7 = sub_463ff0(iVar2 << 4);
            iVar2 = this[0xf21];
            *piVar8 = iVar7;
            this[0xf21] = iVar2 + -1;
            sub_4ea9d0(iVar7,iVar2 + -1);
            sub_4eaa50(*piVar8,iStack_20,iVar5);
            sub_4eaa50(iVar6 + *piVar8,iVar6 + 0x10 + iStack_20,this[0xf21] - iVar5);
            sub_4eaa20(iStack_20,this[0xf21] + 1);
            sub_406510((int4)&iStack_20);
          }
          else {
            sub_4ea9a0(piVar8);
          }
          iVar6 = iStack_1c;
        }
        iVar5 = iVar11 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar5 < this[0xf21]);
    }
    iVar5 = 0;
    if (0 < this[0xf24]) {
      piVar8 = this + 0xf23;
      iVar6 = 0;
      do {
        iVar11 = iVar5;
        if (*(int4 *)(iVar6 + 0xc + *piVar8) == 0) {
          iStack_1c = iVar6 + -0x10;
          iVar11 = iVar5 + -1;
          if (iVar5 < this[0xf24] + -1) {
            iVar2 = this[0xf25];
            iStack_20 = *piVar8;
            iVar7 = sub_463ff0(iVar2 << 4);
            iVar2 = this[0xf24];
            *piVar8 = iVar7;
            this[0xf24] = iVar2 + -1;
            sub_4ea9d0(iVar7,iVar2 + -1);
            sub_4eaa50(*piVar8,iStack_20,iVar5);
            sub_4eaa50(iVar6 + *piVar8,iVar6 + 0x10 + iStack_20,this[0xf24] - iVar5);
            sub_4b9b60((int4)&iStack_20,this[0xf24] + 1);
          }
          else {
            sub_4ea9a0(piVar8);
          }
          iVar6 = iStack_1c;
        }
        iVar5 = iVar11 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar5 < this[0xf24]);
    }
    iVar5 = 0;
    if (0 < this[0xf27]) {
      piVar8 = this + 0xf26;
      iVar6 = 0;
      do {
        iVar11 = iVar5;
        if (*(int4 *)(iVar6 + 0xc + *piVar8) == 0) {
          iStack_1c = iVar6 + -0x10;
          iVar11 = iVar5 + -1;
          if (iVar5 < this[0xf27] + -1) {
            iVar2 = this[0xf28];
            iStack_20 = *piVar8;
            iVar7 = sub_463ff0(iVar2 << 4);
            iVar2 = this[0xf27];
            *piVar8 = iVar7;
            this[0xf27] = iVar2 + -1;
            sub_4ea9d0(iVar7,iVar2 + -1);
            sub_4eaa50(*piVar8,iStack_20,iVar5);
            sub_4eaa50(iVar6 + *piVar8,iVar6 + 0x10 + iStack_20,this[0xf27] - iVar5);
            sub_4b9b60((int4)&iStack_20,this[0xf27] + 1);
          }
          else {
            sub_4ea9a0(piVar8);
          }
          iVar6 = iStack_1c;
        }
        iVar5 = iVar11 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar5 < this[0xf27]);
    }
    iVar5 = 0;
    if (0 < this[0xf21]) {
      iVar6 = 0;
      do {
        piVar8 = *(int4 **)(*(int4 *)(iVar6 + 0xc + this[0xf20]) + 0x3b64);
        if (piVar8 == (int4 *)0x0) {
          iVar11 = 0;
        }
        else {
          iVar11 = RTDynamicCast(piVar8,0,A(0x63bf30),A(0x643c98),0);
        }
        if (iVar11 == iRam0066a820) {
          return;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar5 < this[0xf21]);
    }
    iVar5 = 0;
    if (0 < this[0xf24]) {
      iVar6 = 0;
      do {
        piVar8 = *(int4 **)(*(int4 *)(iVar6 + 0xc + this[0xf23]) + 0x3b64);
        if (piVar8 == (int4 *)0x0) {
          iVar11 = 0;
        }
        else {
          iVar11 = RTDynamicCast(piVar8,0,A(0x63bf30),A(0x643c98),0);
        }
        if (iVar11 == iRam0066a820) {
          piVar8 = *(int4 **)(iVar6 + 0xc + this[0xf23]);
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar8 + 0x2e0))))((int4)(piVar8));
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar5 < this[0xf24]);
    }
    iVar5 = 0;
    if (0 < this[0xf27]) {
      iVar6 = 0;
      do {
        piVar8 = *(int4 **)(*(int4 *)(this[0xf26] + 0xc + iVar6) + 0x3b64);
        if (piVar8 == (int4 *)0x0) {
          iVar11 = 0;
        }
        else {
          iVar11 = RTDynamicCast(piVar8,0,A(0x63bf30),A(0x643c98),0);
        }
        if (iVar11 != iRam0066a820) {
          piVar8 = *(int4 **)(this[0xf26] + 0xc + iVar6);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 0x2dc))))((int4)(piVar8),(int4)(1));
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar5 < this[0xf27]);
    }
    *(xunknown1 *)(this + 0xede) = 1;
    pcVar3 = pcRam005a73a8;
    if ((char)this[0xf1a] == '\0') {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar8 = (int4 *)this[0xf09];
      cStack_14 = (char)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)this[0xf19]) + 'A';
      iVar4 = Petz5Filmstrip__GetCommentIndex(piVar8,acStack_18);
      if (-1 < iVar4) {
        iVar4 = Petz5Filmstrip__GetCommentIndex(piVar8,acStack_18);
        Petz5Filmstrip__JumpCut(piVar8,iVar4);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_18);
      iVar5 = *this;
      piVar8 = (int4 *)Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,acStack_18);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2c))))((int4)(this),(int4)(piVar8));
      if (1 < a1) {
        iVar5 = a1 + -1;
        do {
          iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          piVar8 = (int4 *)this[0xf09];
          cStack_14 = (char)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % (int8)this[0xf19]) + 'A';
          Petz5Filmstrip__PushGroup_4351a0(piVar8,acStack_18);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      this[0xf1d] = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)(this[0xf19] / 2)) << 1;
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar8 = (int4 *)this[0xf09];
      this[0xf1e] = (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % (int8)this[0xf1c]) + this[0xf1b];
      cStack_14 = (char)this[0xf1d] + 'A';
      iVar4 = Petz5Filmstrip__GetCommentIndex(piVar8,acStack_18);
      if (-1 < iVar4) {
        iVar4 = Petz5Filmstrip__GetCommentIndex(piVar8,acStack_18);
        Petz5Filmstrip__JumpCut(piVar8,iVar4);
      }
      Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0xf09],acStack_18);
      iVar5 = *this;
      piVar8 = (int4 *)Petz5Filmstrip__GetBounds_4391e0((int4 *)this[0xf09],aiStack_10,acStack_18);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x2c))))((int4)(this),(int4)(piVar8));
    }
    *(xunknown1 *)(this + 0xf1f) = 0;
    Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this,-1);
  }
  return;
}
#undef iRam0066a820
#undef pcRam005a73a8
#undef iStack_20
#undef iStack_1c
#undef acStack_18
#undef cStack_14
#undef aiStack_10

/* 4ea320 */
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
void __thiscall Sprite_Prop__Reset(int4 *this);
void __thiscall Sprite_Prop__Reset(int4 *this)

{
  int4 *a2;
  int4 a3;
  
  a3 = -1;
  a2 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x646f44));
  Oberon__MoveAlpoToHost((int4 *)A(0x66a810),this,a2,a3);
  return;
}

/* 4ea350 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_4ea870(int4 *this);
extern int4 __stdcall sub_4ea9d0(int4 a1, int4 a2);
extern int4 __thiscall sub_4eaad0(int4 *this, int4 a1);
int4 __thiscall Sprite_Prop__AddDependency(int4 *this, int4 *a1, int4 a2);
#define iStack_3c (*(int4 *)(_stk+0))
#define piStack_38 (*(int4 **)(_stk+4))
#define piStack_34 (*(int4 **)(_stk+8))
#define iStack_30 (*(int4 *)(_stk+12))
#define iStack_2c (*(int4 *)(_stk+16))
#define piStack_28 (*(int4 **)(_stk+20))
#define piStack_24 (*(int4 **)(_stk+24))
#define iStack_20 (*(int4 *)(_stk+28))
#define iStack_1c (*(int4 *)(_stk+32))
#define piStack_18 (*(int4 **)(_stk+36))
#define piStack_14 (*(int4 **)(_stk+40))
#define iStack_10 (*(int4 *)(_stk+44))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
int4 __thiscall Sprite_Prop__AddDependency(int4 *this, int4 *a1, int4 a2)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = 0;
  if (0 < this[0xf21]) {
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 < this[0xf21]);
  }
  iVar1 = 0;
  if (0 < this[0xf24]) {
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 < this[0xf24]);
  }
  iVar1 = 0;
  if (0 < this[0xf27]) {
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 < this[0xf27]);
  }
  if (a2 == 0) {
    piStack_14 = &iStack_1c;
    piStack_18 = &iStack_1c;
    xStack_4 = 0;
    iStack_10 = 0;
    iStack_1c = A(0x5bbd98);
    sub_481e80(&iStack_1c,(int4)a1);
    iVar1 = this[0xf21];
    xStack_4 = 1;
    sub_4eaad0(this + 0xf20,iVar1 + 1);
    iVar1 = this[0xf21];
    this[0xf21] = iVar1 + 1;
    piVar2 = (int4 *)((iVar1 + 1) * 0x10 + -0x10 + this[0xf20]);
    sub_4ea9d0((int4)piVar2,1);
    sub_481e80(piVar2,iStack_10);
    iStack_1c = A(0x5a76ac);
    if (piStack_18 == &iStack_1c) goto code_r0x004ea4d4;
    piVar2 = &iStack_1c;
  }
  else {
    if (a2 != 1) {
      if (a2 != 2) {
        *unaff_FS_OFFSET = xStack_c;
        return (int4)a1;
      }
      piStack_34 = &iStack_3c;
      piStack_38 = &iStack_3c;
      xStack_4 = 4;
      iStack_30 = 0;
      iStack_3c = A(0x5bbd98);
      sub_481e80(&iStack_3c,(int4)a1);
      xStack_4 = 5;
      piVar2 = (int4 *)sub_4ea870(this + 0xf26);
      sub_481e80(piVar2,iStack_30);
      iStack_3c = A(0x5a76ac);
      if (piStack_38 != &iStack_3c) {
        XDLink__Detach(&iStack_3c);
      }
      *unaff_FS_OFFSET = xStack_c;
      return (int4)a1;
    }
    piStack_24 = &iStack_2c;
    piStack_28 = &iStack_2c;
    xStack_4 = 2;
    iStack_20 = 0;
    iStack_2c = A(0x5bbd98);
    sub_481e80(&iStack_2c,(int4)a1);
    iVar1 = this[0xf24];
    xStack_4 = 3;
    sub_4eaad0(this + 0xf23,iVar1 + 1);
    iVar1 = this[0xf24];
    this[0xf24] = iVar1 + 1;
    piVar2 = (int4 *)((iVar1 + 1) * 0x10 + -0x10 + this[0xf23]);
    sub_4ea9d0((int4)piVar2,1);
    sub_481e80(piVar2,iStack_20);
    iStack_2c = A(0x5a76ac);
    if (piStack_28 == &iStack_2c) goto code_r0x004ea4d4;
    piVar2 = &iStack_2c;
  }
  XDLink__Detach(piVar2);
code_r0x004ea4d4:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)a1;
}
#undef iStack_3c
#undef piStack_38
#undef piStack_34
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4
