#include "petz.h"

/* 511a40 */
void __thiscall GoalTugOnSprite__dtor(int4 *this);
void __thiscall GoalTugOnSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be9e8);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 511a50 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalTugOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTugOnSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalTugOnSprite__Clone(int4 *this)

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
  iVar1 = GoalTugOnSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 54fd60 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650c50 (*(char **)A(0x650c50))
int4 __thiscall GoalTugOnSprite__ctor_54fd60(int4 *this);
int4 __thiscall GoalTugOnSprite__ctor_54fd60(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e89,pcRam00650c50,true,0x44454620);
  *this = A(0x5be9e8);
  *(xunknown1 *)(this + 5) = 1;
  return (int4)this;
}
#undef pcRam00650c50

/* 54fd90 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTugOnSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalTugOnSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be9e8);
  return (int4)this;
}

/* 54fdb0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalTugOnSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_bc (*(int4 *)(_stk+64))
#define iStack_b8 (*(int4 *)(_stk+68))
#define piStack_b4 (*(int4 **)(_stk+72))
#define piStack_b0 (*(int4 **)(_stk+76))
#define iStack_ac (*(int4 *)(_stk+80))
#define iStack_a8 (*(int4 *)(_stk+84))
#define piStack_a4 (*(int4 **)(_stk+88))
#define piStack_a0 (*(int4 **)(_stk+92))
#define iStack_9c (*(int4 *)(_stk+96))
#define iStack_98 (*(int4 *)(_stk+100))
#define piStack_94 (*(int4 **)(_stk+104))
#define piStack_90 (*(int4 **)(_stk+108))
#define iStack_8c (*(int4 *)(_stk+112))
#define iStack_88 (*(int4 *)(_stk+116))
#define iStack_84 (*(int4 *)(_stk+120))
#define iStack_80 (*(int4 *)(_stk+124))
#define iStack_7c (*(int4 *)(_stk+128))
#define piStack_78 (*(int4 **)(_stk+132))
#define iStack_74 (*(int4 *)(_stk+136))
#define iStack_70 (*(int4 *)(_stk+140))
#define piStack_6c (*(int4 **)(_stk+144))
#define piStack_68 (*(int4 **)(_stk+148))
#define iStack_64 (*(int4 *)(_stk+152))
#define aiStack_50 (*(int4 (*) [6])(_stk+172))
#define xStack_38 (*(xunknown4 *)(_stk+196))
#define xStack_34 (*(xunknown4 *)(_stk+200))
#define xStack_30 (*(xunknown4 *)(_stk+204))
#define aiStack_2c (*(int4 (*) [8])(_stk+208))
#define xStack_c (*(xunknown4 *)(_stk+240))
#define xStack_8 (*(xunknown4 *)(_stk+244))
#define xStack_4 (*(xunknown4 *)(_stk+248))
#define in_stack_ffffff04 (*(int4 *)(_stk+0))
#define in_stack_ffffff08 (*(int4 *)(_stk+4))
#define in_stack_ffffff0c (*(int4 *)(_stk+8))
#define in_stack_ffffff10 (*(int4 *)(_stk+12))
int4 __thiscall GoalTugOnSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[252] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  int4 *piVar10;
  int4 *piVar11;
  int4 *piVar12;
  int4 iVar13;
  int4 iVar14;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 _blk [9];




  int4 iVar15;
  int4 iVar16;
  xunknown4 xVar17;































  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  bVar5 = false;
  bVar4 = false;
  iVar15 = 0x54fdf1;
  piVar7 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  cVar3 = *(char *)((int4)this + 0x19);
  iStack_74 = 0;
  iStack_bc = 0;
  iStack_80 = 0;
  iStack_84 = 0;
  iStack_7c = 0;
  if (((int2)piVar7[0x1240] == -1) || (cVar3 != '\0')) {
    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x47c))))((int4)(piVar7));
    if (((char)iVar8 == '\0') || (cVar2 != '\0')) {
      iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x480))))((int4)(piVar7));
      if ((((char)iVar8 == '\0') || (cVar1 != '\0')) && (a2 == 0)) {
        iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(1));
        if (iVar8 == 1) {
          iVar8 = Get_ShlGlobals();
          if (*(int4 *)(iVar8 + 0x30) != 0) {
            bVar6 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x7e8))))((int4)(piVar7))&0xff)!=0);
            if (bVar6) {
              piVar10 = (int4 *)a5[3];
              if (piVar10 == (int4 *)0x0) {
code_r0x0054fee1:
                if (a3 == 0x13) {
                  iVar8 = *piVar7;
                  piVar11 = (int4 *)a6[3];
                  piVar10 = a6 + 3;
                  piStack_78 = piVar10;
                  bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar8 + 0x26c))))((int4)(piVar7),(int4)(piVar11))&0xff)!=0);
                  if (bVar6) {
                    iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)*piVar10 + 0x18))))((int4)((int4 *)*piVar10));
                    if ((char)iVar8 != '\0') {
                      iVar8 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x7f8))))((int4)(piVar7));
                      iVar9 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                      if ((int4)(CONCAT44(iVar9 >> 0x1f,iVar9 >> 2) % 100) < iVar8) {
                        piVar11 = (int4 *)*piVar10;
                        iVar8 = 0x54ff5e;
                        bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar7 + 0x7e0))))((int4)(piVar7),(int4)(piVar11),(int4)(0x13),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
                        if (!bVar6) {
                          if (a5[3] != 0) {
                            iVar9 = Get_EmptySprite();
                            if (a5[3] != iVar9) goto code_r0x005505b2;
                          }
                          iVar9 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x87c))))((int4)(piVar7));
                          if (iVar9 != a5[3]) {
                            if ((int4 *)a5[1] != a5) {
                              ((int4 *)a5[1])[2] = a5[2];
                              *(int4 *)(a5[2] + 4) = a5[1];
                              a5[2] = (int4)a5;
                              a5[1] = (int4)a5;
                            }
                            a5[3] = iVar9;
                            if (iVar9 != 0) {
                              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar9 + 0x130) + 4) + 0x130 + iVar9))
                              ;
                            }
                          }
                          if (a5[3] != 0) {
                            piVar10 = (int4 *)*piVar10;
                            iVar9 = *piVar7;
                            aiStack_50[2] = 1;
                            aiStack_50[3] = 0;
                            xStack_38 = 2;
                            xStack_34 = 0;
                            xStack_30 = 0;
                            iVar16 = 0x55000b;
                            iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar9 + 0x920))))((int4)(piVar7),(int4)((int4)piVar10));
                            if ((char)iVar9 == '\0') {
                              iVar16 = 0x55001a;
                              iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x920))))((int4)(piVar10),(int4)((int4)piVar7));
                              iStack_bc = 0;
                              if ((char)iVar9 != '\0') goto code_r0x00550023;
                            }
                            else {
code_r0x00550023:
                              iStack_bc = 1;
                            }
                            iVar9 = *piVar7;
                            piVar10 = aiStack_50;
                            piVar12 = (void *)_blk;
                            iVar14 = iStack_bc;
                            for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
                              *piVar12 = *piVar10;
                              piVar10 = piVar10 + 1;
                              piVar12 = piVar12 + 1;
                            }
                            bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x818))))((int4)(piVar7),(int4)((int4)_blk[0]),(int4)((int4)_blk[1]),(int4)((int4)_blk[2]),(int4)((int4)_blk[3]),(int4)((int4)_blk[4]),(int4)((int4)_blk[5]),(int4)((int4)_blk[6]),(int4)((int4)_blk[7]),(int4)((int4)_blk[8]),(int4)(((int4)(SUB41(iVar14,0))&0xff)!=0))&0xff)!=0);
                            if (bVar6) {
                              if ((char)iStack_bc == '\0') {
                                iVar9 = *piVar7;
                                xVar17 = 1;
                                piVar10 = aiStack_50;
                                piVar12 = (void *)_blk;
                                for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
                                  *piVar12 = *piVar10;
                                  piVar10 = piVar10 + 1;
                                  piVar12 = piVar12 + 1;
                                }
                                bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar9 + 0x814))))((int4)(piVar7),(int4)(a6),(int4)((int4)_blk[0]),(int4)((int4)_blk[1]),(int4)((int4)_blk[2]),(int4)((int4)_blk[3]),(int4)((int4)_blk[4]),(int4)((int4)_blk[5]),(int4)((int4)_blk[6]),(int4)((int4)_blk[7]),(int4)((int4)_blk[8]),(int4)(((int4)(SUB41(xVar17,0))&0xff)!=0))&0xff)!=0);
                                if (!bVar6) goto code_r0x005505b2;
                              }
                              piVar10 = (int4 *)DataValue__ctor_4be0f0(&iStack_70,100,100);
                              iVar15 = *piVar7;
                              iVar8 = 1;
                              xStack_4 = 0;
                              piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar7));
                              iVar8 = Personality__MatchAttitude_530a80(piVar11,piVar10,iVar8);
                              xStack_4 = 0xffffffff;
                              Allele__dtor(&iStack_70);
                              piVar10 = (int4 *)DataValue__ctor_4be0f0(&iStack_70,100,100);
                              iVar9 = 0;
                              iVar15 = *piVar7;
                              xStack_4 = 1;
                              piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar7));
                              iVar15 = Personality__MatchAttitude_530a80(piVar11,piVar10,iVar9);
                              iStack_74 = iVar8 + iVar15;
                              xStack_4 = 0xffffffff;
                              Allele__dtor(&iStack_70);
                              iStack_bc = 2;
                              goto code_r0x00550224;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else if ((a3 == 0x14) && (piVar10 = (int4 *)a5[3], piVar10 != (int4 *)0x0)) {
                  piVar11 = (int4 *)Get_EmptySprite();
                  if (piVar10 != piVar11) {
                    bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x35c))))((int4)(piVar7),(int4)(piVar10))&0xff)!=0);
                    if (!bVar6) {
                      iVar15 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(2));
                      if (iVar15 == 0x23) {
                        piVar10 = a6 + 3;
                        piStack_78 = piVar10;
                        iVar15 = Get_g_CursorSprite();
                        if (*piVar10 == iVar15) {
                          iStack_7c = 500;
                          piVar10 = (int4 *)DataValue__ctor_4be0f0(&iStack_70,100,0x32);
                          iVar15 = *piVar7;
                          iVar8 = 0;
                          xStack_4 = 2;
                          piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar7));
                          iVar8 = Personality__MatchAttitude_530a80(piVar11,piVar10,iVar8);
                          xStack_4 = 0xffffffff;
                          Allele__dtor(&iStack_70);
                          piVar10 = (int4 *)DataValue__ctor_4be0f0(&iStack_70,100,0x32);
                          iVar9 = 1;
                          iVar15 = *piVar7;
                          xStack_4 = 3;
                          piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar7));
                          iVar15 = Personality__MatchAttitude_530a80(piVar11,piVar10,iVar9);
                          iStack_80 = iVar8 + iVar15;
                          xStack_4 = 0xffffffff;
                          Allele__dtor(&iStack_70);
                          iStack_84 = 2;
code_r0x00550224:
                          bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x7f0))))((int4)(piVar7),(int4)((int4 *)a5[3]))&0xff)!=0);
                          if (bVar6) {
                            bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x7f4))))((int4)(piVar7),(int4)((int4 *)a5[3]))&0xff)!=0);
                            if (!bVar6) {
                              iVar15 = Get_EmptySprite();
                              piStack_68 = &iStack_70;
                              piStack_6c = &iStack_70;
                              xStack_4 = 4;
                              iStack_64 = 0;
                              iStack_70 = A(0x5b57ec);
                              sub_481e80(&iStack_70,iVar15);
                              iVar15 = a5[3];
                              xStack_4 = 5;
                              if (iVar15 == iStack_64) {
                                iStack_88 = 0;
                              }
                              else {
                                piStack_b0 = &iStack_b8;
                                piStack_b4 = &iStack_b8;
                                ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
                                (*(uint1*)((char*)&xStack_4+0)) = 6;
                                xStack_4 = 6;
                                iStack_ac = 0;
                                iStack_b8 = A(0x5b57ec);
                                if (iVar15 != 0) {
                                  iStack_ac = iVar15;
                                  ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_b8),(int4)(*(int4 *)(*(int4 *)(iVar15 + 0x130) + 4) + 0x130 +
                                             iVar15));
                                }
                                (*(uint1*)((char*)&xStack_4+0)) = 7;
                                xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),7);
                                piVar11 = (int4 *)DataValue__ctor_4be0f0(aiStack_50,100,100);
                                bVar5 = true;
                                bVar4 = true;
                                iVar15 = *piVar7;
                                piVar10 = &iStack_b8;
                                xStack_4 = 8;
                                piVar12 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar7));
                                iStack_88 = Personality__MatchAttitude(piVar12,piVar11,piVar10);
                              }
                              xStack_4 = 7;
                              if (bVar4) {
                                Allele__dtor(aiStack_50);
                              }
                              if (bVar5) {
                                if (piStack_b4 != &iStack_b8) {
                                  piStack_b4[2] = (int4)piStack_b0;
                                  piStack_b0[1] = (int4)piStack_b4;
                                }
                              }
                              piVar10 = piStack_78;
                              bVar5 = false;
                              bVar4 = false;
                              xStack_4 = 0xffffffff;
                              if (piStack_6c != &iStack_70) {
                                piStack_6c[2] = (int4)piStack_68;
                                piStack_68[1] = (int4)piStack_6c;
                              }
                              bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x7f0))))((int4)(piVar7),(int4)((int4 *)*piStack_78))&0xff)!=0);
                              if (bVar6) {
                                bVar6 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x7f4))))((int4)(piVar7),(int4)((int4 *)*piVar10))&0xff)!=0);
                                if (!bVar6) {
                                  iVar15 = Get_EmptySprite();
                                  piStack_a0 = &iStack_a8;
                                  piStack_a4 = &iStack_a8;
                                  xStack_4 = 9;
                                  iStack_9c = 0;
                                  iStack_a8 = A(0x5b57ec);
                                  if (iVar15 != 0) {
                                    iStack_9c = iVar15;
                                    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_a8),(int4)(*(int4 *)(*(int4 *)(iVar15 + 0x130) + 4) + 0x130 +
                                               iVar15));
                                  }
                                  iVar15 = *piVar10;
                                  xStack_4 = 10;
                                  if (iVar15 == iStack_9c) {
                                    iVar15 = 0;
                                  }
                                  else {
                                    piStack_90 = &iStack_98;
                                    piStack_94 = &iStack_98;
                                    ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
                                    (*(uint1*)((char*)&xStack_4+0)) = 0xb;
                                    xStack_4 = 0xb;
                                    iStack_8c = 0;
                                    iStack_98 = A(0x5b57ec);
                                    if (iVar15 != 0) {
                                      iStack_8c = iVar15;
                                      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_98),(int4)(*(int4 *)(*(int4 *)(iVar15 + 0x130) + 4) + 0x130 +
                                                 iVar15));
                                    }
                                    (*(uint1*)((char*)&xStack_4+0)) = 0xc;
                                    xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),0xc);
                                    piVar11 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
                                    bVar5 = true;
                                    bVar4 = true;
                                    iVar15 = *piVar7;
                                    piVar10 = &iStack_98;
                                    xStack_4 = 0xd;
                                    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar15 + 0x2ec))))((int4)(piVar7));
                                    iVar15 = Personality__MatchAttitude(piVar7,piVar11,piVar10);
                                  }
                                  xStack_4 = 0xc;
                                  if (bVar5) {
                                    Allele__dtor(aiStack_2c);
                                  }
                                  if ((bVar4) && (piStack_94 != &iStack_98)) {
                                    piStack_94[2] = (int4)piStack_90;
                                    piStack_90[1] = (int4)piStack_94;
                                  }
                                  if (piStack_a4 != &iStack_a8) {
                                    piStack_a4[2] = (int4)piStack_a0;
                                    piStack_a0[1] = (int4)piStack_a4;
                                  }
                                  *a4 = 0x62;
                                  if (iStack_bc == 0) {
                                    iVar8 = 0;
                                  }
                                  else {
                                    iVar8 = iStack_74 / iStack_bc;
                                  }
                                  if (iStack_84 == 0) {
                                    iVar9 = 0;
                                  }
                                  else {
                                    iVar9 = iStack_80 / (iStack_84 * 3);
                                  }
                                  iVar15 = iStack_88 / 3 + iVar9 + iVar15 / 3 + iVar8 + iStack_7c;
                                  goto code_r0x005505b4;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x18c))))((int4)(piVar10),(int4)(0));
                if (iVar8 != 4) {
                  iVar8 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0));
                  if (iVar8 != 5) goto code_r0x0054fee1;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x005505b2:
  iVar15 = 0;
code_r0x005505b4:
  *unaff_FS_OFFSET = xStack_c;
  return iVar15;
}
#undef iStack_bc
#undef iStack_b8
#undef piStack_b4
#undef piStack_b0
#undef iStack_ac
#undef iStack_a8
#undef piStack_a4
#undef piStack_a0
#undef iStack_9c
#undef iStack_98
#undef piStack_94
#undef piStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef piStack_78
#undef iStack_74
#undef iStack_70
#undef piStack_6c
#undef piStack_68
#undef iStack_64
#undef aiStack_50
#undef xStack_38
#undef xStack_34
#undef xStack_30
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffff04
#undef in_stack_ffffff08
#undef in_stack_ffffff0c
#undef in_stack_ffffff10

/* 5505d0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalTugOnSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalTugOnSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  
  piVar2 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar3 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar3 == 0) {
    piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x35c))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (!bVar1) {
      bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
      if (bVar1) {
        a2[0xf] = 0;
      }
      else if (piVar5 == (int4 *)0x0) {
        a2[0xf] = 1;
        a2[10] = 1;
      }
      else if (piVar5 == piVar2) {
        a2[0xf] = 2;
        a2[10] = 1;
      }
      else {
        a2[10] = 0;
        a2[0xf] = 2;
      }
      iVar3 = a2[0xf];
      if (iVar3 == 0) {
        a2[0x11] = 0x60;
      }
      else {
        if (iVar3 == 1) {
          a2[0x11] = 0x40;
          a2[0x1a] = 1;
          a2[0x1b] = 0;
          return;
        }
        if (iVar3 == 2) {
          *(xunknown1 *)(a2 + 0x4e) = 1;
          a2[0x11] = 0x6a;
          return;
        }
      }
      return;
    }
  }
  else if (iVar3 == 3) {
    if (a2[0xf] < 2) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
  }
  else {
    if (iVar3 != 4) {
      return;
    }
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x33c))))((int4)(piVar2),(int4)((int4 *)a2[5]));
    iVar4 = Get_g_CursorSprite();
    if (iVar3 == iVar4) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
      return;
    }
  }
  a2[0xd] = 5;
  return;
}
