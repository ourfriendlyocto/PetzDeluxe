#include "petz.h"

/* 511800 */
void __thiscall GoalSwitchSprite__dtor(int4 *this);
void __thiscall GoalSwitchSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be998);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 511810 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalSwitchSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSwitchSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalSwitchSprite__Clone(int4 *this)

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
  iVar1 = GoalSwitchSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54e5f0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c40 (*(char **)A(0x650c40))
int4 __thiscall GoalSwitchSprite__ctor_54e5f0(int4 *this);
int4 __thiscall GoalSwitchSprite__ctor_54e5f0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e86,pcRam00650c40,true,0x44454620);
  *this = A(0x5be998);
  return (int4)this;
}
#undef pcRam00650c40

/* 54e620 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSwitchSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalSwitchSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be998);
  return (int4)this;
}

/* 54e640 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalSwitchSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_4c (*(int4 *)(_stk+0))
#define piStack_48 (*(int4 **)(_stk+4))
#define piStack_44 (*(int4 **)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+12))
#define aiStack_3c (*(int4 (*) [4])(_stk+16))
#define aiStack_2c (*(int4 (*) [8])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+64))
#define xStack_8 (*(xunknown4 *)(_stk+68))
#define xStack_4 (*(xunknown4 *)(_stk+72))
int4 __thiscall GoalSwitchSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[76] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 *piVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *piVar7;
  int4 iVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if (((int2)piVar5[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5));
    if (((char)iVar6 == '\0') || (cVar2 != '\0')) {
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5));
      if ((((char)iVar6 == '\0') || (cVar1 != '\0')) && (a2 == 2)) {
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(1));
        if (iVar6 == 1) {
          iVar6 = Get_ShlGlobals();
          if (iVar6 != 0) {
            iVar6 = Get_ShlGlobals();
            if (*(char *)(iVar6 + 0x2b) != '\0') goto code_r0x0054ea14;
          }
          iVar6 = Get_ShlGlobals();
          if (*(int4 *)(iVar6 + 0x274) != 0) {
            bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x7e8))))((int4)(piVar5))&0xff)!=0);
            if (bVar4) {
              iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x414))))((int4)(piVar5),(int4)(piVar5),(int4)(10));
              if (0x5e < iVar6) {
                if (a5[3] != 0) {
                  iVar6 = Get_EmptySprite();
                  if (a5[3] != iVar6) goto code_r0x0054ea14;
                }
                iVar6 = Get_EmptySprite();
                if (iVar6 != a5[3]) {
                  if ((int4 *)a5[1] != a5) {
                    XDLink__Detach(a5);
                  }
                  a5[3] = iVar6;
                  if (iVar6 != 0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
                  }
                }
                piVar7 = piVar5 + 0x1238;
                iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 900))))((int4)(piVar5),(int4)(((int4)(false)&0xff)!=0),(int4)((int4 *)0x0),(int4)(piVar7),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
                if (iVar6 == 0) {
code_r0x0054e7cf:
                  bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x350))))((int4)(piVar5))&0xff)!=0);
                  if (bVar4) {
                    iVar6 = Get_g_Case(&iStack_4c);
                    piVar3 = *(int4 **)(iVar6 + 0xc);
                    iVar6 = *piVar5;
                    xStack_4 = 0;
                    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar6 + 900))))((int4)(piVar5),(int4)(((int4)(false)&0xff)!=0),(int4)(piVar3),(int4)(piVar7),(int4)(((int4)(false)&0xff)!=0),(int4)(((int4)(false)&0xff)!=0));
                    xStack_4 = 0xffffffff;
                    iStack_4c = A(0x5a76ac);
                    if (piStack_48 != &iStack_4c) {
                      XDLink__Detach(&iStack_4c);
                    }
                  }
                }
                else {
                  iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                  if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32)
                  goto code_r0x0054e7cf;
                }
                iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x964))))((int4)(piVar5),(int4)(piVar7));
                iVar8 = 0;
                if (iVar6 != 0) {
                  a1 = (int4 *)0x0;
                  if (0 < piVar5[0x1239]) {
                    do {
                      iVar6 = Get_EmptySprite();
                      if (a5[3] != iVar6) break;
                      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x760))))((int4)(piVar5),(int4)(*(int4 **)(piVar5[0x1238] + 0xc + iVar8)),(int4)(aiStack_3c),(int4)(((int4)(false)&0xff)!=0));
                      if ((aiStack_3c[0] < 0x28) &&
                         (iVar6 = *(int4 *)(iVar8 + piVar5[0x1238] + 0xc), iVar6 != a5[3])) {
                        if ((int4 *)a5[1] != a5) {
                          XDLink__Detach(a5);
                        }
                        a5[3] = iVar6;
                        if (iVar6 != 0) {
                          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
                        }
                      }
                      a1 = (int4 *)((int4)a1 + 1);
                      iVar8 = iVar8 + 0x10;
                    } while ((int4)a1 < piVar5[0x1239]);
                  }
                  iVar6 = Get_EmptySprite();
                  if (a5[3] != iVar6) {
                    if (a6[3] != 0) {
                      iVar6 = Get_EmptySprite();
                      if (a6[3] != iVar6) goto code_r0x0054ea14;
                    }
                    iVar6 = Get_EmptySprite();
                    piStack_44 = &iStack_4c;
                    piStack_48 = &iStack_4c;
                    xStack_4 = 1;
                    iStack_40 = 0;
                    iStack_4c = A(0x5b57ec);
                    if (iVar6 != 0) {
                      iStack_40 = iVar6;
                      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_4c),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6))
                      ;
                    }
                    iVar6 = a6[3];
                    xStack_4 = 2;
                    if (iStack_40 != iVar6) {
                      if ((int4 *)a6[1] != a6) {
                        ((int4 *)a6[1])[2] = a6[2];
                        *(int4 *)(a6[2] + 4) = a6[1];
                        a6[2] = (int4)a6;
                        a6[1] = (int4)a6;
                      }
                      a6[3] = iStack_40;
                      if (iStack_40 != 0) {
                        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_40 + 0x130) + 4) + 0x130 +
                                      iStack_40));
                      }
                    }
                    xStack_4 = 0xffffffff;
                    if (piStack_48 != &iStack_4c) {
                      piStack_48[2] = (int4)piStack_44;
                      piStack_44[1] = (int4)piStack_48;
                    }
                    *a4 = 0x62;
                    piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
                    iVar8 = 10;
                    iVar6 = *piVar5;
                    xStack_4 = 3;
                    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar6 + 0x2ec))))((int4)(piVar5));
                    iVar6 = Personality__MatchAttitude_530a80(piVar5,piVar7,iVar8);
                    xStack_4 = 0xffffffff;
                    Allele__dtor(aiStack_2c);
                    goto code_r0x0054ea16;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0054ea14:
  iVar6 = 0;
code_r0x0054ea16:
  *unaff_FS_OFFSET = xStack_c;
  return iVar6;
}
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_40
#undef aiStack_3c
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54ea30 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalSwitchSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalSwitchSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 != 0) {
    if (iVar3 != 3) {
      if (iVar3 == 4) {
        *(xunknown4 *)(*(int4 *)(piVar2[0xf54] + 0x14) + 0x34) = 5;
        return;
      }
      return;
    }
    iVar3 = *(int4 *)(piVar2[0xf54] + 0x14);
    if (a2[0xf] < 3) {
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
code_r0x0054eac6:
    *(xunknown4 *)(iVar3 + 0x34) = 5;
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    iVar3 = *(int4 *)(piVar2[0xf54] + 0x14);
    goto code_r0x0054eac6;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    a2[0xf] = 1;
  }
  else if (piVar2[0xcc3] == a2[5]) {
    a2[0xf] = 3;
  }
  else {
    a2[0xf] = 2;
  }
  iVar3 = a2[0xf];
  if (iVar3 == 1) {
    a2[0x11] = 0x60;
    return;
  }
  if (iVar3 != 2) {
    if (iVar3 == 3) {
      a2[0x11] = 0x61;
      return;
    }
    return;
  }
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    iVar3 = Get_ShlGlobals();
    iVar4 = 0x53;
    if (*(int4 *)(iVar3 + 0x30) != 0) goto code_r0x0054eb4a;
  }
  iVar4 = 0x40;
code_r0x0054eb4a:
  a2[0x11] = iVar4;
  a2[0x1a] = 0;
  a2[0x1b] = 0;
  return;
}
