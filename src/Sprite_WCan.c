#include "petz.h"

/* 4a5d30 */
extern int4 __thiscall ToySprite__ctor(int4 *this, int4 x0);
int4 __thiscall Sprite_WCan__ctor(int4 *this, int4 x0);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Sprite_WCan__ctor(int4 *this, int4 x0)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  if (x0 != 0) {
    piVar1 = this + 0xf20;
    this[0x4c] = A(0x5b545c);
    this[0xd0d] = A(0x5b5454);
    this[0xf22] = (int4)piVar1;
    this[0xf21] = (int4)piVar1;
    *piVar1 = A(0x5a76d0);
    xStack_4 = 0;
  }
  ToySprite__ctor(this,0);
  this[0xf1b] = 0;
  this[0xf1c] = 0;
  *(xunknown1 *)(this + 0xf1d) = 0;
  this[0xf1e] = 0;
  this[0xf1f] = 0;
  *this = A(0x5b5168);
  this[0xd0c] = A(0x5b5134);
  this[0xd93] = A(0x5b5124);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5b5114);
  *(xunknown1 *)((int4)this + 0x365d) = 1;
  *(xunknown1 *)(this + 0xf1a) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a5e40 */
extern void __thiscall AlpoSprite__dtor(int4 *this);
void __thiscall Sprite_WCan__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Sprite_WCan__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5ab954);
  this[0xd0c] = A(0x5ab920);
  this[0xd93] = A(0x5ab910);
  *(xunknown4 *)(*(int4 *)(this[0x4c] + 4) + 0x130 + (int4)this) = A(0x5ab900);
  piVar1 = (int4 *)this[0xf18];
  xStack_4 = 0;
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0xf18] = 0;
  }
  xStack_4 = 0xffffffff;
  AlpoSprite__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4a5ed0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern int4 __cdecl Get_g_CursorSprite(void);
extern void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern bool __thiscall DxSHandle__IsValid(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AlpoSprite__RunUpdate(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall sub_439310(int4 *this);
extern void __thiscall XSound__XSoundStop(int4 *this, int4 *a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall Sprite_WCan__RunUpdate(int4 *this);
#define iStack_74 (*(int4 *)(_stk+0))
#define pvStack_68 (*(void **)(_stk+12))
#define iStack_64 (*(int4 *)(_stk+16))
#define xStack_60 (*(xunknown4 *)(_stk+20))
#define iStack_5c (*(int4 *)(_stk+24))
#define iStack_58 (*(int4 *)(_stk+28))
#define iStack_54 (*(int4 *)(_stk+32))
#define iStack_50 (*(int4 *)(_stk+36))
#define iStack_4c (*(int4 *)(_stk+40))
#define iStack_48 (*(int4 *)(_stk+44))
#define iStack_44 (*(int4 *)(_stk+48))
#define iStack_40 (*(int4 *)(_stk+52))
#define iStack_3c (*(int4 *)(_stk+56))
#define iStack_38 (*(int4 *)(_stk+60))
#define iStack_30 (*(int4 *)(_stk+68))
#define iStack_2c (*(int4 *)(_stk+72))
#define piStack_28 (*(int4 **)(_stk+76))
#define iStack_1c (*(int4 *)(_stk+88))
#define piStack_18 (*(int4 **)(_stk+92))
#define xStack_c (*(xunknown4 *)(_stk+104))
#define xStack_8 (*(xunknown4 *)(_stk+108))
#define uStack_4 (*(uint4 *)(_stk+112))
void __thiscall Sprite_WCan__RunUpdate(int4 *this)

{
  char _stk[116] __attribute__((aligned(4)));

  int4 *this_00;
  uint4 uVar1;
  bool bVar2;
  bool bVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 *piVar7;
  int4 iVar8;
  int4 iVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;






















  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  pvStack_68 = (void *)0x0;
  iStack_64 = 0;
  xStack_60 = 0;
  pvStack_68 = (void *)sub_463ff0(0);
  uStack_4 = 0;
  AlpoSprite__RunUpdate(this);
  this_00 = this + -0xd0c;
  iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(this[-0xd0c] + 0x21c))))((int4)(this_00));
  if (iVar4 != 0) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x21c))))((int4)(this_00));
    iVar5 = Get_g_CursorSprite();
    if ((iVar4 == iVar5) || (this[-0x44] != 0)) {
      piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
      iVar4 = piVar6[1];
      iVar5 = *piVar6;
      iVar9 = piVar6[2];
      iStack_50 = piVar6[3];
      iStack_58 = iVar4;
      iVar8 = this[0x20e];
      iStack_5c = iVar5;
      iVar9 = (iVar9 - iVar5) / (int4)((-(uint4)((char)iVar8 != '\0') & 0xfffffffe) + 4) + iVar5;
      iStack_54 = iVar9;
      iStack_58 = iVar4 + (iStack_50 - iVar4) / 2;
      XSmartObject__ctor(&iStack_3c);
      iStack_3c = A(0x5a79b8);
      iStack_30 = 0;
      (*(uint1*)((char*)&uStack_4+0)) = 1;
      (*(uint1*)((char*)&uStack_4+0)) = 1;
      sub_41b990(iRam0066a820,(int4)&pvStack_68,(int4)&iStack_3c,0);
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
      XSmartObject__dtor(&iStack_3c);
      iStack_74 = 0;
      if (0 < iStack_64) {
        do {
          piVar6 = *(int4 **)((int4)pvStack_68 + iStack_74 * 4);
          if ((piVar6 != this + -0xd0c) &&
             (((((iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0xc))))((int4)(piVar6)), (char)iVar4 != '\0' ||
                 (piVar6 = *(int4 **)((int4)pvStack_68 + iStack_74 * 4),
                 iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x20))))((int4)(piVar6)), (char)iVar4 != '\0')) &&
                (piVar6 = *(int4 **)((int4)pvStack_68 + iStack_74 * 4),
                piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6)), *piVar6 < iVar9)) &&
               ((piVar6[1] < iStack_50 && (iVar5 < piVar6[2])))) && (iStack_58 < piVar6[3])))) {
            if ((char)this[0x20e] == '\0') {
              Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x647274));
              *(xunknown1 *)(this + 0x20e) = 1;
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x2a8))))((int4)(this_00),(int4)(7),(int4)(-1));
              break;
            }
            iVar4 = ((int4 *)this[0x1fd])[0x45];
            if (*(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98)) {
              Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x64727c));
            }
            piVar6 = *(int4 **)((int4)pvStack_68 + iStack_74 * 4);
            iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x10))))((int4)(piVar6));
            if ((char)iVar4 == '\0') {
              piVar6 = *(int4 **)((int4)pvStack_68 + iStack_74 * 4);
              iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x1c))))((int4)(piVar6));
              piVar6 = *(int4 **)((int4)pvStack_68 + iStack_74 * 4);
              if ((char)iVar4 == '\0') {
                piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
                if (((iVar5 < piVar7[2]) && (iStack_58 < piVar7[3])) &&
                   ((*piVar7 < iStack_54 && (piVar7[1] < iStack_50)))) {
                  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(0xe));
                  if (iVar4 == 0) {
                    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 400))))((int4)(piVar6),(int4)(0xe),(int4)(1));
                  }
                  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(2));
                  if ((iVar4 == 5) && (iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(7)), iVar4 != 4)
                     ) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x2f0))))((int4)(piVar6),(int4)(3));
                  }
                  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x18c))))((int4)(piVar6),(int4)(2));
                  if (iVar4 == 0x1f) {
                    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar6 + 0x2f8))))((int4)(piVar6),(int4)(3));
                  }
                }
              }
              else {
                piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
                if ((((iVar5 < piVar7[2]) && (iStack_58 < piVar7[3])) && (*piVar7 < iStack_54)) &&
                   ((piVar7[1] < iStack_50 &&
                    (iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(piVar6[0xf40] + 8))))((int4)(piVar6 + 0xf40)), iVar4 != 1)))) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)(piVar6[0xf53] + 0x2c) + 0x10))))((int4)((int4 *)(piVar6[0xf53] + 0x2c)),(int4)(100));
                  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x3a0))))((int4)(piVar6),(int4)(-1),(int4)(0x29a));
                }
              }
            }
            else {
              bVar3 = true;
              piVar6 = *(int4 **)((int4)pvStack_68 + iStack_74 * 4);
              iVar4 = Get_g_Case(&iStack_2c);
              piVar7 = *(int4 **)(iVar4 + 0xc);
              iVar4 = *piVar6;
              (*(uint1*)((char*)&uStack_4+0)) = 2;
              (*(uint1*)((char*)&uStack_4+0)) = 2;
              bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar4 + 0x1b8))))((int4)(piVar6),(int4)(piVar7),(int4)(((int4)(true)&0xff)!=0))&0xff)!=0);
              (*(uint1*)((char*)&uStack_4+0)) = 0;
              uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
              iStack_2c = A(0x5a76ac);
              if (piStack_28 != &iStack_2c) {
                XDLink__Detach(&iStack_2c);
              }
              if (bVar2) {
                piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
                iStack_3c = *piVar7;
                iStack_38 = piVar7[1];
                iVar4 = *piVar6;
                iVar5 = piVar7[2];
                iStack_30 = piVar7[3];
                piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 0x28))))((int4)(piVar6));
                iStack_4c = *piVar7;
                iStack_48 = piVar7[1];
                iStack_44 = piVar7[2];
                iStack_40 = piVar7[3];
                iVar4 = Get_g_Case(&iStack_1c);
                piVar7 = *(int4 **)(iVar4 + 0xc);
                (*(uint1*)((char*)&uStack_4+0)) = 3;
                uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),3);
                piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar7 + 0x28))))((int4)(piVar7));
                if (((iStack_4c < piVar7[2]) && (iStack_48 < piVar7[3])) &&
                   ((iVar4 = *piVar7, iVar4 < iStack_44 && (piVar7[1] < iStack_40)))) {
                  if (iStack_4c < iVar4) {
                    iStack_4c = iVar4;
                  }
                  iVar4 = piVar7[1];
                  if (piVar7[1] <= iStack_48) {
                    iVar4 = iStack_48;
                  }
                  iStack_48 = iVar4;
                  iVar9 = piVar7[2];
                  if (iStack_44 <= piVar7[2]) {
                    iVar9 = iStack_44;
                  }
                  iStack_44 = iVar9;
                  iVar8 = piVar7[3];
                  if (iStack_40 <= piVar7[3]) {
                    iVar8 = iStack_40;
                  }
                  iStack_40 = iVar8;
                }
                else {
                  sub_439310(&iStack_4c);
                }
                uVar1 = uStack_4;
                (*(uint1*)((char*)&uStack_4+0)) = 0;
                uStack_4 = uVar1 & 0xffffff00;
                iStack_1c = A(0x5a76ac);
                if (piStack_18 != &iStack_1c) {
                  XDLink__Detach(&iStack_1c);
                }
                if ((((iVar5 - iStack_44) - iStack_3c) + iStack_4c < 0x32) &&
                   (((iStack_48 - iStack_38) - iStack_40) + iStack_30 < 0x32)) {
                  bVar3 = false;
                }
              }
              piVar7 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar6 + 0x28))))((int4)(piVar6));
              if ((((iStack_5c < piVar7[2]) && (iStack_58 < piVar7[3])) && (*piVar7 < iStack_54)) &&
                 ((piVar7[1] < iStack_50 && (bVar3)))) {
                ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x790))))((int4)(piVar6),(int4)(0xe),(int4)(this_00),(int4)((int4 *)this[0x202]));
              }
              iVar5 = iStack_5c;
            }
          }
          iStack_74 = iStack_74 + 1;
          if (iStack_64 <= iStack_74) break;
          iVar9 = iStack_54;
        } while( true );
      }
      iVar4 = ((int4 *)this[0x1fd])[0x45];
      if ((*(int4 *)(iVar4 + 0x90) <= *(int4 *)(iVar4 + 0x98)) && ((char)this[0x20e] != '\0')) {
        Petz5Filmstrip__PushGroup_4351a0((int4 *)this[0x1fd],(char *)A(0x64726c));
        *(xunknown1 *)(this + 0x20e) = 0;
        bVar3 = DxSHandle__IsValid(this + 0x20f);
        if (bVar3) {
          XSound__XSoundStop(this_00,this + 0x20f);
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x2a8))))((int4)(this_00),(int4)(6),(int4)(-1));
        }
      }
      goto code_r0x004a647d;
    }
  }
  if ((char)this[0x20e] != '\0') {
    bVar3 = DxSHandle__IsValid(this + 0x20f);
    if (bVar3) {
      XSound__XSoundStop(this_00,this + 0x20f);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x2a8))))((int4)(this_00),(int4)(6),(int4)(-1));
    }
  }
  *(xunknown1 *)(this + 0x20e) = 0;
code_r0x004a647d:
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x1f8))))((int4)(this_00));
  uStack_4 = 0xffffffff;
  if (pvStack_68 != (void *)0x0) {
    PetzDelete(pvStack_68);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef iStack_74
#undef pvStack_68
#undef iStack_64
#undef xStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_30
#undef iStack_2c
#undef piStack_28
#undef iStack_1c
#undef piStack_18
#undef xStack_c
#undef xStack_8
#undef uStack_4

/* 4a64f0 */
extern bool __thiscall DxSHandle__IsValid(int4 *this);
extern void __thiscall XSound__XSoundStop(int4 *this, int4 *a1);
extern void __thiscall ToySprite__AddInHostExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_WCan__AddInHostExtraCode(int4 *this, int4 *a1);
void __thiscall Sprite_WCan__AddInHostExtraCode(int4 *this, int4 *a1)

{
  bool bVar1;
  
  if ((char)this[0xf1a] != '\0') {
    bVar1 = DxSHandle__IsValid(this + 0xf1b);
    if (bVar1) {
      XSound__XSoundStop(this,this + 0xf1b);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 0x2a8))))((int4)(this),(int4)(6),(int4)(-1));
    }
  }
  *(xunknown1 *)(this + 0xf1a) = 0;
  ToySprite__AddInHostExtraCode(this,a1);
  return;
}
