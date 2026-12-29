#include "petz.h"

/* 578b10 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateSwatting__ctor_578b10(int4 *this);
int4 __thiscall StateSwatting__ctor_578b10(int4 *this)

{
  State__ctor_524a40(this,0x3e,0x44454620);
  *this = A(0x5bf6f4);
  return (int4)this;
}

/* 578b30 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSwatting__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateSwatting__Clone(int4 *this)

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
    *this_00 = A(0x5bf6f4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 578b90 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSwatting__ctor(int4 *this, int4 *a1);
int4 __thiscall StateSwatting__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf6f4);
  return (int4)this;
}

/* 578bb0 */
extern int4 __cdecl Get_g_CursorSprite(void);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __cdecl MapValue(int4 a1, int4 a2, int4 a3);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl NormalizeAngleFunc(int4 a1);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern bool __thiscall XCursor__SetCursorPosition(int4 *this, int4 *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define piRam00663238 (*(int4 **)A(0x663238))
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateSwatting__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define piStack_128 (*(int4 **)(_stk+0))
#define iStack_124 (*(int4 *)(_stk+4))
#define iStack_120 (*(int4 *)(_stk+8))
#define piStack_11c (*(int4 **)(_stk+12))
#define iStack_118 (*(int4 *)(_stk+16))
#define iStack_114 (*(int4 *)(_stk+20))
#define iStack_10c (*(int4 *)(_stk+28))
#define iStack_108 (*(int4 *)(_stk+32))
#define iStack_104 (*(int4 *)(_stk+36))
#define auStack_fc (*(uint1 (*) [4])(_stk+44))
#define aiStack_f8 (*(int4 (*) [2])(_stk+48))
#define piStack_f0 (*(int4 **)(_stk+56))
#define iStack_e4 (*(int4 *)(_stk+68))
#define piStack_e0 (*(int4 **)(_stk+72))
#define iStack_d4 (*(int4 *)(_stk+84))
#define piStack_d0 (*(int4 **)(_stk+88))
#define iStack_c4 (*(int4 *)(_stk+100))
#define piStack_c0 (*(int4 **)(_stk+104))
#define iStack_b4 (*(int4 *)(_stk+116))
#define piStack_b0 (*(int4 **)(_stk+120))
#define iStack_a4 (*(int4 *)(_stk+132))
#define piStack_a0 (*(int4 **)(_stk+136))
#define axStack_94 (*(xunknown1 (*) [8])(_stk+148))
#define aiStack_8c (*(int4 (*) [2])(_stk+156))
#define aiStack_84 (*(int4 (*) [2])(_stk+164))
#define aiStack_7c (*(int4 (*) [2])(_stk+172))
#define aiStack_74 (*(int4 (*) [4])(_stk+180))
#define aiStack_64 (*(int4 (*) [4])(_stk+196))
#define aiStack_54 (*(int4 (*) [4])(_stk+212))
#define aiStack_44 (*(int4 (*) [4])(_stk+228))
#define aiStack_34 (*(int4 (*) [5])(_stk+244))
#define aiStack_20 (*(int4 (*) [5])(_stk+264))
#define xStack_c (*(xunknown4 *)(_stk+284))
#define xStack_8 (*(xunknown4 *)(_stk+288))
#define xStack_4 (*(xunknown4 *)(_stk+292))
void __thiscall StateSwatting__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[296] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int4 *this_00;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  uint4 uVar8;
  int4 *piVar9;
  int4 iVar10;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 *piVar11;
  bool bVar12;
  int4 *piVar13;
  int4 *piVar14;
  int4 iVar15;
  int4 iVar16;



































  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar1 = pcRam005a73a8;
  if (a2) {
    *(xunknown1 *)(this_00 + 0x1251) = 0;
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x330))))((int4)(this_00),(int4)(this_00[0x12c7]));
    iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x32) &&
       ((iVar6 = Get_g_CursorSprite(), this_00[0x12c7] == iVar6 || ((char)iVar5 != '\0')))) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(1),(int4)(this_00[0x12c7]),(int4)(0),(int4)(0x9c4),(int4)(0));
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    this_00[0x1252] = 0;
    this_00[0x1253] = 1;
    this_00[0x12da] = 0;
    this_00[0x1250] = (uint4)(0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100));
  }
  if ((a3) || (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_fc)),
              (char)iVar5 != '\0')) goto code_r0x00579908;
  bVar2 = ScriptSprite__IsCued(this_00,7);
  if (bVar2) {
    piVar13 = (int4 *)this_00[0x12c7];
    iVar5 = *this_00;
    piVar9 = aiStack_7c;
    piVar7 = aiStack_f8;
    piVar14 = aiStack_84;
    piVar11 = aiStack_8c;
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(4));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x3d4))))((int4)(this_00),(int4)(iVar6),(int4)(piVar11),(int4)(piVar13),(int4)(piVar14),(int4)(piVar7),(int4)(piVar9));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(1),(int4)(this_00[0x12c7]),(int4)(0),(int4)(0x9c4),(int4)(0));
    if ((aiStack_f8[0] < 0) || (3 < aiStack_f8[0])) goto code_r0x00578e66;
    bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x358))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
    if (!bVar2) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x614))))((int4)(this_00));
      bVar2 = 0x32 < iVar5;
code_r0x00578e13:
      if (bVar2) goto code_r0x00578e1b;
      *(xunknown1 *)(this_00 + 0x12db) = 1;
      bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x348))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0);
      if (bVar2) {
        bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x34c))))((int4)(this_00))&0xff)!=0);
        bVar12 = true;
        if (!bVar3) goto code_r0x00578fcd;
      }
      else {
code_r0x00578fcd:
        bVar12 = false;
      }
      bVar3 = false;
      if ((bVar2) && (bVar4 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x350))))((int4)(this_00))&0xff)!=0), bVar4)) {
        piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
        iVar5 = *piVar7;
        iStack_118 = piVar7[1];
        iStack_114 = piVar7[2];
        iVar6 = piVar7[3];
        iVar10 = Get_g_Case(aiStack_f8 + 1);
        piVar7 = *(int4 **)(iVar10 + 0xc);
        xStack_4 = 0;
        piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x28))))((int4)(piVar7));
        iStack_10c = *piVar7;
        xStack_4 = 0xffffffff;
        iStack_108 = piVar7[1];
        iStack_104 = piVar7[2];
        iVar10 = piVar7[3];
        aiStack_f8[1] = A(0x5a76ac);
        if (piStack_f0 != aiStack_f8 + 1) {
          XDLink__Detach(aiStack_f8 + 1);
        }
        if (((iVar5 < iStack_104) && (iStack_118 < iVar10)) &&
           ((iStack_10c < iStack_114 && ((iStack_108 < iVar6 && (10 < iVar10 - iVar6)))))) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
      }
      piStack_11c = (int4 *)0x0;
      if (((bVar2) ||
          (bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x358))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0), !bVar4)) ||
         (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x260))))((int4)((int4 *)this_00[0x12c7])),
         (char)iVar5 != '\0')) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
        if (*(int4 **)(this_00[0x12c7] + 0x3b64) == (int4 *)0x0) {
          piStack_11c = (int4 *)0x0;
        }
        else {
          piStack_11c = (int4 *)RTDynamicCast(*(int4 **)(this_00[0x12c7] + 0x3b64),0,A(0x63bf30),
                                              A(0x63bfb0),0);
        }
      }
      if (this_00[0x1250] == 0) {
        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        iVar5 = iVar5 + (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 0x32);
      }
      else {
        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        iVar5 = iVar5 - (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 0x32);
      }
      iVar5 = NormalizeAngleFunc(iVar5);
      iStack_120 = iVar5;
      iVar6 = Get_g_CursorSprite();
      if ((this_00[0x12c7] == iVar6) &&
         (iVar6 = Get_g_CursorSprite(), *(int4 *)(iVar6 + 0x3cbc) < 0x20d0)) {
        piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)axStack_94),(int4)(this_00[0x12c7]));
        piStack_128 = (int4 *)*piVar7;
        iStack_124 = piVar7[1];
        ProjectPoint((int4 *)&piStack_128,iVar5,0x32);
        XCursor__SetCursorPosition(piRam00663238,(int4 *)&piStack_128);
      }
      else {
        if (bVar2) {
          iStack_120 = -iVar5;
        }
        iStack_124 = 0;
        piStack_128 = (int4 *)0x0;
        if ((bVar12) || (bVar3)) {
          ProjectPoint((int4 *)&piStack_128,iStack_120,0x19);
          iVar5 = Get_g_Case(&iStack_a4);
          piVar7 = *(int4 **)(iVar5 + 0xc);
          iVar5 = *piVar7;
          xStack_4 = 1;
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x298))))((int4)(piVar7),(int4)(aiStack_64),(int4)((int4)piStack_128),(int4)(iStack_124));
          xStack_4 = 0xffffffff;
          iStack_a4 = A(0x5a76ac);
          if (piStack_a0 != &iStack_a4) {
            XDLink__Detach(&iStack_a4);
          }
          iVar5 = Get_g_Case(&iStack_d4);
          piVar7 = *(int4 **)(iVar5 + 0xc);
          iVar16 = 0;
          iVar15 = 0;
          iVar10 = 100;
          iVar5 = *piVar7;
          bVar2 = false;
          xStack_4 = 2;
          iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2a4))))((int4)(piVar7),(int4)(aiStack_20),(int4)((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 7) + 5),(int4)(((int4)(bVar2)&0xff)!=0),(int4)(iVar10),(int4)(iVar15),(int4)(iVar16));
          xStack_4 = 0xffffffff;
          iStack_d4 = A(0x5a76ac);
          if (piStack_d0 != &iStack_d4) {
            XDLink__Detach(&iStack_d4);
          }
        }
        else {
          if (bVar2) {
            iVar5 = Get_g_Case(&iStack_b4);
            iVar5 = *(int4 *)(iVar5 + 0xc);
            iVar6 = this_00[0x12c7];
            iStack_b4 = A(0x5a76ac);
            if (piStack_b0 != &iStack_b4) {
              XDLink__Detach(&iStack_b4);
            }
            if (iVar6 == iVar5) goto code_r0x0057925c;
code_r0x00579268:
            iStack_10c = 0;
            iStack_108 = 0;
            ProjectPoint(&iStack_10c,iStack_120,10);
            piVar7 = piStack_11c;
            if (bVar2) {
              iVar5 = Get_g_Case(&iStack_e4);
              piVar7 = *(int4 **)(iVar5 + 0xc);
              iVar5 = *piVar7;
              xStack_4 = 3;
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x298))))((int4)(piVar7),(int4)(aiStack_54),(int4)(iStack_10c),(int4)(iStack_108));
              xStack_4 = 0xffffffff;
              iStack_e4 = A(0x5a76ac);
              if (piStack_e0 != &iStack_e4) {
                XDLink__Detach(&iStack_e4);
              }
              iVar5 = Get_g_Case(&iStack_c4);
              piVar7 = *(int4 **)(iVar5 + 0xc);
              iVar16 = 0;
              iVar15 = 0;
              iVar10 = 100;
              iVar5 = *piVar7;
              bVar12 = false;
              xStack_4 = 4;
              iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x2a4))))((int4)(piVar7),(int4)(aiStack_34),(int4)((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 7) + 5),(int4)(((int4)(bVar12)&0xff)!=0),(int4)(iVar10),(int4)(iVar15),(int4)(iVar16));
              xStack_4 = 0xffffffff;
              iStack_c4 = A(0x5a76ac);
              if (piStack_c0 != &iStack_c4) {
                XDLink__Detach(&iStack_c4);
              }
            }
            else if (bVar4) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piStack_11c + 0x298))))((int4)(piStack_11c),(int4)(aiStack_74),(int4)(iStack_10c),(int4)(iStack_108));
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x274))))((int4)(piVar7),(int4)(this_00));
            }
            iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
            iVar5 = *(int4 *)(iVar5 + 4);
            if ((((iVar5 != 0x66) && (iVar5 != 0x29)) && (iVar5 != 0x3d)) &&
               (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
               0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100))) goto code_r0x0057961d;
          }
          else {
code_r0x0057925c:
            if (bVar4) goto code_r0x00579268;
          }
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(0));
          if (iVar5 == 6) {
            if ((bVar2) || (bVar4)) {
              Oberon__MoveAlpoToHere((int4 *)A(0x66a810),(int4 *)this_00[0x12c7],-1);
              iVar5 = 10;
            }
            else {
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(8));
              iVar5 = 100 - iVar5 / 2;
            }
            ProjectPoint((int4 *)&piStack_128,iStack_120,iVar5);
            iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x260))))((int4)((int4 *)this_00[0x12c7]));
            if ((char)iVar5 == '\0') {
              if (bVar2) {
code_r0x00579477:
                piVar7 = (int4 *)this_00[0x12c7];
                iVar5 = *piVar7;
                iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                uVar8 = iVar6 >> 2 & 0x800000ff;
                if ((int4)uVar8 < 0) {
                  uVar8 = (uVar8 - 1 | 0xffffff00) + 1;
                }
                ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x1f0))))((int4)(piVar7),(int4)(0x1e),(int4)(uVar8 - 0x80));
              }
              else {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x298))))((int4)((int4 *)this_00[0x12c7]),(int4)(aiStack_44),(int4)((int4)piStack_128),(int4)(iStack_124));
              }
            }
            else if (bVar2) goto code_r0x00579477;
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x274))))((int4)((int4 *)this_00[0x12c7]),(int4)(this_00));
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x18c))))((int4)((int4 *)this_00[0x12c7]),(int4)(2));
            if (iVar5 == 0x20) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12c7] + 0x2a8))))((int4)((int4 *)this_00[0x12c7]),(int4)(1),(int4)(-1));
            }
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
            AffinityDescriptor__dtor(piStack_128);
            if (bVar2) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
              goto code_r0x00579908;
            }
          }
        }
      }
code_r0x0057961d:
      if (((char)this_00[0x12db] != '\0') &&
         (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x4b)
         ) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
        goto code_r0x00579908;
      }
code_r0x00579651:
      PetSprite__NewState(this_00,0x3e);
      goto code_r0x00579908;
    }
    if ((*(int4 **)(this_00[0x12c7] + 0x3b64) != (int4 *)0x0) &&
       (piVar7 = (int4 *)RTDynamicCast(*(int4 **)(this_00[0x12c7] + 0x3b64),0,A(0x63bf30),A(0x63bfb0),0),
       piVar7 != (int4 *)0x0)) {
      if (this_00[0x1250] == 0) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(6));
      }
      else {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(7));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0xf8))))((int4)(this_00),(int4)((int4)&piStack_11c),(int4)(iVar5));
      piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x28))))((int4)(piVar7));
      if (((((int4)piStack_11c < *piVar7) || (piVar7[2] <= (int4)piStack_11c)) ||
          (iStack_118 < piVar7[1])) || (piVar7[3] <= iStack_118)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      goto code_r0x00578e13;
    }
code_r0x00578e1b:
    if ((char)this_00[0x1251] == '\0') {
      *(xunknown1 *)(this_00 + 0x1251) = 1;
      this_00[0x1250] = (uint4)(this_00[0x1250] != 1);
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x19) {
        iVar5 = *this_00;
        iVar6 = 0x61;
      }
      else {
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if (0x18 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) goto code_r0x00578e66;
        iVar5 = *this_00;
        iVar6 = 0x62;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x8b8))))((int4)(this_00),(int4)(iVar6));
      goto code_r0x00578e66;
    }
  }
  else {
code_r0x00578e66:
    if ((auStack_fc[0] & 1) == 0) goto code_r0x00579908;
    iVar5 = *this_00;
    piVar7 = (int4 *)this_00[0x12c7];
    iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(4));
    piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x618))))((int4)(this_00),(int4)(piVar7),(int4)(iVar6));
    iVar5 = *this_00;
    piStack_11c = piVar7;
    iVar10 = -1;
    iVar6 = -1;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar5 == 0) {
      iVar5 = Get_ShlGlobals();
      if ((*(int4 *)(iVar5 + 0x30) == 0) && ((piVar7 == (int4 *)0x8 || (piVar7 == (int4 *)0x6)))) {
        piVar7 = (int4 *)0x7;
        piStack_11c = (int4 *)0x7;
      }
      switch((int4)(piVar7)) {
      case 0x1:
        iVar10 = 0x5b;
        iVar6 = 0x5c;
        break;
      case 0x2:
        iVar10 = (-(uint4)(this_00[0x1253] != 1) & 9) + 0x4b;
        iVar6 = (-(uint4)(this_00[0x1253] != 1) & 10) + 0x4f;
        break;
      case 0x3:
        iVar10 = (-(uint4)(this_00[0x1253] != 1) & 8) + 0x4a;
        iVar6 = (-(uint4)(this_00[0x1253] != 1) & 9) + 0x4e;
        break;
      case 0x4:
        iVar6 = 0x62;
        iVar10 = 0x62;
        break;
      case 0x5:
        iVar6 = 0x65;
        iVar10 = 0x65;
        break;
      case 0x6:
        iVar10 = 0x53;
        iVar6 = 0x58;
        this_00[0x1253] = 2;
        break;
      case 0x7:
        piVar9 = (int4 *)(*(int4 *)(this_00[0x12d9] + 0x9b0) + 0x160);
        iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar9 + 0xc))))((int4)(piVar9));
        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) <
            (int4)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) {
          iVar6 = 0x225;
          iVar10 = 0x225;
        }
        else {
          iVar10 = 0xf3;
          iVar6 = 0xf4;
        }
        break;
      case 0x8:
        iVar10 = 0x5e;
        iVar6 = 0x5f;
        if (this_00[0x1252] == 8) {
          piVar7 = (int4 *)(*(int4 *)(this_00[0x12d9] + 0x9b0) + 0x160);
          iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0xc))))((int4)(piVar7));
          iVar5 = MapValue(10,0x3c,100 - iVar5);
          iVar15 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar15 >> 0x1f,iVar15 >> 2) % 100) < iVar5) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x135));
            iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x4b) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(4));
              goto code_r0x00579908;
            }
            goto code_r0x00579651;
          }
          piVar7 = piStack_11c;
        }
      }
    }
    else {
      iVar5 = Get_ShlGlobals();
      if (*(int4 *)(iVar5 + 0x30) == 0) {
        piVar7 = (int4 *)0x3;
      }
      switch((int4)(piVar7)) {
      case 0x1:
      case 0x2:
        iVar10 = 0x137;
        iVar6 = 0x138;
        break;
      case 0x3:
      case 0x4:
      case 0x5:
      case 0x6:
      case 0x7:
      case 0x8:
        iVar10 = 0x239;
        iVar6 = 0x23c;
      }
    }
    pcVar1 = pcRam005a73a8;
    if (this_00[0x1250] == 0) {
      iVar6 = iVar10;
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x4b) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x820))))((int4)(this_00),(int4)(0x1f));
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar5 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(iVar6));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(iVar6));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(1),(int4)(1));
    if (piVar7 != (int4 *)this_00[0x1252]) {
      this_00[0x1252] = (int4)piVar7;
      *(xunknown1 *)(this_00 + 0x1251) = 0;
    }
    if (this_00[0x1252] == 8) {
      iVar5 = this_00[0x12da] + 2;
    }
    else {
      iVar5 = this_00[0x12da] + 1;
    }
    this_00[0x12da] = iVar5;
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    if (((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x1e) &&
       (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      this_00[0x1250] = (uint4)(0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100));
    }
    else {
      iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x14) &&
         (iVar5 = Get_ShlGlobals(), *(int4 *)(iVar5 + 0x30) != 0)) {
        iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        this_00[0x1253] = (0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) + 1;
      }
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(this_00[0x12d9] + 0x9b0) + 0xc))))((int4)(*(int4 **)(this_00[0x12d9] + 0x9b0)));
    if (((this_00[0x12da] <= iVar5 / 0x14) ||
        (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100))) &&
       ((bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x270))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]))&0xff)!=0), !bVar2 ||
        (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(this_00[0x12c7] + 0x3d00) + 8))))((int4)((int4 *)(this_00[0x12c7] + 0x3d00))), iVar5 != 1)))) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_fc));
      goto code_r0x00579908;
    }
  }
  PetSprite__NewState(this_00,0x3f);
code_r0x00579908:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef piRam00663238
#undef pcRam005a73a8
#undef piStack_128
#undef iStack_124
#undef iStack_120
#undef piStack_11c
#undef iStack_118
#undef iStack_114
#undef iStack_10c
#undef iStack_108
#undef iStack_104
#undef auStack_fc
#undef aiStack_f8
#undef piStack_f0
#undef iStack_e4
#undef piStack_e0
#undef iStack_d4
#undef piStack_d0
#undef iStack_c4
#undef piStack_c0
#undef iStack_b4
#undef piStack_b0
#undef iStack_a4
#undef piStack_a0
#undef axStack_94
#undef aiStack_8c
#undef aiStack_84
#undef aiStack_7c
#undef aiStack_74
#undef aiStack_64
#undef aiStack_54
#undef aiStack_44
#undef aiStack_34
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4
