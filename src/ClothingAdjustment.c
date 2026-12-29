#include "petz.h"

/* 42acd0 */
#define pcRam005a7268 (*(code **)A(0x5a7268))
#define pcRam005a7274 (*(code **)A(0x5a7274))
void __thiscall ClothingAdjustment__StreamOut(int4 *this, int4 *a1);
void __thiscall ClothingAdjustment__StreamOut(int4 *this, int4 *a1)

{
  code *pcVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *piVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  
  pcVar2 = pcRam005a7274;
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(A(0x63c31c)));
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar3));
  pcVar1 = pcRam005a7268;
  piVar5 = (int4 *)A(0x63bff0);
  this = this + 2;
  do {
    if ((char)this[-2] != '\0') {
      iVar3 = A(0x63b064);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(a1),(int4)(*piVar5));
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar3));
      iVar3 = this[1];
      iVar7 = *this;
      iVar8 = A(0x63b064);
      iVar6 = A(0x63b064);
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(this[-1]));
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar6));
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(iVar7));
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(iVar8));
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7268)))((int4)(piVar4),(int4)(iVar3));
      iVar3 = this[3];
      iVar7 = this[2];
      piVar4 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7274)))((int4)(piVar4),(int4)(A(0x63b064)));
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,float8))(*(int4*)A(0x5a726c)))((int4)(piVar4),(float8)(F8(CONCAT44(iVar3,iVar7))));
      ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7278)))((int4)(iVar3));
    }
    piVar5 = piVar5 + 1;
    this = this + 6;
  } while ((int4)piVar5 < A(0x63c038));
  return;
}
#undef pcRam005a7268
#undef pcRam005a7274

/* 42ad80 */
#define fRam005a89e8 (*(float8 *)A(0x5a89e8))
void __thiscall ClothingAdjustment__Average(int4 *this, int4 *a1, int4 *a2, int4 a3);
#define piStack_14 (*(int4 **)(_stk+0))
void __thiscall ClothingAdjustment__Average(int4 *this, int4 *a1, int4 *a2, int4 a3)

{
  char _stk[20] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 *piVar9;

  
  piVar8 = a2 + 2;
  iVar7 = (int4)a1 - (int4)a2;
  iVar6 = (int4)this - (int4)a1;
  piVar9 = a1 + 1;
  a1 = (int4 *)0x12;
  piStack_14 = this;
  do {
    if ((char)*piStack_14 != '\0') {
      iVar1 = *(int4 *)(iVar7 + (int4)piVar8);
      iVar2 = *piVar8;
      iVar3 = piVar9[2];
      iVar4 = piVar8[1];
      piVar5 = (int4 *)(iVar6 + (int4)piVar9);
      *piVar5 = ((piVar8[-1] - *piVar9) * a3) / 100 + *piVar9;
      piVar5[1] = ((iVar2 - iVar1) * a3) / 100 + iVar1;
      piVar5[2] = ((iVar4 - iVar3) * a3) / 100 + iVar3;
      *(float8 *)(piStack_14 + 4) =
           (*(float8 *)(piVar8 + 2) - *(float8 *)(piVar9 + 3)) * (float8)a3 * fRam005a89e8 +
           *(float8 *)(piVar9 + 3);
    }
    piVar9 = piVar9 + 6;
    piVar8 = piVar8 + 6;
    piStack_14 = piStack_14 + 6;
    a1 = (int4 *)((int4)a1 + -1);
  } while (a1 != (int4 *)0x0);
  return;
}
#undef fRam005a89e8
#undef piStack_14

/* 42aa50 */
extern int4 __thiscall sub_42acb0(int4 *this);
extern int4 __thiscall LinezDict__GetNextLine(int4 *this);
extern int4 __cdecl sub_42aea0(int4 a1);
#define pcRam005a7298 (*(code **)A(0x5a7298))
int4 __thiscall ClothingAdjustment__ctor(int4 *this, int4 *a1);
#define iStack_178 (*(int4 *)(_stk+0))
#define piStack_174 (*(int4 **)(_stk+4))
#define iStack_170 (*(int4 *)(_stk+8))
#define iStack_16c (*(int4 *)(_stk+12))
#define aiStack_168 (*(int4 (*) [23])(_stk+16))
#define auStack_10c (*(uint1 (*) [256])(_stk+108))
#define xStack_c (*(xunknown4 *)(_stk+364))
#define xStack_8 (*(xunknown4 *)(_stk+368))
#define xStack_4 (*(xunknown4 *)(_stk+372))
int4 __thiscall ClothingAdjustment__ctor(int4 *this, int4 *a1)

{
  char _stk[376] __attribute__((aligned(4)));

  uint1 uVar1;
  int4 *piVar2;
  int4 *piVar3;
  uint1 *puVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  uint1 *puVar8;
  int4 iVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar10;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar9 = 0x12;
  piVar2 = this;
  do {
    sub_42acb0(piVar2);
    piVar2 = piVar2 + 6;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  piStack_174 = a1 + 0x5f;
  iVar9 = LinezDict__GetNextLine(piStack_174);
  do {
    if (iVar9 == 0) {
      *unaff_FS_OFFSET = xStack_c;
      return (int4)this;
    }
    aiStack_168[0] = A(0x5a8980);
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_168 + 3));
    xStack_4 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_168),(int4)(iVar9),(int4)(0));
    *(xunknown4 *)((int4)aiStack_168 + *(int4 *)(aiStack_168[0] + 4)) = A(0x5a897c);
    xStack_4 = 1;
    ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7298)))((int4)((int4)aiStack_168));
    piVar2 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a729c)))((int4)(aiStack_168),(int4)((int4)auStack_10c));
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar2),(int4)((int4)pcRam005a7298));
    if (((*(uint1 *)(*(int4 *)(*piVar3 + 4) + 8 + (int4)piVar3) & 1) == 0) &&
       (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar2),(int4)((int4)&iStack_170)), (char)iStack_170 != ',')) {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar2),(int4)(iStack_170));
    }
    iVar9 = 1;
    pxVar7 = (xunknown4 *)A(0x63bff4);
    do {
      puVar8 = (uint1 *)*pxVar7;
      puVar4 = auStack_10c;
      do {
        uVar1 = *puVar4;
        bVar10 = uVar1 < *puVar8;
        if (uVar1 != *puVar8) {
code_r0x0042ab89:
          iVar5 = (1 - (uint4)bVar10) - (uint4)(bVar10 != 0);
          goto code_r0x0042ab8e;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar10 = uVar1 < puVar8[1];
        if (uVar1 != puVar8[1]) goto code_r0x0042ab89;
        puVar4 = puVar4 + 2;
        puVar8 = puVar8 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
code_r0x0042ab8e:
      if (iVar5 == 0) break;
      pxVar7 = pxVar7 + 1;
      iVar9 = iVar9 + 1;
    } while (pxVar7 < (xunknown4 *)A(0x63c038));
    piVar2 = this + iVar9 * 6;
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_168),(int4)((int4)(piVar2 + 1)));
    sub_42aea0((int4)piVar3);
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(piVar2 + 2)));
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar3),(int4)((int4)pcRam005a7298));
    if (((*(uint1 *)(*(int4 *)(*piVar6 + 4) + 8 + (int4)piVar6) & 1) == 0) &&
       (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar3),(int4)((int4)&iStack_178)), (char)iStack_178 != ',')) {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar3),(int4)(iStack_178));
    }
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(piVar3),(int4)((int4)(piVar2 + 3)));
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar3),(int4)((int4)pcRam005a7298));
    if (((*(uint1 *)(*(int4 *)(*piVar6 + 4) + 8 + (int4)piVar6) & 1) == 0) &&
       (((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar3),(int4)((int4)&iStack_16c)), (char)iStack_16c != ',')) {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar3),(int4)(iStack_16c));
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7270)))((int4)(piVar3),(int4)((int4)(piVar2 + 4)));
    *(xunknown1 *)piVar2 = 1;
    xStack_4 = 0xffffffff;
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_168 + 3));
    ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_168 + 3));
    iVar9 = LinezDict__GetNextLine(piStack_174);
  } while( true );
}
#undef pcRam005a7298
#undef iStack_178
#undef piStack_174
#undef iStack_170
#undef iStack_16c
#undef aiStack_168
#undef auStack_10c
#undef xStack_c
#undef xStack_8
#undef xStack_4
