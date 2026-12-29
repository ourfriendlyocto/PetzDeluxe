#include "petz.h"

/* 541b40 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b74 (*(char **)A(0x650b74))
int4 __thiscall sub_541b40(int4 *this);
int4 __thiscall sub_541b40(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e52,pcRam00650b74,true,0x44454620);
  *this = A(0x5be59c);
  return (int4)this;
}
#undef pcRam00650b74

/* 541b70 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall sub_541b70(int4 *this, int4 a1);
int4 __thiscall sub_541b70(int4 *this, int4 a1)

{
  Goal__ctor(this,(int4 *)a1);
  *this = A(0x5be59c);
  return (int4)this;
}

/* 541b90 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define fRam005abc50 (*(float8 *)A(0x5abc50))
#define piRam0066a820 (*(int4 **)A(0x66a820))
int4 __thiscall sub_541b90(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7, int4 a8, int4 a9);
#define iStack_6c (*(int4 *)(_stk+0))
#define piStack_68 (*(int4 **)(_stk+4))
#define piStack_64 (*(int4 **)(_stk+8))
#define xStack_60 (*(xunknown4 *)(_stk+12))
#define iStack_5c (*(int4 *)(_stk+16))
#define piStack_58 (*(int4 **)(_stk+20))
#define piStack_54 (*(int4 **)(_stk+24))
#define iStack_50 (*(int4 *)(_stk+28))
#define aiStack_4c (*(int4 (*) [8])(_stk+32))
#define aiStack_2c (*(int4 (*) [8])(_stk+64))
#define xStack_c (*(xunknown4 *)(_stk+96))
#define xStack_8 (*(xunknown4 *)(_stk+100))
#define xStack_4 (*(xunknown4 *)(_stk+104))
int4 __thiscall sub_541b90(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7, int4 a8, int4 a9)

{
  char _stk[108] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  float8 fVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 *this_00;
  int4 iVar8;
  int4 *piVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar10;
  int4 iVar11;













  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar5 = (int4 *)RTDynamicCast((int4 *)a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if ((((((int2)piVar5[0x1240] != -1) && (*(char *)((int4)this + 0x19) == '\0')) ||
       ((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5)), (char)iVar6 != '\0' && (cVar2 == '\0'))))
      || (((((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5)), (char)iVar6 != '\0' && (cVar1 == '\0')
             ) || (a2 != 0)) ||
           ((bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x7e8))))((int4)(piVar5))&0xff)!=0), !bVar4 && ((int2)piVar5[0x1240] == -1))
           )) || ((piVar9 = *(int4 **)(a5 + 0xc), piVar9 != (int4 *)0x0 &&
                  ((iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar9 + 0x18c))))((int4)(piVar9),(int4)(0)), iVar6 == 4 ||
                   (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(a5 + 0xc) + 0x18c))))((int4)(*(int4 **)(a5 + 0xc)),(int4)(0)),
                   iVar6 == 5)))))))) ||
     (((((iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x14))))((int4)(piVar5)), (char)iVar6 == '\0' &&
         (iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x18))))((int4)(piVar5)), (char)iVar6 == '\0')) ||
        (((piVar9 = *(int4 **)(a5 + 0xc), piVar9 == (int4 *)0x0 ||
          (piVar7 = (int4 *)Get_EmptySprite(), piVar9 == piVar7)) ||
         (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x35c))))((int4)(piVar5),(int4)(piVar9))&0xff)!=0), bVar4)))) ||
       (((iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(a5 + 0xc) + 0x18c))))((int4)(*(int4 **)(a5 + 0xc)),(int4)(2)),
         iVar6 != 0x28 ||
         (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x330))))((int4)(piVar5),(int4)(*(int4 *)(a5 + 0xc))), (char)iVar6 == '\0'))
        || (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x7f0))))((int4)(piVar5),(int4)(*(int4 **)(a5 + 0xc)))&0xff)!=0), !bVar4)))) ||
      (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x7f4))))((int4)(piVar5),(int4)(*(int4 **)(a5 + 0xc)))&0xff)!=0), bVar4)))) {
code_r0x00541eb1:
    iVar6 = 0;
  }
  else {
    iVar6 = Get_EmptySprite();
    piStack_54 = &iStack_5c;
    piStack_58 = &iStack_5c;
    xStack_4 = 0;
    iStack_50 = 0;
    iStack_5c = A(0x5b57ec);
    sub_481e80(&iStack_5c,iVar6);
    iVar6 = *(int4 *)(a5 + 0xc);
    bVar4 = iVar6 != iStack_50;
    xStack_4 = 1;
    if (bVar4) {
      piStack_64 = &iStack_6c;
      piStack_68 = &iStack_6c;
      ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
      (*(uint1*)((char*)&xStack_4+0)) = 2;
      xStack_4 = 2;
      xStack_60 = 0;
      iStack_6c = A(0x5b57ec);
      sub_481e80(&iStack_6c,iVar6);
      (*(uint1*)((char*)&xStack_4+0)) = 3;
      xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
      piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x32);
      piVar9 = &iStack_6c;
      iVar6 = *piVar5;
      xStack_4 = 4;
      this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar6 + 0x2ec))))((int4)(piVar5));
      iVar6 = Personality__MatchAttitude(this_00,piVar7,piVar9);
    }
    else {
      iVar6 = 0;
    }
    xStack_4 = 3;
    if (bVar4) {
      Allele__dtor(aiStack_4c);
      iStack_6c = A(0x5a76ac);
      if (piStack_68 != &iStack_6c) {
        piStack_68[2] = (int4)piStack_64;
        piStack_64[1] = (int4)piStack_68;
        piStack_64 = &iStack_6c;
        piStack_68 = &iStack_6c;
      }
    }
    iStack_5c = A(0x5a76ac);
    xStack_4 = 0xffffffff;
    if (piStack_58 != &iStack_5c) {
      XDLink__Detach(&iStack_5c);
    }
    if ((*(int4 *)(a6 + 0xc) == 0) || (iVar8 = Get_EmptySprite(), *(int4 *)(a6 + 0xc) == iVar8)) {
      iVar8 = Get_g_CursorSprite();
      if (iVar8 != *(int4 *)(a6 + 0xc)) {
        if (*(int4 *)(a6 + 4) != a6) {
          *(xunknown4 *)(*(int4 *)(a6 + 4) + 8) = *(xunknown4 *)(a6 + 8);
          *(xunknown4 *)(*(int4 *)(a6 + 8) + 4) = *(xunknown4 *)(a6 + 4);
          *(int4 *)(a6 + 8) = a6;
          *(int4 *)(a6 + 4) = a6;
        }
        *(int4 *)(a6 + 0xc) = iVar8;
        if (iVar8 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a6 + 4))))((int4)((int4 *)a6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
        }
      }
    }
    else {
      iVar8 = Get_g_CursorSprite();
      if (*(int4 *)(a6 + 0xc) != iVar8) goto code_r0x00541eb1;
    }
    *(xunknown4 *)a4 = 99;
    piVar9 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,0x32);
    iVar8 = *piVar5;
    iVar10 = 5;
    xStack_4 = 5;
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x2ec))))((int4)(piVar5));
    iVar10 = Personality__MatchAttitude_530a80(piVar7,piVar9,iVar10);
    xStack_4 = 0xffffffff;
    Allele__dtor(aiStack_4c);
    piVar9 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,0x32);
    iVar11 = 10;
    iVar8 = *piVar5;
    xStack_4 = 6;
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x2ec))))((int4)(piVar5));
    iVar8 = Personality__MatchAttitude_530a80(piVar5,piVar9,iVar11);
    xStack_4 = 0xffffffff;
    Allele__dtor(aiStack_2c);
    iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a820 + 0xb0))))((int4)(piRam0066a820),(int4)(10));
    piVar5 = *(int4 **)(iVar11 + 0x2c);
    if (piVar5 == (int4 *)0x0) {
      iVar11 = *(int4 *)(iVar11 + 4);
    }
    else {
      iVar11 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(*(int4 *)(iVar11 + 0x30)));
    }
    if (iVar11 < 1) {
      fVar3 = 1.0;
    }
    else {
      fVar3 = fRam005abc50;
    }
    iVar6 = (int4)((float8)(iVar6 / 3 + iVar10 + iVar8 / 3) * fVar3);
  }
  *unaff_FS_OFFSET = xStack_c;
  return iVar6;
}
#undef fRam005abc50
#undef piRam0066a820
#undef iStack_6c
#undef piStack_68
#undef piStack_64
#undef xStack_60
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef aiStack_4c
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4
