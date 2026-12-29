#include "petz.h"

/* 50e710 */
void __thiscall GoalCatNap__dtor(int4 *this);
void __thiscall GoalCatNap__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5be358);
  *this = A(0x5b9cc0);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 50e720 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall GoalCatNap__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCatNap__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall GoalCatNap__Clone(int4 *this)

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
  iVar1 = GoalCatNap__ctor(this_00,this);
  *unaff_FS_OFFSET = xStack_c;
  return iVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 538950 */
extern int4 __thiscall Goal__ctor_51ae60(int4 *this, int2 a1, char *a2, bool a3, uint4 a4);
#define pcRam00650ae0 (*(char **)A(0x650ae0))
int4 __thiscall GoalCatNap__ctor_538950(int4 *this);
int4 __thiscall GoalCatNap__ctor_538950(int4 *this)

{
  Goal__ctor_51ae60(this,0x4e2d,pcRam00650ae0,true,0x44454620);
  *this = A(0x5be358);
  return (int4)this;
}
#undef pcRam00650ae0

/* 538980 */
extern int4 __thiscall Goal__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCatNap__ctor(int4 *this, int4 *a1);
int4 __thiscall GoalCatNap__ctor(int4 *this, int4 *a1)

{
  Goal__ctor(this,a1);
  *this = A(0x5be358);
  return (int4)this;
}

/* 5389a0 */
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall GoalCatNap__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9);
#define iStack_4c (*(int4 *)(_stk+0))
#define piStack_48 (*(int4 **)(_stk+4))
#define piStack_44 (*(int4 **)(_stk+8))
#define iStack_40 (*(int4 *)(_stk+12))
#define aiStack_2c (*(int4 (*) [8])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+64))
#define xStack_8 (*(xunknown4 *)(_stk+68))
#define xStack_4 (*(xunknown4 *)(_stk+72))
int4 __thiscall GoalCatNap__Filter(int4 *this, int4 *a1, int4 a2, int4 a3, int4 *a4, int4 *a5, int4 *a6, int4 *a7, int4 *a8, int4 *a9)

{
  char _stk[76] __attribute__((aligned(4)));

  char cVar1;
  char cVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar7;
  int4 iVar8;
  int4 a2_00;








  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  cVar1 = *(char *)((int4)this + 0x1b);
  cVar2 = *(char *)((int4)this + 0x1a);
  if (((int2)piVar3[0x1240] == -1) || (*(char *)((int4)this + 0x19) != '\0')) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x47c))))((int4)(piVar3));
    if (((char)iVar4 == '\0') || (cVar2 != '\0')) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x480))))((int4)(piVar3));
      if ((((char)iVar4 == '\0') || (cVar1 != '\0')) && ((a2 == 2 || (a2 == 3)))) {
        iVar4 = Get_ShlGlobals();
        if (*(int4 *)(iVar4 + 0x30) != 0) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x18c))))((int4)(piVar3),(int4)(1));
          if (iVar4 != 1) {
            if (a5[3] != 0) {
              iVar4 = Get_EmptySprite();
              if (a5[3] != iVar4) goto code_r0x00538cd2;
            }
            iVar4 = Get_EmptySprite();
            piStack_44 = &iStack_4c;
            piStack_48 = &iStack_4c;
            xStack_4 = 0;
            iStack_40 = 0;
            iStack_4c = A(0x5b57ec);
            sub_481e80(&iStack_4c,iVar4);
            iVar7 = iStack_40;
            iVar4 = a5[3];
            xStack_4 = 1;
            if (iStack_40 != iVar4) {
              if ((int4 *)a5[1] != a5) {
                XDLink__Detach(a5);
              }
              a5[3] = iVar7;
              if (iVar7 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a5 + 4))))((int4)(a5),(int4)(*(int4 *)(*(int4 *)(iVar7 + 0x130) + 4) + 0x130 + iVar7));
              }
            }
            xStack_4 = 0xffffffff;
            iStack_4c = A(0x5a76ac);
            if (piStack_48 != &iStack_4c) {
              XDLink__Detach(&iStack_4c);
            }
            if (a6[3] != 0) {
              iVar4 = Get_EmptySprite();
              if (a6[3] != iVar4) goto code_r0x00538cd2;
            }
            iVar4 = Get_EmptySprite();
            piStack_44 = &iStack_4c;
            piStack_48 = &iStack_4c;
            xStack_4 = 2;
            iStack_40 = 0;
            iStack_4c = A(0x5b57ec);
            if (iVar4 != 0) {
              iStack_40 = iVar4;
              ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_4c),(int4)(*(int4 *)(*(int4 *)(iVar4 + 0x130) + 4) + 0x130 + iVar4));
            }
            iVar4 = a6[3];
            xStack_4 = 3;
            if (iStack_40 != iVar4) {
              if ((int4 *)a6[1] != a6) {
                ((int4 *)a6[1])[2] = a6[2];
                *(int4 *)(a6[2] + 4) = a6[1];
                a6[2] = (int4)a6;
                a6[1] = (int4)a6;
              }
              a6[3] = iStack_40;
              if (iStack_40 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a6 + 4))))((int4)(a6),(int4)(*(int4 *)(*(int4 *)(iStack_40 + 0x130) + 4) + 0x130 + iStack_40));
              }
            }
            xStack_4 = 0xffffffff;
            if (piStack_48 != &iStack_4c) {
              piStack_48[2] = (int4)piStack_44;
              piStack_44[1] = (int4)piStack_48;
            }
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x72c))))((int4)(piVar3),(int4)(piVar3),(int4)(0));
            if (iVar4 < 0x51) {
              *a4 = 0x4b;
              piVar5 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,0,0x32);
              iVar4 = *piVar3;
              iVar7 = 0;
              xStack_4 = 4;
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x2ec))))((int4)(piVar3));
              iVar7 = Personality__MatchAttitude_530a80(piVar6,piVar5,iVar7);
              xStack_4 = 0xffffffff;
              Allele__dtor(&iStack_4c);
              piVar5 = (int4 *)DataValue__ctor_4be0f0(&iStack_4c,100,0x32);
              iVar8 = 7;
              iVar4 = *piVar3;
              xStack_4 = 5;
              piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x2ec))))((int4)(piVar3));
              iVar8 = Personality__MatchAttitude_530a80(piVar6,piVar5,iVar8);
              xStack_4 = 0xffffffff;
              Allele__dtor(&iStack_4c);
              piVar5 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,0,0x32);
              iVar4 = *piVar3;
              a2_00 = 2;
              xStack_4 = 6;
              piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x2ec))))((int4)(piVar3));
              iVar4 = Personality__MatchAttitude_530a80(piVar3,piVar5,a2_00);
              xStack_4 = 0xffffffff;
              Allele__dtor(aiStack_2c);
              iVar4 = iVar4 / 3 + (iVar7 + iVar8) / 2;
              goto code_r0x00538cd4;
            }
          }
        }
      }
    }
  }
code_r0x00538cd2:
  iVar4 = 0;
code_r0x00538cd4:
  *unaff_FS_OFFSET = xStack_c;
  return iVar4;
}
#undef iStack_4c
#undef piStack_48
#undef piStack_44
#undef iStack_40
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 538cf0 */
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall ManyMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl PetzInfo__GetAdultAge(void);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall AdjMatch__dtor(int4 *this);
#define piRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall GoalCatNap__Execute(int4 *this, int4 *a1, int4 *a2);
#define iStack_1d4 (*(int4 *)(_stk+0))
#define piStack_1d0 (*(int4 **)(_stk+4))
#define xStack_1cc (*(xunknown4 *)(_stk+8))
#define aiStack_1c8 (*(int4 (*) [7])(_stk+12))
#define xStack_1ac (*(xunknown4 *)(_stk+40))
#define iStack_1a8 (*(int4 *)(_stk+44))
#define iStack_1a4 (*(int4 *)(_stk+48))
#define iStack_19c (*(int4 *)(_stk+56))
#define iStack_198 (*(int4 *)(_stk+60))
#define iStack_190 (*(int4 *)(_stk+68))
#define iStack_18c (*(int4 *)(_stk+72))
#define aiStack_184 (*(int4 (*) [3])(_stk+80))
#define xStack_178 (*(xunknown4 *)(_stk+92))
#define iStack_174 (*(int4 *)(_stk+96))
#define iStack_170 (*(int4 *)(_stk+100))
#define iStack_168 (*(int4 *)(_stk+108))
#define iStack_164 (*(int4 *)(_stk+112))
#define iStack_15c (*(int4 *)(_stk+120))
#define iStack_158 (*(int4 *)(_stk+124))
#define aiStack_150 (*(int4 (*) [3])(_stk+132))
#define xStack_144 (*(xunknown4 *)(_stk+144))
#define iStack_140 (*(int4 *)(_stk+148))
#define iStack_13c (*(int4 *)(_stk+152))
#define iStack_134 (*(int4 *)(_stk+160))
#define iStack_130 (*(int4 *)(_stk+164))
#define iStack_128 (*(int4 *)(_stk+172))
#define iStack_124 (*(int4 *)(_stk+176))
#define aiStack_11c (*(int4 (*) [3])(_stk+184))
#define xStack_110 (*(xunknown4 *)(_stk+196))
#define iStack_10c (*(int4 *)(_stk+200))
#define iStack_108 (*(int4 *)(_stk+204))
#define iStack_100 (*(int4 *)(_stk+212))
#define iStack_fc (*(int4 *)(_stk+216))
#define iStack_f4 (*(int4 *)(_stk+224))
#define iStack_f0 (*(int4 *)(_stk+228))
#define aiStack_e8 (*(int4 (*) [3])(_stk+236))
#define xStack_dc (*(xunknown4 *)(_stk+248))
#define iStack_d8 (*(int4 *)(_stk+252))
#define iStack_d4 (*(int4 *)(_stk+256))
#define iStack_cc (*(int4 *)(_stk+264))
#define iStack_c8 (*(int4 *)(_stk+268))
#define iStack_c0 (*(int4 *)(_stk+276))
#define iStack_bc (*(int4 *)(_stk+280))
#define aiStack_b4 (*(int4 (*) [3])(_stk+288))
#define xStack_a8 (*(xunknown4 *)(_stk+300))
#define iStack_a4 (*(int4 *)(_stk+304))
#define iStack_a0 (*(int4 *)(_stk+308))
#define iStack_98 (*(int4 *)(_stk+316))
#define iStack_94 (*(int4 *)(_stk+320))
#define iStack_8c (*(int4 *)(_stk+328))
#define iStack_88 (*(int4 *)(_stk+332))
#define aiStack_80 (*(int4 (*) [3])(_stk+340))
#define xStack_74 (*(xunknown4 *)(_stk+352))
#define iStack_70 (*(int4 *)(_stk+356))
#define iStack_6c (*(int4 *)(_stk+360))
#define iStack_64 (*(int4 *)(_stk+368))
#define iStack_60 (*(int4 *)(_stk+372))
#define iStack_58 (*(int4 *)(_stk+380))
#define iStack_54 (*(int4 *)(_stk+384))
#define iStack_4c (*(int4 *)(_stk+392))
#define piStack_48 (*(int4 **)(_stk+396))
#define aiStack_3c (*(int4 (*) [4])(_stk+408))
#define aiStack_2c (*(int4 (*) [4])(_stk+424))
#define aiStack_1c (*(int4 (*) [4])(_stk+440))
#define xStack_c (*(xunknown4 *)(_stk+456))
#define xStack_8 (*(xunknown4 *)(_stk+460))
#define uStack_4 (*(uint4 *)(_stk+464))
void __thiscall GoalCatNap__Execute(int4 *this, int4 *a1, int4 *a2)

{
  char _stk[468] __attribute__((aligned(4)));

  uint4 uVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 *a1_00;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



































































  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  aiStack_1c8[3] = 0;
  piVar3 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  iVar4 = a2[0xd];
  *(xunknown1 *)((int4)a2 + 0x139) = 0;
  if (iVar4 != 0) {
    if (iVar4 == 3) {
      switch(a2[0xf]) {
      case 1:
      case 4:
        a2[0xf] = 3;
        break;
      case 2:
      case 8:
        a2[0xf] = 1;
        break;
      case 3:
      case 7:
        a2[0xf] = 6;
        break;
      default:
        a2[0xf] = a2[0xf] + 1;
        break;
      case 6:
        iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
        *(xunknown4 *)(iVar4 + 0x34) = 5;
        goto code_r0x00539d79;
      }
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      *(xunknown4 *)(iVar4 + 0x34) = 0;
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0x14))))((int4)((int4 *)piVar3[0xf54]));
    }
    else if (iVar4 == 4) {
      iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piVar3[0xf54] + 0xc))))((int4)((int4 *)piVar3[0xf54]));
      *(xunknown4 *)(iVar4 + 0x34) = 5;
    }
    goto code_r0x00539d79;
  }
  iStack_1d4 = 0;
  piStack_1d0 = (int4 *)0x0;
  xStack_1cc = 0;
  iStack_1d4 = sub_463ff0(0);
  *(xunknown1 *)(a2 + 0x4e) = 1;
  a2[0x11] = -1;
  aiStack_1c8[0] = *piVar3;
  uStack_4 = 0;
  a1_00 = (int4 *)0x0;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(aiStack_1c8[0] + 0x340))))((int4)(piVar3),(int4)(piVar3));
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(aiStack_1c8[0] + 0x270))))((int4)(piVar3),(int4)(piVar5))&0xff)!=0);
  if (bVar2) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
  }
  if (a2[0xf] == 1) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*(int4 *)(piVar3[0x12d9] + 0x9b0) + 0x160) + 0xc))))((int4)((int4 *)(*(int4 *)(piVar3[0x12d9] + 0x9b0) + 0x160)));
    iVar6 = PetzInfo__GetAdultAge();
    if (iVar4 <= iVar6) {
      piStack_1d0 = (int4 *)0x0;
      ManyMatch__ctor(aiStack_184,0);
      (*(uint1*)((char*)&uStack_4+0)) = 1;
      (*(uint1*)((char*)&uStack_4+0)) = 1;
      sub_4cf360(&iStack_174,0);
      (*(uint1*)((char*)&uStack_4+0)) = 2;
      (*(uint1*)((char*)&uStack_4+0)) = 2;
      sub_4cf360(&iStack_168,0);
      (*(uint1*)((char*)&uStack_4+0)) = 3;
      (*(uint1*)((char*)&uStack_4+0)) = 3;
      sub_4cf360(&iStack_15c,0);
      (*(uint1*)((char*)&uStack_4+0)) = 4;
      (*(uint1*)((char*)&uStack_4+0)) = 4;
      aiStack_184[0] = A(0x5b1554);
      xStack_178 = 0;
      AdjMatch__Append(aiStack_184,2,0,2);
      (*(uint1*)((char*)&uStack_4+0)) = 5;
      (*(uint1*)((char*)&uStack_4+0)) = 5;
      sub_41b990(piRam0066a820,(int4)&iStack_1d4,(int4)aiStack_184,0);
      (*(uint1*)((char*)&uStack_4+0)) = 8;
      (*(uint1*)((char*)&uStack_4+0)) = 8;
      sub_48ad00((int4)&iStack_15c,iStack_158);
      (*(uint1*)((char*)&uStack_4+0)) = 7;
      (*(uint1*)((char*)&uStack_4+0)) = 7;
      sub_48ad00((int4)&iStack_168,iStack_164);
      (*(uint1*)((char*)&uStack_4+0)) = 6;
      (*(uint1*)((char*)&uStack_4+0)) = 6;
      sub_48ad00((int4)&iStack_174,iStack_170);
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(aiStack_184);
      a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8e0))))((int4)(piVar3),(int4)(&iStack_1d4));
      if (((a1_00 == (int4 *)0x0) ||
          (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x59 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)
          )) || ((int2)piVar3[0x1240] != -1)) {
        bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x350))))((int4)(piVar3))&0xff)!=0);
        if (bVar2) {
          piStack_1d0 = (int4 *)0x0;
          ManyMatch__ctor(aiStack_150,0);
          (*(uint1*)((char*)&uStack_4+0)) = 9;
          (*(uint1*)((char*)&uStack_4+0)) = 9;
          sub_4cf360(&iStack_140,0);
          (*(uint1*)((char*)&uStack_4+0)) = 10;
          (*(uint1*)((char*)&uStack_4+0)) = 10;
          sub_4cf360(&iStack_134,0);
          (*(uint1*)((char*)&uStack_4+0)) = 0xb;
          (*(uint1*)((char*)&uStack_4+0)) = 0xb;
          sub_4cf360(&iStack_128,0);
          (*(uint1*)((char*)&uStack_4+0)) = 0xc;
          (*(uint1*)((char*)&uStack_4+0)) = 0xc;
          aiStack_150[0] = A(0x5b1554);
          xStack_144 = 0;
          AdjMatch__Append(aiStack_150,2,0,2);
          (*(uint1*)((char*)&uStack_4+0)) = 0xd;
          (*(uint1*)((char*)&uStack_4+0)) = 0xd;
          iVar4 = Get_g_Case(&iStack_4c);
          iVar4 = *(int4 *)(iVar4 + 0xc);
          (*(uint1*)((char*)&uStack_4+0)) = 0xe;
          uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),0xe);
          Host__GetHostList((int4 *)(iVar4 + 0x3430),&iStack_1d4,aiStack_150,0);
          iStack_4c = A(0x5a76ac);
          if (piStack_48 != &iStack_4c) {
            XDLink__Detach(&iStack_4c);
          }
          (*(uint1*)((char*)&uStack_4+0)) = 0x11;
          (*(uint1*)((char*)&uStack_4+0)) = 0x11;
          sub_48ad00((int4)&iStack_128,iStack_124);
          (*(uint1*)((char*)&uStack_4+0)) = 0x10;
          (*(uint1*)((char*)&uStack_4+0)) = 0x10;
          sub_48ad00((int4)&iStack_134,iStack_130);
          (*(uint1*)((char*)&uStack_4+0)) = 0xf;
          (*(uint1*)((char*)&uStack_4+0)) = 0xf;
          sub_48ad00((int4)&iStack_140,iStack_13c);
          (*(uint1*)((char*)&uStack_4+0)) = 0;
          uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
          XSmartObject__dtor(aiStack_150);
          a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8e0))))((int4)(piVar3),(int4)(&iStack_1d4));
          if (((a1_00 != (int4 *)0x0) &&
              (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
              (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x2d)) &&
             (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4b0))))((int4)(piVar3),(int4)((int4)a1_00)), iVar4 == 0)) {
            a2[0xf] = 8;
          }
        }
      }
      else {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x4b0))))((int4)(piVar3),(int4)((int4)a1_00));
        if (iVar4 == 0) {
          a2[0xf] = 7;
        }
      }
    }
    if (a2[0xf] == 1) {
      piStack_1d0 = (int4 *)0x0;
      ManyMatch__ctor(aiStack_11c,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x12;
      (*(uint1*)((char*)&uStack_4+0)) = 0x12;
      sub_4cf360(&iStack_10c,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x13;
      (*(uint1*)((char*)&uStack_4+0)) = 0x13;
      sub_4cf360(&iStack_100,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x14;
      (*(uint1*)((char*)&uStack_4+0)) = 0x14;
      sub_4cf360(&iStack_f4,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x15;
      (*(uint1*)((char*)&uStack_4+0)) = 0x15;
      aiStack_11c[0] = A(0x5b1554);
      xStack_110 = 0;
      AdjMatch__Append(aiStack_11c,2,0,7);
      (*(uint1*)((char*)&uStack_4+0)) = 0x16;
      (*(uint1*)((char*)&uStack_4+0)) = 0x16;
      sub_41b990(piRam0066a820,(int4)&iStack_1d4,(int4)aiStack_11c,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x19;
      (*(uint1*)((char*)&uStack_4+0)) = 0x19;
      sub_48ad00((int4)&iStack_f4,iStack_f0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x18;
      (*(uint1*)((char*)&uStack_4+0)) = 0x18;
      sub_48ad00((int4)&iStack_100,iStack_fc);
      (*(uint1*)((char*)&uStack_4+0)) = 0x17;
      (*(uint1*)((char*)&uStack_4+0)) = 0x17;
      sub_48ad00((int4)&iStack_10c,iStack_108);
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(aiStack_11c);
      a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8e0))))((int4)(piVar3),(int4)(&iStack_1d4));
      if ((a1_00 == (int4 *)0x0) ||
         (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10))
      {
        piStack_1d0 = (int4 *)0x0;
        ManyMatch__ctor(aiStack_80,0);
        (*(uint1*)((char*)&uStack_4+0)) = 0x1a;
        (*(uint1*)((char*)&uStack_4+0)) = 0x1a;
        sub_4cf360(&iStack_70,0);
        (*(uint1*)((char*)&uStack_4+0)) = 0x1b;
        (*(uint1*)((char*)&uStack_4+0)) = 0x1b;
        sub_4cf360(&iStack_64,0);
        (*(uint1*)((char*)&uStack_4+0)) = 0x1c;
        (*(uint1*)((char*)&uStack_4+0)) = 0x1c;
        sub_4cf360(&iStack_58,0);
        (*(uint1*)((char*)&uStack_4+0)) = 0x1d;
        (*(uint1*)((char*)&uStack_4+0)) = 0x1d;
        aiStack_80[0] = A(0x5b1554);
        xStack_74 = 0;
        AdjMatch__Append(aiStack_80,2,0,0x12);
        (*(uint1*)((char*)&uStack_4+0)) = 0x1e;
        (*(uint1*)((char*)&uStack_4+0)) = 0x1e;
        sub_41b990(piRam0066a820,(int4)&iStack_1d4,(int4)aiStack_80,0);
        (*(uint1*)((char*)&uStack_4+0)) = 0x21;
        (*(uint1*)((char*)&uStack_4+0)) = 0x21;
        sub_48ad00((int4)&iStack_58,iStack_54);
        (*(uint1*)((char*)&uStack_4+0)) = 0x20;
        (*(uint1*)((char*)&uStack_4+0)) = 0x20;
        sub_48ad00((int4)&iStack_64,iStack_60);
        (*(uint1*)((char*)&uStack_4+0)) = 0x1f;
        (*(uint1*)((char*)&uStack_4+0)) = 0x1f;
        sub_48ad00((int4)&iStack_70,iStack_6c);
        (*(uint1*)((char*)&uStack_4+0)) = 0;
        uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
        XSmartObject__dtor(aiStack_80);
        a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8e0))))((int4)(piVar3),(int4)(&iStack_1d4));
      }
      if (a1_00 == (int4 *)0x0) {
        a2[0xf] = 2;
      }
      else {
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x33c))))((int4)(piVar3),(int4)(a1_00));
        if (iVar4 == 0) {
          if (a1_00 != (int4 *)a2[0x15]) {
            if ((int4 *)a2[0x13] != a2 + 0x12) {
              XDLink__Detach(a2 + 0x12);
            }
            a2[0x15] = (int4)a1_00;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(a2[0x12] + 4))))((int4)(a2 + 0x12),(int4)(*(int4 *)(a1_00[0x4c] + 4) + 0x130 + (int4)a1_00));
          }
          if (a1_00 != (int4 *)a2[5]) {
            if ((int4 *)a2[3] != a2 + 2) {
              XDLink__Detach(a2 + 2);
            }
            a2[5] = (int4)a1_00;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(a2[2] + 4))))((int4)(a2 + 2),(int4)(*(int4 *)(a1_00[0x4c] + 4) + 0x130 + (int4)a1_00));
          }
          a2[0x11] = 0x40;
          a2[0x1b] = 0;
        }
      }
    }
  }
  if (a2[0xf] == 2) {
    iVar4 = *piVar3;
    piStack_1d0 = (int4 *)0x0;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x350))))((int4)(piVar3))&0xff)!=0);
    if (bVar2) {
      ManyMatch__ctor(aiStack_b4,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x22;
      (*(uint1*)((char*)&uStack_4+0)) = 0x22;
      sub_4cf360(&iStack_a4,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x23;
      (*(uint1*)((char*)&uStack_4+0)) = 0x23;
      sub_4cf360(&iStack_98,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x24;
      (*(uint1*)((char*)&uStack_4+0)) = 0x24;
      sub_4cf360(&iStack_8c,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x25;
      (*(uint1*)((char*)&uStack_4+0)) = 0x25;
      aiStack_b4[0] = A(0x5b1554);
      xStack_a8 = 0;
      AdjMatch__Append(aiStack_b4,2,0,7);
      (*(uint1*)((char*)&uStack_4+0)) = 0x26;
      uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),0x26);
      aiStack_1c8[3] = 3;
      iVar4 = Get_g_Case(aiStack_2c);
      iVar4 = *(int4 *)(iVar4 + 0xc);
      uStack_4 = 0x27;
      Host__GetHostList((int4 *)(iVar4 + 0x3430),&iStack_1d4,aiStack_b4,0);
    }
    if ((aiStack_1c8[3] & 2U) != 0) {
      aiStack_1c8[3] = aiStack_1c8[3] & 0xfffffffd;
      aiStack_2c[0] = A(0x5b1524);
      XDLink__dtor(aiStack_2c);
    }
    uStack_4 = 0;
    if ((aiStack_1c8[3] & 1U) != 0) {
      aiStack_1c8[3] = aiStack_1c8[3] & 0xfffffffe;
      ((struct{uint4 l:8,h:24;}*)&uStack_4)->h = 0;
      (*(uint1*)((char*)&uStack_4+0)) = 0x2a;
      uStack_4 = 0x2a;
      sub_48ad00((int4)&iStack_8c,iStack_88);
      (*(uint1*)((char*)&uStack_4+0)) = 0x29;
      (*(uint1*)((char*)&uStack_4+0)) = 0x29;
      sub_48ad00((int4)&iStack_98,iStack_94);
      (*(uint1*)((char*)&uStack_4+0)) = 0x28;
      (*(uint1*)((char*)&uStack_4+0)) = 0x28;
      sub_48ad00((int4)&iStack_a4,iStack_a0);
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(aiStack_b4);
    }
    a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8e0))))((int4)(piVar3),(int4)(&iStack_1d4));
    if ((a1_00 == (int4 *)0x0) ||
       (iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 10)) {
      CharacterSprite__DispatchGoals(&iStack_1d4,iStack_1d4,piStack_1d0);
      piStack_1d0 = (int4 *)0x0;
      ManyMatch__ctor(aiStack_e8,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x2b;
      (*(uint1*)((char*)&uStack_4+0)) = 0x2b;
      sub_4cf360(&iStack_d8,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x2c;
      (*(uint1*)((char*)&uStack_4+0)) = 0x2c;
      sub_4cf360(&iStack_cc,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x2d;
      (*(uint1*)((char*)&uStack_4+0)) = 0x2d;
      sub_4cf360(&iStack_c0,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x2e;
      (*(uint1*)((char*)&uStack_4+0)) = 0x2e;
      aiStack_e8[0] = A(0x5b1554);
      xStack_dc = 0;
      AdjMatch__Append(aiStack_e8,2,0,0x12);
      (*(uint1*)((char*)&uStack_4+0)) = 0x2f;
      (*(uint1*)((char*)&uStack_4+0)) = 0x2f;
      iVar4 = Get_g_Case(aiStack_3c);
      iVar4 = *(int4 *)(iVar4 + 0xc);
      (*(uint1*)((char*)&uStack_4+0)) = 0x30;
      (*(uint1*)((char*)&uStack_4+0)) = 0x30;
      Host__GetHostList((int4 *)(iVar4 + 0x3430),&iStack_1d4,aiStack_e8,0);
      aiStack_3c[0] = A(0x5b1524);
      XDLink__dtor(aiStack_3c);
      (*(uint1*)((char*)&uStack_4+0)) = 0x33;
      (*(uint1*)((char*)&uStack_4+0)) = 0x33;
      sub_48ad00((int4)&iStack_c0,iStack_bc);
      (*(uint1*)((char*)&uStack_4+0)) = 0x32;
      (*(uint1*)((char*)&uStack_4+0)) = 0x32;
      sub_48ad00((int4)&iStack_cc,iStack_c8);
      (*(uint1*)((char*)&uStack_4+0)) = 0x31;
      (*(uint1*)((char*)&uStack_4+0)) = 0x31;
      sub_48ad00((int4)&iStack_d8,iStack_d4);
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(aiStack_e8);
      a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8e0))))((int4)(piVar3),(int4)(&iStack_1d4));
    }
    if (a1_00 == (int4 *)0x0) {
      a2[0xf] = 3;
    }
    else {
      if (a1_00 != (int4 *)a2[0x15]) {
        if ((int4 *)a2[0x13] != a2 + 0x12) {
          XDLink__Detach(a2 + 0x12);
        }
        a2[0x15] = (int4)a1_00;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(a2[0x12] + 4))))((int4)(a2 + 0x12),(int4)(*(int4 *)(a1_00[0x4c] + 4) + 0x130 + (int4)a1_00));
      }
      if (a1_00 != (int4 *)a2[5]) {
        if ((int4 *)a2[3] != a2 + 2) {
          XDLink__Detach(a2 + 2);
        }
        a2[5] = (int4)a1_00;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(a2[2] + 4))))((int4)(a2 + 2),(int4)(*(int4 *)(a1_00[0x4c] + 4) + 0x130 + (int4)a1_00));
      }
      a2[0x11] = 0x60;
    }
  }
  if (a2[0xf] == 3) {
    if (a1_00 == (int4 *)0x0) {
      ManyMatch__ctor(aiStack_1c8 + 4,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x34;
      (*(uint1*)((char*)&uStack_4+0)) = 0x34;
      sub_4cf360(&iStack_1a8,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x35;
      (*(uint1*)((char*)&uStack_4+0)) = 0x35;
      sub_4cf360(&iStack_19c,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0x36;
      (*(uint1*)((char*)&uStack_4+0)) = 0x36;
      sub_4cf360(&iStack_190,0);
      aiStack_1c8[4] = A(0x5b1554);
      xStack_1ac = 0;
      (*(uint1*)((char*)&uStack_4+0)) = 0x37;
      (*(uint1*)((char*)&uStack_4+0)) = 0x37;
      aiStack_1c8[2] = 6;
      aiStack_1c8[1] = 0;
      aiStack_1c8[0] = 0;
      sub_4b9240(&iStack_1a8,(int4)aiStack_1c8);
      sub_4b9240(&iStack_19c,(int4)(aiStack_1c8 + 1));
      sub_4b9240(&iStack_190,(int4)(aiStack_1c8 + 2));
      aiStack_1c8[0] = 0x4b;
      aiStack_1c8[1] = 1;
      aiStack_1c8[2] = 0x17;
      sub_4b9240(&iStack_1a8,(int4)(aiStack_1c8 + 2));
      sub_4b9240(&iStack_19c,(int4)(aiStack_1c8 + 1));
      sub_4b9240(&iStack_190,(int4)aiStack_1c8);
      aiStack_1c8[0] = 0x4b;
      aiStack_1c8[1] = 1;
      aiStack_1c8[2] = 8;
      sub_4b9240(&iStack_1a8,(int4)(aiStack_1c8 + 2));
      sub_4b9240(&iStack_19c,(int4)(aiStack_1c8 + 1));
      sub_4b9240(&iStack_190,(int4)aiStack_1c8);
      sub_41b990(piRam0066a820,(int4)&iStack_1d4,(int4)(aiStack_1c8 + 4),0);
      a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8e0))))((int4)(piVar3),(int4)(&iStack_1d4));
      (*(uint1*)((char*)&uStack_4+0)) = 0x3a;
      (*(uint1*)((char*)&uStack_4+0)) = 0x3a;
      sub_48ad00((int4)&iStack_190,iStack_18c);
      (*(uint1*)((char*)&uStack_4+0)) = 0x39;
      (*(uint1*)((char*)&uStack_4+0)) = 0x39;
      sub_48ad00((int4)&iStack_19c,iStack_198);
      (*(uint1*)((char*)&uStack_4+0)) = 0x38;
      (*(uint1*)((char*)&uStack_4+0)) = 0x38;
      sub_48ad00((int4)&iStack_1a8,iStack_1a4);
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(aiStack_1c8 + 4);
      if (a1_00 == (int4 *)0x0) {
        a1_00 = (int4 *)0x0;
        a2[0xf] = 4;
        goto code_r0x00539a8b;
      }
    }
    if (a1_00 != (int4 *)a2[0x15]) {
      if ((int4 *)a2[0x13] != a2 + 0x12) {
        XDLink__Detach(a2 + 0x12);
      }
      a2[0x15] = (int4)a1_00;
      if (a1_00 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(a2[0x12] + 4))))((int4)(a2 + 0x12),(int4)(*(int4 *)(a1_00[0x4c] + 4) + 0x130 + (int4)a1_00));
      }
    }
    if (a1_00 != (int4 *)a2[5]) {
      if ((int4 *)a2[3] != a2 + 2) {
        XDLink__Detach(a2 + 2);
      }
      a2[5] = (int4)a1_00;
      if (a1_00 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(a2[2] + 4))))((int4)(a2 + 2),(int4)(*(int4 *)(a1_00[0x4c] + 4) + 0x130 + (int4)a1_00));
      }
    }
    a2[0x11] = 0xd;
  }
code_r0x00539a8b:
  if (a2[0xf] == 4) {
    ManyMatch__ctor(aiStack_1c8 + 4,0);
    (*(uint1*)((char*)&uStack_4+0)) = 0x3b;
    (*(uint1*)((char*)&uStack_4+0)) = 0x3b;
    sub_4cf360(&iStack_1a8,0);
    (*(uint1*)((char*)&uStack_4+0)) = 0x3c;
    (*(uint1*)((char*)&uStack_4+0)) = 0x3c;
    sub_4cf360(&iStack_19c,0);
    (*(uint1*)((char*)&uStack_4+0)) = 0x3d;
    (*(uint1*)((char*)&uStack_4+0)) = 0x3d;
    sub_4cf360(&iStack_190,0);
    aiStack_1c8[4] = A(0x5b1554);
    xStack_1ac = 0;
    (*(uint1*)((char*)&uStack_4+0)) = 0x3e;
    (*(uint1*)((char*)&uStack_4+0)) = 0x3e;
    aiStack_1c8[0] = 6;
    aiStack_1c8[1] = 0;
    aiStack_1c8[2] = 0;
    sub_4b9240(&iStack_1a8,(int4)(aiStack_1c8 + 2));
    sub_4b9240(&iStack_19c,(int4)(aiStack_1c8 + 1));
    sub_4b9240(&iStack_190,(int4)aiStack_1c8);
    aiStack_1c8[0] = 0x4b;
    aiStack_1c8[1] = 1;
    aiStack_1c8[2] = 0x17;
    sub_4b9240(&iStack_1a8,(int4)(aiStack_1c8 + 2));
    sub_4b9240(&iStack_19c,(int4)(aiStack_1c8 + 1));
    sub_4b9240(&iStack_190,(int4)aiStack_1c8);
    aiStack_1c8[0] = 0x4b;
    aiStack_1c8[1] = 1;
    aiStack_1c8[2] = 8;
    sub_4b9240(&iStack_1a8,(int4)(aiStack_1c8 + 2));
    sub_4b9240(&iStack_19c,(int4)(aiStack_1c8 + 1));
    sub_4b9240(&iStack_190,(int4)aiStack_1c8);
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar3 + 0x350))))((int4)(piVar3))&0xff)!=0);
    if (bVar2) {
      aiStack_1c8[3] = aiStack_1c8[3] | 4;
      iVar4 = Get_g_Case(aiStack_1c);
      iVar4 = *(int4 *)(iVar4 + 0xc);
      (*(uint1*)((char*)&uStack_4+0)) = 0x3f;
      uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),0x3f);
      Host__GetHostList((int4 *)(iVar4 + 0x3430),&iStack_1d4,aiStack_1c8 + 4,0);
    }
    uStack_4 = 0x3e;
    if ((aiStack_1c8[3] & 4U) != 0) {
      XDLink__dtor(aiStack_1c);
    }
    a1_00 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x8e0))))((int4)(piVar3),(int4)(&iStack_1d4));
    if (a1_00 == (int4 *)0x0) {
      a2[0xf] = 5;
    }
    else {
      iVar4 = sub_481e80(a2 + 0x12,(int4)a1_00);
      sub_481e80(a2 + 2,iVar4);
      a2[0x11] = 0x60;
    }
    uVar1 = uStack_4;
    (*(uint1*)((char*)&uStack_4+0)) = 0;
    uStack_4 = uVar1 & 0xffffff00;
    AdjMatch__dtor(aiStack_1c8 + 4);
  }
  if (a2[0xf] == 7) {
    iVar4 = sub_481e80(a2 + 0x12,(int4)a1_00);
    sub_481e80(a2 + 2,iVar4);
    a2[0x11] = 0x28;
    a2[0x1a] = 0;
    *(xunknown1 *)(a2 + 0x2b) = 0;
  }
  if (a2[0xf] == 8) {
    iVar4 = sub_481e80(a2 + 0x12,(int4)a1_00);
    sub_481e80(a2 + 2,iVar4);
    a2[0x11] = 0x60;
  }
  a2[0x1b] = 0;
  a2[0x1c] = 0;
  switch(a2[0xf]) {
  case 0:
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar3 + 0x3a0))))((int4)(piVar3),(int4)(-1),(int4)(0x29a));
    sub_481e80(a2 + 2,0);
    a2[0x11] = 0xd;
    a2[0x1a] = 0x24;
    a2[0x1b] = 0x1bb;
    break;
  case 1:
    a2[0x1a] = 0;
    a2[0x1b] = 0;
  default:
code_r0x00539d5b:
    uStack_4 = 0xffffffff;
    goto code_r0x00539d70;
  case 2:
    a2[0x1a] = 0;
    a2[0x1b] = 0;
  case 3:
    a2[0x1a] = 0;
code_r0x00539cf8:
    uStack_4 = 0xffffffff;
    goto code_r0x00539d70;
  case 4:
  case 8:
    break;
  case 5:
    a2[0x1a] = 8;
    a2[0x1c] = 1;
    a2[0x11] = 0xd;
    sub_481e80(a2 + 0x12,a2[5]);
    break;
  case 6:
    a2[0x11] = 0x35;
    a2[0x1a] = 0x1c7;
    a2[0x1b] = 0;
    a2[0x1c] = 0;
    goto code_r0x00539d5b;
  case 7:
    goto code_r0x00539cf8;
  }
  uStack_4 = 0xffffffff;
code_r0x00539d70:
  uStack_4 = 0xffffffff;
  sub_48ad00((int4)&iStack_1d4,(int4)piStack_1d0);
code_r0x00539d79:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam0066a820
#undef iStack_1d4
#undef piStack_1d0
#undef xStack_1cc
#undef aiStack_1c8
#undef xStack_1ac
#undef iStack_1a8
#undef iStack_1a4
#undef iStack_19c
#undef iStack_198
#undef iStack_190
#undef iStack_18c
#undef aiStack_184
#undef xStack_178
#undef iStack_174
#undef iStack_170
#undef iStack_168
#undef iStack_164
#undef iStack_15c
#undef iStack_158
#undef aiStack_150
#undef xStack_144
#undef iStack_140
#undef iStack_13c
#undef iStack_134
#undef iStack_130
#undef iStack_128
#undef iStack_124
#undef aiStack_11c
#undef xStack_110
#undef iStack_10c
#undef iStack_108
#undef iStack_100
#undef iStack_fc
#undef iStack_f4
#undef iStack_f0
#undef aiStack_e8
#undef xStack_dc
#undef iStack_d8
#undef iStack_d4
#undef iStack_cc
#undef iStack_c8
#undef iStack_c0
#undef iStack_bc
#undef aiStack_b4
#undef xStack_a8
#undef iStack_a4
#undef iStack_a0
#undef iStack_98
#undef iStack_94
#undef iStack_8c
#undef iStack_88
#undef aiStack_80
#undef xStack_74
#undef iStack_70
#undef iStack_6c
#undef iStack_64
#undef iStack_60
#undef iStack_58
#undef iStack_54
#undef iStack_4c
#undef piStack_48
#undef aiStack_3c
#undef aiStack_2c
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef uStack_4
