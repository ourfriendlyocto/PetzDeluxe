#include "petz.h"

/* 505280 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StatePreExitPetDoor__ctor_505280(int4 *this);
int4 __thiscall StatePreExitPetDoor__ctor_505280(int4 *this)

{
  State__ctor_524a40(this,0xe,0x44454620);
  *this = A(0x5be128);
  return (int4)this;
}

/* 5052a0 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePreExitPetDoor__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StatePreExitPetDoor__Clone(int4 *this)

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
    *this_00 = A(0x5be128);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 505300 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePreExitPetDoor__ctor(int4 *this, int4 *a1);
int4 __thiscall StatePreExitPetDoor__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5be128);
  return (int4)this;
}

/* 505320 */
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern int4 __thiscall DoorMatch__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_4f3800(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern int4 __thiscall Sprite_Door__SetOpen(int4 *this, int4 a1, bool a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__dtor(int4 *this);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
#define xRam00004917 (*(xunknown1 *)0x00004917)
#define piRam0066a85c (*(int4 **)A(0x66a85c))
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define pcRam005a7350 (*(code **)A(0x5a7350))
#define xRam0066a820 (*(int4 *)A(0x66a820))
#define a2 (*(bool*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define piStack_44 (*(int4 **)(_stk+0))
#define iStack_40 (*(int4 *)(_stk+4))
#define uStack_3c (*(uint4 *)(_stk+8))
#define iStack_38 (*(int4 *)(_stk+12))
#define iStack_34 (*(int4 *)(_stk+16))
#define iStack_30 (*(int4 *)(_stk+20))
#define iStack_28 (*(int4 *)(_stk+28))
#define iStack_24 (*(int4 *)(_stk+32))
#define piStack_1c (*(int4 **)(_stk+40))
#define iStack_18 (*(int4 *)(_stk+44))
#define xStack_14 (*(xunknown4 *)(_stk+48))
#define xStack_c (*(xunknown4 *)(_stk+56))
#define xStack_8 (*(xunknown4 *)(_stk+60))
#define iStack_4 (*(int4 *)(_stk+64))
void __thiscall StatePreExitPetDoor__Execute(int4 *this, int4 *a1, uint4 a2_w, bool a3)

{
  char _stk[68] __attribute__((aligned(4)));

  char cVar1;
  int2 iVar2;
  int4 iVar3;
  bool bVar4;
  bool bVar5;
  int4 *this_00;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;
  int4 *piVar10;
  code *pcVar11;
  int4 iVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar13;














  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  uStack_3c = 0;
  sub_4cf360(&iStack_28,0);
  iStack_4 = 0;
  iVar6 = Get_g_Case((int4 *)&piStack_1c);
  iVar6 = *(int4 *)(iVar6 + 0xc);
  piStack_1c = (int4 *)A(0x5b1524);
  XDLink__dtor((int4 *)&piStack_1c);
  pcVar11 = pcRam005a7350;
  if (iVar6 == 0) {
code_r0x005053e1:
    iStack_4 = 0xffffffff;
code_r0x0050547d:
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_28,iStack_24);
    piStack_44 = (int4 *)0x0;
  }
  else {
    iVar6 = Get_g_Case((int4 *)&piStack_1c);
    if ((*(int4 *)(*(int4 *)(iVar6 + 0xc) + 0x3c60) == 2) &&
       (iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar6 != 0)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    XDLink__dtor((int4 *)&piStack_1c);
    if (bVar4) goto code_r0x005053e1;
    iVar6 = DoorMatch__ctor((int4 *)&piStack_1c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    iVar12 = sub_4f3800((int4)&iStack_28,iVar6,2);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor((int4 *)&piStack_1c);
    iVar6 = iStack_24;
    if (iVar12 < 1) {
      iStack_4 = 0xffffffff;
      goto code_r0x0050547d;
    }
    iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    piVar8 = *(int4 **)(iStack_28 + (int4)(CONCAT44(iVar12 >> 0x1f,iVar12 >> 2) % (int8)iVar6) * 4);
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_28,iStack_24);
    piStack_44 = piVar8;
  }
  bVar4 = false;
  if (piStack_44 == (int4 *)0x0) goto code_r0x00505fea;
  if (a2) {
    this_00[0x12da] = 0;
  }
  if (a3) goto code_r0x00505fea;
  iVar6 = this_00[0x12da];
  this_00[0x12da] = iVar6 + 1;
  if (iVar6 + 1 == 2) {
    sub_4cf360(&iStack_38,0);
    iStack_4 = 2;
    iVar6 = Get_g_Case((int4 *)&piStack_1c);
    iVar6 = *(int4 *)(iVar6 + 0xc);
    piStack_1c = (int4 *)A(0x5b1524);
    XDLink__dtor((int4 *)&piStack_1c);
    if (iVar6 != 0) {
      iVar6 = Get_g_Case((int4 *)&piStack_1c);
      if ((*(int4 *)(*(int4 *)(iVar6 + 0xc) + 0x3c60) == 2) &&
         (iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar6 != 0)) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      XDLink__dtor((int4 *)&piStack_1c);
      if (!bVar5) {
        iVar6 = DoorMatch__ctor((int4 *)&piStack_1c,0);
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        iVar12 = sub_4f3800((int4)&iStack_38,iVar6,2);
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
        XSmartObject__dtor((int4 *)&piStack_1c);
        iVar6 = iStack_34;
        if (0 < iVar12) {
          iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          iVar6 = *(int4 *)(iStack_38 +
                           (int4)(CONCAT44(iVar12 >> 0x1f,iVar12 >> 2) % (int8)iVar6) * 4);
          iStack_4 = 0xffffffff;
          sub_48ad00((int4)&iStack_38,iStack_34);
          if (iVar6 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar6 + 0x3430) + 0x14))))((int4)((int4 *)(iVar6 + 0x3430)),(int4)((int4)this_00),(int4)(0));
          }
          goto code_r0x005055ee;
        }
      }
    }
    iStack_4 = 0xffffffff;
    sub_48ad00((int4)&iStack_38,iStack_34);
  }
code_r0x005055ee:
  iVar2 = (int2)this_00[0x1240];
  if (iVar2 == -1) {
    if ((char)this_00[0x1246] == '\0') {
      bVar4 = true;
      sub_4cf360(&iStack_38,0);
      iStack_4 = 6;
      iVar6 = Get_g_Case((int4 *)&piStack_1c);
      iVar6 = *(int4 *)(iVar6 + 0xc);
      piStack_1c = (int4 *)A(0x5b1524);
      XDLink__dtor((int4 *)&piStack_1c);
      if (iVar6 != 0) {
        iVar6 = Get_g_Case((int4 *)&piStack_1c);
        if ((*(int4 *)(*(int4 *)(iVar6 + 0xc) + 0x3c60) == 2) &&
           (iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar6 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        XDLink__dtor((int4 *)&piStack_1c);
        if (!bVar5) {
          iVar6 = DoorMatch__ctor((int4 *)&piStack_1c,0);
          (*(uint1*)((char*)&iStack_4+0)) = 7;
          (*(uint1*)((char*)&iStack_4+0)) = 7;
          iVar12 = sub_4f3800((int4)&iStack_38,iVar6,2);
          (*(uint1*)((char*)&iStack_4+0)) = 6;
          iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),6);
          XSmartObject__dtor((int4 *)&piStack_1c);
          iVar6 = iStack_34;
          if (iVar12 < 1) {
            iStack_4 = 0xffffffff;
            sub_48ad00((int4)&iStack_38,iStack_34);
          }
          else {
            iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iVar6 = *(int4 *)(iStack_38 +
                             (int4)(CONCAT44(iVar12 >> 0x1f,iVar12 >> 2) % (int8)iVar6) * 4);
            iStack_4 = 0xffffffff;
            sub_48ad00((int4)&iStack_38,iStack_34);
            if (iVar6 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar6 + 0x3430) + 0x14))))((int4)((int4 *)(iVar6 + 0x3430)),(int4)((int4)this_00),(int4)(0));
            }
          }
          goto code_r0x00505932;
        }
      }
      iStack_4 = 0xffffffff;
      sub_48ad00((int4)&iStack_38,iStack_34);
    }
  }
  else {
    iVar6 = 0;
    if (0 < iRam0066a860) {
      piVar8 = piRam0066a85c;
      do {
        if (*(int2 *)(*piVar8 + 0x3694) == iVar2) {
          iVar6 = piRam0066a85c[iVar6];
          pcVar11 = pcRam005a7350;
          goto code_r0x00505632;
        }
        iVar6 = iVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar6 < iRam0066a860);
      pcVar11 = pcRam005a7350;
    }
    iVar6 = 0;
code_r0x00505632:
    if (*(char *)(iVar6 + 0x4918) == '\0') {
      bVar4 = true;
      sub_4cf360(&iStack_38,0);
      iStack_4 = 4;
      iVar6 = Get_g_Case((int4 *)&piStack_1c);
      iVar6 = *(int4 *)(iVar6 + 0xc);
      piStack_1c = (int4 *)A(0x5b1524);
      XDLink__dtor((int4 *)&piStack_1c);
      if (iVar6 != 0) {
        iVar6 = Get_g_Case((int4 *)&piStack_1c);
        if ((*(int4 *)(*(int4 *)(iVar6 + 0xc) + 0x3c60) == 2) &&
           (iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(xRam0066a820 + 0x32a),(int4)(A(0x63ac10))), iVar6 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        XDLink__dtor((int4 *)&piStack_1c);
        if (!bVar5) {
          iVar6 = DoorMatch__ctor((int4 *)&piStack_1c,0);
          (*(uint1*)((char*)&iStack_4+0)) = 5;
          (*(uint1*)((char*)&iStack_4+0)) = 5;
          iVar12 = sub_4f3800((int4)&iStack_38,iVar6,2);
          (*(uint1*)((char*)&iStack_4+0)) = 4;
          iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),4);
          XSmartObject__dtor((int4 *)&piStack_1c);
          iVar6 = iStack_34;
          if (0 < iVar12) {
            iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            iStack_4 = 0xffffffff;
            iVar6 = *(int4 *)(iStack_38 +
                             (int4)(CONCAT44(iVar12 >> 0x1f,iVar12 >> 2) % (int8)iVar6) * 4);
            sub_48ad00((int4)&iStack_38,iStack_34);
            if (iVar6 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)(iVar6 + 0x3430) + 0x14))))((int4)((int4 *)(iVar6 + 0x3430)),(int4)((int4)this_00),(int4)(0));
            }
            goto code_r0x00505932;
          }
        }
      }
      iStack_4 = 0xffffffff;
      sub_48ad00((int4)&iStack_38,iStack_34);
    }
    else {
      iVar6 = 0;
      if (0 < iRam0066a860) {
        piVar8 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar8 + 0x3694) == iVar2) {
            iVar6 = piRam0066a85c[iVar6];
            goto code_r0x0050579d;
          }
          iVar6 = iVar6 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar6 < iRam0066a860);
      }
      iVar6 = 0;
code_r0x0050579d:
      if ((&xRam00004917)[iVar6] == '\0') {
        iVar6 = 0;
        if (0 < iRam0066a860) {
          piVar8 = piRam0066a85c;
          do {
            if (*(int2 *)(*piVar8 + 0x3694) == iVar2) {
              (&xRam00004917)[piRam0066a85c[iVar6]] = 1;
              *(xunknown1 *)((int4)this_00 + 0x4917) = 0;
              goto code_r0x00505932;
            }
            iVar6 = iVar6 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar6 < iRam0066a860);
        }
        xRam00004917 = 1;
        *(xunknown1 *)((int4)this_00 + 0x4917) = 0;
      }
    }
  }
code_r0x00505932:
  if (*(char *)((int4)this_00 + 0x4917) == '\0') {
    *(xunknown1 *)(this_00 + 0xf83) = 1;
    piStack_1c = (int4 *)0x0;
    iStack_18 = 0;
    xStack_14 = 0;
    piStack_1c = (int4 *)sub_463ff0(0);
    iVar6 = *this_00;
    iStack_4 = 8;
    bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x420))))((int4)(this_00),(int4)((int4 *)&piStack_1c),(int4)(-1))&0xff)!=0);
    if ((bVar5) && (_a2 = 0, 0 < iStack_18)) {
      piVar8 = piStack_1c + 3;
      do {
        if ((int2)this_00[0x1240] != -1) {
          iVar6 = 0;
          if (0 < iRam0066a860) {
            piVar9 = piRam0066a85c;
            do {
              if (*(int2 *)(*piVar9 + 0x3694) == (int2)this_00[0x1240]) {
                iVar6 = piRam0066a85c[iVar6];
                goto code_r0x005059fb;
              }
              iVar6 = iVar6 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar6 < iRam0066a860);
          }
          iVar6 = 0;
code_r0x005059fb:
          if ((iVar6 != *piVar8) &&
             ((((iVar6 = *(int4 *)(*piVar8 + 0x3d04), iVar6 == 0xe || (iVar6 == 0xf)) ||
               (iVar6 == 0x10)) || (iVar6 == 0xd)))) {
            *(xunknown1 *)(this_00 + 0x1246) = 0;
            iStack_4 = 0xffffffff;
            sub_4eaa20((int4)piStack_1c,iStack_18);
            sub_406510((int4)&piStack_1c);
            goto code_r0x00505fea;
          }
        }
        _a2 = _a2 + 1;
        piVar8 = piVar8 + 4;
      } while (_a2 < iStack_18);
    }
    if ((!bVar4) && ((int2)this_00[0x1240] != -1)) {
      *(xunknown1 *)(this_00 + 0x1246) = 1;
    }
    *(xunknown1 *)((int4)this_00 + 0x4917) = 1;
    cVar1 = *(char *)((int4)piStack_44 + 0x3c66);
    iVar6 = Get_ShlGlobals();
    if (*(int4 *)(iVar6 + 0x30) == 0) {
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_38 = sub_463ff0(0);
      iVar6 = *this_00;
      (*(uint1*)((char*)&iStack_4+0)) = 9;
      (*(uint1*)((char*)&iStack_4+0)) = 9;
      bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar6 + 0x420))))((int4)(this_00),(int4)(&iStack_38),(int4)(-1))&0xff)!=0);
      (*(uint1*)((char*)&iStack_4+0)) = 8;
      iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),8);
      sub_4eaa20(iStack_38,iStack_34);
      sub_406510((int4)&iStack_38);
    }
    else {
      iVar6 = Get_ShlGlobals();
      if (*(int4 *)(iVar6 + 0x274) == 0) {
        if ((cVar1 == '\0') || (*(char *)((int4)this_00 + 0x490e) == '\0')) goto code_r0x00505bdc;
        bVar5 = true;
      }
      else if ((cVar1 == '\0') || (*(char *)((int4)this_00 + 0x490e) == '\0')) {
        if (*(char *)((int4)this_00 + 0x490e) != '\0') {
          iVar6 = this_00[0x12d9];
          iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(7));
          if (iVar12 < *(int4 *)(iVar6 + 0x1c)) {
            iVar6 = Get_ShlGlobals();
            iVar6 = *(int4 *)(iVar6 + 0x368);
            iVar12 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar12 >> 0x1f,iVar12 >> 2) % 100) <
                (int4)(((0x707 < iVar6) - 1 & 0x14) + 0x4b)) goto code_r0x00505bd8;
          }
          if (((*(char *)((int4)this_00 + 0x490e) != '\0') &&
              (iVar6 = this_00[0x12d9], iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x72c))))((int4)(this_00),(int4)(this_00),(int4)(7)),
              *(int4 *)(iVar6 + 0x1c) <= iVar12)) &&
             (iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
             (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100) < 0x4b)) goto code_r0x00505bd8;
        }
code_r0x00505bdc:
        bVar5 = false;
      }
      else {
code_r0x00505bd8:
        bVar5 = true;
      }
    }
    piVar9 = piStack_44;
    this_00[0xedb] = 0x32;
    iVar6 = 0;
    piVar8 = piStack_44 + 0xf1a;
    *(bool *)(this_00 + 0x12e2) = bVar5 == false;
    *(xunknown1 *)(this_00 + 0xca8) = 1;
    this_00[0xca9] = -32000;
    this_00[0xcae] = 0;
    this_00[0xcaa] = *piVar8;
    this_00[0xcac] = piStack_44[0xf1c];
    this_00[0xcab] = piStack_44[0xf1b];
    this_00[0xcad] = piStack_44[0xf1d];
    if ((int2)this_00[0x1240] != -1) {
      if (0 < iRam0066a860) {
        piVar10 = piRam0066a85c;
        do {
          if (*(int2 *)(*piVar10 + 0x3694) == (int2)this_00[0x1240]) {
            iVar6 = piRam0066a85c[iVar6];
            goto code_r0x00505c6f;
          }
          iVar6 = iVar6 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar6 < iRam0066a860);
      }
      iVar6 = 0;
code_r0x00505c6f:
      *(xunknown1 *)(iVar6 + 0x32a0) = 1;
      *(xunknown4 *)(iVar6 + 0x32a4) = 0xffff8300;
      *(xunknown4 *)(iVar6 + 0x32b8) = 0;
      *(int4 *)(iVar6 + 0x32a8) = *piVar8;
      *(int4 *)(iVar6 + 0x32b0) = piStack_44[0xf1c];
      *(int4 *)(iVar6 + 0x32ac) = piStack_44[0xf1b];
      *(int4 *)(iVar6 + 0x32b4) = piStack_44[0xf1d];
    }
    Fudger__SetFudgerNow(this_00 + 0x78,0x40);
    iVar6 = piVar9[0xf1d];
    iVar12 = piVar9[0xf1b];
    iVar3 = *this_00;
    iStack_38 = (piVar9[0xf1c] + *piVar8) / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x38))))((int4)(this_00),(int4)(&iStack_38),(int4)(iStack_38 + 0x32),(int4)((iVar6 + iVar12) / 2 + -0x14));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0xbc))))((int4)(this_00));
    if (((char)this_00[0x12e2] == '\0') || (bVar4)) {
      iVar6 = *piVar8;
      iVar13 = 0x40000063;
      iVar12 = piVar9[0xf1c];
      iVar3 = *this_00;
      iStack_34 = (piVar9[0xf1d] + piVar9[0xf1b]) / 2;
      iVar7 = iStack_34 + 5;
      iVar6 = (iVar12 + iVar6) / 2;
      iVar12 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(this_00),(int4)(10));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x90))))((int4)((int4)this_00),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(0),(int4)(0x40000004),(int4)(iVar12),(int4)(iVar6),(int4)(iVar7),(int4)(iVar13));
    }
    else {
      iVar3 = *piVar8;
      iStack_34 = piVar9[0xf1b];
      iStack_30 = piVar9[0xf1c];
      iVar12 = piVar9[0xf1d];
      iVar7 = Get_ShlGlobals();
      iVar6 = iVar3 + 0x28;
      if (*(int4 *)(iVar7 + 0x274) != 0) {
        iVar6 = iVar3 + 10;
      }
      iVar3 = *this_00;
      iVar12 = iVar12 + -10;
      iVar13 = 0x40000063;
      iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar3 + 0xe8))))((int4)(this_00),(int4)(7));
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x90))))((int4)((int4)this_00),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(0),(int4)(0x40000004),(int4)(iVar7),(int4)(iVar6),(int4)(iVar12),(int4)(iVar13));
    }
    iVar6 = piVar9[0xf1d];
    iVar12 = piVar9[0xf1b];
    this_00[0x12dc] = (piVar9[0xf1c] + *piVar8) / 2;
    this_00[0x12dd] = (iVar6 + iVar12) / 2;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0xdc))))((int4)(this_00),(int4)(((int4)(true)&0xff)!=0),(int4)(this_00),(int4)(0),(int4)(0x9c4),(int4)(((int4)(false)&0xff)!=0));
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
    if (bVar4) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x89));
    }
    else {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x189));
    }
    iStack_4 = 0xffffffff;
    if (iStack_18 != 0) {
      iVar6 = iStack_18;
      piVar8 = piStack_1c;
      do {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar8 + 8))))((int4)(piVar8),(int4)(0));
        piVar8 = piVar8 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if (piStack_1c != (int4 *)0x0) {
      PetzDelete(piStack_1c);
    }
  }
  piVar8 = piStack_44;
  iVar12 = (piStack_44[0xf1c] + piStack_44[0xf1a]) / 2;
  iVar6 = (piStack_44[0xf1d] + piStack_44[0xf1b]) / 2;
  if ((iVar12 != this_00[0x12dc]) || (iVar6 != this_00[0x12dd])) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4 *)&piStack_44),(int4)(this_00));
    piStack_44 = (int4 *)((int4)piStack_44 + (iVar12 - this_00[0x12dc]));
    iVar12 = *this_00;
    iStack_40 = iStack_40 + (iVar6 - this_00[0x12dd]);
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(iVar12 + 0x38))))((int4)(this_00),(int4)(&iStack_38),(int4)((int4)piStack_44),(int4)(iStack_40));
    this_00[0xcaa] = piVar8[0xf1a];
    this_00[0xcac] = piVar8[0xf1c];
    this_00[0xcab] = piVar8[0xf1b];
    this_00[0xcad] = piVar8[0xf1d];
    iVar6 = piVar8[0xf1b];
    iVar12 = piVar8[0xf1d];
    this_00[0x12dc] = (piVar8[0xf1c] + piVar8[0xf1a]) / 2;
    this_00[0x12dd] = (iVar12 + iVar6) / 2;
  }
  bVar5 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&uStack_3c))&0xff)!=0);
  if (!bVar5) {
    if ((((char)this_00[0x12e2] != '\0') && (bVar5 = ScriptSprite__IsCued(this_00,3), bVar5)) &&
       (!bVar4)) {
      Sprite_Door__SetOpen(piVar8,1,true);
    }
    if ((uStack_3c & 1) != 0) {
      if (bVar4) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x89));
      }
      else {
        if ((char)this_00[0x12e2] == '\0') {
          iVar6 = 0xf;
        }
        else {
          iVar6 = 0x10;
        }
        PetSprite__NewState(this_00,iVar6);
      }
    }
  }
code_r0x00505fea:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xRam00004917
#undef piRam0066a85c
#undef iRam0066a860
#undef pcRam005a7350
#undef xRam0066a820
#undef a2
#undef _a2
#undef piStack_44
#undef iStack_40
#undef uStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_28
#undef iStack_24
#undef piStack_1c
#undef iStack_18
#undef xStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4
