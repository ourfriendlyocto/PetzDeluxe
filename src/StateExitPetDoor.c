#include "petz.h"

/* 506b30 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateExitPetDoor__ctor_506b30(int4 *this);
int4 __thiscall StateExitPetDoor__ctor_506b30(int4 *this)

{
  State__ctor_524a40(this,0x10,0x44454620);
  *this = A(0x5be148);
  return (int4)this;
}

/* 506b50 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateExitPetDoor__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateExitPetDoor__Clone(int4 *this)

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
    *this_00 = A(0x5be148);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 506bb0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateExitPetDoor__ctor(int4 *this, int4 *a1);
int4 __thiscall StateExitPetDoor__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be148);
  return (int4)this;
}

/* 506bd0 */
#define xunknown4 int4
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl sub_4f3800(int4 a1, int4 a2, int4 a3);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall DoorMatch__ctor(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __thiscall XDLink__ctor(int4 *this);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl WarnErr__WarningMessageWithShutoff(int4 a1, uint4 a2, uint4 a3, bool *a4, uint4 a5, char *a6, char *a7, int4 a8);
extern int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall Sprite_Door__SetOpen(int4 *this, int4 a1, bool a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XDLink__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_463ff0(int4 a1);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define xRam000032a0 (*(xunknown1 *)0x000032a0)
#define xRam0066a820 (*(int4 *)A(0x66a820))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall StateExitPetDoor__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_38 (*(int4 *)(_stk+0))
#define piStack_34 (*(int4 **)(_stk+4))
#define xStack_2c (*(xunknown4 *)(_stk+12))
#define piStack_28 (*(int4 **)(_stk+16))
#define piStack_24 (*(int4 **)(_stk+20))
#define xStack_20 (*(xunknown4 *)(_stk+24))
#define iStack_18 (*(int4 *)(_stk+32))
#define iStack_14 (*(int4 *)(_stk+36))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
void __thiscall StateExitPetDoor__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[56] __attribute__((aligned(4)));

  bool bVar1;
  int4 *this_00;
  int4 iVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 *piVar5;
  int4 *piVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  uint4 a5;
  char *a6;
  char *a7;
  int4 iVar9;
  int4 iVar10;











  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  a1 = (int4 *)0x0;
  sub_4cf360(&iStack_18,0);
  iStack_4 = 0;
  iVar2 = Get_g_Case((int4 *)&piStack_28);
  iVar2 = *(int4 *)(iVar2 + 0xc);
  piStack_28 = (int4 *)A(0x5b1524);
  XDLink__dtor((int4 *)&piStack_28);
  if (iVar2 == 0) {
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_18,iStack_14);
    goto code_r0x005074e6;
  }
  iVar2 = Get_g_Case((int4 *)&piStack_28);
  if ((*(int4 *)(*(int4 *)(iVar2 + 0xc) + 0x3c60) == 2) &&
     (iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  XDLink__dtor((int4 *)&piStack_28);
  if (bVar1) {
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_18,iStack_14);
    goto code_r0x005074e6;
  }
  iVar2 = DoorMatch__ctor((int4 *)&piStack_28,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  iVar3 = sub_4f3800((int4)&iStack_18,iVar2,2);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor((int4 *)&piStack_28);
  iVar2 = iStack_14;
  if (iVar3 < 1) {
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_18,iStack_14);
    goto code_r0x005074e6;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
  piVar6 = *(int4 **)(iStack_18 + (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar2) * 4);
  iStack_4 = 0xffffffff;
  sub_48ad00((int4)&iStack_18,iStack_14);
  if (piVar6 == (int4 *)0x0) goto code_r0x005074e6;
  if (a2 != false) {
    iVar2 = Get_ShlGlobals();
    *(int4 **)(iVar2 + 0x2c8) = this_00;
    *(xunknown1 *)((int4)this_00 + 0x490f) = 1;
    if (*(char *)(*(int4 *)(this_00[0x12d9] + 0x5bbb4) + 0x30) == '\0') {
      iVar2 = this_00[0xd95];
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      pxVar4 = (xunknown4 *)
               ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % (int8)iVar2) * 0x240 + this_00[0xd94]);
    }
    else {
      pxVar4 = (xunknown4 *)this_00[0xd94];
    }
    pxVar8 = (xunknown4 *)A(0x647d28);
    for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pxVar8 = *pxVar4;
      pxVar4 = pxVar4 + 1;
      pxVar8 = pxVar8 + 1;
    }
    if ((int2)this_00[0x1240] != -1) {
      piStack_28 = (int4 *)0x0;
      piStack_24 = (int4 *)0x0;
      xStack_20 = 0;
      piStack_28 = (int4 *)sub_463ff0(0);
      iVar2 = this_00[0xda5];
      iStack_4 = 2;
      Match__ctor(&iStack_38,0);
      iStack_38 = A(0x5a76e0);
      xStack_2c = 0;
      (*(uint1*)((char*)&iStack_4+0)) = 3;
      (*(uint1*)((char*)&iStack_4+0)) = 3;
      sub_41b6b0(xRam0066a820,(int4)&piStack_28,(int4)&iStack_38,0);
      (*(uint1*)((char*)&iStack_4+0)) = 2;
      iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
      XSmartObject__dtor(&iStack_38);
      iVar3 = 0;
      if (0 < (int4)piStack_24) {
        piVar7 = piStack_28;
        do {
          if ((*(int2 *)(*piVar7 + 0x4900) != -1) && (*(int2 *)(*piVar7 + 0x3694) != (int2)iVar2)) {
            iVar3 = 0;
            a7 = (char *)0x0;
            a6 = (char *)0x0;
            a5 = 0;
            iVar2 = Get_DlgGlobals();
            WarnErr__WarningMessageWithShutoff
                      (0x3a,0x15a7,0x15a8,(bool *)(iVar2 + 0x171),a5,a6,a7,iVar3);
            break;
          }
          iVar3 = iVar3 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar3 < (int4)piStack_24);
      }
      iStack_4 = 0xffffffff;
      CharacterSprite__DispatchGoals((int4 *)&piStack_28,(int4)piStack_28,piStack_24);
      sub_406510((int4)&piStack_28);
    }
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    this_00[0x12da] = 0;
    iVar2 = Get_ShlGlobals();
    if (*(int4 *)(iVar2 + 0x274) == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x18b));
    }
    else {
      pxVar4 = (xunknown4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
      piStack_28 = (int4 *)*pxVar4;
      iVar2 = pxVar4[1];
      xStack_20 = pxVar4[2];
      if ((pxVar4[3] - iVar2 < 0x83) || (iVar2 = Get_ShlGlobals(), *(int4 *)(iVar2 + 0x30) == 0)) {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(0));
        if ((0x32 < iVar2) &&
           (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
           (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32)) goto code_r0x00506f64;
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(0));
        if ((iVar2 < 0x15) ||
           (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
           0x4a < (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100))) {
          iVar2 = *this_00;
          iVar3 = 0x18c;
          goto code_r0x00506fec;
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x18b));
      }
      else {
        iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
        if (((iVar2 == 0) &&
            (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(0)), 0x32 < iVar2)) &&
           (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
           (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32)) {
code_r0x00506f64:
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x18a));
        }
        else {
          iVar2 = *this_00;
          iVar3 = 0x18d;
code_r0x00506fec:
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x8b8))))((int4)(this_00),(int4)(iVar3));
        }
      }
    }
  }
  if (a3 == false) {
    iVar2 = this_00[0x12da];
    this_00[0x12da] = iVar2 + 1;
    if ((5 < iVar2) &&
       (iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 10)) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x81c))))((int4)(this_00),(int4)((int4 *)0x0));
    }
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)&a1));
    if ((char)iVar2 == '\0') {
      bVar1 = ScriptSprite__IsCued(this_00,0);
      if (bVar1) {
        *(xunknown1 *)(this_00 + 0x12db) = 1;
        iVar2 = piVar6[0xf1d];
        iVar3 = piVar6[0xf1b];
        iVar9 = piVar6[0xf1a];
        iVar10 = piVar6[0xf1c];
        *(xunknown1 *)(this_00 + 0xca8) = 1;
        this_00[0xcae] = 0;
        this_00[0x12dc] = (iVar10 + iVar9) / 2;
        this_00[0x12dd] = (iVar2 + iVar3) / 2;
        this_00[0xca9] = -0x14;
        this_00[0xcaa] = piVar6[0xf1a];
        this_00[0xcac] = piVar6[0xf1c];
        this_00[0xcab] = piVar6[0xf1b];
        this_00[0xcad] = piVar6[0xf1d];
        if ((int2)this_00[0x1240] != -1) {
          iVar2 = 0;
          if (0 < iRam0066a860) {
            piVar7 = piRam0066a85c;
            do {
              if (*(int2 *)(*piVar7 + 0x3694) == (int2)this_00[0x1240]) {
                iVar2 = piRam0066a85c[iVar2];
                goto code_r0x00507194;
              }
              iVar2 = iVar2 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar2 < iRam0066a860);
          }
          iVar2 = 0;
code_r0x00507194:
          (&xRam000032a0)[iVar2] = 1;
          *(xunknown4 *)(iVar2 + 0x32a4) = 0;
          *(xunknown4 *)(iVar2 + 0x32b8) = 0xffffffec;
          *(int4 *)(iVar2 + 0x32a8) = piVar6[0xf1a];
          *(int4 *)(iVar2 + 0x32b0) = piVar6[0xf1c];
          *(int4 *)(iVar2 + 0x32ac) = piVar6[0xf1b];
          *(int4 *)(iVar2 + 0x32b4) = piVar6[0xf1d];
        }
        *(xunknown1 *)(this_00 + 0xf83) = 0;
        Oberon__MoveAlpoToHere((int4 *)A(0x66a810),this_00,-1);
        iVar2 = Get_DlgGlobals();
        if (*(int4 *)(iVar2 + 0x24) != 0) {
          iVar10 = 0;
          iVar9 = -0x7b5b0000;
          iVar3 = 0x85d;
          iVar2 = Get_DlgGlobals();
          ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a755c)))((int4)(*(int4 *)(iVar2 + 0x24)),(int4)(iVar3),(int4)(iVar9),(int4)(iVar10));
        }
        if ((int2)this_00[0x1240] != -1) {
          iVar2 = 0;
          if (0 < iRam0066a860) {
            piVar7 = piRam0066a85c;
            do {
              if (*(int2 *)(*piVar7 + 0x3694) == (int2)this_00[0x1240]) {
                piVar7 = (int4 *)piRam0066a85c[iVar2];
                goto code_r0x0050726a;
              }
              iVar2 = iVar2 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar2 < iRam0066a860);
          }
          piVar7 = (int4 *)0x0;
code_r0x0050726a:
          *(xunknown1 *)(piVar7 + 0xf83) = 0;
          iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(3));
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar7 + 0x18c))))((int4)(piVar7),(int4)(1));
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xfc))))((int4)(this_00),(int4)((int4)piVar7),(int4)(0),(int4)(0),(int4)(iVar2),(int4)((-(uint4)(iVar3 == 0) & 0xffffffee) + 0x36));
          if (this_00 == (int4 *)0x0) {
            piVar5 = (int4 *)0x0;
          }
          else {
            piVar5 = this_00 + 0xd0c;
          }
          Oberon__MoveAlpoToHost((int4 *)A(0x66a810),piVar7,piVar5,0);
        }
        iVar2 = 0;
        piStack_28 = (int4 *)0x0;
        piStack_24 = (int4 *)0x0;
        xStack_20 = 0;
        piStack_28 = (int4 *)sub_463ff0(0);
        iStack_4 = 4;
        XDLink__ctor(&iStack_38);
        iStack_38 = A(0x5a76e0);
        xStack_2c = 0;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        (*(uint1*)((char*)&iStack_4+0)) = 5;
        sub_41b990(xRam0066a820,(int4)&piStack_28,(int4)&iStack_38,0);
        iStack_38 = A(0x5a76d0);
        (*(uint1*)((char*)&iStack_4+0)) = 6;
        (*(uint1*)((char*)&iStack_4+0)) = 6;
        if (piStack_34 != &iStack_38) {
          do {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_34)))((int4)(piStack_34));
          } while (piStack_34 != &iStack_38);
        }
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
        iStack_38 = A(0x5a76ac);
        if (piStack_34 != &iStack_38) {
          XDLink__Detach(&iStack_38);
        }
        iVar3 = this_00[0x12d9];
        iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(7));
        if (iVar9 < *(int4 *)(iVar3 + 0x1c)) {
          iVar3 = *this_00;
          piVar7 = this_00;
          piVar5 = (int4 *)Get_EmptySprite();
          ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x790))))((int4)(this_00),(int4)(0),(int4)(piVar5),(int4)(piVar7));
        }
        if (0 < (int4)piStack_24) {
          do {
            piVar7 = (int4 *)piStack_28[iVar2];
            if (piVar7 != this_00) {
              iVar3 = *this_00;
              piVar5 = (int4 *)Get_EmptySprite();
              ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x790))))((int4)(this_00),(int4)(0),(int4)(piVar5),(int4)(piVar7));
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int4)piStack_24);
        }
        iStack_4 = 0xffffffff;
        if (piStack_28 != (int4 *)0x0) {
          PetzDelete(piStack_28);
        }
      }
      iVar2 = (piVar6[0xf1c] + piVar6[0xf1a]) / 2;
      iVar3 = (piVar6[0xf1d] + piVar6[0xf1b]) / 2;
      if (((char)this_00[0x12db] != '\0') &&
         ((iVar2 != this_00[0x12dc] || (iVar3 != this_00[0x12dd])))) {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&iStack_38),(int4)((int4)this_00));
        iStack_38 = iStack_38 + (iVar2 - this_00[0x12dc]);
        iVar2 = *this_00;
        piStack_34 = (int4 *)((int4)piStack_34 + (iVar3 - this_00[0x12dd]));
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar2 + 0x38))))((int4)(this_00),(int4)((int4)&piStack_28),(int4)(iStack_38),(int4)((int4)piStack_34));
        this_00[0xcaa] = piVar6[0xf1a];
        this_00[0xcac] = piVar6[0xf1c];
        this_00[0xcab] = piVar6[0xf1b];
        this_00[0xcad] = piVar6[0xf1d];
        iVar2 = piVar6[0xf1b];
        iVar3 = piVar6[0xf1d];
        this_00[0x12dc] = (piVar6[0xf1c] + piVar6[0xf1a]) / 2;
        this_00[0x12dd] = (iVar3 + iVar2) / 2;
      }
      if (((uint4)a1 & 1) != 0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x2c))))((int4)((int4 *)this_00[0xf54]),(int4)(1));
      }
    }
  }
  else {
    Sprite_Door__SetOpen(piVar6,0,true);
    sub_481e80(this_00 + 0xedf,0);
    this_00[0xee3] = -1;
    *(xunknown1 *)(this_00 + 0xca8) = 0;
    if ((int2)this_00[0x1240] != -1) {
      iVar2 = 0;
      if (0 < iRam0066a860) {
        piVar6 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar6 + 0x3694) == (int2)this_00[0x1240]) {
            (&xRam000032a0)[piRam0066a85c[iVar2]] = 0;
            goto code_r0x005074e6;
          }
          iVar2 = iVar2 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar2 < iRam0066a860);
      }
      xRam000032a0 = 0;
    }
  }
code_r0x005074e6:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xunknown4
#undef iRam0066a860
#undef xRam000032a0
#undef xRam0066a820
#undef piRam0066a85c
#undef iStack_38
#undef piStack_34
#undef xStack_2c
#undef piStack_28
#undef piStack_24
#undef xStack_20
#undef iStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4
