#include "petz.h"

/* 515ef0 */
void __thiscall PlanPlayFetch__dtor(int4 *this);
void __thiscall PlanPlayFetch__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5bee58);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 515f00 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall PlanPlayFetch__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPlayFetch__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall PlanPlayFetch__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x18);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = PlanPlayFetch__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 5634c0 */
extern int4 __thiscall Plan__ctor_51b000(int4 *this, int4 a1, char *a2, uint4 a3);
#define pcRam00651190 (*(char **)A(0x651190))
int4 __thiscall PlanPlayFetch__ctor_5634c0(int4 *this);
int4 __thiscall PlanPlayFetch__ctor_5634c0(int4 *this)

{
  Plan__ctor_51b000(this,-1,pcRam00651190,0x44454620);
  *this = A(0x5bee58);
  return (int4)this;
}
#undef pcRam00651190

/* 5634e0 */
extern int4 __thiscall Plan__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPlayFetch__ctor(int4 *this, int4 *a1);
int4 __thiscall PlanPlayFetch__ctor(int4 *this, int4 *a1)

{
  Plan__ctor(this,a1);
  *this = A(0x5bee58);
  return (int4)this;
}

/* 563500 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
#define fRam005a9578 (*(float8 *)A(0x5a9578))
#define fRam005a9570 (*(float8 *)A(0x5a9570))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall PlanPlayFetch__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_6c (*(int4 *)(_stk+0))
#define iStack_68 (*(int4 *)(_stk+4))
#define iStack_64 (*(int4 *)(_stk+8))
#define iStack_60 (*(int4 *)(_stk+12))
#define iStack_5c (*(int4 *)(_stk+16))
#define iStack_58 (*(int4 *)(_stk+20))
#define iStack_54 (*(int4 *)(_stk+24))
#define iStack_50 (*(int4 *)(_stk+28))
#define iStack_4c (*(int4 *)(_stk+32))
#define axStack_48 (*(xunknown1 (*) [8])(_stk+36))
#define axStack_40 (*(xunknown1 (*) [8])(_stk+44))
#define axStack_38 (*(xunknown1 (*) [8])(_stk+52))
#define axStack_30 (*(xunknown1 (*) [8])(_stk+60))
#define axStack_28 (*(xunknown1 (*) [8])(_stk+68))
#define axStack_20 (*(xunknown1 (*) [8])(_stk+76))
#define aiStack_18 (*(int4 (*) [2])(_stk+84))
#define aiStack_10 (*(int4 (*) [2])(_stk+92))
#define aiStack_8 (*(int4 (*) [2])(_stk+100))
void __thiscall PlanPlayFetch__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[108] __attribute__((aligned(4)));

  int4 *piVar1;
  float8 fVar2;
  xunknown1 xVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 *piVar10;
  uint4 uVar11;
  code *pcVar12;
  int4 iVar13;
  bool bVar14;


















  
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  piVar1 = a2;
  pcVar12 = pcRam005a73a8;
  iVar6 = a2[0xd];
  a2 = (int4 *)a2[1];
  if (iVar6 == 0) {
    piVar1[0xd] = 1;
    piVar10 = (int4 *)piVar1[5];
    if (piVar10 == (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x58))))((int4)((int4 *)piVar5[0xf54]));
      return;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(8));
    if (iVar6 == 100) goto code_r0x00563579;
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x14) &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(1)), iVar6 == 1)) {
      xVar3 = 1;
    }
    else {
      xVar3 = 0;
    }
    *(xunknown1 *)((int4)piVar1 + 0x6d) = xVar3;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x6c0))))((int4)(piVar5),(int4)((int4 *)piVar1[5]));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((char)iVar6 == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0xc));
      return;
    }
  }
  switch(piVar1[0xe]) {
  case 0:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x36c))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0);
    if (bVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x14));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x740))))((int4)(piVar5));
    iVar6 = *piVar5;
    piVar5[0xf57] = piVar5[0xf81] << 1;
    piVar10 = (int4 *)piVar1[5];
    goto code_r0x00563b00;
  case 1:
  case 9:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((char)iVar6 == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0xc));
      return;
    }
    break;
  case 4:
    piVar1[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x6c0))))((int4)(piVar5),(int4)((int4 *)piVar1[5]));
    iVar6 = Get_ShlGlobals();
    if (*(int4 *)(iVar6 + 0x30) == 0) {
      iVar9 = 0x25a;
    }
    else {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x488))))((int4)(piVar5));
      iVar9 = 0x1d3 - (uint4)((char)iVar6 != '\0');
    }
    piVar10 = (int4 *)piVar1[9];
    iVar6 = *piVar5;
    piVar8 = (int4 *)piVar1[5];
    bVar4 = true;
code_r0x0056369f:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x6e0))))((int4)(piVar5),(int4)(iVar9),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(piVar8),(int4)(piVar10),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 5:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x540))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0);
    if (!bVar4) goto code_r0x00564509;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((char)iVar6 == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0xc));
      return;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((((char)iVar6 != '\0') && (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(1)), iVar6 == 1)) &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x324))))((int4)(piVar5),(int4)(piVar1[5])), 100 < iVar6)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(8));
      return;
    }
    break;
  case 6:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x26c))))((int4)(piVar5),(int4)((int4 *)piVar1[9]))&0xff)!=0);
    if (bVar4) {
      piVar10 = (int4 *)piVar1[9];
      iVar6 = *piVar10;
      piVar8 = piVar5;
      piVar7 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar10),(int4)(0x18),(int4)(piVar7),(int4)(piVar8));
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((char)iVar6 != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(4));
      return;
    }
    break;
  case 8:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x8c4))))((int4)(piVar5),(int4)(0x144));
    break;
  case 10:
code_r0x00563981:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
code_r0x0056398f:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0));
    return;
  case 0xc:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x36c))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0);
    if (bVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x14));
      return;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar1[5] + 0x18c))))((int4)((int4 *)piVar1[5]),(int4)(0x22));
    if ((0x31 < iVar6) && (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x324))))((int4)(piVar5),(int4)(piVar1[5])), 0 < iVar6)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x38));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x740))))((int4)(piVar5));
    *(xunknown1 *)((int4)piVar5 + 0x3d73) = 1;
    piVar5[0xf5e] = -1;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x398))))((int4)(piVar5));
    if ((char)iVar6 != '\0') {
      piVar5[0xf61] = 2;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x6b8))))((int4)(piVar5),(int4)((int4 *)piVar1[5]));
    break;
  case 0xd:
    if (piVar5[0xf63] != -1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x10));
      return;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((char)iVar6 != '\0') goto code_r0x00563981;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x32c))))((int4)(piVar5),(int4)(piVar1[5]));
    if (((char)iVar6 != '\0') ||
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x330))))((int4)(piVar5),(int4)(piVar1[5])), (char)iVar6 != '\0')) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0x14));
      return;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x324))))((int4)(piVar5),(int4)(piVar1[5]));
    if (iVar6 < 5) {
      piVar5[0xf61] = 0;
      piVar5[0xf5e] = 5;
    }
    break;
  case 0xe:
    iVar6 = *(int4 *)piVar5[0xf54];
    iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x398))))((int4)(piVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)((-(uint4)((char)iVar9 != '\0') & 0xffffffe4) + 0x4c));
    return;
  case 0x10:
    piVar1[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x744))))((int4)(piVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x6fc))))((int4)(piVar5),(int4)((int4 *)piVar1[5]),(int4)(piVar5[0xf63]));
    break;
  case 0x11:
  case 0x41:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((char)iVar6 != '\0') goto code_r0x00564509;
    break;
  case 0x12:
    if (0xf < piVar1[0xf]) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x410))))((int4)(piVar5),(int4)(2),(int4)(3),(int4)(8));
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < iVar6) {
code_r0x00564553:
        iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0xc))))((int4)((int4 *)piVar5[0xf54]));
        piVar1 = *(int4 **)(iVar6 + 0x14);
        iVar6 = *piVar5;
        bVar14 = false;
        bVar4 = true;
        piVar10 = (int4 *)Get_EmptySprite();
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar5),(int4)(piVar1),(int4)(piVar10),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(((int4)(bVar14)&0xff)!=0));
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x54))))((int4)((int4 *)piVar5[0xf54]));
        return;
      }
    }
    break;
  case 0x13:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0));
    return;
  case 0x14:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x740))))((int4)(piVar5));
    iVar6 = *piVar5;
    piVar5[0xf57] = piVar5[0xf81];
    *(xunknown1 *)(piVar5 + 0xf5d) = 1;
    piVar5[0xf5a] = 0x40;
    piVar10 = (int4 *)piVar1[9];
code_r0x00563b00:
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar6 + 0x6b8))))((int4)(piVar5),(int4)(piVar10));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x8b8))))((int4)(piVar5),(int4)(0x5d));
    break;
  case 0x16:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x36c))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0);
    if (!bVar4) {
      piVar1[0x16] = 0;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0x1c));
      return;
    }
    if ((*(char *)((int4)piVar1 + 0x6d) != '\0') &&
       (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x20));
      return;
    }
    break;
  case 0x18:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x36c))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0);
    if (!bVar4) goto code_r0x00563ba2;
    iVar6 = Get_g_CursorSprite();
    if (piVar1[9] == iVar6) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x678))))((int4)(piVar5),(int4)(0x4e),(int4)((int4 *)0x0));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x710))))((int4)(piVar5),(int4)(0x50));
    }
    break;
  case 0x1a:
    if (0xf < piVar1[0xf]) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x410))))((int4)(piVar5),(int4)(2),(int4)(3),(int4)(8));
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < iVar6) goto code_r0x00564553;
    }
    if (*(char *)((int4)piVar1 + 0x6d) != '\0') {
      piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)axStack_48),(int4)(piVar1[5]));
      piVar1[0x20] = *piVar10;
      piVar1[0x21] = piVar10[1];
      piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)axStack_40),(int4)(piVar1[9]));
      piVar1[0x22] = *piVar10;
      piVar1[0x23] = piVar10[1];
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x20));
      return;
    }
    piVar1[0x16] = 0;
    break;
  case 0x1c:
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)axStack_38),(int4)(piVar1[5]));
    piVar1[0x1c] = *piVar10;
    piVar1[0x1d] = piVar10[1];
    iVar6 = Get_ShlGlobals();
    if ((*(int4 *)(iVar6 + 0x30) != 0) &&
       (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x14)) {
      piVar10 = (int4 *)piVar1[9];
      piVar8 = (int4 *)piVar1[5];
      iVar6 = *piVar5;
      bVar4 = false;
      iVar9 = 0x1df;
      goto code_r0x0056369f;
    }
    iVar6 = Get_ShlGlobals();
    if (*(int4 *)(iVar6 + 0x30) == 0) {
      iVar6 = 0x25a;
    }
    else {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x488))))((int4)(piVar5));
      iVar6 = 0x1d3 - (uint4)((char)iVar6 != '\0');
    }
    piVar10 = (int4 *)piVar1[9];
    piVar8 = (int4 *)piVar1[5];
    iVar9 = *piVar5;
    bVar14 = true;
    bVar4 = true;
    iVar6 = PickFrom2(iVar6,3);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x6e0))))((int4)(piVar5),(int4)(iVar6),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(piVar8),(int4)(piVar10),(int4)(((int4)(bVar14)&0xff)!=0));
    break;
  case 0x1d:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((char)iVar6 != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)&iStack_58),(int4)(piVar1[5]));
    a1 = (int4 *)((piVar1[0x1d] - iStack_54) * (piVar1[0x1d] - iStack_54) +
                 (piVar1[0x1c] - iStack_58) * (piVar1[0x1c] - iStack_58));
    fVar2 = SQRT((float8)(int4)a1);
    if (fVar2 <= fRam005a9578) {
      if (fRam005a9578 <= fVar2) {
        piVar10 = (int4 *)0x0;
      }
      else {
        a1 = (int4 *)(int4)fVar2;
        if (fRam005a9570 <= (float8)(int4)a1 - fVar2) {
          piVar10 = (int4 *)((int4)a1 + -1);
        }
        else {
          piVar10 = a1;
        }
      }
    }
    else {
      a1 = (int4 *)(int4)fVar2;
      if (fRam005a9570 <= fVar2 - (float8)(int4)a1) {
        piVar10 = (int4 *)((int4)a1 + 1);
      }
      else {
        piVar10 = a1;
      }
    }
    if ((int4)piVar10 <= piVar5[0xf81]) break;
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x33c))))((int4)(piVar5),(int4)((int4 *)piVar1[5]));
    if (piVar10 == (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0xc));
      return;
    }
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x26c))))((int4)(piVar5),(int4)(piVar10))&0xff)!=0);
    if (!bVar4) {
code_r0x00563579:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x58))))((int4)((int4 *)piVar5[0xf54]));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x378))))((int4)(piVar5),(int4)(piVar10),(int4)(&iStack_60),(int4)((int4 *)&a1),(int4)(&iStack_68),(int4)(&iStack_6c));
    if (a1 == (int4 *)0x41) break;
    goto code_r0x0056463c;
  case 0x1e:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x26c))))((int4)(piVar5),(int4)((int4 *)piVar1[9]))&0xff)!=0);
    if (bVar4) {
      piVar10 = (int4 *)piVar1[9];
      iVar6 = *piVar10;
      piVar8 = piVar5;
      piVar7 = (int4 *)Get_EmptySprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x790))))((int4)(piVar10),(int4)(0x18),(int4)(piVar7),(int4)(piVar8));
      pcVar12 = pcRam005a73a8;
    }
    iVar6 = piVar1[0x16];
    piVar1[0x16] = iVar6 + 1;
    if (1 < iVar6 + 1) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x410))))((int4)(piVar5),(int4)(2),(int4)(0x19),(int4)(0x4b));
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < iVar6) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x48));
        return;
      }
    }
code_r0x00563ba2:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x1c));
    return;
  case 0x20:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x6d8))))((int4)(piVar5),(int4)(0x149),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)piVar1[5]),(int4)((int4 *)piVar1[9]));
    break;
  case 0x21:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if (((char)iVar6 != '\0') ||
       ((bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x36c))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0), !bVar4 &&
        ((piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)axStack_30),(int4)(piVar1[5])),
         piVar1[0x20] != *piVar10 || (piVar1[0x21] != piVar10[1])))))) goto code_r0x00563981;
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)axStack_28),(int4)(piVar1[9]));
    if (((piVar1[0x22] != *piVar10) || (piVar1[0x23] != piVar10[1])) &&
       (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x314))))((int4)(piVar5),(int4)(piVar1[9])), iVar6 < 200)) {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x36c))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0);
      if (bVar4) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x28));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0x24));
      return;
    }
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 5) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x48));
      return;
    }
    break;
  case 0x24:
  case 0x50:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x748))))((int4)(piVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x6d0))))((int4)(piVar5),(int4)((int4 *)piVar1[5]),(int4)(0x4c),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x27:
  case 0x33:
  case 0x4f:
    goto code_r0x0056398f;
  case 0x28:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x740))))((int4)(piVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x548))))((int4)(piVar5),(int4)((int4 *)piVar1[9]),(int4)(&iStack_50));
    piVar10 = piVar5 + 0xf76;
    *(xunknown1 *)((int4)piVar5 + 0x3d72) = 1;
    iVar6 = piVar1[9];
    if (iVar6 != piVar5[0xf79]) {
      if ((int4 *)piVar5[0xf77] != piVar10) {
        ((int4 *)piVar5[0xf77])[2] = piVar5[0xf78];
        *(int4 *)(piVar5[0xf78] + 4) = piVar5[0xf77];
        piVar5[0xf78] = (int4)piVar10;
        piVar5[0xf77] = (int4)piVar10;
      }
      piVar5[0xf79] = iVar6;
      if (iVar6 != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 4))))((int4)(piVar10),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6))
        ;
      }
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x6b4))))((int4)(piVar5),(int4)(iStack_50),(int4)(iStack_4c));
    break;
  case 0x2c:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x720))))((int4)(piVar5),(int4)((int4 *)piVar1[9]),(int4)(1),(int4)(((int4)(true)&0xff)!=0));
    break;
  case 0x2d:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x314))))((int4)(piVar5),(int4)(piVar1[9]));
    if (iVar6 < piVar5[0xf81] * 2) {
      iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      piVar5 = (int4 *)piVar5[0xf54];
      if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x68))))((int4)(piVar5),(int4)(piVar1),(int4)(0x28));
        return;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x68))))((int4)(piVar5),(int4)((int4)piVar1),(int4)(0x2e));
      return;
    }
    break;
  case 0x2e:
    *(xunknown1 *)((int4)piVar1 + 0x6d) = 0;
  case 0x36:
  case 0x52:
code_r0x00564178:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x14));
    return;
  case 0x30:
    piVar1[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x744))))((int4)(piVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x6e8))))((int4)(piVar5),(int4)((int4 *)piVar1[5]));
    break;
  case 0x34:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x748))))((int4)(piVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x6d0))))((int4)(piVar5),(int4)((int4 *)piVar1[5]),(int4)(0x5a),(int4)((int4 *)0x0),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x35:
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x36c))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0);
    if (!bVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0));
      return;
    }
    break;
  case 0x37:
code_r0x00564509:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0));
    return;
  case 0x38:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x740))))((int4)(piVar5));
    iVar6 = Get_ShlGlobals();
    iVar6 = *(int4 *)(iVar6 + 0x2ac) + piVar5[0xf81] * 2;
    iVar9 = Get_ShlGlobals();
    iVar9 = *(int4 *)(iVar9 + 0x2b4) + piVar5[0xf81] * -2;
    if (iVar9 < iVar6) {
      iVar6 = Get_ShlGlobals();
      iVar9 = Get_ShlGlobals();
      iVar9 = (*(int4 *)(iVar6 + 0x2b4) - *(int4 *)(iVar6 + 0x2ac)) / 2 + *(int4 *)(iVar9 + 0x2ac);
      iVar6 = iVar9;
    }
    iVar9 = rand2(iVar6,iVar9);
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)axStack_20),(int4)(piVar1[5]));
    iVar6 = *(int4 *)(iVar6 + 4);
    *(xunknown1 *)((int4)piVar5 + 0x3d72) = 1;
    *(xunknown1 *)((int4)piVar5 + 0x3d71) = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x6b4))))((int4)(piVar5),(int4)(iVar9),(int4)(iVar6 + piVar5[0xf81]));
    if (a2 != (int4 *)piVar1[1]) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x6c0))))((int4)(piVar5),(int4)((int4 *)piVar1[5]));
    break;
  case 0x39:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x324))))((int4)(piVar5),(int4)(piVar1[5]));
    if (iVar6 < 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0xc));
      return;
    }
    break;
  case 0x3c:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x720))))((int4)(piVar5),(int4)((int4 *)piVar1[5]),(int4)(0x1e),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x3d:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x324))))((int4)(piVar5),(int4)(piVar1[5]));
    if (iVar6 < 1) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0xc));
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)&iStack_60),(int4)((int4)piVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x318))))((int4)(piVar5),(int4)((int4)&iStack_68),(int4)(piVar1[5]));
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(1));
    if ((iVar6 == 1) && (iStack_5c - iStack_64 < piVar5[0xf81] * 2)) {
      iVar6 = iStack_60 - iStack_68;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if ((iVar6 < piVar5[0xf81]) &&
         (iVar6 = piVar5[0xc0b], iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x8b4))))((int4)(piVar5),(int4)(0xb)), iVar6 == iVar9)
         ) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0x40));
        return;
      }
    }
    if ((piVar5[0xf81] * 2 < iStack_5c - iStack_64) || (iStack_5c - iStack_64 < 0x19)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x38));
      return;
    }
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x334))))((int4)(piVar5),(int4)(piVar1[5]),(int4)(piVar1[9]));
    if ((char)iVar6 != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x84))))((int4)(piVar5),(int4)(1),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1),(int4)(0));
      return;
    }
    break;
  case 0x3e:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x3c));
    return;
  case 0x40:
    piVar1[0x13] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x744))))((int4)(piVar5));
    piVar10 = (int4 *)piVar1[5];
    iVar6 = *piVar5;
    piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x97c))))((int4)(piVar5),(int4)(aiStack_18),(int4)(piVar10),(int4)(1));
    iVar9 = piVar8[1];
    iVar13 = *piVar8;
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x97c))))((int4)(piVar5),(int4)(aiStack_10),(int4)(piVar10),(int4)(0));
    piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x3dc))))((int4)(piVar5),(int4)(aiStack_8),(int4)(7),(int4)(*piVar10),(int4)(piVar10[1]),(int4)(iVar13),(int4)(iVar9));
    piVar5[0xf31] = *piVar10;
    piVar5[0xf32] = piVar10[1];
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x6fc))))((int4)(piVar5),(int4)((int4 *)piVar1[5]),(int4)(0x39));
    break;
  case 0x42:
    if (0xf < piVar1[0xf]) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x410))))((int4)(piVar5),(int4)(2),(int4)(3),(int4)(8));
      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < iVar6) goto code_r0x00564553;
    }
    goto code_r0x00564178;
  case 0x43:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x44));
    return;
  case 0x44:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x720))))((int4)(piVar5),(int4)((int4 *)piVar1[5]),(int4)(1),(int4)(((int4)(false)&0xff)!=0));
    break;
  case 0x46:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x68))))((int4)((int4 *)piVar5[0xf54]),(int4)(piVar1),(int4)(0x38));
    return;
  case 0x48:
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0xc))))((int4)((int4 *)piVar5[0xf54]));
    piVar1 = *(int4 **)(iVar6 + 0x14);
    iVar6 = *piVar5;
    bVar14 = false;
    bVar4 = true;
    piVar10 = (int4 *)Get_EmptySprite();
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 0x8a8))))((int4)(piVar5),(int4)(piVar1),(int4)(piVar10),(int4)(((int4)(bVar4)&0xff)!=0),(int4)(((int4)(bVar14)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x54))))((int4)((int4 *)piVar5[0xf54]));
    return;
  case 0x4c:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x744))))((int4)(piVar5));
    piVar5[0xf1b] = 0x4a;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x654))))((int4)(piVar5),(int4)((int4 *)piVar1[5]),(int4)(-1));
  }
  if (a2 == (int4 *)piVar1[1]) {
    uVar11 = piVar1[0xe] & 0x80000003;
    if ((int4)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
    }
    if ((uVar11 != 1) || (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x358))))((int4)(piVar5),(int4)((int4 *)piVar1[5]))&0xff)!=0), !bVar4))
    {
      uVar11 = piVar1[0xe] & 0x80000003;
      if ((int4)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
      }
      if (uVar11 == 2) {
        piVar1[0xd] = 5;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x50))))((int4)((int4 *)piVar5[0xf54]),(int4)((int4)piVar1));
        return;
      }
      if (uVar11 != 3) {
        return;
      }
    }
code_r0x0056463c:
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar5[0xf54] + 0x58))))((int4)((int4 *)piVar5[0xf54]));
  }
  return;
}
#undef fRam005a9578
#undef fRam005a9570
#undef pcRam005a73a8
#undef iStack_6c
#undef iStack_68
#undef iStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef axStack_48
#undef axStack_40
#undef axStack_38
#undef axStack_30
#undef axStack_28
#undef axStack_20
#undef aiStack_18
#undef aiStack_10
#undef aiStack_8
