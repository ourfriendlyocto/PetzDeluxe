#include "petz.h"

/* 50f2e0 */
void __thiscall GoalGravityGame__dtor(int4 *this);
void __thiscall GoalGravityGame__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be470);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50f2f0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalGravityGame__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGravityGame__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalGravityGame__Clone(int4 *this)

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
  iVar1 = GoalGravityGame__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53e850 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650b38 (*(char **)A(0x650b38))
int4 __thiscall GoalGravityGame__ctor_53e850(int4 *this);
int4 __thiscall GoalGravityGame__ctor_53e850(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e42,pcRam00650b38,true,0x44454620);
  *this = A(0x5be470);
  return (int4)this;
}
#undef pcRam00650b38

/* 53e880 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGravityGame__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalGravityGame__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be470);
  return (int4)this;
}

/* 53e8a0 */
extern int4 __cdecl Get_EmptySprite(void);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Personality__MatchAttitude(int4 *this, int4 *a1, int4 *a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalGravityGame__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define uStack_70 (*(uint4 *)(_stk+0))
#define iStack_6c (*(int4 *)(_stk+4))
#define piStack_68 (*(int4 **)(_stk+8))
#define piStack_64 (*(int4 **)(_stk+12))
#define iStack_60 (*(int4 *)(_stk+16))
#define iStack_5c (*(int4 *)(_stk+20))
#define piStack_58 (*(int4 **)(_stk+24))
#define piStack_54 (*(int4 **)(_stk+28))
#define iStack_50 (*(int4 *)(_stk+32))
#define aiStack_4c (*(int4 (*) [8])(_stk+36))
#define aiStack_2c (*(int4 (*) [8])(_stk+68))
#define xStack_c (*(xunknown4 *)(_stk+100))
#define xStack_8 (*(xunknown4 *)(_stk+104))
#define xStack_4 (*(xunknown4 *)(_stk+108))
int4 __thiscall GoalGravityGame__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[112] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *this_00;
  int4 *piVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar8;
  int4 a2_00;














  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar4 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  uStack_70 = 0x3ff00000;
  if ((((((((int2)piVar4[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) &&
         ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x47c))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar2 != '\0')))) &&
        ((bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x480))))((int4)(piVar4))&0xff)!=0), !bVar3 || (cVar1 != '\0')))) &&
       ((a2 == 0 || ((a2 == 2 || (a2 == 3)))))) &&
      (((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x18c))))((int4)(piVar4),(int4)(1)), iVar5 == 0 &&
        ((iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0 &&
         (bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x7e8))))((int4)(piVar4))&0xff)!=0), bVar3)))) &&
       ((piVar7 = (int4 *)a5[3], piVar7 == (int4 *)0x0 ||
        ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(0)), iVar5 != 4 &&
         (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)a5[3] + 0x18c))))((int4)((int4 *)a5[3]),(int4)(0)), iVar5 != 5)))))))) &&
     ((iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x14))))((int4)(piVar4)), (char)iVar5 != '\0' ||
      (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x18))))((int4)(piVar4)), (char)iVar5 != '\0')))) {
    piVar7 = (int4 *)a5[3];
    if ((piVar7 == (int4 *)0x0) || (piVar6 = (int4 *)Get_EmptySprite(), piVar7 == piVar6)) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x84c))))((int4)(piVar4));
      if (iVar5 != a5[3]) {
        if ((int4 *)a5[1] != a5) {
          XDLink__Detach(a5);
        }
        a5[3] = iVar5;
        if (iVar5 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
        }
      }
      if (a5[3] != 0) {
code_r0x0053eaa4:
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f0))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0);
        if ((bVar3) && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x7f4))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar3)) {
          iVar5 = Get_EmptySprite();
          piStack_54 = &iStack_5c;
          piStack_58 = &iStack_5c;
          xStack_4 = 0;
          iStack_50 = 0;
          iStack_5c = A(0x5b57ec);
          sub_481e80(&iStack_5c,iVar5);
          iVar5 = a5[3];
          bVar3 = iVar5 != iStack_50;
          xStack_4 = 1;
          if (bVar3) {
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
            (*(uint1*)((char*)&xStack_4+0)) = 2;
            xStack_4 = 2;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            sub_481e80(&iStack_6c,iVar5);
            (*(uint1*)((char*)&xStack_4+0)) = 3;
            xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),3);
            piVar6 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,100);
            piVar7 = &iStack_6c;
            iVar5 = *piVar4;
            xStack_4 = 4;
            this_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
            a1 = (int4 *)Personality__MatchAttitude(this_00,piVar6,piVar7);
          }
          else {
            a1 = (int4 *)0x0;
          }
          xStack_4 = 3;
          if (bVar3) {
            Allele__dtor(aiStack_4c);
            iStack_6c = A(0x5a76ac);
            if (piStack_68 != &iStack_6c) {
              XDLink__Detach(&iStack_6c);
            }
          }
          xStack_4 = 0xffffffff;
          iStack_5c = A(0x5a76ac);
          if (piStack_58 != &iStack_5c) {
            XDLink__Detach(&iStack_5c);
          }
          if ((a6[3] == 0) || (iVar5 = Get_EmptySprite(), a6[3] == iVar5)) {
            iVar5 = Get_EmptySprite();
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            xStack_4 = 5;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            sub_481e80(&iStack_6c,iVar5);
            iVar8 = iStack_60;
            iVar5 = a6[3];
            xStack_4 = 6;
            if (iStack_60 != iVar5) {
              if ((int4 *)a6[1] != a6) {
                XDLink__Detach(a6);
              }
              a6[3] = iVar8;
              if (iVar8 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iVar8 + 0x130) + 4) + 0x130 + iVar8));
              }
            }
            xStack_4 = 0xffffffff;
            if (piStack_68 != &iStack_6c) {
              piStack_68[2] = (int4)piStack_64;
              piStack_64[1] = (int4)piStack_68;
            }
          }
          else {
            iVar5 = Get_g_CursorSprite();
            if (a6[3] != iVar5) goto code_r0x0053ea40;
            iVar5 = Get_EmptySprite();
            piStack_64 = &iStack_6c;
            piStack_68 = &iStack_6c;
            xStack_4 = 7;
            iStack_60 = 0;
            iStack_6c = A(0x5b57ec);
            if (iVar5 != 0) {
              iStack_60 = iVar5;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_6c),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
            }
            iVar5 = a6[3];
            xStack_4 = 8;
            if (iStack_60 != iVar5) {
              if ((int4 *)a6[1] != a6) {
                ((int4 *)a6[1])[2] = a6[2];
                *(int4 *)(a6[2] + 4) = a6[1];
                a6[2] = (int4)a6;
                a6[1] = (int4)a6;
              }
              a6[3] = iStack_60;
              if (iStack_60 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_60 + 0x130) + 4) + 0x130 + iStack_60));
              }
            }
            xStack_4 = 0xffffffff;
            if (piStack_68 != &iStack_6c) {
              piStack_68[2] = (int4)piStack_64;
              piStack_64[1] = (int4)piStack_68;
            }
            uStack_70 = 0x3fe00000;
          }
          *a4 = 0x4b;
          *a7 = 0;
          piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_4c,100,100);
          iVar5 = *piVar4;
          iVar8 = 1;
          xStack_4 = 9;
          piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
          iVar8 = Personality__MatchAttitude_530a80(piVar6,piVar7,iVar8);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_4c);
          piVar7 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,100);
          a2_00 = 5;
          iVar5 = *piVar4;
          xStack_4 = 10;
          piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar5 + 0x2ec))))((int4)(piVar4));
          iVar5 = Personality__MatchAttitude_530a80(piVar4,piVar7,a2_00);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_2c);
          iVar5 = (int4)((float8)((int4)a1 / 3 + (iVar8 + iVar5) / 2) *
                        F8(B8(uStack_70) << 0x20));
          goto code_r0x0053ea42;
        }
      }
    }
    else {
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x35c))))((int4)(piVar4),(int4)(piVar7))&0xff)!=0);
      if (!bVar3) {
        piVar7 = (int4 *)a5[3];
        piVar6 = (int4 *)Get_g_CursorSprite();
        if (((piVar7 != piVar6) && (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(8)), iVar5 != 100))
           && (bVar3 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 0x26c))))((int4)(piVar4),(int4)((int4 *)a5[3]))&0xff)!=0), !bVar3))
        goto code_r0x0053eaa4;
      }
    }
  }
code_r0x0053ea40:
  iVar5 = 0;
code_r0x0053ea42:
  *unaff_FS_OFFSET = xStack_c;
  return iVar5;
}
#undef uStack_70
#undef iStack_6c
#undef piStack_68
#undef piStack_64
#undef iStack_60
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef iStack_50
#undef aiStack_4c
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 53ee80 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
void __thiscall GoalGravityGame__Execute(int4 *this, int4 *a1, int4 *a2);
void __thiscall GoalGravityGame__Execute(int4 *this, int4 *a1, int4 *a2)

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
        a2[0xd] = 5;
        return;
      }
      return;
    }
    if ((a2[0xf] < 2) ||
       (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x50))
    {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0xc))))((int4)((int4 *)piVar2[0xf54]));
      *(xunknown4 *)(iVar3 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar2[0xf54] + 0x14))))((int4)((int4 *)piVar2[0xf54]));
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
  bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x358))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0);
  if (bVar1) {
    a2[0xf] = 0;
  }
  else if (piVar2[0xcc3] == a2[5]) {
    a2[0xf] = 2;
  }
  else {
    a2[0xf] = 1;
  }
  iVar3 = a2[0xf];
  if (iVar3 == 0) {
    *(xunknown1 *)(a2 + 0x4e) = 0;
    a2[0x11] = 0x60;
    return;
  }
  if (iVar3 != 1) {
    if (iVar3 != 2) {
      return;
    }
    *(xunknown1 *)(a2 + 0x4e) = 1;
    a2[0x11] = 5;
    a2[0x1a] = 0;
    iVar3 = Get_EmptySprite();
    piVar2 = a2 + 0x12;
    if (iVar3 == a2[0x15]) {
      return;
    }
    if ((int4 *)a2[0x13] != piVar2) {
      ((int4 *)a2[0x13])[2] = a2[0x14];
      *(int4 *)(a2[0x14] + 4) = a2[0x13];
      a2[0x14] = (int4)piVar2;
      a2[0x13] = (int4)piVar2;
    }
    a2[0x15] = iVar3;
    if (iVar3 == 0) {
      return;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 4))))((int4)(piVar2),(int4)(*(int4 *)(*(int4 *)(iVar3 + 0x130) + 4) + 0x130 + iVar3));
    return;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar2 + 0x39c))))((int4)(piVar2));
  if (((char)iVar3 != '\0') && (bVar1 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar2 + 0x330))))((int4)(piVar2),(int4)((int4 *)a2[5]))&0xff)!=0), bVar1)
     ) {
    iVar3 = Get_ShlGlobals();
    iVar4 = 0x53;
    if (*(int4 *)(iVar3 + 0x30) != 0) goto code_r0x0053f015;
  }
  iVar4 = 0x40;
code_r0x0053f015:
  a2[0x11] = iVar4;
  a2[0x1a] = 0;
  a2[0x1b] = 0;
  return;
}
