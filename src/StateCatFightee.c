#include "petz.h"

/* 4f9b90 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateCatFightee__ctor_4f9b90(int4 *this);
int4 __thiscall StateCatFightee__ctor_4f9b90(int4 *this)

{
  State__ctor_524a40(this,0x53,0x44454620);
  *this = A(0x5bde5c);
  return (int4)this;
}

/* 4f9bb0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFightee__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateCatFightee__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bde5c);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4f9c10 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFightee__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCatFightee__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bde5c);
  return (int4)this;
}

/* 4f9c30 */
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
void __thiscall StateCatFightee__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define piStack_9c (*(int4 **)(_stk+0))
#define iStack_98 (*(int4 *)(_stk+4))
#define xStack_94 (*(xunknown4 *)(_stk+8))
#define auStack_90 (*(uint1 (*) [4])(_stk+12))
#define iStack_8c (*(int4 *)(_stk+16))
#define iStack_88 (*(int4 *)(_stk+20))
#define iStack_84 (*(int4 *)(_stk+24))
#define iStack_80 (*(int4 *)(_stk+28))
#define iStack_7c (*(int4 *)(_stk+32))
#define piStack_78 (*(int4 **)(_stk+36))
#define piStack_74 (*(int4 **)(_stk+40))
#define iStack_6c (*(int4 *)(_stk+48))
#define iStack_68 (*(int4 *)(_stk+52))
#define piStack_64 (*(int4 **)(_stk+56))
#define iStack_58 (*(int4 *)(_stk+68))
#define piStack_54 (*(int4 **)(_stk+72))
#define iStack_48 (*(int4 *)(_stk+84))
#define aiStack_38 (*(int4 (*) [2])(_stk+100))
#define aiStack_30 (*(int4 (*) [4])(_stk+108))
#define aiStack_20 (*(int4 (*) [5])(_stk+124))
#define xStack_c (*(xunknown4 *)(_stk+144))
#define xStack_8 (*(xunknown4 *)(_stk+148))
#define iStack_4 (*(int4 *)(_stk+152))
void __thiscall StateCatFightee__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[156] __attribute__((aligned(4)));

  bool bVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  xunknown1 xVar9;
  int4 iVar10;
  int4 iVar11;























  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2) {
    *(xunknown1 *)(this_00 + 0xfa8) = 0;
    this_00[0x12da] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
    piVar5 = (int4 *)this_00[0x12c7];
    if ((char)this_00[0x12db] == '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
      iVar3 = NormalizeAngleFunc(piVar5[0xc7e] + 0x40);
      Fudger__SetFudgerNow(this_00 + 0x78,iVar3);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xb4))))((int4)(this_00),(int4)(0));
      iVar3 = *this_00;
      iVar4 = PickFrom2(0x20,0x18);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x820))))((int4)(this_00),(int4)(iVar4));
    }
    *(xunknown1 *)(this_00 + 0x12db) = 1;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4c4))))((int4)(this_00),(int4)(piVar5));
    this_00[0x12cc] = iVar3;
    if (iVar3 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar3));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x61));
    }
  }
  if (a3) {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this_00[0xf40] + 0xc))))((int4)(this_00 + 0xf40));
    if ((iVar3 != 0x52) && (iVar3 != 0x54)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4c0))))((int4)(this_00),(int4)(((int4)(false)&0xff)!=0));
    }
  }
  else {
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x100))))((int4)(this_00));
    if ((iVar3 != 0) &&
       (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19))
    {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x3a0))))((int4)(this_00),(int4)(300),(int4)(0x29a));
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00)));
    if (iVar3 == 0x52) {
      if (*(int4 *)(this_00[0x12c7] + 0x499c) != 0) {
        iVar3 = NormalizeAngleFunc(this_00[0xc7e] + *(int4 *)(this_00[0x12c7] + 0x499c));
        Fudger__SetFudgerNow(this_00 + 0x78,iVar3);
      }
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_90))&0xff)!=0);
      if (!bVar1) {
        iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 10) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xb4))))((int4)(this_00),(int4)(0));
          iVar3 = *this_00;
          iVar4 = PickFrom3(0x37,0x38,0x18);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0x820))))((int4)(this_00),(int4)(iVar4));
        }
        if ((auStack_90[0] & 1) != 0) {
          iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x100))))((int4)(this_00));
          if (iVar3 == 0) {
            bVar1 = false;
            piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)(&iStack_68),(int4)((int4 *)this_00[0x12c7]));
            piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
            iVar3 = *piVar6;
            iVar4 = *piVar5;
            iStack_48 = iVar3;
            if (iVar4 <= iVar3) {
              iStack_48 = iVar4;
            }
            iVar3 = piVar6[1];
            iVar4 = piVar5[1];
            iStack_84 = iVar3;
            if (iVar4 <= iVar3) {
              iStack_84 = iVar4;
            }
            iVar3 = piVar6[2];
            iVar4 = piVar5[2];
            iStack_8c = iVar3;
            if (iVar3 <= iVar4) {
              iStack_8c = iVar4;
            }
            iVar3 = piVar6[3];
            iVar4 = piVar5[3];
            iStack_88 = iVar3;
            if (iVar3 <= iVar4) {
              iStack_88 = iVar4;
            }
            piStack_9c = (int4 *)0x0;
            iStack_98 = 0;
            xStack_94 = 0;
            piStack_9c = (int4 *)sub_463ff0(0);
            iVar3 = *this_00;
            iStack_4 = 0;
            iStack_6c = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 900))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)((int4 *)0x0),(int4)((int4 *)&piStack_9c),(int4)(((int4)(true)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
            iStack_80 = 0;
            if (0 < iStack_6c) {
              iVar3 = 0;
              do {
                if (bVar1) break;
                if ((int4 *)piStack_9c[iVar3 + 3] != (int4 *)0x0) {
                  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_38),(int4)((int4 *)piStack_9c[iVar3 + 3]));
                  if ((((iStack_48 <= *piVar5) && (*piVar5 < iStack_8c)) && (iStack_84 <= piVar5[1])
                      ) && (piVar5[1] < iStack_88)) {
                    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0);
                    if (bVar2) {
                      if (*(int4 **)(piStack_9c[iVar3 + 3] + 0x3b64) == (int4 *)0x0) {
                        iVar4 = 0;
                      }
                      else {
                        iVar4 = RTDynamicCast(*(int4 **)(piStack_9c[iVar3 + 3] + 0x3b64),0,A(0x63bf30),
                                              A(0x63bfb0),0);
                      }
                      iVar7 = Get_g_Case(&iStack_58);
                      iVar7 = *(int4 *)(iVar7 + 0xc);
                      iStack_58 = A(0x5a76ac);
                      if (piStack_54 != &iStack_58) {
                        XDLink__Detach(&iStack_58);
                      }
                      if ((iVar4 == iVar7) &&
                         (bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x34c))))((int4)(this_00))&0xff)!=0), !bVar2)) {
                        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),(int4 *)piStack_9c[iVar3 + 3],-1);
                        iVar7 = rand2(-0x14,0x14);
                        iVar8 = rand2(-0x14,0x14);
                        iVar4 = Get_g_Case(&iStack_68);
                        piVar5 = *(int4 **)(iVar4 + 0xc);
                        iVar4 = *piVar5;
                        (*(uint1*)((char*)&iStack_4+0)) = 1;
                        (*(uint1*)((char*)&iStack_4+0)) = 1;
                        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x298))))((int4)(piVar5),(int4)(aiStack_30),(int4)(iVar7),(int4)(iVar8));
                        (*(uint1*)((char*)&iStack_4+0)) = 0;
                        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
                        iStack_68 = A(0x5a76ac);
                        if (piStack_64 != &iStack_68) {
                          XDLink__Detach(&iStack_68);
                        }
                        iVar4 = Get_g_Case(&iStack_7c);
                        piVar5 = *(int4 **)(iVar4 + 0xc);
                        iVar11 = 0;
                        iVar10 = 0;
                        iVar8 = 100;
                        iVar4 = *piVar5;
                        bVar2 = false;
                        (*(uint1*)((char*)&iStack_4+0)) = 2;
                        (*(uint1*)((char*)&iStack_4+0)) = 2;
                        iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x2a4))))((int4)(piVar5),(int4)(aiStack_20),(int4)((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 7) + 5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar8),(int4)(iVar10),(int4)(iVar11));
                        (*(uint1*)((char*)&iStack_4+0)) = 0;
                        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
                        iStack_7c = A(0x5a76ac);
                        if (piStack_78 != &iStack_7c) {
                          piStack_78[2] = (int4)piStack_74;
                          piStack_74[1] = (int4)piStack_78;
                          piStack_78 = &iStack_7c;
                          piStack_74 = &iStack_7c;
                        }
                      }
                    }
                    if ((*(int4 **)(piStack_9c[iVar3 + 3] + 0x3b64) != (int4 *)0x0) &&
                       (iVar4 = RTDynamicCast(*(int4 **)(piStack_9c[iVar3 + 3] + 0x3b64),0,A(0x63bf30),
                                              A(0x643c98),0), iVar4 != 0)) {
                      iVar4 = *this_00;
                      iVar11 = 0;
                      bVar1 = true;
                      piVar5 = (int4 *)piStack_9c[iVar3 + 3];
                      piVar6 = (int4 *)0x0;
                      iVar10 = -1;
                      iVar8 = 0;
                      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0xe8))))((int4)(this_00),(int4)(3));
                      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar4 + 0x394))))((int4)(this_00),(int4)(piVar5),(int4)(iVar7),(int4)(iVar8),(int4)(iVar10),(int4)(piVar6),(int4)(((int4)(bVar1)&0xff)!=0),(int4)(iVar11));
                      bVar1 = true;
                      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piStack_9c[iVar3 + 3] + 0x274))))((int4)((int4 *)piStack_9c[iVar3 + 3]),(int4)(this_00));
                    }
                  }
                }
                iStack_80 = iStack_80 + 1;
                iVar3 = iVar3 + 4;
              } while (iStack_80 < iStack_6c);
            }
            iStack_4 = 0xffffffff;
            if (iStack_98 != 0) {
              iVar3 = iStack_98;
              piVar5 = piStack_9c;
              do {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
                piVar5 = piVar5 + 4;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            if (piStack_9c != (int4 *)0x0) {
              PetzDelete(piStack_9c);
              piStack_9c = (int4 *)0x0;
            }
          }
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4c4))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
          this_00[0x12cc] = iVar3;
          iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x19) && (this_00[0x12cc] != 0)) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x3a0))))((int4)((int4 *)this_00[0x12c7]),(int4)(-1),(int4)(0x29a));
            piVar5 = (int4 *)this_00[0x12c7];
            iVar3 = *this_00;
            iVar10 = 0;
            xVar9 = 1;
            piVar6 = (int4 *)0x0;
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0xe8))))((int4)(piVar5),(int4)(0x10));
            iVar8 = 0;
            iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(0x14));
            ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x394))))((int4)(this_00),(int4)(piVar5),(int4)(iVar7),(int4)(iVar8),(int4)(iVar4),(int4)(piVar6),(int4)(((int4)((bool)xVar9)&0xff)!=0),(int4)(iVar10))
            ;
            PetSprite__NewState(this_00,0x52);
          }
          else {
            if (this_00[0x12cc] != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
              bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)auStack_90))&0xff)!=0);
              if (bVar1) goto code_r0x004fa296;
            }
            this_00[0x12da] = this_00[0x12da] + 1;
          }
        }
      }
    }
    else {
      PetSprite__NewState(this_00,0x54);
    }
  }
code_r0x004fa296:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piStack_9c
#undef iStack_98
#undef xStack_94
#undef auStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef piStack_78
#undef piStack_74
#undef iStack_6c
#undef iStack_68
#undef piStack_64
#undef iStack_58
#undef piStack_54
#undef iStack_48
#undef aiStack_38
#undef aiStack_30
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef iStack_4
