#include "petz.h"

/* 50e830 */
void __thiscall GoalChaseSprite__dtor(int4 *this);
void __thiscall GoalChaseSprite__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be330);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e840 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalChaseSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalChaseSprite__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalChaseSprite__Clone(int4 *this)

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
  iVar1 = GoalChaseSprite__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 539ec0 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ae8 (*(char **)A(0x650ae8))
int4 __thiscall GoalChaseSprite__ctor_539ec0(int4 *this);
int4 __thiscall GoalChaseSprite__ctor_539ec0(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e2f,pcRam00650ae8,true,0x44454620);
  *this = A(0x5be330);
  *(xunknown1 *)(this + 5) = 1;
  return (int4)this;
}
#undef pcRam00650ae8

/* 539ef0 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalChaseSprite__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalChaseSprite__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be330);
  return (int4)this;
}

/* 539f10 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
#define fRam005aa3a8 (*(float8 *)A(0x5aa3a8))
int4 __thiscall GoalChaseSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_70 (*(int4 *)(_stk+60))
#define piStack_6c (*(int4 **)(_stk+64))
#define piStack_68 (*(int4 **)(_stk+68))
#define iStack_64 (*(int4 *)(_stk+72))
#define iStack_60 (*(int4 *)(_stk+76))
#define piStack_5c (*(int4 **)(_stk+80))
#define piStack_58 (*(int4 **)(_stk+84))
#define iStack_54 (*(int4 *)(_stk+88))
#define aiStack_50 (*(int4 (*) [6])(_stk+92))
#define xStack_38 (*(xunknown4 *)(_stk+116))
#define xStack_34 (*(xunknown4 *)(_stk+120))
#define xStack_30 (*(xunknown4 *)(_stk+124))
#define aiStack_2c (*(int4 (*) [8])(_stk+128))
#define xStack_c (*(xunknown4 *)(_stk+160))
#define xStack_8 (*(xunknown4 *)(_stk+164))
#define xStack_4 (*(xunknown4 *)(_stk+168))
#define in_stack_ffffff54 (*(int4 *)(_stk+0))
#define in_stack_ffffff58 (*(int4 *)(_stk+4))
#define in_stack_ffffff5c (*(int4 *)(_stk+8))
#define in_stack_ffffff60 (*(int4 *)(_stk+12))
int4 __thiscall GoalChaseSprite__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[172] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  int4 *piVar9;
  int4 *piVar10;
  int4 *piVar11;
  int4 iVar12;
  int4 *piVar13;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 _blk [9];




  int4 iVar14;
  int4 iVar15;
  int4 *piVar16;
















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar14 = 0x539f4b;
  piVar5 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  int4 *me=piVar5;                                                     /* DELUXE: a1 and piVar5 are used for other things further down */
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if ((((((int2)piVar5[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
       ((bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x47c))))((int4)(piVar5))&0xff)!=0), !bVar4 || (cVar2 != '\0')))) &&
      ((((bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x480))))((int4)(piVar5))&0xff)!=0), !bVar4 || (cVar1 != '\0')) && (a2 == 0))
       && ((iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x30) != 0 &&
           (bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x7e8))))((int4)(piVar5))&0xff)!=0), bVar4)))))) &&
     (((piVar11 = (int4 *)a5[3], piVar9 = a1, piVar11 == (int4 *)0x0 ||
       ((iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 0x18c))))((int4)(piVar11),(int4)(0)), iVar6 != 4 &&
        (iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), piVar9 = a1, iVar6 != 5))))
      && (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x26c))))((int4)(piVar5),(int4)((int4 *)a6[3]))&0xff)!=0), bVar4)))) {
    piVar11 = (int4 *)a6[3];
    iVar6 = 0x53a040;
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar5 + 0x7e0))))((int4)(piVar5),(int4)(piVar11),(int4)(a3),(int4)(((int4)(false)&0xff)!=0))&0xff)!=0);
    if (!bVar4) {
      piVar10 = (int4 *)a6[3];
      iVar7 = *piVar5;
      aiStack_50[2] = 0;
      aiStack_50[3] = 0;
      xStack_38 = 0;
      xStack_34 = 0;
      xStack_30 = 0;
      iVar15 = 0x53a06b;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x920))))((int4)(piVar5),(int4)((int4)piVar10));
      if ((char)iVar7 == '\0') {
        iVar15 = 0x53a07a;
        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar10 + 0x920))))((int4)(piVar10),(int4)((int4)piVar5));
        a1 = (int4 *)0x0;
        if ((char)iVar7 != '\0') goto code_r0x0053a086;
      }
      else {
code_r0x0053a086:
        a1 = (int4 *)0x1;
      }
      iVar7 = *piVar5;
      piVar10 = aiStack_50;
      piVar13 = (void *)_blk;
      piVar16 = a1;
      for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
        *piVar13 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar13 = piVar13 + 1;
      }
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x818))))((int4)(piVar5),(int4)((int4)_blk[0]),(int4)((int4)_blk[1]),(int4)((int4)_blk[2]),(int4)((int4)_blk[3]),(int4)((int4)_blk[4]),(int4)((int4)_blk[5]),(int4)((int4)_blk[6]),(int4)((int4)_blk[7]),(int4)((int4)_blk[8]),(int4)(((int4)(SUB41(piVar16,0))&0xff)!=0))&0xff)!=0);
      if (((bVar4) && ((a3 == 0x23 || (a3 == 0x13)))) &&
         ((a5[3] == 0 || (iVar7 = Get_EmptySprite(), a5[3] == iVar7)))) {
        iVar7 = Get_EmptySprite();
        piStack_68 = &iStack_70;
        piStack_6c = &iStack_70;
        xStack_4 = 0;
        iStack_64 = 0;
        iStack_70 = A(0x5b57ec);
        iVar12 = 0x53a11c;
        sub_481e80(&iStack_70,iVar7);
        iVar15 = iStack_64;
        iVar7 = a5[3];
        xStack_4 = 1;
        if (iStack_64 != iVar7) {
          if ((int4 *)a5[1] != a5) {
            XDLink__Detach(a5);
          }
          a5[3] = iVar15;
          if (iVar15 != 0) {
            iVar12 = 0x53a15d;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar15 + 0x130) + 4) + 0x130 + iVar15));
          }
        }
        xStack_4 = 0xffffffff;
        if (piStack_6c != &iStack_70) {
          piStack_6c[2] = (int4)piStack_68;
          piStack_68[1] = (int4)piStack_6c;
        }
        if ((char)a1 == '\0') {
          iVar7 = *piVar5;
          uVar8 = (uint4)(a3 != 0x23);
          piVar10 = aiStack_50;
          piVar13 = (void *)_blk;
          for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
            *piVar13 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar13 = piVar13 + 1;
          }
          bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x814))))((int4)(piVar5),(int4)(a6),(int4)((int4)_blk[0]),(int4)((int4)_blk[1]),(int4)((int4)_blk[2]),(int4)((int4)_blk[3]),(int4)((int4)_blk[4]),(int4)((int4)_blk[5]),(int4)((int4)_blk[6]),(int4)((int4)_blk[7]),(int4)((int4)_blk[8]),(int4)(((int4)(SUB41(uVar8,0))&0xff)!=0))&0xff)!=0);
          if (!bVar4) goto code_r0x0053a405;
        }
        iVar6 = 0;
        iVar14 = Get_EmptySprite();
        piStack_58 = &iStack_60;
        piStack_5c = &iStack_60;
        xStack_4 = 2;
        iStack_54 = 0;
        iStack_60 = A(0x5b57ec);
        sub_481e80(&iStack_60,iVar14);
        bVar3 = true;
        bVar4 = true;
        iVar14 = a6[3];
        xStack_4 = 3;
        if (iVar14 == iStack_54) {
          bVar4 = false;
          bVar3 = false;
        }
        else {
          piStack_68 = &iStack_70;
          piStack_6c = &iStack_70;
          ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
          (*(uint1*)((char*)&xStack_4+0)) = 4;
          xStack_4 = 4;
          iStack_64 = 0;
          iStack_70 = A(0x5b57ec);
          if (iVar14 != 0) {
            iStack_64 = iVar14;
            ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_70),(int4)(*(int4 *)(*(int4 *)(iVar14 + 0x130) + 4) + 0x130 + iVar14));
          }
          (*(uint1*)((char*)&xStack_4+0)) = 5;
          xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),5);
          piVar9 = (int4 *)DataValue__ctor_4be0f0(aiStack_50,0,100);
          iVar14 = *piVar5;
          piVar11 = &iStack_70;
          xStack_4 = 6;
          piVar10 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar14 + 0x2ec))))((int4)(piVar5));
          iVar6 = Personality__MatchAttitude(piVar10,piVar9,piVar11);
        }
        xStack_4 = 5;
        if (bVar3) {
          Allele__dtor(aiStack_50);
        }
        if ((bVar4) && (piStack_6c != &iStack_70)) {
          piStack_6c[2] = (int4)piStack_68;
          piStack_68[1] = (int4)piStack_6c;
        }
        xStack_4 = 0xffffffff;
        if (piStack_5c != &iStack_60) {
          piStack_5c[2] = (int4)piStack_58;
          piStack_58[1] = (int4)piStack_5c;
        }
        iVar14 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 0x18c))))((int4)(piVar5),(int4)(1));
        if ((iVar14 == 1) && (a3 == 0x23)) {
          *a7 = 0;
code_r0x0053a38e:
          *a4 = 0x62;
          piVar11 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
          iVar14 = *piVar5;
          iVar7 = 2;
          xStack_4 = 7;
          piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar14 + 0x2ec))))((int4)(piVar5));
          iVar14 = Personality__MatchAttitude_530a80(piVar5,piVar11,iVar7);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_2c);
          iVar14 = (int4)((float8)(iVar6 / 3 + iVar14) * fRam005aa3a8);
          goto code_r0x0053a407;
        }
        if (a3 == 0x13) {
          iVar14 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x7f8))))((int4)(piVar5));
          iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar7 >> 0x1f,iVar7 >> 2) % 100) < iVar14) {
            *a7 = 1;
            goto code_r0x0053a38e;
          }
        }
      }
    }
  }
code_r0x0053a405:
  iVar14 = 0;
code_r0x0053a407:
  *unaff_FS_OFFSET = xStack_c;
  piVar5 = me;
  /* Favor a pursuit only when both the usual chase and target tests passed. */
  if(iVar14>0 && iVar14<94 && a6 && a6[3] &&
     ((int4(__thiscall*)(int4*,int4))(*(int4*)(*piVar5+0x18c)))(piVar5,1)==0){
    int4 *prey=(int4*)a6[3];
    if(((int4(__thiscall*)(int4*,int4))(*(int4*)(*prey+0x18c)))(prey,0)==2){
      char *file=(char*)prey+0x3896;
      for(int i=0;i<248&&file[i];i++){
        if((file[i]|32)=='m'&&(file[i+1]|32)=='o'&&(file[i+2]|32)=='u'&&
           (file[i+3]|32)=='s'&&(file[i+4]|32)=='e'){
          iVar14+=((94-iVar14)*3)/4;break;
        }
      }
    }
  }
  return iVar14;
}
#undef fRam005aa3a8
#undef iStack_70
#undef piStack_6c
#undef piStack_68
#undef iStack_64
#undef iStack_60
#undef piStack_5c
#undef piStack_58
#undef iStack_54
#undef aiStack_50
#undef xStack_38
#undef xStack_34
#undef xStack_30
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef in_stack_ffffff54
#undef in_stack_ffffff58
#undef in_stack_ffffff5c
#undef in_stack_ffffff60

/* 53a420 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall GoalChaseSprite__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalChaseSprite__Execute(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 1;
  if (iVar4 == 0) {
    a2[0x11] = 0xf;
    iVar4 = a2[9];
    iVar5 = Get_EmptySprite();
    if (iVar4 != iVar5) {
      piVar1 = a2 + 0x12;
      if (iVar4 != a2[0x15]) {
        if ((int4 *)a2[0x13] != piVar1) {
          XDLink__Detach(piVar1);
        }
        a2[0x15] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
      piVar1 = a2 + 2;
      if (iVar4 != a2[5]) {
        if ((int4 *)a2[3] != piVar1) {
          ((int4 *)a2[3])[2] = a2[4];
          *(int4 *)(a2[4] + 4) = a2[3];
          a2[4] = (int4)piVar1;
          a2[3] = (int4)piVar1;
        }
        a2[5] = iVar4;
        if (iVar4 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4))
          ;
        }
      }
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x26c))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    a2[0x1a] = (uint4)bVar2;
    return;
  }
  if (iVar4 != 3) {
    if (iVar4 != 4) {
      return;
    }
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x358))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0);
    if (((!bVar2) && (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x364))))((int4)(piVar3),(int4)((int4 *)a2[5]))&0xff)!=0), !bVar2)) &&
       (iVar4 = a2[0x4d], a2[0x4d] = iVar4 + 1, iVar4 + 1 < 4)) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      *(xunknown4 *)(iVar4 + 0x34) = 0;
      a2[0xf] = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x14))))((int4)((int4 *)piVar3[0xf54]));
      return;
    }
  }
  a2[0xd] = 5;
  return;
}
