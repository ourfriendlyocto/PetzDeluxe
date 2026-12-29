#include "petz.h"

/* 50feb0 */
void __thiscall GoalLureMouse__dtor(int4 *this);
void __thiscall GoalLureMouse__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be614);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50fec0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalLureMouse__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalLureMouse__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalLureMouse__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 iVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x2c);
  xStack_4 = 0;
  if (this_00 == (int4 *)0x0) {
    *unaff_FS_OFFSET = xStack_c;
    return 0;
  }
  iVar1 = GoalLureMouse__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 542570 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b8c (*(char **)A(0x650b8c))
int4 __thiscall GoalLureMouse__ctor_542570(int4 *this);
int4 __thiscall GoalLureMouse__ctor_542570(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e58,pcRam00650b8c,true,0x44454620);
  *this = A(0x5be614);
  *(xunknown1 *)((int4)this + 0x17) = 1;
  return (int4)this;
}
#undef pcRam00650b8c

/* 5425a0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalLureMouse__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalLureMouse__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be614);
  return (int4)this;
}

/* 5425c0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall sub_48fae0(int4 *this);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __thiscall GoalLureMouse__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_70 (*(int4 *)(_stk+0))
#define piStack_6c (*(int4 **)(_stk+4))
#define piStack_68 (*(int4 **)(_stk+8))
#define iStack_64 (*(int4 *)(_stk+12))
#define aiStack_60 (*(int4 (*) [8])(_stk+16))
#define aiStack_40 (*(int4 (*) [3])(_stk+48))
#define xStack_34 (*(xunknown4 *)(_stk+60))
#define iStack_30 (*(int4 *)(_stk+64))
#define iStack_2c (*(int4 *)(_stk+68))
#define iStack_24 (*(int4 *)(_stk+76))
#define iStack_20 (*(int4 *)(_stk+80))
#define iStack_18 (*(int4 *)(_stk+88))
#define iStack_14 (*(int4 *)(_stk+92))
#define xStack_c (*(xunknown4 *)(_stk+100))
#define xStack_8 (*(xunknown4 *)(_stk+104))
#define iStack_4 (*(int4 *)(_stk+108))
int4 __thiscall GoalLureMouse__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[112] __attribute__((aligned(4)));

  char cVar1;
  xunknown1 xVar2;
  char cVar3;
  int4 *piVar4;
  bool bVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;
  xunknown4 *pxVar9;
  int4 *piVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
















  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar6 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  xVar2 = *(xunknown1 *)((int4)this + 0x1a);
  cVar3 = *(char *)((int4)this + 0x19);
  iVar8 = piVar6[0x1240];
  (*(uint1*)((char*)&a1+0)) = xVar2;
  a1 = (int4 *)CONCAT31((((uint4)a1>>8)&0xffffff),xVar2);
  if (((int2)iVar8 == -1) || (cVar3 != '\0')) {
    bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x47c))))((int4)(piVar6))&0xff)!=0);
    if ((!bVar5) || ((char)a1 != '\0')) {
      bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x480))))((int4)(piVar6))&0xff)!=0);
      iVar8 = a2;
      if (((!bVar5) || (cVar1 != '\0')) && ((a2 == 0 || (a2 == 2)))) {
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(1));
        if (iVar7 == 0) {
          iVar7 = Get_ShlGlobals();
          if (iVar7 != 0) {
            iVar7 = Get_ShlGlobals();
            if (*(char *)(iVar7 + 0x2b) != '\0') goto code_r0x005428b7;
          }
          iVar7 = Get_ShlGlobals();
          if (*(int4 *)(iVar7 + 0x30) != 0) {
            bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x7e8))))((int4)(piVar6))&0xff)!=0);
            piVar10 = a5;
            if (bVar5) {
              piVar4 = (int4 *)a5[3];
              if (piVar4 == (int4 *)0x0) {
code_r0x005426f2:
                iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x14))))((int4)(piVar6));
                if ((char)iVar7 == '\0') {
                  iVar7 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x18))))((int4)(piVar6));
                  if ((char)iVar7 == '\0') goto code_r0x005428b7;
                }
                iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x414))))((int4)(piVar6),(int4)(piVar6),(int4)(10));
                if ((0x62 < iVar7) && ((iVar8 != 0 || (a3 == 0x13)))) {
                  if (piVar10[3] == 0) {
code_r0x0054274f:
                    iStack_70 = 0;
                    piStack_6c = (int4 *)0x0;
                    piStack_68 = (int4 *)0x0;
                    iStack_70 = sub_463ff0(0);
                    iStack_4 = 0;
                    ManyMatch__ctor(aiStack_40,0);
                    (*(uint1*)((char*)&iStack_4+0)) = 1;
                    (*(uint1*)((char*)&iStack_4+0)) = 1;
                    sub_4cf360(&iStack_30,0);
                    (*(uint1*)((char*)&iStack_4+0)) = 2;
                    (*(uint1*)((char*)&iStack_4+0)) = 2;
                    sub_4cf360(&iStack_24,0);
                    (*(uint1*)((char*)&iStack_4+0)) = 3;
                    (*(uint1*)((char*)&iStack_4+0)) = 3;
                    sub_4cf360(&iStack_18,0);
                    aiStack_40[0] = A(0x5b1554);
                    xStack_34 = 0;
                    (*(uint1*)((char*)&iStack_4+0)) = 4;
                    (*(uint1*)((char*)&iStack_4+0)) = 4;
                    a2 = 7;
                    a1 = (int4 *)0x0;
                    pxVar9 = (xunknown4 *)sub_48fae0(&iStack_30);
                    *pxVar9 = 7;
                    sub_4b9240(&iStack_24,(int4)&a1);
                    sub_4b9240(&iStack_18,(int4)&a2);
                    iVar8 = sub_41b990(iRam0066a820,(int4)&iStack_70,(int4)aiStack_40,2);
                    if (iVar8 == 0) {
                      (*(uint1*)((char*)&iStack_4+0)) = 7;
                      (*(uint1*)((char*)&iStack_4+0)) = 7;
                      sub_48ad00((int4)&iStack_18,iStack_14);
                      (*(uint1*)((char*)&iStack_4+0)) = 6;
                      (*(uint1*)((char*)&iStack_4+0)) = 6;
                      sub_48ad00((int4)&iStack_24,iStack_20);
                      (*(uint1*)((char*)&iStack_4+0)) = 5;
                      (*(uint1*)((char*)&iStack_4+0)) = 5;
                      sub_48ad00((int4)&iStack_30,iStack_2c);
                      (*(uint1*)((char*)&iStack_4+0)) = 0;
                      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
                      XSmartObject__dtor(aiStack_40);
                      iStack_4 = 0xffffffff;
                      CharacterSprite__DispatchGoals(&iStack_70,iStack_70,piStack_6c);
                      sub_406510((int4)&iStack_70);
                      goto code_r0x005428b7;
                    }
                    iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                    iVar8 = *(int4 *)(iStack_70 +
                                     (int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % (int8)iVar8) * 4);
                    if (iVar8 != piVar10[3]) {
                      if ((int4 *)piVar10[1] != piVar10) {
                        XDLink__Detach(piVar10);
                      }
                      piVar10[3] = iVar8;
                      if (iVar8 != 0) {
                        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 4))))((int4)(piVar10),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
                      }
                    }
                    (*(uint1*)((char*)&iStack_4+0)) = 10;
                    (*(uint1*)((char*)&iStack_4+0)) = 10;
                    sub_48ad00((int4)&iStack_18,iStack_14);
                    (*(uint1*)((char*)&iStack_4+0)) = 9;
                    (*(uint1*)((char*)&iStack_4+0)) = 9;
                    sub_48ad00((int4)&iStack_24,iStack_20);
                    (*(uint1*)((char*)&iStack_4+0)) = 8;
                    (*(uint1*)((char*)&iStack_4+0)) = 8;
                    sub_48ad00((int4)&iStack_30,iStack_2c);
                    (*(uint1*)((char*)&iStack_4+0)) = 0;
                    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
                    XSmartObject__dtor(aiStack_40);
                    iStack_4 = 0xffffffff;
                    CharacterSprite__DispatchGoals(&iStack_70,iStack_70,piStack_6c);
                    sub_406510((int4)&iStack_70);
                  }
                  else {
                    iVar8 = Get_EmptySprite();
                    if (piVar10[3] == iVar8) goto code_r0x0054274f;
                  }
                  bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x35c))))((int4)(piVar6),(int4)((int4 *)piVar10[3]))&0xff)!=0);
                  if (!bVar5) {
                    iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar10[3] + 0x18c))))((int4)((int4 *)piVar10[3]),(int4)(7));
                    if (iVar8 == 7) {
                      iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar10[3] + 0x18c))))((int4)((int4 *)piVar10[3]),(int4)(8));
                      piVar10 = a6;
                      if (iVar8 != 100) {
                        if (a6[3] != 0) {
                          iVar8 = Get_EmptySprite();
                          if (piVar10[3] != iVar8) goto code_r0x005428b7;
                        }
                        iVar8 = Get_EmptySprite();
                        piStack_68 = &iStack_70;
                        piStack_6c = &iStack_70;
                        iStack_4 = 0xb;
                        iStack_64 = 0;
                        iStack_70 = A(0x5b57ec);
                        if (iVar8 != 0) {
                          iStack_64 = iVar8;
                          ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_70),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
                        }
                        iVar7 = iStack_64;
                        iVar8 = piVar10[3];
                        iStack_4 = 0xc;
                        if (iStack_64 != iVar8) {
                          if ((int4 *)piVar10[1] != piVar10) {
                            XDLink__Detach(piVar10);
                          }
                          piVar10[3] = iVar7;
                          if (iVar7 != 0) {
                            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 4))))((int4)(piVar10),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 +
                                               iVar7));
                          }
                        }
                        iStack_4 = 0xffffffff;
                        if (piStack_6c != &iStack_70) {
                          piStack_6c[2] = (int4)piStack_68;
                          piStack_68[1] = (int4)piStack_6c;
                        }
                        *a4 = 0x62;
                        piVar10 = (int4 *)DataValue__ctor_4be0f0(aiStack_60,100,100);
                        iVar7 = 10;
                        iVar8 = *piVar6;
                        iStack_4 = 0xd;
                        piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar8 + 0x2ec))))((int4)(piVar6));
                        iVar8 = Personality__MatchAttitude_530a80(piVar6,piVar10,iVar7);
                        iStack_4 = 0xffffffff;
                        Allele__dtor(aiStack_60);
                        goto code_r0x005428b9;
                      }
                    }
                  }
                }
              }
              else {
                iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(0));
                if (iVar7 != 4) {
                  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)piVar10[3] + 0x18c))))((int4)((int4 *)piVar10[3]),(int4)(0));
                  if (iVar7 != 5) goto code_r0x005426f2;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x005428b7:
  iVar8 = 0;
code_r0x005428b9:
  *unaff_FS_OFFSET = xStack_c;
  return iVar8;
}
#undef iRam0066a820
#undef iStack_70
#undef piStack_6c
#undef piStack_68
#undef iStack_64
#undef aiStack_60
#undef aiStack_40
#undef xStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 542b10 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalLureMouse__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalLureMouse__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 != 0) {
    if (iVar3 == 3) {
      if (a2[0xf] < 3) {
        if (a2[0xf] == 0) {
          a2[0xf] = 1;
        }
        a2[0xd] = 0;
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
        return;
      }
    }
    else if (iVar3 != 4) {
      return;
    }
    a2[0xd] = 5;
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    a2[0xd] = 5;
    return;
  }
  if (0 < a2[0xf]) {
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (bVar1) {
      a2[0xf] = 1;
    }
    else {
      a2[0xf] = 3 - (uint4)(piVar2[0xcc3] != a2[5]);
    }
  }
  switch(a2[0xf]) {
  case 0:
    a2[0x11] = 0x31;
    a2[0x1a] = 0;
    return;
  case 1:
    a2[0x11] = 0x60;
    return;
  case 2:
    break;
  case 3:
    a2[0x11] = 0x31;
    a2[0x1a] = 1;
  default:
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x39c))))((int4)(piVar2));
  if (((char)iVar3 != '\0') && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)
     ) {
    iVar3 = Get_ShlGlobals();
    iVar4 = 0x53;
    if (*(int4 *)(iVar3 + 0x30) != 0) goto code_r0x00542c3a;
  }
  iVar4 = 0x40;
code_r0x00542c3a:
  a2[0x11] = iVar4;
  a2[0x1a] = 0;
  a2[0x1b] = 0;
  return;
}
