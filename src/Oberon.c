#include "petz.h"

/* 4cd360 */
extern void __thiscall CDataFile__SetInstCString(int4 *this, char *a1, char *a2);
extern int4 __stdcall sub_4cf1f0(int4 a1, int4 a2);
void __thiscall Oberon__KillOberon(int4 *this);
#define auStack_100 (*(uint1 (*) [256])(_stk+0))
void __thiscall Oberon__KillOberon(int4 *this)

{
  char _stk[256] __attribute__((aligned(4)));

  uint1 uVar1;
  uint1 *puVar2;
  int4 iVar3;
  uint1 *puVar4;
  int4 *piVar5;
  bool bVar6;

  
  piVar5 = (int4 *)this[4];
  if (piVar5 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar5 + 0x74))))((int4)(piVar5));
    ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)auStack_100),(int4)(this[4] + 0x32a));
    puVar4 = (uint1 *)A(0x63ac20);
    puVar2 = auStack_100;
    do {
      uVar1 = *puVar2;
      bVar6 = uVar1 < *puVar4;
      if (uVar1 != *puVar4) {
code_r0x004cd3bb:
        iVar3 = (1 - (uint4)bVar6) - (uint4)(bVar6 != 0);
        goto code_r0x004cd3c0;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar6 = uVar1 < puVar4[1];
      if (uVar1 != puVar4[1]) goto code_r0x004cd3bb;
      puVar2 = puVar2 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
code_r0x004cd3c0:
    if (iVar3 != 0) {
      CDataFile__SetInstCString((int4 *)A(0x6658d0),"Oberon\'s Area",(char *)auStack_100);
    }
  }
  sub_4cf1f0(this[0xd],this[0xe]);
  iVar3 = this[0xe];
  piVar5 = (int4 *)this[0xd];
  if (iVar3 == 0) {
    this[0xe] = 0;
    return;
  }
  do {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar5 + 8))))((int4)(piVar5),(int4)(0));
    piVar5 = piVar5 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  this[0xe] = 0;
  return;
}
#undef auStack_100

/* 4cc820 */
extern int4 __stdcall sub_4eaa20(int4 a1, int4 a2);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_48d270(int4 *this, int4 a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall XDLink__dtor(int4 *this);
int4 __thiscall Oberon__ctor(int4 *this);
#define aiStack_1c (*(int4 (*) [4])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall Oberon__ctor(int4 *this)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *this_01;
  int4 iVar1;
  int4 *piVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = this + 1;
  this[3] = (int4)piVar2;
  this[2] = (int4)piVar2;
  this[4] = 0;
  *piVar2 = A(0x5b5fec);
  this_00 = this + 5;
  xStack_4 = 0;
  this[7] = (int4)this_00;
  this[6] = (int4)this_00;
  this[8] = 0;
  *this_00 = A(0x5b5fec);
  this_01 = this + 9;
  this[0xb] = (int4)this_01;
  this[10] = (int4)this_01;
  this[0xc] = 0;
  *this_01 = A(0x5b5fec);
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = 2;
  sub_48d270(this + 0xd,0);
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  sub_4cf360(this + 0x10,0);
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  sub_4cf360(this + 0x13,0);
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  (*(uint1*)((char*)&xStack_4+0)) = 5;
  sub_4cf360(this + 0x16,0);
  *this = A(0x5b7af4);
  iVar1 = this[4];
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
  if (iVar1 != 0) {
    if ((int4 *)this[2] != piVar2) {
      XDLink__Detach(piVar2);
    }
    this[4] = 0;
  }
  if (this[8] != 0) {
    if ((int4 *)this[6] != this_00) {
      XDLink__Detach(this_00);
    }
    this[8] = 0;
  }
  if (this[0xc] != 0) {
    if ((int4 *)this[10] != this_01) {
      XDLink__Detach(this_01);
    }
    this[0xc] = 0;
  }
  sub_4eaa20(this[0xd],this[0xe]);
  this[0xe] = 0;
  sub_406460(this + 0x13);
  sub_406460(this + 0x16);
  piVar2 = (int4 *)Get_g_Case(aiStack_1c);
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  (*(uint1*)((char*)&xStack_4+0)) = 7;
  sub_481e80(piVar2,0);
  (*(uint1*)((char*)&xStack_4+0)) = 6;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),6);
  aiStack_1c[0] = A(0x5b1524);
  XDLink__dtor(aiStack_1c);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cc9b0 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XDLink__Detach(int4 *this);
void __thiscall Oberon__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Oberon__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5b7af4);
  pvVar1 = (void *)this[0x16];
  xStack_4 = 5;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x16] = 0;
  }
  pvVar1 = (void *)this[0x13];
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  (*(uint1*)((char*)&xStack_4+0)) = 4;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x13] = 0;
  }
  pvVar1 = (void *)this[0x10];
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  (*(uint1*)((char*)&xStack_4+0)) = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[0x10] = 0;
  }
  iVar2 = this[0xe];
  piVar3 = (int4 *)this[0xd];
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[0xd] != (void *)0x0) {
    PetzDelete((void *)this[0xd]);
    this[0xd] = 0;
  }
  piVar3 = this + 9;
  *piVar3 = A(0x5a76ac);
  if ((int4 *)this[10] != piVar3) {
    XDLink__Detach(piVar3);
  }
  piVar3 = this + 5;
  *piVar3 = A(0x5a76ac);
  if ((int4 *)this[6] != piVar3) {
    ((int4 *)this[6])[2] = this[7];
    *(int4 *)(this[7] + 4) = this[6];
    this[7] = (int4)piVar3;
    this[6] = (int4)piVar3;
  }
  piVar3 = this + 1;
  *piVar3 = A(0x5a76ac);
  if ((int4 *)this[2] != piVar3) {
    XDLink__Detach(piVar3);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cd430 */
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_4cf390(int4 *this, int4 a1);
extern int4 __stdcall sub_4cf1a0(int4 a1, int4 a2);
int4 __thiscall Oberon__AddArea(int4 *this, int4 *a1);
#define iStack_1c (*(int4 *)(_stk+0))
#define piStack_18 (*(int4 **)(_stk+4))
#define piStack_14 (*(int4 **)(_stk+8))
#define piStack_10 (*(int4 **)(_stk+12))
#define xStack_c (*(xunknown4 *)(_stk+16))
#define xStack_8 (*(xunknown4 *)(_stk+20))
#define xStack_4 (*(xunknown4 *)(_stk+24))
int4 __thiscall Oberon__AddArea(int4 *this, int4 *a1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;







  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 0;
  if (0 < this[0xe]) {
    piVar4 = (int4 *)(this[0xd] + 0xc);
    do {
      if ((int4 *)*piVar4 == a1) goto code_r0x004cd543;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar3 < this[0xe]);
  }
  piStack_14 = &iStack_1c;
  piStack_18 = &iStack_1c;
  xStack_4 = 0;
  piStack_10 = (int4 *)0x0;
  iStack_1c = A(0x5b5fec);
  if (a1 != (int4 *)0x0) {
    iVar3 = a1[1];
    piStack_10 = a1;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b5ff0)))((int4)(&iStack_1c),(int4)(*(int4 *)(iVar3 + 4) + 4 + (int4)a1));
  }
  iVar3 = this[0xe];
  iVar1 = this[0xf];
  piVar4 = this + 0xd;
  xStack_4 = 1;
  if (iVar1 < iVar3 + 1) {
    iVar3 = sub_42e0b0(piVar4,iVar3 + 1);
    sub_4cf390(piVar4,iVar3);
  }
  iVar3 = this[0xe];
  this[0xe] = iVar3 + 1;
  piVar4 = (int4 *)((iVar3 + 1) * 0x10 + -0x10 + *piVar4);
  sub_4cf1a0((int4)piVar4,1);
  piVar2 = piStack_10;
  if (piStack_10 != (int4 *)piVar4[3]) {
    if ((int4 *)piVar4[1] != piVar4) {
      XDLink__Detach(piVar4);
    }
    piVar4[3] = (int4)piVar2;
    if (piVar2 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4),(int4)(*(int4 *)(piVar2[1] + 4) + 4 + (int4)piVar2));
    }
  }
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = (int4)piStack_14;
    piStack_14[1] = (int4)piStack_18;
  }
code_r0x004cd543:
  *unaff_FS_OFFSET = xStack_c;
  return (int4)a1;
}
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cd560 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __stdcall sub_4cf1a0(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
int4 __thiscall Oberon__RemArea(int4 *this, int4 *a1);
#define iStack_10 (*(int4 *)(_stk+0))
int4 __thiscall Oberon__RemArea(int4 *this, int4 *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 a1_00;
  int4 *piVar4;
  int4 *this_00;
  int4 iVar5;
  bool bVar6;

  
  iVar5 = 0;
  if (0 < this[0xe]) {
    piVar3 = this + 0xd;
    piVar1 = (int4 *)(this[0xd] + 0xc);
    do {
      if ((int4 *)*piVar1 == a1) {
        iVar2 = this[0xe] + -1;
        if (iVar2 <= iVar5) {
          this[0xe] = iVar2;
          piVar3 = (int4 *)(iVar2 * 0x10 + *piVar3);
          iVar5 = 0;
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
            piVar3 = piVar3 + 4;
            bVar6 = iVar5 != 0;
            iVar5 = iVar5 + -1;
          } while (bVar6);
          return (int4)a1;
        }
        piVar1 = (int4 *)*piVar3;
        a1_00 = sub_463ff0(this[0xf] << 4);
        iVar2 = this[0xe];
        *piVar3 = a1_00;
        this[0xe] = iVar2 + -1;
        sub_4cf1a0(a1_00,iVar2 + -1);
        if (0 < iVar5) {
          piVar4 = piVar1;
          this_00 = (int4 *)*piVar3;
          iStack_10 = iVar5;
          while( true ) {
            iVar2 = piVar4[3];
            if (iVar2 != this_00[3]) {
              if ((int4 *)this_00[1] != this_00) {
                XDLink__Detach(this_00);
              }
              this_00[3] = iVar2;
              if (iVar2 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 4))))((int4)(this_00),(int4)(*(int4 *)(*(int4 *)(iVar2 + 4) + 4) + 4 + iVar2))
                ;
              }
            }
            iStack_10 = iStack_10 + -1;
            if (iStack_10 == 0) break;
            piVar4 = piVar4 + 4;
            this_00 = this_00 + 4;
          }
        }
        iStack_10 = this[0xe] - iVar5;
        if (0 < iStack_10) {
          piVar4 = piVar1 + (iVar5 + 1) * 4;
          piVar3 = (int4 *)(iVar5 * 0x10 + *piVar3);
          do {
            iVar5 = piVar4[3];
            if (iVar5 != piVar3[3]) {
              if ((int4 *)piVar3[1] != piVar3) {
                ((int4 *)piVar3[1])[2] = piVar3[2];
                *(int4 *)(piVar3[2] + 4) = piVar3[1];
                piVar3[2] = (int4)piVar3;
                piVar3[1] = (int4)piVar3;
              }
              piVar3[3] = iVar5;
              if (iVar5 != 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(iVar5 + 4 + *(int4 *)(*(int4 *)(iVar5 + 4) + 4)));
              }
            }
            iStack_10 = iStack_10 + -1;
            piVar4 = piVar4 + 4;
            piVar3 = piVar3 + 4;
          } while (iStack_10 != 0);
        }
        iVar5 = this[0xe] + 1;
        if (iVar5 != 0) {
          piVar3 = piVar1;
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
            piVar3 = piVar3 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        if (piVar1 != (int4 *)0x0) {
          PetzDelete(piVar1);
        }
        return (int4)a1;
      }
      iVar5 = iVar5 + 1;
      piVar1 = piVar1 + 4;
    } while (iVar5 < this[0xe]);
  }
  return (int4)a1;
}
#undef iStack_10

/* 4cd710 */
extern int4 __stdcall sub_4cf1a0(int4 a1, int4 a2);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
extern int4 __thiscall sub_4cf150(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Oberon__RemArea_4cd710(int4 *this, char *a1);
#define iStack_110 (*(int4 *)(_stk+0))
#define iStack_108 (*(int4 *)(_stk+8))
#define auStack_100 (*(uint1 (*) [256])(_stk+16))
int4 __thiscall Oberon__RemArea_4cd710(int4 *this, char *a1)

{
  char _stk[272] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 *piVar3;
  uint1 *puVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 *piVar10;
  int4 *piVar11;
  uint1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  int4 iVar15;
  bool bVar16;



  
  uVar8 = 0xffffffff;
  pcVar13 = a1;
  do {
    pcVar14 = pcVar13;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar14 = pcVar13 + 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar14;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  puVar4 = (uint1 *)(pcVar14 + -uVar8);
  puVar12 = auStack_100;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)puVar12 = *(xunknown4 *)puVar4;
    puVar4 = puVar4 + 4;
    puVar12 = puVar12 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar12 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar12 = puVar12 + 1;
  }
  puVar4 = auStack_100;
  piVar3 = (int4 *)Get_ShlGlobals();
  CShlGlobals__InverseTranslateANSIString(piVar3,(char *)puVar4);
  iVar7 = this[0xe];
  iVar15 = 0;
  if (0 < iVar7) {
    piVar3 = (int4 *)(this[0xd] + 0xc);
    do {
      if (*piVar3 != 0) {
        puVar12 = (uint1 *)(*piVar3 + 0x32a);
        puVar4 = auStack_100;
        do {
          uVar2 = *puVar4;
          bVar16 = uVar2 < *puVar12;
          if (uVar2 != *puVar12) {
code_r0x004cd7a0:
            iVar5 = (1 - (uint4)bVar16) - (uint4)(bVar16 != 0);
            goto code_r0x004cd7a5;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar4[1];
          bVar16 = uVar2 < puVar12[1];
          if (uVar2 != puVar12[1]) goto code_r0x004cd7a0;
          puVar4 = puVar4 + 2;
          puVar12 = puVar12 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x004cd7a5:
        if (iVar5 == 0) {
          iStack_108 = *(int4 *)(iVar15 * 0x10 + 0xc + this[0xd]);
          goto code_r0x004cd7bd;
        }
      }
      iVar15 = iVar15 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar15 < iVar7);
  }
  iStack_108 = 0;
code_r0x004cd7bd:
  iVar15 = 0;
  if (0 < iVar7) {
    piVar3 = this + 0xd;
    piVar6 = (int4 *)(this[0xd] + 0xc);
    while (*piVar6 != iStack_108) {
      iVar15 = iVar15 + 1;
      piVar6 = piVar6 + 4;
      if (iVar7 <= iVar15) {
        return iStack_108;
      }
    }
    iVar7 = this[0xe] + -1;
    if (iVar15 < iVar7) {
      piVar6 = (int4 *)*piVar3;
      iVar5 = sub_463ff0(this[0xf] << 4);
      iVar7 = this[0xe];
      *piVar3 = iVar5;
      this[0xe] = iVar7 + -1;
      sub_4cf1a0(iVar5,iVar7 + -1);
      if (0 < iVar15) {
        piVar10 = (int4 *)*piVar3;
        piVar11 = piVar6;
        iStack_110 = iVar15;
        do {
          sub_4cf150(piVar10,piVar11[3]);
          iStack_110 = iStack_110 + -1;
          piVar10 = piVar10 + 4;
          piVar11 = piVar11 + 4;
        } while (iStack_110 != 0);
      }
      iStack_110 = this[0xe] - iVar15;
      if (0 < iStack_110) {
        piVar10 = piVar6 + (iVar15 + 1) * 4;
        piVar3 = (int4 *)(iVar15 * 0x10 + *piVar3);
        while( true ) {
          iVar7 = piVar10[3];
          if (iVar7 != piVar3[3]) {
            if ((int4 *)piVar3[1] != piVar3) {
              XDLink__Detach(piVar3);
            }
            piVar3[3] = iVar7;
            if (iVar7 != 0) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 4))))((int4)(piVar3),(int4)(*(int4 *)(*(int4 *)(iVar7 + 4) + 4) + 4 + iVar7));
            }
          }
          iStack_110 = iStack_110 + -1;
          if (iStack_110 == 0) break;
          piVar10 = piVar10 + 4;
          piVar3 = piVar3 + 4;
        }
      }
      iVar7 = this[0xe] + 1;
      if (iVar7 != 0) {
        piVar3 = piVar6;
        do {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
          piVar3 = piVar3 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (piVar6 != (int4 *)0x0) {
        PetzDelete(piVar6);
      }
      return iStack_108;
    }
    this[0xe] = iVar7;
    piVar3 = (int4 *)(iVar7 * 0x10 + *piVar3);
    iVar7 = 0;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 8))))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 4;
      bVar16 = iVar7 != 0;
      iVar7 = iVar7 + -1;
    } while (bVar16);
  }
  return iStack_108;
}
#undef iStack_110
#undef iStack_108
#undef auStack_100

/* 4cd940 */
extern void __thiscall Oberon__FixShouldIBeDeleted(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
bool __thiscall Oberon__RunTransitions(int4 *this);
bool __thiscall Oberon__RunTransitions(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  if (((int4 *)this[8] == (int4 *)0x0) || (piVar1 = (int4 *)this[4], (int4 *)this[8] == piVar1)) {
    iVar2 = Get_ShlGlobals();
    return *(char *)(iVar2 + 0x29) != '\0';
  }
  { extern void dlx_guests_gone(void); dlx_guests_gone(); }                /* DELUXE: visitors of The Pond stay there */
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x74))))((int4)(piVar1));
  Oberon__FixShouldIBeDeleted(this);
  iVar2 = this[4];
  piVar1 = this + 9;
  if (iVar2 != this[0xc]) {
    if ((int4 *)this[10] != piVar1) {
      ((int4 *)this[10])[2] = this[0xb];
      *(int4 *)(this[0xb] + 4) = this[10];
      this[0xb] = (int4)piVar1;
      this[10] = (int4)piVar1;
    }
    this[0xc] = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 4) + 4) + 4 + iVar2));
    }
  }
  iVar2 = this[8];
  piVar1 = this + 1;
  if (iVar2 != this[4]) {
    if ((int4 *)this[2] != piVar1) {
      ((int4 *)this[2])[2] = this[3];
      *(int4 *)(this[3] + 4) = this[2];
      this[3] = (int4)piVar1;
      this[2] = (int4)piVar1;
    }
    this[4] = iVar2;
    if (iVar2 != 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 4))))((int4)(piVar1),(int4)(*(int4 *)(*(int4 *)(iVar2 + 4) + 4) + 4 + iVar2));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[4] + 0x70))))((int4)((int4 *)this[4]));
  Oberon__FixShouldIBeDeleted(this);
  return true;
}

/* 4cdb10 */
extern void __thiscall Host__FixZOrder(int4 *this, bool a1);
extern int4 __cdecl sub_4cf460(int4 a1, int4 a2);
extern int4 __thiscall sub_4cda10(int4 *this);
extern void __thiscall XStage__DrawSprites(int4 *this, int4 *a1);
extern void __thiscall Oberon__FixShouldIBeDeleted(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam0066a09c (*(int4 *)A(0x66a09c))
#define iRam0066a0a0 (*(int4 *)A(0x66a0a0))
#define iRam0066a0a4 (*(int4 *)A(0x66a0a4))
#define piRam00668e30 (*(int4 **)A(0x668e30))
#define iRam0066a090 (*(int4 *)A(0x66a090))
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
void __thiscall Oberon__Run(int4 *this);
void __thiscall Oberon__Run(int4 *this)

{
  int4 iVar1;
  xunknown4 extraout_ECX=0;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *this_05;
  
  sub_4cda10(this);
  ((int4(__attribute__((thiscall))*)(int4))((int4)((code *)**(xunknown4 **)this[4])))((int4)((int4 *)this[4]));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[4] + 4))))((int4)((int4 *)this[4]));
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[4] + 8))))((int4)((int4 *)this[4]));
  Host__FixZOrder((int4 *)this[4],false);
  sub_4cf460((int4)(this + 0x16),0x10);
  XStage__DrawSprites(piRam00668e30,this + 0x16);
  if (iRam0066a0a4 != 0) {
    if (iRam0066a09c != A(0x66a098)) {
      *(int4 *)(iRam0066a09c + 8) = iRam0066a0a0;
      *(int4 *)(iRam0066a0a0 + 4) = iRam0066a09c;
      iRam0066a0a0 = A(0x66a098);
      iRam0066a09c = A(0x66a098);
    }
    iRam0066a0a4 = 0;
  }
  Oberon__FixShouldIBeDeleted(this);
  iVar1 = Get_ShlGlobals();
  if (*(char *)(iVar1 + 0x2da) == '\0') {
    iVar1 = Get_ShlGlobals();
    if ((*(char *)(iVar1 + 0x2d0) == '\0') && (piRam0066a094 != (int4 *)0x0)) {
      AffinityDescriptor__dtor
                ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),*(char *)(iVar1 + 0x2d0)));
      AffinityDescriptor__dtor(this_00);
      AffinityDescriptor__dtor(this_01);
      AffinityDescriptor__dtor(this_02);
      AffinityDescriptor__dtor(this_03);
      AffinityDescriptor__dtor(this_04);
      AffinityDescriptor__dtor(this_05);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam0066a094 + 0x220))))((int4)(piRam0066a094),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
      if (piRam0066a094 != (int4 *)0x0) {
        if (iRam0066a08c != A(0x66a088)) {
          *(int4 *)(iRam0066a08c + 8) = iRam0066a090;
          *(int4 *)(iRam0066a090 + 4) = iRam0066a08c;
          iRam0066a090 = A(0x66a088);
          iRam0066a08c = A(0x66a088);
        }
        piRam0066a094 = (int4 *)0x0;
      }
    }
  }
  return;
}
#undef iRam0066a09c
#undef iRam0066a0a0
#undef iRam0066a0a4
#undef piRam00668e30
#undef iRam0066a090
#undef piRam0066a094
#undef iRam0066a08c

/* 4cdca0 */
extern int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __stdcall sub_49f220(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1);
#define piStack_110 (*(int4 **)(_stk+0))
#define iStack_10c (*(int4 *)(_stk+4))
#define aiStack_108 (*(int4 (*) [2])(_stk+8))
#define auStack_100 (*(uint1 (*) [256])(_stk+16))
int4 __thiscall Oberon__AddAlpo(int4 *this, int4 *a1)

{
  char _stk[272] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 *piVar3;
  uint1 *puVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  xunknown4 *pxVar8;
  uint4 uVar9;
  uint4 uVar10;
  int4 *piVar11;
  uint1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  int4 iVar15;
  bool bVar16;




  
  uVar9 = 0xffffffff;
  *(xunknown1 *)(a1 + 0xeda) = 1;
  pcVar13 = (char *)A(0x646f44);
  do {
    pcVar14 = pcVar13;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pcVar14 = pcVar13 + 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar14;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9;
  puVar12 = (uint1 *)(pcVar14 + -uVar9);
  puVar4 = auStack_100;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(xunknown4 *)puVar4 = *(xunknown4 *)puVar12;
    puVar12 = puVar12 + 4;
    puVar4 = puVar4 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *puVar4 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar12 = auStack_100;
  piVar3 = (int4 *)Get_ShlGlobals();
  CShlGlobals__InverseTranslateANSIString(piVar3,(char *)puVar12);
  iVar6 = this[0xe];
  iVar15 = 0;
  if (0 < iVar6) {
    piStack_110 = (int4 *)(this[0xd] + 0xc);
    do {
      if (*piStack_110 != 0) {
        puVar12 = (uint1 *)(*piStack_110 + 0x32a);
        puVar4 = auStack_100;
        do {
          uVar2 = *puVar4;
          bVar16 = uVar2 < *puVar12;
          if (uVar2 != *puVar12) {
code_r0x004cdd38:
            iVar5 = (1 - (uint4)bVar16) - (uint4)(bVar16 != 0);
            goto code_r0x004cdd3d;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar4[1];
          bVar16 = uVar2 < puVar12[1];
          if (uVar2 != puVar12[1]) goto code_r0x004cdd38;
          puVar4 = puVar4 + 2;
          puVar12 = puVar12 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x004cdd3d:
        if (iVar5 == 0) {
          piVar3 = *(int4 **)(iVar15 * 0x10 + 0xc + this[0xd]);
          goto code_r0x004cdd5e;
        }
      }
      iVar15 = iVar15 + 1;
      piStack_110 = piStack_110 + 4;
    } while (iVar15 < iVar6);
  }
  piVar3 = (int4 *)0x0;
code_r0x004cdd5e:
  Oberon__MoveAlpoToHost(this,a1,piVar3,-1);
  iVar6 = 0;
  if (0 < this[0x14]) {
    piVar3 = (int4 *)this[0x13];
    do {
      if ((int4 *)*piVar3 == a1) {
        return (int4)a1;
      }
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar6 < this[0x14]);
  }
  piVar3 = this + 0x13;
  iVar6 = this[0x14] + 1;
  if (this[0x15] < iVar6) {
    iVar15 = this[0x15] * 2;
    iStack_10c = iVar15;
    aiStack_108[0] = iVar6;
    aiStack_108[1] = 1;
    piVar11 = aiStack_108 + 1;
    if (0 < iVar15) {
      piVar11 = &iStack_10c;
    }
    piVar7 = aiStack_108;
    if (iVar6 <= *piVar11) {
      piVar7 = piVar11;
    }
    iVar6 = *piVar7;
    piStack_110 = (int4 *)*piVar3;
    this[0x15] = iVar6;
    pxVar8 = (xunknown4 *)sub_463ff0(iVar6 << 2);
    iVar6 = this[0x14];
    *piVar3 = (int4)pxVar8;
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pxVar8 = 0;
      pxVar8 = pxVar8 + 1;
    }
    sub_49f220(*piVar3,(int4)piStack_110,this[0x14]);
    sub_48ad00((int4)&piStack_110,this[0x14]);
  }
  iVar6 = this[0x14];
  this[0x14] = iVar6 + 1;
  pxVar8 = (xunknown4 *)(*piVar3 + -4 + (iVar6 + 1) * 4);
  *pxVar8 = 0;
  *pxVar8 = a1;
  return (int4)a1;
}
#undef piStack_110
#undef iStack_10c
#undef aiStack_108
#undef auStack_100

/* 4cde40 */
extern int4 __thiscall Host__RemAlpo(int4 *this, int4 *a1);
#define pcRam005a7388 (*(code **)A(0x5a7388))
int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1);
int4 __thiscall Oberon__RemAlpo(int4 *this, int4 *a1)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  
  if ((int4 *)a1[0xed9] != (int4 *)0x0) {
    Host__RemAlpo((int4 *)a1[0xed9],a1);
  }
  pcVar1 = pcRam005a7388;
  iVar4 = 0;
  if (this[0x14] < 1) {
    return (int4)a1;
  }
  iVar3 = 0;
  do {
    if (*(int4 **)(this[0x13] + iVar4 * 4) == a1) {
      iVar2 = this[0x14] + -1;
      this[0x14] = iVar2;
      if (iVar4 < iVar2) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7388)))((int4)(this[0x13] + iVar4 * 4),(int4)(this[0x13] + 4 + iVar4 * 4),(int4)((iVar3 + iVar2) * 4));
      }
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x3fffffff;
  } while (iVar4 < this[0x14]);
  return (int4)a1;
}
#undef pcRam005a7388

/* 4cdec0 */
extern int4 __thiscall Host__RemAlpo(int4 *this, int4 *a1);
extern int4 __thiscall sub_4cda10(int4 *this);
extern int4 __thiscall Host__AddAlpo(int4 *this, int4 *a1, int4 a2);
int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2);
int4 __thiscall Oberon__MoveAlpoToHere(int4 *this, int4 *a1, int4 a2)

{
  if ((int4 *)a1[0xed9] != (int4 *)0x0) {
    Host__RemAlpo((int4 *)a1[0xed9],a1);
  }
  Host__AddAlpo((int4 *)this[4],a1,a2);
  sub_4cda10(this);
  return (int4)a1;
}

/* 4cdf00 */
extern int4 __thiscall Host__RemAlpo(int4 *this, int4 *a1);
extern int4 __thiscall sub_4cda10(int4 *this);
extern int4 __thiscall Host__AddAlpo(int4 *this, int4 *a1, int4 a2);
int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3);
int4 __thiscall Oberon__MoveAlpoToHost(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  if ((int4 *)a1[0xed9] != (int4 *)0x0) {
    Host__RemAlpo((int4 *)a1[0xed9],a1);
  }
  Host__AddAlpo(a2,a1,a3);
  sub_4cda10(this);
  return (int4)a1;
}

/* 4cdf40 */
extern int4 __cdecl sub_4cf460(int4 a1, int4 a2);
extern int4 __thiscall Host__RemAlpo(int4 *this, int4 *a1);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern int4 __thiscall Host__AddAlpo(int4 *this, int4 *a1, int4 a2);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall Sprite_Case__AreaMoveCode(int4 *this);
void __thiscall Oberon__MoveCase(int4 *this);
#define iStack_2c (*(int4 *)(_stk+0))
#define pxStack_28 (*(xunknown1 **)(_stk+4))
#define iStack_24 (*(int4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+16))
#define piStack_18 (*(int4 **)(_stk+20))
#define iStack_14 (*(int4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
void __thiscall Oberon__MoveCase(int4 *this)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar2 = Get_g_Case(&iStack_1c);
  piVar1 = *(int4 **)(iVar2 + 0xc);
  iStack_4 = 0;
  if ((int4 *)piVar1[0xed9] != (int4 *)0x0) {
    Host__RemAlpo((int4 *)piVar1[0xed9],piVar1);
  }
  Host__AddAlpo((int4 *)this[4],piVar1,-1);
  if (this[4] != 0) {
    iStack_2c = 0;
    pxStack_28 = (xunknown1 *)0x0;
    iStack_24 = 0;
    iStack_2c = sub_463ff0(0);
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_4cf460((int4)&iStack_2c,2);
    iVar2 = 0;
    if (0 < (int4)pxStack_28) {
      do {
        *(int4 *)(*(int4 *)(iStack_2c + iVar2 * 4) + 0x3b94) = iVar2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int4)pxStack_28);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    sub_48ad00((int4)&iStack_2c,(int4)pxStack_28);
  }
  iStack_4 = 0xffffffff;
  if (piStack_18 != &iStack_1c) {
    piStack_18[2] = iStack_14;
    *(int4 **)(iStack_14 + 4) = piStack_18;
  }
  iVar2 = Get_g_Case(&iStack_2c);
  piVar1 = *(int4 **)(iVar2 + 0xc);
  iStack_4 = 2;
  Sprite_Case__AreaMoveCode(piVar1);
  if ((int4 *)pxStack_28 != &iStack_2c) {
    *(int4 *)(pxStack_28 + 8) = iStack_24;
    *(xunknown1 **)(iStack_24 + 4) = pxStack_28;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iStack_2c
#undef pxStack_28
#undef iStack_24
#undef iStack_1c
#undef piStack_18
#undef iStack_14
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4ce070 */
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_4b9330(int4 *this);
extern void __cdecl XLibraryList__s_FreeDLLs(void);
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define iRam006656e4 (*(int4 *)A(0x6656e4))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
void __thiscall Oberon__FixShouldIBeDeleted(int4 *this);
#define piStack_38 (*(int4 **)(_stk+0))
#define iStack_34 (*(int4 *)(_stk+4))
#define xStack_30 (*(xunknown4 *)(_stk+8))
#define iStack_2c (*(int4 *)(_stk+12))
#define piStack_28 (*(int4 **)(_stk+16))
#define piStack_24 (*(int4 **)(_stk+20))
#define iStack_20 (*(int4 *)(_stk+24))
#define iStack_1c (*(int4 *)(_stk+28))
#define piStack_18 (*(int4 **)(_stk+32))
#define piStack_14 (*(int4 **)(_stk+36))
#define iStack_10 (*(int4 *)(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+44))
#define xStack_8 (*(xunknown4 *)(_stk+48))
#define iStack_4 (*(int4 *)(_stk+52))
void __thiscall Oberon__FixShouldIBeDeleted(int4 *this)

{
  char _stk[56] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;














  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_38 = (int4 *)0x0;
  iStack_34 = 0;
  xStack_30 = 0;
  piStack_38 = (int4 *)sub_463ff0(0);
  iVar2 = this[0x14];
  iVar3 = 0;
  iStack_4 = 0;
  if (0 < iVar2) {
    do {
      piVar4 = *(int4 **)(this[0x13] + iVar3 * 4);
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x68))))((int4)(piVar4));
      if ((char)iVar2 != '\0') {
        piVar4 = *(int4 **)(this[0x13] + iVar3 * 4);
        iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x10))))((int4)(piVar4));
        if (((char)iVar2 != '\0') &&
           (iVar1 = *(int2 *)(*(int4 *)(this[0x13] + iVar3 * 4) + 0x4900), iVar1 != -1)) {
          iVar2 = 0;
          if (0 < iRam0066a860) {
            piVar4 = piRam0066a85c;
            do {
              if (*(int2 *)(*piVar4 + 0x3694) == iVar1) {
                piVar4 = (int4 *)piRam0066a85c[iVar2];
                goto code_r0x004ce124;
              }
              iVar2 = iVar2 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar2 < iRam0066a860);
          }
          piVar4 = (int4 *)0x0;
code_r0x004ce124:
          iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 0x68))))((int4)(piVar4));
          if ((char)iVar2 == '\0') {
            piStack_24 = &iStack_2c;
            piStack_28 = &iStack_2c;
            (*(uint1*)((char*)&iStack_4+0)) = 1;
            (*(uint1*)((char*)&iStack_4+0)) = 1;
            iStack_20 = 0;
            iStack_2c = A(0x5b57ec);
            sub_481e80(&iStack_2c,(int4)piVar4);
            (*(uint1*)((char*)&iStack_4+0)) = 2;
            iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
            piVar4 = (int4 *)sub_4b9330((int4 *)&piStack_38);
            sub_481e80(piVar4,iStack_20);
            iStack_2c = A(0x5a76ac);
            if (piStack_28 != &iStack_2c) {
              XDLink__Detach(&iStack_2c);
            }
          }
        }
        piStack_14 = &iStack_1c;
        iVar2 = *(int4 *)(this[0x13] + iVar3 * 4);
        piStack_18 = &iStack_1c;
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        (*(uint1*)((char*)&iStack_4+0)) = 3;
        iStack_10 = 0;
        iStack_1c = A(0x5b57ec);
        sub_481e80(&iStack_1c,iVar2);
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        (*(uint1*)((char*)&iStack_4+0)) = 4;
        piVar4 = (int4 *)sub_4b9330((int4 *)&piStack_38);
        sub_481e80(piVar4,iStack_10);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        iStack_1c = A(0x5a76ac);
        if (piStack_18 != &iStack_1c) {
          XDLink__Detach(&iStack_1c);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < this[0x14]);
  }
  iVar2 = 0;
  if (0 < iStack_34) {
    iVar3 = 0;
    do {
      piVar4 = (int4 *)piStack_38[iVar3 + 3];
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar2 < iStack_34);
  }
  if (0 < iRam006656e4) {
    XLibraryList__s_FreeDLLs();
  }
  iStack_4 = 0xffffffff;
  if (iStack_34 != 0) {
    piVar4 = piStack_38;
    iVar2 = iStack_34;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar4 + 8))))((int4)(piVar4),(int4)(0));
      piVar4 = piVar4 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (piStack_38 != (int4 *)0x0) {
    PetzDelete(piStack_38);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a860
#undef iRam006656e4
#undef piRam0066a85c
#undef piStack_38
#undef iStack_34
#undef xStack_30
#undef iStack_2c
#undef piStack_28
#undef piStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef piStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4ce2a0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define piRam0066a094 (*(int4 **)A(0x66a094))
#define iRam0066a08c (*(int4 *)A(0x66a08c))
#define iRam0066a090 (*(int4 *)A(0x66a090))
void __thiscall Oberon__FixUglyAlpoUserGrab(int4 *this);
void __thiscall Oberon__FixUglyAlpoUserGrab(int4 *this)

{
  int4 iVar1;
  xunknown4 extraout_ECX=0;
  int4 *this_00;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *this_05;
  
  iVar1 = Get_ShlGlobals();
  if (*(char *)(iVar1 + 0x2da) == '\0') {
    iVar1 = Get_ShlGlobals();
    if ((*(char *)(iVar1 + 0x2d0) == '\0') && (piRam0066a094 != (int4 *)0x0)) {
      AffinityDescriptor__dtor
                ((int4 *)CONCAT31((unkint3)((uint4)extraout_ECX >> 8),*(char *)(iVar1 + 0x2d0)));
      AffinityDescriptor__dtor(this_00);
      AffinityDescriptor__dtor(this_01);
      AffinityDescriptor__dtor(this_02);
      AffinityDescriptor__dtor(this_03);
      AffinityDescriptor__dtor(this_04);
      AffinityDescriptor__dtor(this_05);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam0066a094 + 0x220))))((int4)(piRam0066a094),(int4)((int4 *)0x0),(int4)((int4 *)0x0));
      if (piRam0066a094 != (int4 *)0x0) {
        if (iRam0066a08c != A(0x66a088)) {
          *(int4 *)(iRam0066a08c + 8) = iRam0066a090;
          *(int4 *)(iRam0066a090 + 4) = iRam0066a08c;
          iRam0066a090 = A(0x66a088);
          iRam0066a08c = A(0x66a088);
        }
        piRam0066a094 = (int4 *)0x0;
      }
    }
  }
  return;
}
#undef piRam0066a094
#undef iRam0066a08c
#undef iRam0066a090

/* 4ce3a0 */
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __thiscall XDLink__Detach(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
#define iRam0066a820 (*(int4 *)A(0x66a820))
void __thiscall Oberon__FixSpritesOffscreen(int4 *this);
#define pvStack_28 (*(void **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define iStack_20 (*(int4 *)(_stk+8))
#define iStack_1c (*(int4 *)(_stk+12))
#define piStack_18 (*(int4 **)(_stk+16))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
void __thiscall Oberon__FixSpritesOffscreen(int4 *this)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_20 = this[0x17];
  pvStack_28 = (void *)0x0;
  iStack_24 = 0;
  pvStack_28 = (void *)sub_463ff0(iStack_20 << 2);
  iStack_4 = 0;
  XSmartObject__ctor(&iStack_1c);
  iStack_1c = A(0x5a79b8);
  xStack_10 = 0;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  sub_41b990(iRam0066a820,(int4)&pvStack_28,(int4)&iStack_1c,0x10);
  iStack_1c = A(0x5a76d0);
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  if (piStack_18 != &iStack_1c) {
    do {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_18)))((int4)(piStack_18));
    } while (piStack_18 != &iStack_1c);
  }
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  iStack_1c = A(0x5a76ac);
  if (piStack_18 != &iStack_1c) {
    XDLink__Detach(&iStack_1c);
  }
  iVar2 = 0;
  if (0 < iStack_24) {
    do {
      piVar1 = *(int4 **)((int4)pvStack_28 + iVar2 * 4);
      { extern int4 dlx_desk; if (dlx_desk || piVar1[0xedb] != -50000)   /* DELUXE: what hangs on a wall stays there, also outside a smaller window */
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar1 + 0x208))))((int4)(piVar1)); }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_24);
  }
  iStack_4 = 0xffffffff;
  if (pvStack_28 != (void *)0x0) {
    PetzDelete(pvStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a820
#undef pvStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef piStack_18
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 4ce4b0 */
extern bool __cdecl ThisPetIsStillHere(int2 a1);
extern bool __thiscall Sprite_Adpt__LoadPetz(int4 *this, int4 a1, bool a2, bool a3);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __thiscall sub_4064a0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
extern int4 __cdecl Get_g_Case(int4 *ret);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
#define piRam0066aacc (*(int4 **)A(0x66aacc))
int4 __thiscall Oberon__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5);
#define iStack_3c (*(int4 *)(_stk+0))
#define piStack_38 (*(int4 **)(_stk+4))
#define iStack_2c (*(int4 *)(_stk+16))
#define iStack_28 (*(int4 *)(_stk+20))
#define iStack_24 (*(int4 *)(_stk+24))
#define iStack_20 (*(int4 *)(_stk+28))
#define aiStack_1c (*(int4 (*) [4])(_stk+32))
#define xStack_c (*(xunknown4 *)(_stk+48))
#define xStack_8 (*(xunknown4 *)(_stk+52))
#define xStack_4 (*(xunknown4 *)(_stk+56))
int4 __thiscall Oberon__HandleWindozMessage(int4 *this, int4 *a1, uint4 a2, uint4 a3, int4 a4, int4 *a5)

{
  char _stk[60] __attribute__((aligned(4)));

  int4 *piVar1;
  bool bVar2;
  int4 iVar3;
  int4 iVar4;
  uint4 a1_00;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;










  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if (a2 == 0x24) {
    AffinityDescriptor__dtor(this);
    iVar3 = Get_ShlGlobals();
    ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7538)))((int4)(0x30),(int4)(0),(int4)((int4)&iStack_2c),(int4)(0));
    sub_4064a0(aiStack_1c,iStack_2c,iStack_28,iStack_24,iStack_20);
    sub_4063a0((int4 *)(iVar3 + 0x29c),(int4)aiStack_1c);
    if (*(int4 *)(a4 + 0x10) < 0) {
      *(xunknown4 *)(a4 + 0x10) = 0;
    }
    if (*(int4 *)(a4 + 0x14) < 0) {
      *(xunknown4 *)(a4 + 0x14) = 0;
    }
    piVar1 = (int4 *)this[4];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x48))))((int4)(piVar1),(int4)(a4 + 0x18),(int4)(a4 + 0x1c));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x4c))))((int4)((int4 *)this[4]),(int4)(a4 + 0x20),(int4)(a4 + 0x24));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x4c))))((int4)((int4 *)this[4]),(int4)(a4 + 8),(int4)(a4 + 0xc));
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this[4] + 0x60))))((int4)((int4 *)this[4]),(int4)(a4 + 0x10),(int4)(a4 + 0x14),(int4)(*(int4 *)(a4 + 8)),(int4)(*(int4 *)(a4 + 0xc)));
    }
  }
  else {
    if (((a2 != 0x111) || (a1_00 = a3 & 0xffff, a1_00 < 3000)) || (3999 < a1_00)) {
      iVar3 = 0;
      if (0 < this[0xe]) {
        iVar5 = 0;
        do {
          piVar1 = *(int4 **)(iVar5 + 0xc + this[0xd]);
          if (piVar1 != (int4 *)0x0) {
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x88))))((int4)(piVar1),(int4)((int4)a1),(int4)(a2),(int4)(a3),(int4)(a4),(int4)((int4)a5));
            if (iVar4 != 0) goto code_r0x004ce6a5;
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar3 < this[0xe]);
      }
      iVar3 = 0;
      goto code_r0x004ce6aa;
    }
    iVar3 = Oberon__GetArea(this,(char *)A(0x63ac10));
    if (this[4] == iVar3) {
      Sprite_Adpt__LoadPetz(piRam0066aacc,a1_00,true,true);
    }
    else {
      bVar2 = ThisPetIsStillHere((int2)a3);
      if (bVar2) {
        iVar3 = Get_g_Case(&iStack_3c);
        piVar1 = *(int4 **)(iVar3 + 0xc);
        iVar3 = *piVar1;
        xStack_4 = 0;
        ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(iVar3 + 0x2dc))))((int4)(piVar1),(int4)(a1_00),(int4)(1),(int4)(1),(int4)(1));
        iStack_3c = A(0x5a76ac);
        if (piStack_38 != &iStack_3c) {
          XDLink__Detach(&iStack_3c);
        }
      }
    }
  }
code_r0x004ce6a5:
  iVar3 = 1;
code_r0x004ce6aa:
  *unaff_FS_OFFSET = xStack_c;
  return iVar3;
}
#undef piRam0066aacc
#undef iStack_3c
#undef piStack_38
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef aiStack_1c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4ce6c0 */
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
int4 __thiscall Oberon__LoadAreaIcon(int4 *this, char *a1);
#define piStack_204 (*(int4 **)(_stk+0))
#define auStack_200 (*(uint1 (*) [256])(_stk+4))
#define acStack_100 (*(char (*) [256])(_stk+260))
int4 __thiscall Oberon__LoadAreaIcon(int4 *this, char *a1)

{
  char _stk[516] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 *piVar3;
  uint1 *puVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  char *pcVar8;
  uint1 *puVar9;
  int4 iVar10;
  char *pcVar11;
  bool bVar12;



  
  uVar6 = 0xffffffff;
  pcVar8 = a1;
  do {
    pcVar11 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar8 = pcVar11 + -uVar6;
  pcVar11 = acStack_100;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)pcVar11 = *(xunknown4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar11 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar8 = acStack_100;
  do {
    pcVar11 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  puVar9 = (uint1 *)(pcVar11 + -uVar6);
  puVar4 = auStack_200;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)puVar4 = *(xunknown4 *)puVar9;
    puVar9 = puVar9 + 4;
    puVar4 = puVar4 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar4 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar9 = auStack_200;
  piVar3 = (int4 *)Get_ShlGlobals();
  CShlGlobals__InverseTranslateANSIString(piVar3,(char *)puVar9);
  iVar10 = 0;
  if (0 < this[0xe]) {
    piStack_204 = (int4 *)(this[0xd] + 0xc);
    do {
      if (*piStack_204 != 0) {
        puVar9 = (uint1 *)(*piStack_204 + 0x32a);
        puVar4 = auStack_200;
        do {
          uVar2 = *puVar4;
          bVar12 = uVar2 < *puVar9;
          if (uVar2 != *puVar9) {
code_r0x004ce777:
            iVar5 = (1 - (uint4)bVar12) - (uint4)(bVar12 != 0);
            goto code_r0x004ce77c;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar4[1];
          bVar12 = uVar2 < puVar9[1];
          if (uVar2 != puVar9[1]) goto code_r0x004ce777;
          puVar4 = puVar4 + 2;
          puVar9 = puVar9 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x004ce77c:
        if (iVar5 == 0) {
          piVar3 = *(int4 **)(iVar10 * 0x10 + 0xc + this[0xd]);
          if (piVar3 != (int4 *)0x0) goto code_r0x004ce836;
          break;
        }
      }
      iVar10 = iVar10 + 1;
      piStack_204 = piStack_204 + 4;
    } while (iVar10 < this[0xe]);
  }
  uVar6 = 0xffffffff;
  pcVar8 = (char *)A(0x646f44);
  do {
    pcVar11 = pcVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  puVar9 = (uint1 *)(pcVar11 + -uVar6);
  puVar4 = auStack_200;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)puVar4 = *(xunknown4 *)puVar9;
    puVar9 = puVar9 + 4;
    puVar4 = puVar4 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar4 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar9 = auStack_200;
  piVar3 = (int4 *)Get_ShlGlobals();
  CShlGlobals__InverseTranslateANSIString(piVar3,(char *)puVar9);
  iVar10 = 0;
  if (0 < this[0xe]) {
    piVar3 = (int4 *)(this[0xd] + 0xc);
    do {
      if (*piVar3 != 0) {
        puVar9 = (uint1 *)(*piVar3 + 0x32a);
        puVar4 = auStack_200;
        do {
          uVar2 = *puVar4;
          bVar12 = uVar2 < *puVar9;
          if (uVar2 != *puVar9) {
code_r0x004ce823:
            iVar5 = (1 - (uint4)bVar12) - (uint4)(bVar12 != 0);
            goto code_r0x004ce828;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar4[1];
          bVar12 = uVar2 < puVar9[1];
          if (uVar2 != puVar9[1]) goto code_r0x004ce823;
          puVar4 = puVar4 + 2;
          puVar9 = puVar9 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x004ce828:
        if (iVar5 == 0) {
          piVar3 = *(int4 **)(iVar10 * 0x10 + 0xc + this[0xd]);
          goto code_r0x004ce836;
        }
      }
      iVar10 = iVar10 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar10 < this[0xe]);
  }
  piVar3 = (int4 *)0x0;
code_r0x004ce836:
  iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar3 + 0x38))))((int4)(piVar3),(int4)((int4)acStack_100));
  return iVar10;
}
#undef piStack_204
#undef auStack_200
#undef acStack_100

/* 4ce860 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall UserAreaFindFiles__GetUserAreaName(int4 *this, int4 *ret, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
#define iRam0066a57c (*(int4 *)A(0x66a57c))
#define iRam0066a848 (*(int4 *)A(0x66a848))
#define piRam0066a800 (*(int4 **)A(0x66a800))
#define iRam0066a844 (*(int4 *)A(0x66a844))
#define iRam0066a578 (*(int4 *)A(0x66a578))
#define iRam0066a368 (*(int4 *)A(0x66a368))
void __thiscall Oberon__LoadArea(int4 *this);
#define piStack_31c (*(int4 **)(_stk+0))
#define iStack_318 (*(int4 *)(_stk+4))
#define iStack_314 (*(int4 *)(_stk+8))
#define iStack_310 (*(int4 *)(_stk+12))
#define auStack_30c (*(uint1 (*) [256])(_stk+16))
#define auStack_20c (*(uint1 (*) [256])(_stk+272))
#define acStack_10c (*(char (*) [256])(_stk+528))
#define xStack_c (*(xunknown4 *)(_stk+784))
#define xStack_8 (*(xunknown4 *)(_stk+788))
#define xStack_4 (*(xunknown4 *)(_stk+792))
void __thiscall Oberon__LoadArea(int4 *this)

{
  char _stk[796] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 *piVar3;
  uint1 *puVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  char *pcVar8;
  uint1 *puVar9;
  char *pcVar10;
  int4 iVar11;
  int4 *piVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar13;
  int4 a4;
  int4 a5;










  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  piStack_31c = this;
  iStack_318 = 0;
  if (0 < iRam0066a57c) {
    iStack_314 = 0;
    do {
      iStack_310 = iStack_314 + iRam0066a578;
      uVar6 = 0xffffffff;
      pcVar8 = (char *)(iStack_310 + 0x102);
      do {
        pcVar10 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar10 + -uVar6;
      pcVar10 = acStack_10c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)pcVar10 = *(xunknown4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = acStack_10c;
      do {
        pcVar10 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar10 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      puVar9 = (uint1 *)(pcVar10 + -uVar6);
      puVar4 = auStack_20c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)puVar4 = *(xunknown4 *)puVar9;
        puVar9 = puVar9 + 4;
        puVar4 = puVar4 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar4 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar9 = auStack_20c;
      piVar3 = (int4 *)Get_ShlGlobals();
      CShlGlobals__InverseTranslateANSIString(piVar3,(char *)puVar9);
      iVar11 = 0;
      if (0 < this[0xe]) {
        piVar3 = (int4 *)(this[0xd] + 0xc);
        do {
          if (*piVar3 != 0) {
            puVar9 = (uint1 *)(*piVar3 + 0x32a);
            puVar4 = auStack_20c;
            do {
              uVar2 = *puVar4;
              bVar13 = uVar2 < *puVar9;
              if (uVar2 != *puVar9) {
code_r0x004ce958:
                iVar5 = (1 - (uint4)bVar13) - (uint4)(bVar13 != 0);
                goto code_r0x004ce95d;
              }
              if (uVar2 == 0) break;
              uVar2 = puVar4[1];
              bVar13 = uVar2 < puVar9[1];
              if (uVar2 != puVar9[1]) goto code_r0x004ce958;
              puVar4 = puVar4 + 2;
              puVar9 = puVar9 + 2;
            } while (uVar2 != 0);
            iVar5 = 0;
code_r0x004ce95d:
            if (iVar5 == 0) {
              this = piStack_31c;
              if (*(int4 *)(iVar11 * 0x10 + 0xc + piStack_31c[0xd]) != 0) goto code_r0x004ce9af;
              goto code_r0x004ce981;
            }
          }
          iVar11 = iVar11 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar11 < this[0xe]);
        this = piStack_31c;
      }
code_r0x004ce981:
      a5 = 0;
      a4 = A(0x6476b8);
      iVar5 = A(0x63bf48);
      iVar11 = 0;
      piVar3 = (int4 *)XDownload__DLLNew(4,(char *)(iStack_310 + 0x202),0);
      RTDynamicCast(piVar3,iVar11,iVar5,a4,a5);
code_r0x004ce9af:
      /* Register the Pond before the saved area and its objects are resolved. */
      extern void dlx_register_pond(char *);
      dlx_register_pond((char *)iStack_310); { extern void dlx_guest_room(char*); dlx_guest_room((char *)iStack_310+0x102); }
      iStack_318 = iStack_318 + 1;
      iStack_314 = iStack_314 + 0x430;
    } while (iStack_318 < iRam0066a57c);
  }
  iStack_318 = 0;
  if (0 < iRam0066a368) {
    do {
      UserAreaFindFiles__GetUserAreaName((int4 *)A(0x66a360),(int4 *)&piStack_31c,iStack_318);
      uVar6 = 0xffffffff;
      piVar3 = piStack_31c;
      do {
        piVar12 = piVar3;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        piVar12 = (int4 *)((int4)piVar3 + 1);
        iVar11 = *piVar3;
        piVar3 = piVar12;
      } while ((char)iVar11 != '\0');
      uVar6 = ~uVar6;
      xStack_4 = 0;
      puVar9 = (uint1 *)((int4)piVar12 - uVar6);
      puVar4 = auStack_30c;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(xunknown4 *)puVar4 = *(xunknown4 *)puVar9;
        puVar9 = puVar9 + 4;
        puVar4 = puVar4 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar4 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar9 = auStack_30c;
      piVar3 = (int4 *)Get_ShlGlobals();
      CShlGlobals__InverseTranslateANSIString(piVar3,(char *)puVar9);
      iVar11 = 0;
      if (0 < iRam0066a848) {
        piVar3 = (int4 *)(iRam0066a844 + 0xc);
        do {
          if (*piVar3 != 0) {
            puVar9 = (uint1 *)(*piVar3 + 0x32a);
            puVar4 = auStack_30c;
            do {
              uVar2 = *puVar4;
              bVar13 = uVar2 < *puVar9;
              if (uVar2 != *puVar9) {
code_r0x004cea7f:
                iVar5 = (1 - (uint4)bVar13) - (uint4)(bVar13 != 0);
                goto code_r0x004cea84;
              }
              if (uVar2 == 0) break;
              uVar2 = puVar4[1];
              bVar13 = uVar2 < puVar9[1];
              if (uVar2 != puVar9[1]) goto code_r0x004cea7f;
              puVar4 = puVar4 + 2;
              puVar9 = puVar9 + 2;
            } while (uVar2 != 0);
            iVar5 = 0;
code_r0x004cea84:
            if (iVar5 == 0) {
              if (*(int4 *)(iVar11 * 0x10 + 0xc + iRam0066a844) != 0) goto code_r0x004ceab6;
              break;
            }
          }
          iVar11 = iVar11 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar11 < iRam0066a848);
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam0066a800 + 0x98))))((int4)(piRam0066a800),(int4)((int4)piStack_31c));
code_r0x004ceab6:
      xStack_4 = 0xffffffff;
      if (piStack_31c != (int4 *)0x0) {
        PetzDelete(piStack_31c);
        piStack_31c = (int4 *)0x0;
      }
      iStack_318 = iStack_318 + 1;
    } while (iStack_318 < iRam0066a368);
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef iRam0066a57c
#undef iRam0066a848
#undef piRam0066a800
#undef iRam0066a844
#undef iRam0066a578
#undef iRam0066a368
#undef piStack_31c
#undef iStack_318
#undef iStack_314
#undef iStack_310
#undef auStack_30c
#undef auStack_20c
#undef acStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4cec20 */
extern void __thiscall WinMenu__SetGotoMenuEnableState(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall PetzApp_CommandList__Push(int4 *this, int4 *a1);
#define piRam00658868 (*(int4 **)A(0x658868))
void __thiscall Oberon__PickArea(int4 *this, int4 a1_0, int4 a1_1);
#define iStack_1c (*(int4 *)(_stk+0))
#define iStack_18 (*(int4 *)(_stk+4))
#define iStack_14 (*(int4 *)(_stk+8))
#define iStack_10 (*(int4 *)(_stk+12))
void __thiscall Oberon__PickArea(int4 *this, volatile int4 a1_0, volatile int4 a1_1)

{
  char _stk[28] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;




  
  iStack_18 = a1_1;
  iStack_1c = a1_0;
  WinMenu__SetGotoMenuEnableState(piRam00658868);
  piVar5 = &iStack_1c;
  iVar2 = Get_ShlGlobals();
  ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7554)))((int4)(*(int4 *)(iVar2 + 0x540)),(int4)((int4)piVar5));
  iVar1 = iStack_18;
  iVar4 = iStack_1c;
  iVar2 = piRam00658868[0x17];
  iStack_14 = 9;
  iVar3 = Get_ShlGlobals();
  *(int4 *)(iVar3 + 0x504) = iVar4;
  *(int4 *)(iVar3 + 0x508) = iVar1;
  iVar4 = Get_ShlGlobals();
  *(xunknown1 *)(iVar4 + 0x50c) = 0;
  iStack_10 = iVar2;
  PetzApp_CommandList__Push((int4 *)A(0x6587e0),&iStack_14);
  return;
}
#undef piRam00658868
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10

/* 4cecb0 */
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam006696c0 (*(char **)A(0x6696c0))
int4 __thiscall Oberon__NewArea(int4 *this, char *a1);
int4 __thiscall Oberon__NewArea(int4 *this, char *a1)

{
  char *a2;
  int4 *a1_00;
  int4 *this_00;
  int4 iVar1;
  int4 a3;
  int4 a4;
  int4 a5;
  
  a2 = a1;
  a5 = 0;
  a4 = A(0x6476b8);
  a3 = A(0x63bf48);
  iVar1 = 0;
  a1_00 = (int4 *)XDownload__DLLNew(4,a1,0);
  iVar1 = RTDynamicCast(a1_00,iVar1,a3,a4,a5);
  if (iVar1 == 0) {
    SafeStringCopy((char *)A(0x6444a8),a2,0x3ff);
    pcRam006696c0 = (char *)0x6;
    AffinityDescriptor__dtor(this_00);
    a1 = pcRam006696c0;
    iVar1 = CxxThrowException((int4)&a1,A(0x5d7a48));
  }
  return iVar1;
}
#undef pcRam006696c0

/* 4ced30 */
extern int4 __cdecl Get_ShlGlobals(void);
extern bool __thiscall CShlGlobals__InverseTranslateANSIString(int4 *this, char *a1);
int4 __thiscall Oberon__GetArea(int4 *this, char *a1);
#define auStack_100 (*(uint1 (*) [256])(_stk+0))
int4 __thiscall Oberon__GetArea(int4 *this, char *a1)

{
  char _stk[256] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  int4 *piVar3;
  uint1 *puVar4;
  int4 iVar5;
  uint4 uVar6;
  uint4 uVar7;
  uint1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  int4 iVar11;
  bool bVar12;

  
  uVar6 = 0xffffffff;
  pcVar9 = a1;
  do {
    pcVar10 = pcVar9;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  puVar8 = (uint1 *)(pcVar10 + -uVar6);
  puVar4 = auStack_100;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)puVar4 = *(xunknown4 *)puVar8;
    puVar8 = puVar8 + 4;
    puVar4 = puVar4 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar4 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar8 = auStack_100;
  piVar3 = (int4 *)Get_ShlGlobals();
  CShlGlobals__InverseTranslateANSIString(piVar3,(char *)puVar8);
  iVar11 = 0;
  if (0 < this[0xe]) {
    piVar3 = (int4 *)(this[0xd] + 0xc);
    do {
      if (*piVar3 != 0) {
        puVar8 = (uint1 *)(*piVar3 + 0x32a);
        puVar4 = auStack_100;
        do {
          uVar2 = *puVar4;
          bVar12 = uVar2 < *puVar8;
          if (uVar2 != *puVar8) {
code_r0x004cedbd:
            iVar5 = (1 - (uint4)bVar12) - (uint4)(bVar12 != 0);
            goto code_r0x004cedc2;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar4[1];
          bVar12 = uVar2 < puVar8[1];
          if (uVar2 != puVar8[1]) goto code_r0x004cedbd;
          puVar4 = puVar4 + 2;
          puVar8 = puVar8 + 2;
        } while (uVar2 != 0);
        iVar5 = 0;
code_r0x004cedc2:
        if (iVar5 == 0) {
          return *(int4 *)(iVar11 * 0x10 + 0xc + this[0xd]);
        }
      }
      iVar11 = iVar11 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar11 < this[0xe]);
  }
  return 0;
}
#undef auStack_100

/* 4cee00 */
extern int4 __thiscall Host__GetHostTabs(int4 *this);
extern int4 __thiscall XSmartObject__ctor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall Host__GetHostList_4c11d0(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall Host__GetHostSize(int4 *this, int4 *a1, int4 a2);
#define iRam0066a678 (*(int4 *)A(0x66a678))
int4 __thiscall Oberon__SeeHost(int4 *this, int4 *a1);
#define piStack_28 (*(int4 **)(_stk+0))
#define iStack_24 (*(int4 *)(_stk+4))
#define xStack_20 (*(xunknown4 *)(_stk+8))
#define aiStack_1c (*(int4 (*) [3])(_stk+12))
#define xStack_10 (*(xunknown4 *)(_stk+24))
#define xStack_c (*(xunknown4 *)(_stk+28))
#define xStack_8 (*(xunknown4 *)(_stk+32))
#define iStack_4 (*(int4 *)(_stk+36))
int4 __thiscall Oberon__SeeHost(int4 *this, int4 *a1)

{
  char _stk[40] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  int4 iVar2;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 iVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  this_00 = a1;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar3 = 0;
  piStack_28 = (int4 *)0x0;
  iStack_24 = 0;
  xStack_20 = 0;
  piStack_28 = (int4 *)sub_463ff0(0);
  iStack_4 = 0;
  Host__GetHostTabs(a1);
  AffinityDescriptor__dtor(this_01);
  piVar1 = (int4 *)Match__ctor(aiStack_1c,0);
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  Host__GetHostList_4c11d0(a1,(int4 *)&piStack_28,piVar1,0);
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  XSmartObject__dtor(aiStack_1c);
  a1 = (int4 *)0x0;
  if (0 < iStack_24) {
    do {
      Host__GetHostTabs(this_00);
      AffinityDescriptor__dtor(this_02);
      iVar2 = piStack_28[iVar3 + 3];
      if (*(char *)(iVar2 + 0x3438) != '\0') {
        XSmartObject__ctor(aiStack_1c);
        aiStack_1c[0] = A(0x5a79b8);
        xStack_10 = 0;
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        (*(uint1*)((char*)&iStack_4+0)) = 2;
        iVar2 = Host__GetHostSize((int4 *)(iVar2 + 0x3430),aiStack_1c,0);
        (*(uint1*)((char*)&iStack_4+0)) = 0;
        iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
        XSmartObject__dtor(aiStack_1c);
        if (iVar2 != 0) {
          iRam0066a678 = iRam0066a678 + 1;
          if (piStack_28[iVar3 + 3] == 0) {
            piVar1 = (int4 *)0x0;
          }
          else {
            piVar1 = (int4 *)(piStack_28[iVar3 + 3] + 0x3430);
          }
          Oberon__SeeHost(this,piVar1);
          iRam0066a678 = iRam0066a678 + -1;
        }
      }
      a1 = (int4 *)((int4)a1 + 1);
      iVar3 = iVar3 + 4;
    } while ((int4)a1 < iStack_24);
  }
  Host__GetHostTabs(this_00);
  AffinityDescriptor__dtor(this_03);
  iStack_4 = 0xffffffff;
  if (iStack_24 != 0) {
    piVar1 = piStack_28;
    iVar3 = iStack_24;
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar1 + 8))))((int4)(piVar1),(int4)(0));
      piVar1 = piVar1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (piStack_28 != (int4 *)0x0) {
    PetzDelete(piStack_28);
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this_00;
}
#undef iRam0066a678
#undef piStack_28
#undef iStack_24
#undef xStack_20
#undef aiStack_1c
#undef xStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
