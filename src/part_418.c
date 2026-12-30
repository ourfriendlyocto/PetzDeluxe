#include "petz.h"

/* 418670 */
extern int4 __thiscall sub_41b260(int4 *this, int4 a1);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_41b230(int4 *this);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __cdecl sub_406510(int4 a1);
#define iRam0066a820 (*(int4 *)A(0x66a820))
int4 __cdecl sub_418670(int4 a1, int4 a2, int4 a3);
#define iStack_48 (*(int4 *)(_stk+0))
#define iStack_44 (*(int4 *)(_stk+4))
#define xStack_40 (*(xunknown4 *)(_stk+8))
#define iStack_3c (*(int4 *)(_stk+12))
#define iStack_38 (*(int4 *)(_stk+16))
#define iStack_34 (*(int4 *)(_stk+20))
#define iStack_30 (*(int4 *)(_stk+24))
#define iStack_2c (*(int4 *)(_stk+28))
#define iStack_28 (*(int4 *)(_stk+32))
#define iStack_24 (*(int4 *)(_stk+36))
#define iStack_20 (*(int4 *)(_stk+40))
#define aiStack_1c (*(int4 (*) [4])(_stk+44))
#define xStack_c (*(xunknown4 *)(_stk+60))
#define xStack_8 (*(xunknown4 *)(_stk+64))
#define iStack_4 (*(int4 *)(_stk+68))
int4 __cdecl sub_418670(int4 a1, int4 a2, int4 a3)

{
  char _stk[72] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  xunknown4 *a1_00;
  uint4 uVar2;
  bool bVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 iVar6;
  uint4 uVar7;
  int4 a1_01;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;















  
  iVar6 = a2;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_48 = 0;
  iStack_44 = 0;
  xStack_40 = 0;
  iStack_48 = sub_463ff0(0);
  iStack_4 = 0;
  iStack_24 = *(int4 *)(a2 + 8);
  iStack_2c = *(int4 *)a2;
  iStack_28 = *(int4 *)(a2 + 4);
  iStack_20 = *(int4 *)(a2 + 0xc);
  if (a1 != 0) {
    piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)a1 + 0x28))))((int4)((int4 *)a1));
    iVar5 = *piVar4;
    if (*(int4 *)a2 <= *piVar4) {
      iVar5 = *(int4 *)a2;
    }
    *(int4 *)a2 = iVar5;
    iVar5 = piVar4[1];
    if (*(int4 *)(a2 + 4) <= piVar4[1]) {
      iVar5 = *(int4 *)(a2 + 4);
    }
    *(int4 *)(a2 + 4) = iVar5;
    iVar5 = piVar4[2];
    if (piVar4[2] <= *(int4 *)(a2 + 8)) {
      iVar5 = *(int4 *)(a2 + 8);
    }
    *(int4 *)(a2 + 8) = iVar5;
    iVar5 = piVar4[3];
    if (piVar4[3] <= *(int4 *)(a2 + 0xc)) {
      iVar5 = *(int4 *)(a2 + 0xc);
    }
    *(int4 *)(a2 + 0xc) = iVar5;
  }
  iVar5 = Match__ctor(aiStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&iStack_48,iVar5,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  a2 = 0;
  if (0 < iStack_44) {
    do {
      piVar4 = *(int4 **)(iStack_48 + a2 * 4);
      bVar3 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x168))))((int4)(piVar4))&0xff)!=0);
      if (bVar3) {
        piVar4 = *(int4 **)(iStack_48 + a2 * 4);
        piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x28))))((int4)(piVar4));
        iStack_3c = *piVar4;
        iStack_34 = piVar4[2];
        iStack_38 = piVar4[1];
        iStack_30 = piVar4[3];
        iVar5 = *(int4 *)(iStack_48 + a2 * 4);
        a1_01 = iVar5 + 0x17c;
        if ((((*(int4 *)(iVar5 + 0x17c) != 0) || (*(int4 *)(iVar5 + 0x184) != 0)) ||
            (*(int4 *)(iVar5 + 0x180) != 0)) || (*(int4 *)(iVar5 + 0x188) != 0)) {
          iVar5 = sub_41b230(&iStack_3c);
          if ((char)iVar5 == '\0') {
            a1_01 = sub_41b260(&iStack_3c,a1_01);
          }
          sub_4063a0(&iStack_3c,a1_01);
        }
        if (((iStack_2c < iStack_34) && (iStack_28 < iStack_30)) &&
           ((iStack_3c < iStack_24 && (iStack_38 < iStack_20)))) {
          pxVar1 = (xunknown4 *)(iStack_48 + a2 * 4);
          sub_434070((int4 *)a3,*(int4 *)(a3 + 4) + 1);
          iVar5 = *(int4 *)(a3 + 4) + 1;
          *(int4 *)(a3 + 4) = iVar5;
          a1_00 = (xunknown4 *)(*(int4 *)a3 + -4 + iVar5 * 4);
          sub_481f90((int4)a1_00,1);
          *a1_00 = *pxVar1;
          iVar5 = *(int4 *)iVar6;
          if (iStack_3c < *(int4 *)iVar6) {
            iVar5 = iStack_3c;
          }
          *(int4 *)iVar6 = iVar5;
          iVar5 = *(int4 *)(iVar6 + 4);
          if (iStack_38 < *(int4 *)(iVar6 + 4)) {
            iVar5 = iStack_38;
          }
          *(int4 *)(iVar6 + 4) = iVar5;
          iVar5 = *(int4 *)(iVar6 + 8);
          if (*(int4 *)(iVar6 + 8) < iStack_34) {
            iVar5 = iStack_34;
          }
          *(int4 *)(iVar6 + 8) = iVar5;
          iVar5 = *(int4 *)(iVar6 + 0xc);
          if (*(int4 *)(iVar6 + 0xc) < iStack_30) {
            iVar5 = iStack_30;
          }
          *(int4 *)(iVar6 + 0xc) = iVar5;
        }
      }
      a2 = a2 + 1;
    } while (a2 < iStack_44);
  }
  uVar2 = *(uint4 *)(iVar6 + 8);
  uVar7 = uVar2 & 0x80000003;
  bVar3 = uVar7 == 0;
  if ((int4)uVar7 < 0) {
    bVar3 = (uVar7 - 1 | 0xfffffffc) == 0xffffffff;
  }
  if (!bVar3) {
    *(int4 *)(iVar6 + 8) = ((int4)(uVar2 + ((int4)uVar2 >> 0x1f & 3U)) >> 2) * 4 + 4;
  }
  iStack_4 = 0xffffffff;
  iVar6 = sub_406510((int4)&iStack_48);
  *unaff_FS_OFFSET = xStack_c;
  return iVar6;
}
#undef iRam0066a820
#undef iStack_48
#undef iStack_44
#undef xStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 418900 */
extern char fn_40cb30[] __asm__("_sub_40cb30@16");
extern char fn_417d50[] __asm__("_sub_417d50@16");
extern int4 __cdecl DoIntroExitDialogs(int4 a1, bool a2, bool a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __cdecl Get_DlgGlobals(void);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall sub_419220(int4 *this);
extern int4 __cdecl sub_401220(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_g_CursorSprite(void);
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void);
extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern void __cdecl sub_417920(int4 * a1, int4 * a2);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl sub_41b6b0(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __thiscall sub_48eb40(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_4012c0(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __cdecl Get_EmptySprite(void);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __cdecl sub_418670(int4 a1, int4 a2, int4 a3);
extern void __thiscall PetzApp__GetClientRectGlobal(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define pcRam005a7324 (*(code **)A(0x5a7324))
#define piRam0065975c (*(int4 **)A(0x65975c))
#define piRam00668e30 (*(int4 **)A(0x668e30))
#define iRam0066aa04 (*(int4 *)A(0x66aa04))
#define piRam0066aa00 (*(int2 **)A(0x66aa00))
#define piRam0066a820 (*(int4 **)A(0x66a820))
#define pcRam005a7394 (*(code **)A(0x5a7394))
void __cdecl DoPhotoDialog(int4 a1);
#define piStack_27c (*(int4 **)(_stk+0))
#define piStack_278 (*(int4 **)(_stk+4))
#define xStack_274 (*(xunknown4 *)(_stk+8))
#define pvStack_270 (*(void **)(_stk+12))
#define piStack_26c (*(int4 **)(_stk+16))
#define xStack_268 (*(xunknown4 *)(_stk+20))
#define iStack_264 (*(int4 *)(_stk+24))
#define iStack_260 (*(int4 *)(_stk+28))
#define iStack_25c (*(int4 *)(_stk+32))
#define iStack_258 (*(int4 *)(_stk+36))
#define iStack_254 (*(int4 *)(_stk+40))
#define iStack_250 (*(int4 *)(_stk+44))
#define iStack_24c (*(int4 *)(_stk+48))
#define iStack_248 (*(int4 *)(_stk+52))
#define iStack_244 (*(int4 *)(_stk+56))
#define piStack_240 (*(int4 **)(_stk+60))
#define aiStack_23c (*(int4 (*) [3])(_stk+64))
#define xStack_230 (*(xunknown4 *)(_stk+76))
#define aiStack_22c (*(int4 (*) [8])(_stk+80))
#define aiStack_20c (*(int4 (*) [64])(_stk+112))
#define axStack_10c (*(xunknown1 (*) [256])(_stk+368))
#define xStack_c (*(xunknown4 *)(_stk+624))
#define xStack_8 (*(xunknown4 *)(_stk+628))
#define uStack_4 (*(uint4 *)(_stk+632))
void __cdecl DoPhotoDialog(int4 a1)

{
  char _stk[636] __attribute__((aligned(4)));

  xunknown1 xVar1;
  code *pcVar2;
  code *pcVar3;
  uint4 uVar4;
  bool bVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;
  int2 iVar10;
  int2 *piVar11;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  int4 iVar12;
  int4 iVar13;
  int4 iVar14;
  void **a3;
  int4 *piVar15;
























  
  uStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_27c = (int4 *)0x0;
  piStack_278 = (int4 *)0x0;
  xStack_274 = 0;
  piStack_27c = (int4 *)sub_463ff0(0);
  uStack_4 = 0;
  pvStack_270 = (void *)0x0;
  piStack_26c = (int4 *)0x0;
  xStack_268 = 0;
  pvStack_270 = (void *)sub_463ff0(0);
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),1);
  iVar6 = Get_ShlGlobals();
  if ((iVar6 != 0) && (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x30) == 0)) {
    iVar6 = Get_ShlGlobals();
    iVar6 = *(int4 *)(iVar6 + 0x540);
    sub_419220((int4 *)A(0x6587c0));
    iVar7 = Get_DlgGlobals();
    iVar14 = 0x1ba3;
    iVar13 = FN(fn_40cb30);
    iVar12 = 0xac;
    *(int4 *)(iVar7 + 0x34) = *(int4 *)(iVar7 + 0x34) + 1;
    iVar7 = Get_ShlGlobals();
    iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a75b4)))((int4)(*(int4 *)(iVar7 + 0x518)),(int4)(iVar12),(int4)(iVar6),(int4)(iVar13),(int4)(iVar14));
    iVar7 = Get_ShlGlobals();
    *(int4 *)(iVar7 + 0x550) = *(int4 *)(iVar7 + 0x550) + -1;
    if (iVar6 == 0x419) {
      DoIntroExitDialogs(3,true,false);
    }
    uVar4 = uStack_4;
    (*(uint1*)((char*)&uStack_4+0)) = 0;
    uStack_4 = uVar4 & 0xffffff00;
    sub_48ad00((int4)&pvStack_270,(int4)piStack_26c);
    uStack_4 = 0xffffffff;
    sub_48ad00((int4)&piStack_27c,(int4)piStack_278);
    goto code_r0x00419200;
  }
  Match__ctor(&iStack_264,0);
  iStack_258 = 0;
  iStack_264 = A(0x5a76e0);
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  (*(uint1*)((char*)&uStack_4+0)) = 2;
  sub_41b6b0((int4)piRam0066a820,(int4)&piStack_27c,(int4)&iStack_264,8);
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  (*(uint1*)((char*)&uStack_4+0)) = 1;
  XSmartObject__dtor(&iStack_264);
  iVar6 = Get_DlgGlobals();
  *(int4 *)(iVar6 + 0x34) = *(int4 *)(iVar6 + 0x34) + 1;
  iVar6 = Get_ShlGlobals();
  if (*(int4 *)(iVar6 + 0x2c8) == 0) {
    if (piStack_278 == (int4 *)0x0) {
      Match__ctor(aiStack_23c,0);
      aiStack_23c[0] = A(0x5a76e0);
      xStack_230 = 0;
      (*(uint1*)((char*)&uStack_4+0)) = 3;
      uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),3);
      iVar6 = Host__GetHostSize(piRam0066a820,aiStack_23c,2);
      iVar7 = Get_ShlGlobals();
      if (*(int4 *)(iVar7 + 0x550) == 0) {
        sub_401220((-(uint4)(iVar6 != 0) & 0x27) + 0x20,0x158c,0x1589,0x40,1);
      }
      (*(uint1*)((char*)&uStack_4+0)) = 1;
      (*(uint1*)((char*)&uStack_4+0)) = 1;
      XSmartObject__dtor(aiStack_23c);
      (*(uint1*)((char*)&uStack_4+0)) = 0;
      uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
      CharacterSprite__DispatchGoals((int4 *)&pvStack_270,(int4)pvStack_270,piStack_26c);
      sub_406510((int4)&pvStack_270);
      uStack_4 = 0xffffffff;
      CharacterSprite__DispatchGoals((int4 *)&piStack_27c,(int4)piStack_27c,piStack_278);
      sub_406510((int4)&piStack_27c);
      goto code_r0x00419200;
    }
    iVar6 = Get_ShlGlobals();
    *(int4 *)(iVar6 + 0x2c8) = *piStack_27c;
code_r0x00418aac:
    piVar8 = (int4 *)Oberon__GetArea((int4 *)A(0x66a810),(char *)A(0x63ac10));
    if (piRam0066a820 != piVar8) {
      iVar6 = Get_DlgGlobals();
      *(xunknown4 *)(iVar6 + 0x34) = 0xffffffff;
      if ((a1 == 1) && (1 < (int4)piStack_278)) {
        iVar6 = 0;
        iStack_254 = 0;
        if (0 < iRam0066aa04) {
          piStack_240 = aiStack_22c;
          piVar11 = piRam0066aa00;
          do {
            iVar7 = 0;
            if (0 < (int4)piStack_278) {
              piVar8 = piStack_27c;
              do {
                if (*(int2 *)(*piVar8 + 0x3694) == *piVar11) {
                  iStack_254 = iStack_254 + 1;
                  *piStack_240 = iVar7;
                  piStack_240 = piStack_240 + 1;
                  break;
                }
                iVar7 = iVar7 + 1;
                piVar8 = piVar8 + 1;
              } while (iVar7 < (int4)piStack_278);
            }
            iVar6 = iVar6 + 1;
            piVar11 = piVar11 + 0x218;
          } while (iVar6 < iRam0066aa04);
        }
        iVar6 = 0;
        if (0 < (int4)piStack_278) {
          do {
            bVar5 = ((((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_27c[iVar6] + 0x930))))((int4)((int4 *)piStack_27c[iVar6]))&0xff)!=0);
            if (bVar5) {
              aiStack_22c[iStack_254] = iVar6;
              break;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int4)piStack_278);
        }
        iVar6 = 0;
        if (0 < (int4)piStack_278) {
          piVar8 = aiStack_22c;
          do {
            iVar7 = Get_ShlGlobals();
            if (piStack_27c[*piVar8] == *(int4 *)(iVar7 + 0x2c8)) break;
            iVar6 = iVar6 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar6 < (int4)piStack_278);
        }
        iVar6 = iVar6 + 1;
        if ((int4)piStack_278 <= iVar6) {
          iVar6 = 0;
        }
        piVar8 = piStack_27c + aiStack_22c[iVar6];
        iVar6 = Get_ShlGlobals();
        *(int4 *)(iVar6 + 0x2c8) = *piVar8;
      }
      piVar8 = (int4 *)Get_g_CursorSprite();
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar8 + 0x2a8))))((int4)(piVar8),(int4)(0xf),(int4)(-1));
      iVar6 = Get_ShlGlobals();
      piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar6 + 0x2c8) + 0x28))))((int4)(*(int4 **)(iVar6 + 0x2c8)));
      iStack_250 = *piVar8;
      iVar6 = piVar8[2];
      iStack_248 = iVar6;
      iVar7 = piVar8[1];
      iStack_24c = iVar7;
      iVar12 = piVar8[3];
      iStack_244 = iVar12;
      if ((a1 == 2) && (iVar13 = 0, 0 < (int4)piStack_278)) {
        do {
          piVar8 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)piStack_27c[iVar13] + 0x28))))((int4)((int4 *)piStack_27c[iVar13]));
          iVar6 = *piVar8;
          if (iVar6 < iStack_250) {
            iStack_250 = iVar6;
          }
          iVar6 = piVar8[1];
          if (iStack_24c <= piVar8[1]) {
            iVar6 = iStack_24c;
          }
          iStack_24c = iVar6;
          iVar7 = piVar8[2];
          if (piVar8[2] <= iStack_248) {
            iVar7 = iStack_248;
          }
          iStack_248 = iVar7;
          iVar12 = piVar8[3];
          if (piVar8[3] <= iStack_244) {
            iVar12 = iStack_244;
          }
          iStack_244 = iVar12;
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int4)piStack_278);
      }
      iVar6 = Get_ShlGlobals();
      a3 = &pvStack_270;
      piVar8 = &iStack_250;
      iVar6 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(iVar6 + 0x2c8) + 0x100))))((int4)(*(int4 **)(iVar6 + 0x2c8)));
      sub_418670(iVar6,(int4)piVar8,(int4)a3);
      if (piRam0065975c != (int4 *)0x0) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)piRam0065975c));
        piRam0065975c = (int4 *)0x0;
      }
      XDrawPort__OpenScreenDrawPort();
      iVar6 = Get_ShlGlobals();
      piRam0065975c =
           (int4 *)sub_48eb40(piRam00668e30,(int4)&pvStack_270,(int4)&iStack_250,iVar6 + 0x3e5
                             );
      XDrawPort__CloseScreenDrawPort();
      iVar6 = Get_DlgGlobals();
      piVar15 = (int4 *)0x0;
      *(xunknown4 *)(iVar6 + 0x34) = 0;
      piVar8 = (int4 *)Get_g_CursorSprite();
      piVar9 = (int4 *)Get_EmptySprite();
      PushEventToAllPetz(0x30,piVar9,piVar8,piVar15);
      if (piRam0065975c == (int4 *)0x0) {
        iVar6 = Get_ShlGlobals();
        if (*(int4 *)(iVar6 + 0x550) == 0) {
          sub_401220(0x1e,0x158c,0x1589,0x10,1);
        }
        (*(uint1*)((char*)&uStack_4+0)) = 0;
        uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
        if (pvStack_270 != (void *)0x0) {
          PetzDelete(pvStack_270);
          pvStack_270 = (void *)0x0;
        }
        uStack_4 = 0xffffffff;
      }
      else {
        iVar6 = Get_ShlGlobals();
        if ((*(char *)(iVar6 + 0x3e4) == '\0') ||
           ((iVar6 = Get_ShlGlobals(), iVar6 != 0 &&
            (iVar6 = Get_ShlGlobals(), *(int4 *)(iVar6 + 0x30) == 0)))) {
code_r0x004190ea:
          iVar6 = Get_DlgGlobals();
          if (*(char *)(iVar6 + 0x28) == '\0') {
            iVar13 = FN(fn_417d50);
            piVar8 = piStack_278;
            iVar6 = Get_ShlGlobals();
            iVar6 = *(int4 *)(iVar6 + 0x540);
            iVar12 = 0x87;
            iVar7 = Get_ShlGlobals();
            iVar6 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a74bc)))((int4)(*(int4 *)(iVar7 + 0x518)),(int4)(iVar12),(int4)(iVar6),(int4)(iVar13),(int4)((int4)piVar8));
            iVar7 = Get_DlgGlobals();
            *(int4 *)(iVar7 + 0x24) = iVar6;
          }
          else {
            iVar6 = Get_DlgGlobals();
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a759c)))((int4)(*(int4 *)(iVar6 + 0x24)));
            iVar6 = Get_DlgGlobals();
            piVar9 = *(int4 **)(iVar6 + 0x24);
            PetzApp__GetClientRectGlobal((int4 *)A(0x6587c0),piVar9,aiStack_22c,0);
            piVar8 = &iStack_264;
            iVar6 = 0;
            piVar15 = (int4 *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a75e0)))((int4)((int4)piVar9),(int4)(0x456));
            PetzApp__GetClientRectGlobal((int4 *)A(0x6587c0),piVar15,piVar8,iVar6);
            ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7558)))((int4)((int4)&iStack_264),(int4)(-aiStack_22c[0]),(int4)(-aiStack_22c[1]));
            iStack_260 = iStack_260 + 1;
            iStack_264 = iStack_264 + 1;
            iStack_258 = iStack_258 + -1;
            iStack_25c = iStack_25c + -1;
            ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a75c8)))((int4)((int4)piVar9),(int4)((int4)&iStack_264),(int4)(1));
          }
        }
        else {
          iVar6 = Get_ShlGlobals();
          pcVar2 = pcRam005a7324;
          ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)axStack_10c),(int4)(A(0x63ba4c)),(int4)(iVar6 + 0x38));
          ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7198)))((int4)((int4)axStack_10c),(int4)(0));
          iVar10 = 0;
          iVar7 = 0;
          iVar6 = Get_ShlGlobals();
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)aiStack_20c),(int4)("%s\\PetzPix\\petz%d.png"),(int4)(iVar6 + 0x38),(int4)(iVar7));
          pcVar3 = pcRam005a7394;
          iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)aiStack_20c),(int4)(A(0x63b79c)));
          if (iVar6 != 0) {
            iVar7 = 0;
            do {
              ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a738c)))((int4)(iVar6));
              iVar6 = Get_DlgGlobals();
              if (iVar7 == *(int4 *)(iVar6 + 0x2c) + 0x32) break;
              iVar10 = iVar10 + 1;
              iVar7 = (int4)iVar10;
              iVar6 = iVar7;
              iVar12 = Get_ShlGlobals();
              ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)aiStack_20c),(int4)("%s\\PetzPix\\petz%d.png"),(int4)(iVar12 + 0x38),(int4)(iVar6));
              iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7394)))((int4)((int4)aiStack_20c),(int4)(A(0x63b79c)));
            } while (iVar6 != 0);
          }
          iVar6 = Get_DlgGlobals();
          if (*(int4 *)(iVar6 + 0x2c) <= (int4)iVar10) {
            iVar6 = Get_DlgGlobals();
            xVar1 = *(xunknown1 *)(iVar6 + 0x28);
            iVar6 = Get_DlgGlobals();
            iVar14 = 1;
            iVar13 = 0x40;
            iVar12 = 0x1589;
            iVar7 = 0x158c;
            *(xunknown1 *)(iVar6 + 0x28) = 1;
            iVar6 = Get_DlgGlobals();
            sub_4012c0(0x21,*(int4 *)(iVar6 + 0x2c) + 1,iVar7,iVar12,iVar13,iVar14);
            iVar6 = Get_DlgGlobals();
            *(xunknown1 *)(iVar6 + 0x28) = xVar1;
            goto code_r0x004190ea;
          }
          sub_417920(aiStack_20c,piRam0065975c);
          if (piRam0065975c != (int4 *)0x0) {
            ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71d0)))((int4)((int4)piRam0065975c));
            piRam0065975c = (int4 *)0x0;
          }
        }
        (*(uint1*)((char*)&uStack_4+0)) = 0;
        uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
        if (pvStack_270 != (void *)0x0) {
          PetzDelete(pvStack_270);
          pvStack_270 = (void *)0x0;
        }
        uStack_4 = 0xffffffff;
      }
      if (piStack_27c != (int4 *)0x0) {
        uStack_4 = 0xffffffff;
        PetzDelete(piStack_27c);
      }
      goto code_r0x00419200;
    }
    iVar6 = Get_ShlGlobals();
    if (*(int4 *)(iVar6 + 0x550) == 0) {
      sub_401220(0x26,0x158c,0x1589,0x40,1);
    }
  }
  else {
    iVar6 = 0;
    if (0 < (int4)piStack_278) {
      do {
        iVar7 = Get_ShlGlobals();
        if (piStack_27c[iVar6] == *(int4 *)(iVar7 + 0x2c8)) {
          if (iVar6 < (int4)piStack_278) goto code_r0x00418aac;
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int4)piStack_278);
    }
    if (piStack_278 != (int4 *)0x0) {
      iVar6 = Get_ShlGlobals();
      *(int4 *)(iVar6 + 0x2c8) = *piStack_27c;
      goto code_r0x00418aac;
    }
    Match__ctor(aiStack_23c,0);
    aiStack_23c[0] = A(0x5a76e0);
    xStack_230 = 0;
    (*(uint1*)((char*)&uStack_4+0)) = 4;
    uStack_4 = CONCAT31((((uint4)uStack_4>>8)&0xffffff),4);
    iVar6 = Host__GetHostSize(piRam0066a820,aiStack_23c,2);
    iVar7 = Get_ShlGlobals();
    if (*(int4 *)(iVar7 + 0x550) == 0) {
      sub_401220((-(uint4)(iVar6 != 0) & 0x27) + 0x20,0x158c,0x1589,0x40,1);
    }
    (*(uint1*)((char*)&uStack_4+0)) = 1;
    (*(uint1*)((char*)&uStack_4+0)) = 1;
    XSmartObject__dtor(aiStack_23c);
  }
  (*(uint1*)((char*)&uStack_4+0)) = 0;
  uStack_4 = (uint4)(((uint4)uStack_4>>8)&0xffffff) << 8;
  CharacterSprite__DispatchGoals((int4 *)&pvStack_270,(int4)pvStack_270,piStack_26c);
  sub_406510((int4)&pvStack_270);
  uStack_4 = 0xffffffff;
  CharacterSprite__DispatchGoals((int4 *)&piStack_27c,(int4)piStack_27c,piStack_278);
  sub_406510((int4)&piStack_27c);
code_r0x00419200:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a7324
#undef piRam0065975c
#undef piRam00668e30
#undef iRam0066aa04
#undef piRam0066aa00
#undef piRam0066a820
#undef pcRam005a7394
#undef piStack_27c
#undef piStack_278
#undef xStack_274
#undef pvStack_270
#undef piStack_26c
#undef xStack_268
#undef iStack_264
#undef iStack_260
#undef iStack_25c
#undef iStack_258
#undef iStack_254
#undef iStack_250
#undef iStack_24c
#undef iStack_248
#undef iStack_244
#undef piStack_240
#undef aiStack_23c
#undef xStack_230
#undef aiStack_22c
#undef aiStack_20c
#undef axStack_10c
#undef xStack_c
#undef xStack_8
#undef uStack_4
