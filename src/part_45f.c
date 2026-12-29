#include "petz.h"

/* 45f4d0 */
#define xRam00663254 (*(xunknown4 *)A(0x663254))
#define iRam005a9628 (*(int4 *)A(0x5a9628))
#define iRam00663250 (*(int4 *)A(0x663250))
#define xRam005a962c (*(xunknown4 *)A(0x5a962c))
int4 __cdecl sub_45f4d0(void);
int4 __cdecl sub_45f4d0(void)

{
  iRam00663250 = iRam005a9628;
  xRam00663254 = xRam005a962c;
  return iRam005a9628;
}
#undef xRam00663254
#undef iRam005a9628
#undef iRam00663250
#undef xRam005a962c

/* 45f4f0 */
#define xRam00663244 (*(xunknown4 *)A(0x663244))
#define iRam005a9630 (*(int4 *)A(0x5a9630))
#define xRam005a9634 (*(xunknown4 *)A(0x5a9634))
#define iRam00663240 (*(int4 *)A(0x663240))
int4 __cdecl sub_45f4f0(void);
int4 __cdecl sub_45f4f0(void)

{
  iRam00663240 = iRam005a9630;
  xRam00663244 = xRam005a9634;
  return iRam005a9630;
}
#undef xRam00663244
#undef iRam005a9630
#undef xRam005a9634
#undef iRam00663240

/* 45f510 */
#define iRam005a9638 (*(int4 *)A(0x5a9638))
#define xRam005a963c (*(xunknown4 *)A(0x5a963c))
#define xRam00663264 (*(xunknown4 *)A(0x663264))
#define iRam00663260 (*(int4 *)A(0x663260))
int4 __cdecl sub_45f510(void);
int4 __cdecl sub_45f510(void)

{
  iRam00663260 = iRam005a9638;
  xRam00663264 = xRam005a963c;
  return iRam005a9638;
}
#undef iRam005a9638
#undef xRam005a963c
#undef xRam00663264
#undef iRam00663260

/* 45f530 */
#define fRam005a9628 (*(float8 *)A(0x5a9628))
#define fRam005a7668 (*(float8 *)A(0x5a7668))
#define fRam00663248 (*(float8 *)A(0x663248))
int4 __cdecl sub_45f530(void);
int4 __cdecl sub_45f530(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663248 = fRam005a7668 / fRam005a9628;
  return in_EAX;
}
#undef fRam005a9628
#undef fRam005a7668
#undef fRam00663248

/* 45f550 */
#define fRam005a7670 (*(float8 *)A(0x5a7670))
#define fRam005a9628 (*(float8 *)A(0x5a9628))
#define fRam00663270 (*(float8 *)A(0x663270))
int4 __cdecl sub_45f550(void);
int4 __cdecl sub_45f550(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663270 = fRam005a9628 * fRam005a7670;
  return in_EAX;
}
#undef fRam005a7670
#undef fRam005a9628
#undef fRam00663270

/* 45f570 */
#define fRam005a7678 (*(float8 *)A(0x5a7678))
#define _iRam005a9638 (*(float8 *)A(0x5a9638))
#define fRam00663258 (*(float8 *)A(0x663258))
int4 __cdecl sub_45f570(void);
int4 __cdecl sub_45f570(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663258 = fRam005a7678 / _iRam005a9638;
  return in_EAX;
}
#undef fRam005a7678
#undef _iRam005a9638
#undef fRam00663258

/* 45f590 */
#define fRam005a7680 (*(float8 *)A(0x5a7680))
#define _iRam005a9638 (*(float8 *)A(0x5a9638))
#define fRam00663268 (*(float8 *)A(0x663268))
int4 __cdecl sub_45f590(void);
int4 __cdecl sub_45f590(void)

{
  int4 _rEAX;__asm__ volatile("":"=a"(_rEAX));
  int4 in_EAX=_rEAX;
  
  fRam00663268 = _iRam005a9638 * fRam005a7680;
  return in_EAX;
}
#undef fRam005a7680
#undef _iRam005a9638
#undef fRam00663268

/* 45f720 */
extern int4 __cdecl BitmapFromDibWithRemap(void *a1, int4 *a2, uint1 a3, uint1 a4);
#define pcRam005a72dc (*(code **)A(0x5a72dc))
#define piRam006626a8 (*(int4 **)A(0x6626a8))
int4 __thiscall sub_45f720(int4 *this, int4 a1);
#define cStack_5 (*(char *)(_stk+3))
#define iStack_4 (*(int4 *)(_stk+4))
int4 __thiscall sub_45f720(int4 *this, int4 a1)

{
  char _stk[8] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;


  
  cStack_5 = '\0';
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  if (this[1] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[1]));
    this[1] = 0;
  }
  pcVar1 = pcRam005a72dc;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)((int4 *)a1),(int4)((int4)&iStack_4),(int4)(4));
  if (*(int4 *)(*(int4 *)(*(int4 *)a1 + 4) + 8 + a1) == 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b0)))((int4)(2),(int4)(iStack_4));
    this[1] = iVar2;
    if (iVar2 != 0) {
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71b4)))((int4)(iVar2));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a72dc)))((int4)((int4 *)a1),(int4)(iVar2),(int4)(iStack_4));
      if (((*(uint1 *)(*(int4 *)(*(int4 *)a1 + 4) + 8 + a1) & 6) == 0) &&
         (*(int4 *)(a1 + 8) == iStack_4)) {
        iVar2 = BitmapFromDibWithRemap((void *)this[1],piRam006626a8,0xfd,0xf3);
        *this = iVar2;
        if (iVar2 != 0) {
          cStack_5 = ((char)0x01);
        }
      }
      iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71ac)))((int4)(this[1]));
      if (cStack_5 != '\0') {
        return CONCAT31((unkint3)((uint4)iVar2 >> 8),cStack_5);
      }
    }
  }
  if (*this != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a70bc)))((int4)(*this));
    *this = 0;
  }
  iVar2 = 0;
  if (this[1] != 0) {
    iVar2 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)(this[1]));
    this[1] = 0;
  }
  return CONCAT31((unkint3)((uint4)iVar2 >> 8),cStack_5);
}
#undef pcRam005a72dc
#undef piRam006626a8
#undef cStack_5
#undef iStack_4

/* 45f8d0 */
extern int4 __thiscall XMemory__fseek(int4 *this, int4 a1, int4 a2);
extern uint4 __thiscall XMemory__fread(int4 *this, void *a1, uint4 a2, uint4 a3);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall GoalManager__GetActiveGoalToken(int4 *this);
extern uint2 __cdecl DibNumColors(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
int4 __cdecl sub_45f8d0(int4 a1);
#define xStack_88 (*(xunknown4 *)(_stk+0))
#define aiStack_6c (*(int2 (*) [5])(_stk+28))
#define iStack_62 (*(int4 *)(_stk+38))
#define iStack_5c (*(int4 *)(_stk+44))
#define xStack_58 (*(xunknown2 *)(_stk+48))
#define xStack_56 (*(xunknown2 *)(_stk+50))
#define xStack_54 (*(xunknown2 *)(_stk+52))
#define uStack_52 (*(uint2 *)(_stk+54))
#define xStack_50 (*(xunknown2 *)(_stk+56))
#define uStack_4e (*(uint2 *)(_stk+58))
#define xStack_4c (*(xunknown2 *)(_stk+60))
#define xStack_4a (*(xunknown2 *)(_stk+62))
#define iStack_48 (*(int4 *)(_stk+64))
#define xStack_44 (*(xunknown4 *)(_stk+68))
#define xStack_40 (*(xunknown4 *)(_stk+72))
#define uStack_3c (*(uint4 *)(_stk+76))
#define uStack_38 (*(uint4 *)(_stk+80))
#define aiStack_34 (*(int4 (*) [3])(_stk+84))
#define uStack_26 (*(uint4 *)(_stk+98))
#define uStack_20 (*(uint4 *)(_stk+104))
#define uStack_14 (*(uint4 *)(_stk+116))
#define xStack_c (*(xunknown4 *)(_stk+124))
#define xStack_8 (*(xunknown4 *)(_stk+128))
#define xStack_4 (*(xunknown4 *)(_stk+132))
int4 __cdecl sub_45f8d0(int4 a1)

{
  char _stk[136] __attribute__((aligned(4)));

  void *a1_00;
  xunknown2 xVar1;
  xunknown2 xVar2;
  uint2 uVar3;
  uint2 uVar4;
  int4 iVar5;
  uint4 uVar6;
  int4 *piVar7;
  int4 *piVar8;
  xunknown1 *pxVar9;
  int4 *piVar10;
  xunknown4 *pxVar11;
  xunknown4 *pxVar12;
  uint2 *a1_01;
  int4 iVar13;
  uint4 *puVar14;
  uint4 uVar15;
  uint4 uVar16;
  int4 iVar17;
  int4 *piVar18;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
























  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar5 = GoalManager__GetActiveGoalToken((int4 *)a1);
  uVar6 = XMemory__fread((int4 *)a1,aiStack_6c,1,0xe);
  if (uVar6 == 0xe) {
    if (aiStack_6c[0] != 0x4d42) {
      iStack_62 = 0;
      XMemory__fseek((int4 *)a1,iVar5,0);
    }
    uVar6 = XMemory__fread((int4 *)a1,&iStack_5c,1,0x28);
    if (uVar6 == 0x28) {
      uVar3 = DibNumColors(&iStack_5c);
      xVar2 = xStack_54;
      xVar1 = xStack_56;
      iVar17 = iStack_5c;
      if (iStack_5c == 0xc) {
        xStack_56 = 0;
        uStack_4e = uStack_52;
        xStack_54 = xVar1;
        uStack_52 = 0;
        uStack_3c = (uint4)uVar3;
        iStack_5c = 0x28;
        xStack_50 = xVar2;
        xStack_4c = 0;
        xStack_4a = 0;
        iStack_48 = 0;
        xStack_44 = 0;
        xStack_40 = 0;
        uStack_38 = uStack_3c;
        XMemory__fseek((int4 *)a1,-0x1c,1);
      }
      else if (iStack_5c != 0x28) goto code_r0x0045fb34;
      if (iStack_48 == 0) {
        iStack_48 = ((uint4)uStack_4e * CONCAT22(xStack_56,xStack_58) + 0x1f >> 5) *
                    CONCAT22(uStack_52,xStack_54) * 4;
      }
      if (uStack_3c == 0) {
        uVar4 = DibNumColors(&iStack_5c);
        uStack_3c = (uint4)uVar4;
      }
      piVar7 = (int4 *)sub_463ff0(0x20);
      xStack_4 = 0;
      if (piVar7 == (int4 *)0x0) {
        piVar7 = (int4 *)0x0;
      }
      else {
        piVar7 = (int4 *)XMemory__ctor(piVar7,(int4 *)0x0);
      }
      iVar13 = *piVar7;
      uVar6 = (uint4)uVar3;
      xStack_4 = 0xffffffff;
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar13 + 4))))((int4)(piVar7),(int4)(uVar6 * 4 + iStack_5c),(int4)(1));
      piVar8 = (int4 *)XMemory__XLock(piVar7,false,false);
      piVar10 = &iStack_5c;
      piVar18 = piVar8;
      for (iVar13 = 10; iVar13 != 0; iVar13 = iVar13 + -1) {
        *piVar18 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar18 = piVar18 + 1;
      }
      a1_00 = (void *)((int4)piVar8 + iStack_5c);
      if (uVar3 != 0) {
        if (iVar17 == 0xc) {
          XMemory__fread((int4 *)a1,a1_00,1,uVar6 * 3);
          iVar17 = uVar6 - 1;
          if (-1 < iVar17) {
            puVar14 = (uint4 *)((int4)a1_00 + iVar17 * 4);
            pxVar9 = (xunknown1 *)((int4)a1_00 + uVar6 + iVar17 * 2);
            do {
              (*(uint2*)((char*)&xStack_88+0)) = CONCAT11(*pxVar9,pxVar9[-1]);
              xStack_88 = (uint4)CONCAT12(pxVar9[1],(xunknown2)xStack_88);
              *puVar14 = xStack_88;
              puVar14 = puVar14 + -1;
              uVar6 = uVar6 - 1;
              pxVar9 = pxVar9 + -3;
            } while (uVar6 != 0);
          }
        }
        else {
          XMemory__fread((int4 *)a1,a1_00,1,uVar6 * 4);
        }
      }
      if (iStack_62 != 0) {
        XMemory__fseek((int4 *)a1,iStack_62 + iVar5,0);
      }
      XMemory__XUnlock(piVar7);
      if (piVar7 != (int4 *)0x0) {
        piVar10 = (int4 *)XMemory__XLock(piVar7,false,false);
        piVar18 = aiStack_34;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar18 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar18 = piVar18 + 1;
        }
        if (aiStack_34[0] != 0xc) {
          if (uStack_20 == 0) {
            iVar5 = (uStack_26 & 0xffff) * aiStack_34[1] + 0x1f;
            uStack_20 = ((int4)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5) * aiStack_34[2] * 4;
          }
          if (uStack_14 == 0) {
            uVar3 = DibNumColors(aiStack_34);
            uStack_14 = (uint4)uVar3;
          }
        }
        XMemory__XUnlock(piVar7);
        uVar6 = uStack_20;
        uVar3 = DibNumColors(aiStack_34);
        if (aiStack_34[0] == 0xc) {
          uVar16 = (uint4)uVar3 * 3;
        }
        else {
          uVar16 = (uint4)uVar3 << 2;
        }
        piVar10 = (int4 *)sub_463ff0(0x20);
        xStack_4 = 1;
        if (piVar10 == (int4 *)0x0) {
          piVar10 = (int4 *)0x0;
        }
        else {
          piVar10 = (int4 *)XMemory__ctor(piVar10,(int4 *)0x0);
        }
        iVar5 = *piVar10;
        xStack_4 = 0xffffffff;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 4))))((int4)(piVar10),(int4)((uVar16 & 0xffff) + aiStack_34[0] + uVar6),(int4)(1));
        uVar16 = piVar7[2];
        pxVar11 = (xunknown4 *)XMemory__XLock(piVar7,false,false);
        pxVar12 = (xunknown4 *)XMemory__XLock(piVar10,false,false);
        for (uVar15 = uVar16 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
          *pxVar12 = *pxVar11;
          pxVar11 = pxVar11 + 1;
          pxVar12 = pxVar12 + 1;
        }
        for (uVar16 = uVar16 & 3; uVar16 != 0; uVar16 = uVar16 - 1) {
          *(xunknown1 *)pxVar12 = *(xunknown1 *)pxVar11;
          pxVar11 = (xunknown4 *)((int4)pxVar11 + 1);
          pxVar12 = (xunknown4 *)((int4)pxVar12 + 1);
        }
        XMemory__XUnlock(piVar10);
        XMemory__XUnlock(piVar7);
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar7)))((int4)(piVar7),(int4)(1));
        if (piVar10 != (int4 *)0x0) {
          a1_01 = (uint2 *)XMemory__XLock(piVar10,false,false);
          uVar3 = DibNumColors(a1_01);
          if (*(int4 *)a1_01 == 0xc) {
            uVar16 = (uint4)uVar3 * 3;
          }
          else {
            uVar16 = (uint4)uVar3 << 2;
          }
          XMemory__fread((int4 *)a1,(void *)((int4)a1_01 + (uVar16 & 0xffff) + (uint4)*a1_01),uVar6,
                         1);
          XMemory__XUnlock(piVar10);
        }
        goto code_r0x0045fcc4;
      }
    }
  }
code_r0x0045fb34:
  piVar10 = (int4 *)0xffffffff;
code_r0x0045fcc4:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar10;
}
#undef xStack_88
#undef aiStack_6c
#undef iStack_62
#undef iStack_5c
#undef xStack_58
#undef xStack_56
#undef xStack_54
#undef uStack_52
#undef xStack_50
#undef uStack_4e
#undef xStack_4c
#undef xStack_4a
#undef iStack_48
#undef xStack_44
#undef xStack_40
#undef uStack_3c
#undef uStack_38
#undef aiStack_34
#undef uStack_26
#undef uStack_20
#undef uStack_14
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 45fce0 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __cdecl sub_442f00(int4 a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_442f10(int4 a1, int4 a2);
extern int4 __cdecl sub_443390(int4 a1);
extern int4 __cdecl sub_44b620(int4 a1);
extern int4 __cdecl sub_442e20(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl sub_4348c0(int4 a1, int4 a2);
extern int4 __cdecl sub_443540(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_45f8d0(int4 a1);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern bool __cdecl Petz5Filmstrip__IsJPG(char *a1);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_4431f0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define piRam006696c0 (*(int4 **)A(0x6696c0))
int4 __cdecl XOpenDIB(char *a1, int4 *a2, bool a3);
#define piStack_28c (*(int4 **)(_stk+0))
#define aiStack_288 (*(int4 (*) [8])(_stk+4))
#define auStack_268 (*(uint4 (*) [3])(_stk+36))
#define xStack_25c (*(xunknown2 *)(_stk+48))
#define xStack_25a (*(xunknown2 *)(_stk+50))
#define iStack_240 (*(int4 *)(_stk+76))
#define iStack_23c (*(int4 *)(_stk+80))
#define uStack_224 (*(uint4 *)(_stk+104))
#define iStack_220 (*(int4 *)(_stk+108))
#define iStack_1e4 (*(int4 *)(_stk+168))
#define uStack_1e0 (*(uint4 *)(_stk+172))
#define iStack_1d8 (*(int4 *)(_stk+180))
#define uStack_1c8 (*(uint4 *)(_stk+196))
#define axStack_90 (*(xunknown1 (*) [132])(_stk+508))
#define xStack_c (*(xunknown4 *)(_stk+640))
#define xStack_8 (*(xunknown4 *)(_stk+644))
#define iStack_4 (*(int4 *)(_stk+648))
int4 __cdecl XOpenDIB(char *a1, int4 *a2, bool a3)

{
  char _stk[652] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this;
  uint4 *puVar2;
  xunknown4 *a2_00;
  xunknown1 *pxVar3;
  int4 iVar4;
  xunknown1 *pxVar5;
  int4 *this_00;
  uint4 uVar6;
  uint4 *puVar7;
  uint4 uVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;

















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  XMemory__ctor(aiStack_288,a2);
  iStack_4 = 0;
  XMemory__XLoadFromFile(aiStack_288,a1,(char *)A(0x63b79c),0,a3);
  bVar1 = Petz5Filmstrip__IsJPG(a1);
  if (bVar1) {
    iStack_240 = sub_44b620((int4)axStack_90);
    sub_442e20((int4)&iStack_240,0x3e,0x1b0);
    XMemory__XLock(aiStack_288,false,false);
    sub_4348c0((int4)&iStack_240,(int4)aiStack_288);
    sub_442f10((int4)&iStack_240,1);
    uVar6 = uStack_224;
    puVar7 = auStack_268;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    auStack_268[1] = uVar6;
    uVar6 = uVar6 * 3 + 3 & 0xfffffffc;
    auStack_268[0] = 0x28;
    auStack_268[2] = iStack_220;
    xStack_25c = 1;
    xStack_25a = 0x18;
    piStack_28c = (int4 *)sub_463ff0(0x20);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    if (piStack_28c == (int4 *)0x0) {
      this = (int4 *)0x0;
    }
    else {
      this = (int4 *)XMemory__ctor(piStack_28c,a2);
    }
    iVar4 = *this;
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 4))))((int4)(this),(int4)(uVar6 * iStack_220 + 0x28),(int4)(0));
    puVar2 = (uint4 *)XMemory__XLock(this,false,false);
    puVar7 = auStack_268;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar2 = puVar2 + 1;
    }
    sub_443390((int4)&iStack_240);
    a2_00 = (xunknown4 *)
            ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)(iStack_23c + 8))))((int4)((int4)&iStack_240),(int4)(1),(int4)(iStack_1d8 * iStack_1e4 + 10),(int4)(1));
    if (uStack_1c8 < uStack_1e0) {
      do {
        sub_443540((int4)&iStack_240,(int4)a2_00,1);
        uVar8 = 0;
        pxVar3 = (xunknown1 *)((uStack_1e0 - uStack_1c8) * uVar6 + 0x28 + this[1]);
        pxVar5 = (xunknown1 *)*a2_00;
        if (uStack_224 != 0) {
          do {
            *pxVar3 = pxVar5[2];
            pxVar3[1] = pxVar5[1];
            pxVar3[2] = *pxVar5;
            pxVar3 = pxVar3 + 3;
            uVar8 = uVar8 + 1;
            pxVar5 = pxVar5 + 3;
          } while (uVar8 < uStack_224);
        }
      } while (uStack_1c8 < uStack_1e0);
    }
    sub_4431f0((int4)&iStack_240);
    sub_442f00((int4)&iStack_240);
    XMemory__XUnlock(this);
    XMemory__XUnlock(aiStack_288);
    iStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_288);
  }
  else {
    this = (int4 *)sub_45f8d0((int4)aiStack_288);
    if (this == (int4 *)0xffffffff) {
      SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
      piRam006696c0 = (int4 *)0x8;
      AffinityDescriptor__dtor(this_00);
      piStack_28c = piRam006696c0;
      CxxThrowException((int4)&piStack_28c,A(0x5d7a48));
    }
    iStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_288);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef piRam006696c0
#undef piStack_28c
#undef aiStack_288
#undef auStack_268
#undef xStack_25c
#undef xStack_25a
#undef iStack_240
#undef iStack_23c
#undef uStack_224
#undef iStack_220
#undef iStack_1e4
#undef uStack_1e0
#undef iStack_1d8
#undef uStack_1c8
#undef axStack_90
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 45ffc0 */
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XMemory__XUnlock(int4 *this);
bool __cdecl XDibInfo(int4 *a1, int4 *a2);
bool __cdecl XDibInfo(int4 *a1, int4 *a2)

{
  int2 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  
  if (a1 == (int4 *)0x0) {
    return false;
  }
  piVar2 = (int4 *)XMemory__XLock(a1,false,false);
  piVar4 = a2;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  if (*a2 != 0xc) {
    if (a2[5] == 0) {
      iVar3 = (uint4)*(uint2 *)((int4)a2 + 0xe) * a2[1] + 0x1f;
      a2[5] = ((int4)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5) * a2[2] * 4;
    }
    if (a2[8] == 0) {
      iVar1 = *(int2 *)((int4)a2 + 0xe);
      if (iVar1 == 1) {
        iVar3 = 2;
      }
      else if (iVar1 == 4) {
        iVar3 = 0x10;
      }
      else if (iVar1 == 8) {
        iVar3 = 0x100;
      }
      else {
        iVar3 = 0;
      }
      a2[8] = iVar3;
    }
  }
  XMemory__XUnlock(a1);
  return true;
}
