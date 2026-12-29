#include "petz.h"

/* 44faa0 */
int4 __cdecl sub_44faa0(int4 a1, int4 a2);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define iStack_10 (*(int4 *)(_stk+16))
#define iStack_c (*(int4 *)(_stk+20))
#define iStack_8 (*(int4 *)(_stk+24))
#define piStack_4 (*(int4 **)(_stk+28))
int4 __cdecl sub_44faa0(int4 a1, int4 a2)

{
  char _stk[32] __attribute__((aligned(4)));

  int2 iVar1;
  int2 *piVar2;
  int2 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  int4 iVar8;








  
  iVar5 = *(int4 *)(*(int4 *)(a1 + 0x1a8) + 0x18);
  iStack_1c = *(int4 *)(a2 + 4);
  a1 = *(int4 *)(a2 + 8);
  iStack_18 = *(int4 *)(a2 + 0xc);
  iStack_14 = *(int4 *)(a2 + 0x10);
  iStack_8 = *(int4 *)(a2 + 0x14);
  iStack_20 = *(int4 *)a2;
  if (iStack_20 < iStack_1c) {
    if (iStack_20 <= iStack_1c) {
      piStack_4 = (int4 *)(iVar5 + iStack_20 * 4);
      iStack_10 = iStack_20;
      do {
        if (a1 <= iStack_18) {
          piVar2 = (int2 *)(*piStack_4 + (a1 * 0x20 + iStack_14) * 2);
          iVar8 = iStack_14;
          iVar7 = a1;
          piVar3 = piVar2;
          do {
            for (; iVar8 <= iStack_8; iVar8 = iVar8 + 1) {
              iVar1 = *piVar2;
              piVar2 = piVar2 + 1;
              if (iVar1 != 0) {
                *(int4 *)a2 = iStack_10;
                iStack_20 = iStack_10;
                goto code_r0x0044fb80;
              }
            }
            iVar7 = iVar7 + 1;
            piVar2 = piVar3 + 0x20;
            iVar8 = iStack_14;
            piVar3 = piVar2;
          } while (iVar7 <= iStack_18);
        }
        iStack_10 = iStack_10 + 1;
        piStack_4 = piStack_4 + 1;
      } while (iStack_10 <= iStack_1c);
    }
code_r0x0044fb80:
    if (iStack_20 < iStack_1c) {
      piStack_4 = (int4 *)(iVar5 + iStack_1c * 4);
      iStack_10 = iStack_1c;
      do {
        if (a1 <= iStack_18) {
          piVar2 = (int2 *)(*piStack_4 + (a1 * 0x20 + iStack_14) * 2);
          iVar8 = iStack_14;
          iVar7 = a1;
          piVar3 = piVar2;
          do {
            for (; iVar8 <= iStack_8; iVar8 = iVar8 + 1) {
              iVar1 = *piVar2;
              piVar2 = piVar2 + 1;
              if (iVar1 != 0) {
                iStack_1c = iStack_10;
                *(int4 *)(a2 + 4) = iStack_10;
                goto code_r0x0044fc00;
              }
            }
            iVar7 = iVar7 + 1;
            piVar2 = piVar3 + 0x20;
            iVar8 = iStack_14;
            piVar3 = piVar2;
          } while (iVar7 <= iStack_18);
        }
        iStack_10 = iStack_10 + -1;
        piStack_4 = piStack_4 + -1;
      } while (iStack_20 <= iStack_10);
    }
  }
code_r0x0044fc00:
  if (a1 < iStack_18) {
    if (a1 <= iStack_18) {
      iVar8 = (a1 * 0x20 + iStack_14) * 2;
      iStack_10 = a1;
      do {
        if (iStack_20 <= iStack_1c) {
          piVar6 = (int4 *)(iVar5 + iStack_20 * 4);
          iVar7 = iStack_20;
          do {
            piVar2 = (int2 *)(*piVar6 + iVar8);
            for (iVar4 = iStack_14; iVar4 <= iStack_8; iVar4 = iVar4 + 1) {
              iVar1 = *piVar2;
              piVar2 = piVar2 + 1;
              if (iVar1 != 0) {
                a1 = iStack_10;
                *(int4 *)(a2 + 8) = iStack_10;
                goto code_r0x0044fc89;
              }
            }
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar7 <= iStack_1c);
        }
        iStack_10 = iStack_10 + 1;
        iVar8 = iVar8 + 0x40;
      } while (iStack_10 <= iStack_18);
    }
code_r0x0044fc89:
    if (a1 < iStack_18) {
      iVar8 = (iStack_18 * 0x20 + iStack_14) * 2;
      iStack_10 = iStack_18;
      do {
        if (iStack_20 <= iStack_1c) {
          piVar6 = (int4 *)(iVar5 + iStack_20 * 4);
          iVar7 = iStack_20;
          do {
            piVar2 = (int2 *)(iVar8 + *piVar6);
            for (iVar4 = iStack_14; iVar4 <= iStack_8; iVar4 = iVar4 + 1) {
              iVar1 = *piVar2;
              piVar2 = piVar2 + 1;
              if (iVar1 != 0) {
                iStack_18 = iStack_10;
                *(int4 *)(a2 + 0xc) = iStack_10;
                goto code_r0x0044fd06;
              }
            }
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar7 <= iStack_1c);
        }
        iStack_10 = iStack_10 + -1;
        iVar8 = iVar8 + -0x40;
      } while (a1 <= iStack_10);
    }
  }
code_r0x0044fd06:
  iVar8 = iStack_14;
  if (iStack_14 < iStack_8) {
    for (; iVar8 <= iStack_8; iVar8 = iVar8 + 1) {
      if (iStack_20 <= iStack_1c) {
        piVar6 = (int4 *)(iVar5 + iStack_20 * 4);
        iVar7 = iStack_20;
        do {
          piVar2 = (int2 *)(*piVar6 + (a1 * 0x20 + iVar8) * 2);
          for (iVar4 = a1; iVar4 <= iStack_18; iVar4 = iVar4 + 1) {
            if (*piVar2 != 0) {
              *(int4 *)(a2 + 0x10) = iVar8;
              iStack_14 = iVar8;
              goto code_r0x0044fd86;
            }
            piVar2 = piVar2 + 0x20;
          }
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 <= iStack_1c);
      }
    }
code_r0x0044fd86:
    if (iStack_14 < iStack_8) {
      iStack_10 = iStack_8;
      do {
        if (iStack_20 <= iStack_1c) {
          piVar6 = (int4 *)(iVar5 + iStack_20 * 4);
          iVar8 = iStack_20;
          do {
            piVar2 = (int2 *)((a1 * 0x20 + iStack_10) * 2 + *piVar6);
            for (iVar7 = a1; iVar7 <= iStack_18; iVar7 = iVar7 + 1) {
              if (*piVar2 != 0) {
                iStack_8 = iStack_10;
                *(int4 *)(a2 + 0x14) = iStack_10;
                goto code_r0x0044fdfe;
              }
              piVar2 = piVar2 + 0x20;
            }
            iVar8 = iVar8 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar8 <= iStack_1c);
        }
        iStack_10 = iStack_10 + -1;
      } while (iStack_14 <= iStack_10);
    }
  }
code_r0x0044fdfe:
  iVar8 = (iStack_8 - iStack_14) * 8;
  iVar4 = (iStack_18 - a1) * 0xc;
  iVar7 = (iStack_1c - iStack_20) * 0x10;
  *(int4 *)(a2 + 0x18) = iVar8 * iVar8 + iVar4 * iVar4 + iVar7 * iVar7;
  iVar8 = 0;
  if (iStack_1c < iStack_20) {
    *(xunknown4 *)(a2 + 0x1c) = 0;
    return iStack_20;
  }
  iStack_10 = (iStack_1c - iStack_20) + 1;
  piStack_4 = (int4 *)(iVar5 + iStack_20 * 4);
  do {
    if (a1 <= iStack_18) {
      piVar2 = (int2 *)(*piStack_4 + (a1 * 0x20 + iStack_14) * 2);
      iStack_c = (iStack_18 - a1) + 1;
      do {
        if (iStack_14 <= iStack_8) {
          iVar5 = (iStack_8 - iStack_14) + 1;
          piVar3 = piVar2;
          do {
            if (*piVar3 != 0) {
              iVar8 = iVar8 + 1;
            }
            piVar3 = piVar3 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        piVar2 = piVar2 + 0x20;
        iStack_c = iStack_c + -1;
      } while (iStack_c != 0);
    }
    piStack_4 = piStack_4 + 1;
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  *(int4 *)(a2 + 0x1c) = iVar8;
  return 0;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef piStack_4

/* 44fef0 */
int4 __cdecl sub_44fef0(int4 a1, int4 a2, int4 a3);
#define iStack_30 (*(int4 *)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+4))
#define iStack_28 (*(int4 *)(_stk+8))
#define iStack_24 (*(int4 *)(_stk+12))
#define puStack_1c (*(uint2 **)(_stk+20))
#define iStack_18 (*(int4 *)(_stk+24))
#define iStack_14 (*(int4 *)(_stk+28))
int4 __cdecl sub_44fef0(int4 a1, int4 a2, int4 a3)

{
  char _stk[48] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  uint2 *puVar8;
  int4 iVar9;
  int4 iVar10;







  
  iVar10 = 0;
  iStack_2c = 0;
  piVar1 = (int4 *)(a2 + 0xc);
  iVar6 = *(int4 *)(a2 + 8);
  iVar3 = *(int4 *)(a2 + 0x10);
  piVar2 = (int4 *)(a2 + 0x14);
  iVar7 = *(int4 *)a2;
  iStack_28 = 0;
  iStack_24 = 0;
  if (iVar7 <= *(int4 *)(a2 + 4)) {
    iStack_30 = iVar7 * 8 + 4;
    iStack_14 = (*(int4 *)(a2 + 4) - iVar7) + 1;
    a2 = *(int4 *)(*(int4 *)(a1 + 0x1a8) + 0x18) + iVar7 * 4;
    do {
      if (iVar6 <= *piVar1) {
        iVar7 = iVar6 * 4 + 2;
        puStack_1c = (uint2 *)(*(int4 *)a2 + (iVar6 * 0x20 + iVar3) * 2);
        iStack_18 = (*piVar1 - iVar6) + 1;
        do {
          if (iVar3 <= *piVar2) {
            iVar5 = iVar3 * 8 + 4;
            iVar9 = (*piVar2 - iVar3) + 1;
            puVar8 = puStack_1c;
            do {
              uVar4 = (uint4)*puVar8;
              puVar8 = puVar8 + 1;
              if (uVar4 != 0) {
                iStack_2c = iStack_2c + iStack_30 * uVar4;
                iStack_28 = iStack_28 + iVar7 * uVar4;
                iVar10 = iVar10 + uVar4;
                iStack_24 = iStack_24 + iVar5 * uVar4;
              }
              iVar5 = iVar5 + 8;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
          iVar7 = iVar7 + 4;
          puStack_1c = puStack_1c + 0x20;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
      a2 = a2 + 4;
      iStack_30 = iStack_30 + 8;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  iVar6 = iVar10 >> 1;
  *(char *)(**(int4 **)(a1 + 0x74) + a3) = (char)((iVar6 + iStack_2c) / iVar10);
  *(char *)(*(int4 *)(*(int4 *)(a1 + 0x74) + 4) + a3) = (char)((iStack_28 + iVar6) / iVar10);
  iVar10 = (iStack_24 + iVar6) / iVar10;
  *(char *)(*(int4 *)(*(int4 *)(a1 + 0x74) + 8) + a3) = (char)iVar10;
  return iVar10;
}
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef puStack_1c
#undef iStack_18
#undef iStack_14

/* 44f070 */
extern int4 __cdecl sub_44f140(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44f070(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44f070(int4 a1, int4 a2, int4 a3, int4 a4)

{
  uint1 *puVar1;
  uint1 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  char *pcVar7;
  uint1 *puVar8;
  uint1 *puVar9;
  int4 iVar10;
  
  iVar3 = *(int4 *)(*(int4 *)(a1 + 0x1a8) + 0x18);
  iVar4 = *(int4 *)(a1 + 0x5c);
  iVar5 = a1;
  if (0 < a4) {
    iVar6 = a2 - a3;
    a2 = a4;
    do {
      puVar9 = *(uint1 **)(iVar6 + a3);
      pcVar7 = *(char **)a3;
      if (iVar4 != 0) {
        a4 = iVar4;
        do {
          uVar2 = *puVar9;
          puVar1 = puVar9 + 1;
          iVar5 = *(int4 *)(iVar3 + (uint4)(uVar2 >> 3) * 4);
          puVar8 = puVar9 + 2;
          iVar10 = (uint4)(*puVar1 >> 2) * 0x20 + (uint4)(*puVar8 >> 3);
          puVar9 = puVar9 + 3;
          if (*(int2 *)(iVar5 + iVar10 * 2) == 0) {
            sub_44f140(a1,(uint4)(uVar2 >> 3),(uint4)(*puVar1 >> 2),(uint4)(*puVar8 >> 3));
          }
          *pcVar7 = *(char *)(iVar5 + iVar10 * 2) + -1;
          pcVar7 = pcVar7 + 1;
          a4 = a4 + -1;
        } while (a4 != 0);
      }
      iVar5 = a3 + 4;
      a2 = a2 + -1;
      a3 = iVar5;
    } while (a2 != 0);
  }
  return iVar5;
}

/* 44f140 */
extern int4 __cdecl sub_44f440(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
int4 __cdecl sub_44f140(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_5b0 (*(int4 *)(_stk+0))
#define iStack_5ac (*(int4 *)(_stk+4))
#define piStack_5a8 (*(int4 **)(_stk+8))
#define iStack_5a4 (*(int4 *)(_stk+12))
#define auStack_580 (*(uint1 (*) [128])(_stk+48))
#define axStack_500 (*(xunknown1 (*) [256])(_stk+176))
#define aiStack_400 (*(int4 (*) [256])(_stk+432))
int4 __cdecl sub_44f140(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[1456] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 iVar5;
  int2 *piVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  int4 iVar10;
  uint1 *puVar11;
  int4 *piVar12;
  int4 iVar13;
  int4 a2_00;
  int4 iVar14;
  int4 a3_00;
  int4 iVar15;
  int4 a4_00;
  int4 iVar16;







  
  iVar9 = *(int4 *)(*(int4 *)(a1 + 0x1a8) + 0x18);
  iVar16 = *(int4 *)(a1 + 0x70);
  iStack_5a4 = 0x7fffffff;
  iVar14 = (a3 >> 3) * 0x20;
  a3_00 = iVar14 + 2;
  iVar13 = (a2 >> 2) * 0x20;
  iVar15 = (a4 >> 2) * 0x20;
  a2_00 = iVar13 + 4;
  a4_00 = iVar15 + 4;
  iStack_5b0 = 0;
  if (0 < iVar16) {
    piStack_5a8 = aiStack_400;
    piVar12 = *(int4 **)(a1 + 0x74);
    iVar1 = *piVar12;
    iVar2 = piVar12[1];
    iVar3 = piVar12[2];
    do {
      uVar4 = (uint4)*(uint1 *)(iVar1 + iStack_5b0);
      if ((int4)uVar4 < a2_00) {
        iVar10 = (uVar4 - a2_00) * 2;
        iVar10 = iVar10 * iVar10;
        iVar5 = uVar4 - (iVar13 + 0x1c);
      }
      else {
        iVar5 = iVar13 + 0x1c;
        if (iVar5 < (int4)uVar4) {
          iVar10 = (uVar4 - iVar5) * 2;
          iVar10 = iVar10 * iVar10;
        }
        else {
          iVar10 = 0;
          if ((int4)uVar4 <= iVar13 + 0x1c + a2_00 >> 1) {
            iVar5 = uVar4 - iVar5;
            goto code_r0x0044f248;
          }
        }
        iVar5 = uVar4 - a2_00;
      }
code_r0x0044f248:
      uVar4 = (uint4)*(uint1 *)(iVar2 + iStack_5b0);
      if ((int4)uVar4 < a3_00) {
        iVar7 = (uVar4 - a3_00) * 3;
        iVar10 = iVar10 + iVar7 * iVar7;
        iVar7 = uVar4 - (iVar14 + 0x1e);
      }
      else {
        iVar7 = iVar14 + 0x1e;
        if (iVar7 < (int4)uVar4) {
          iVar7 = (uVar4 - iVar7) * 3;
          iVar10 = iVar10 + iVar7 * iVar7;
        }
        else if ((int4)uVar4 <= iVar14 + 0x1e + a3_00 >> 1) {
          iVar7 = uVar4 - iVar7;
          goto code_r0x0044f294;
        }
        iVar7 = uVar4 - a3_00;
      }
code_r0x0044f294:
      uVar4 = (uint4)*(uint1 *)(iVar3 + iStack_5b0);
      if ((int4)uVar4 < a4_00) {
        iVar10 = iVar10 + (uVar4 - a4_00) * (uVar4 - a4_00);
        iVar8 = uVar4 - (iVar15 + 0x1c);
      }
      else {
        iVar8 = iVar15 + 0x1c;
        if (iVar8 < (int4)uVar4) {
          iVar10 = iVar10 + (uVar4 - iVar8) * (uVar4 - iVar8);
        }
        else if ((int4)uVar4 <= iVar15 + 0x1c + a4_00 >> 1) {
          iVar8 = uVar4 - iVar8;
          goto code_r0x0044f2ef;
        }
        iVar8 = uVar4 - a4_00;
      }
code_r0x0044f2ef:
      iVar5 = iVar5 * 2 * iVar5 * 2 + iVar7 * 3 * iVar7 * 3 + iVar8 * iVar8;
      *piStack_5a8 = iVar10;
      if (iVar5 < iStack_5a4) {
        iStack_5a4 = iVar5;
      }
      piStack_5a8 = piStack_5a8 + 1;
      iStack_5b0 = iStack_5b0 + 1;
    } while (iStack_5b0 < iVar16);
  }
  iStack_5ac = 0;
  iStack_5b0 = 0;
  if (0 < iVar16) {
    piStack_5a8 = aiStack_400;
    do {
      if (*piStack_5a8 <= iStack_5a4) {
        axStack_500[iStack_5ac] = (xunknown1)iStack_5b0;
        iStack_5ac = iStack_5ac + 1;
      }
      iStack_5b0 = iStack_5b0 + 1;
      piStack_5a8 = piStack_5a8 + 1;
    } while (iStack_5b0 < iVar16);
  }
  sub_44f440(a1,a2_00,a3_00,a4_00,iStack_5ac,(int4)axStack_500,(int4)auStack_580);
  puVar11 = auStack_580;
  iStack_5a4 = 4;
  piVar12 = (int4 *)(iVar9 + (a2 >> 2) * 0x10);
  do {
    iVar16 = 8;
    iVar9 = ((a3 >> 3) * 0x100 + (a4 >> 2) * 4) * 2;
    do {
      iVar13 = 4;
      piVar6 = (int2 *)(*piVar12 + iVar9);
      do {
        *piVar6 = *puVar11 + 1;
        piVar6 = piVar6 + 1;
        puVar11 = puVar11 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      iVar9 = iVar9 + 0x40;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    piVar12 = piVar12 + 1;
    iStack_5a4 = iStack_5a4 + -1;
  } while (iStack_5a4 != 0);
  return 0;
}
#undef iStack_5b0
#undef iStack_5ac
#undef piStack_5a8
#undef iStack_5a4
#undef auStack_580
#undef axStack_500
#undef aiStack_400

/* 44f440 */
int4 __cdecl sub_44f440(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7);
#define iStack_220 (*(int4 *)(_stk+0))
#define iStack_21c (*(int4 *)(_stk+4))
#define iStack_218 (*(int4 *)(_stk+8))
#define iStack_214 (*(int4 *)(_stk+12))
#define iStack_210 (*(int4 *)(_stk+16))
#define iStack_20c (*(int4 *)(_stk+20))
#define aiStack_200 (*(int4 (*) [128])(_stk+32))
int4 __cdecl sub_44f440(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7)

{
  char _stk[544] __attribute__((aligned(4)));

  uint1 uVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  uint4 uVar7;
  uint1 *puVar8;
  int4 iVar9;
  int4 *piVar10;







  
  piVar10 = aiStack_200;
  for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar10 = 0x7fffffff;
    piVar10 = piVar10 + 1;
  }
  iVar3 = 0;
  iStack_218 = 0;
  if (0 < a5) {
    do {
      iStack_220 = 4;
      uVar1 = *(uint1 *)(iStack_218 + a6);
      uVar7 = (uint4)uVar1;
      piVar10 = *(int4 **)(a1 + 0x74);
      iVar2 = (a2 - (uint4)*(uint1 *)(uVar7 + *piVar10)) * 2;
      iVar4 = a3 - (uint4)*(uint1 *)(piVar10[1] + uVar7);
      iVar3 = iVar4 * 3;
      iVar5 = a4 - (uint4)*(uint1 *)(piVar10[2] + uVar7);
      iVar3 = iVar5 * iVar5 + iVar3 * iVar3 + iVar2 * iVar2;
      piVar10 = aiStack_200;
      iStack_20c = (iVar2 + 8) * 0x20;
      puVar8 = (uint1 *)a7;
      do {
        iStack_214 = 8;
        iStack_21c = iVar3;
        iStack_210 = (iVar4 * 9 + 0x12) * 8;
        do {
          iVar9 = 4;
          iVar2 = iStack_21c;
          iVar6 = (iVar5 + 4) * 0x10;
          do {
            if (iVar2 < *piVar10) {
              *piVar10 = iVar2;
              *puVar8 = uVar1;
            }
            iVar2 = iVar2 + iVar6;
            iVar6 = iVar6 + 0x80;
            piVar10 = piVar10 + 1;
            puVar8 = puVar8 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          iStack_21c = iStack_21c + iStack_210;
          iStack_210 = iStack_210 + 0x120;
          iStack_214 = iStack_214 + -1;
        } while (iStack_214 != 0);
        iVar3 = iVar3 + iStack_20c;
        iStack_20c = iStack_20c + 0x200;
        iStack_220 = iStack_220 + -1;
      } while (iStack_220 != 0);
      iVar3 = iStack_218 + 1;
      iStack_218 = iVar3;
    } while (iVar3 < a5);
  }
  return iVar3;
}
#undef iStack_220
#undef iStack_21c
#undef iStack_218
#undef iStack_214
#undef iStack_210
#undef iStack_20c
#undef aiStack_200

/* 44f5a0 */
extern int4 __cdecl sub_44f140(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __cdecl sub_44f5a0(int4 a1, int4 a2, int4 a3, int4 a4);
#define iStack_54 (*(int4 *)(_stk+0))
#define iStack_50 (*(int4 *)(_stk+4))
#define iStack_4c (*(int4 *)(_stk+8))
#define iStack_44 (*(int4 *)(_stk+16))
#define iStack_40 (*(int4 *)(_stk+20))
#define iStack_3c (*(int4 *)(_stk+24))
#define iStack_38 (*(int4 *)(_stk+28))
#define iStack_34 (*(int4 *)(_stk+32))
#define iStack_28 (*(int4 *)(_stk+44))
int4 __cdecl sub_44f5a0(int4 a1, int4 a2, int4 a3, int4 a4)

{
  char _stk[84] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 iVar8;
  int4 iVar9;
  uint4 uVar10;
  uint4 uVar11;
  uint4 uVar12;
  int4 iVar13;
  int4 *piVar14;
  int2 *piVar15;
  int4 iVar16;
  int4 iVar17;
  int4 iVar18;
  int4 iVar19;
  int4 iVar20;









  
  iVar1 = *(int4 *)(a1 + 0x1a8);
  iVar2 = *(int4 *)(a1 + 0x120);
  iVar3 = *(int4 *)(iVar1 + 0x18);
  iVar4 = *(int4 *)(iVar1 + 0x28);
  iVar5 = *(int4 *)(a1 + 0x5c);
  piVar14 = *(int4 **)(a1 + 0x74);
  iVar6 = *piVar14;
  iVar7 = piVar14[1];
  iVar8 = piVar14[2];
  if (0 < a4) {
    iStack_28 = a4;
    iVar16 = a2 - a3;
    piVar14 = (int4 *)a3;
    do {
      a3 = *(int4 *)((int4)piVar14 + iVar16);
      a2 = *piVar14;
      if (*(char *)(iVar1 + 0x24) == '\0') {
        piVar15 = *(int2 **)(iVar1 + 0x20);
        iStack_38 = 1;
        a4 = 3;
        *(xunknown1 *)(iVar1 + 0x24) = 1;
      }
      else {
        iStack_38 = -1;
        a4 = -3;
        *(xunknown1 *)(iVar1 + 0x24) = 0;
        a3 = a3 + iVar5 * 3 + -3;
        a2 = a2 + -1 + iVar5;
        piVar15 = (int2 *)(*(int4 *)(iVar1 + 0x20) + (iVar5 * 3 + 3) * 2);
      }
      iStack_3c = 0;
      iStack_40 = 0;
      iStack_44 = 0;
      iVar17 = 0;
      iVar19 = 0;
      iVar18 = 0;
      iStack_4c = 0;
      (*(uint2*)((char*)&iStack_4c+0)) = 0;
      iStack_50 = 0;
      (*(uint2*)((char*)&iStack_50+0)) = 0;
      iStack_54 = 0;
      (*(uint2*)((char*)&iStack_54+0)) = 0;
      if (iVar5 != 0) {
        iStack_34 = iVar5;
        while( true ) {
          uVar10 = (uint4)*(uint1 *)(*(int4 *)(iVar4 + (piVar15[a4] + 8 + iVar18 >> 4) * 4) +
                                     (uint4)*(uint1 *)a3 + iVar2);
          uVar11 = (uint4)*(uint1 *)(*(int4 *)(iVar4 + (piVar15[a4 + 1] + 8 + iVar19 >> 4) * 4) +
                                     (uint4)*(uint1 *)(a3 + 1) + iVar2);
          uVar12 = (uint4)*(uint1 *)(*(int4 *)(iVar4 + (piVar15[a4 + 2] + 8 + iVar17 >> 4) * 4) +
                                     (uint4)*(uint1 *)(a3 + 2) + iVar2);
          iVar17 = (int4)uVar11 >> 2;
          iVar13 = (int4)uVar12 >> 3;
          iVar9 = iVar17 * 0x20 + iVar13;
          iVar19 = (int4)uVar10 >> 3;
          iVar18 = *(int4 *)(iVar3 + iVar19 * 4);
          if (*(int2 *)(iVar18 + iVar9 * 2) == 0) {
            sub_44f140(a1,iVar19,iVar17,iVar13);
          }
          iVar18 = *(uint2 *)(iVar18 + iVar9 * 2) - 1;
          *(char *)a2 = (char)iVar18;
          iVar13 = uVar10 - *(uint1 *)(iVar18 + iVar6);
          iVar20 = uVar11 - *(uint1 *)(iVar18 + iVar7);
          iVar9 = uVar12 - *(uint1 *)(iVar18 + iVar8);
          *piVar15 = (int2)iStack_54 + (int2)iVar13 * 3;
          iStack_54 = iStack_44 + iVar13 * 5;
          iVar18 = iVar13 * 7;
          piVar15[1] = (int2)iStack_50 + (int2)iVar20 * 3;
          iStack_50 = iStack_40 + iVar20 * 5;
          iVar19 = iVar20 * 7;
          piVar15[2] = (int2)iStack_4c + (int2)iVar9 * 3;
          iStack_4c = iStack_3c + iVar9 * 5;
          iVar17 = iVar9 * 7;
          a3 = a3 + a4;
          piVar15 = piVar15 + a4;
          a2 = a2 + iStack_38;
          iStack_34 = iStack_34 + -1;
          if (iStack_34 == 0) break;
          iStack_44 = iVar13;
          iStack_40 = iVar20;
          iStack_3c = iVar9;
        }
      }
      *piVar15 = (int2)iStack_54;
      piVar15[1] = (int2)iStack_50;
      piVar15[2] = (int2)iStack_4c;
      piVar14 = piVar14 + 1;
      iStack_28 = iStack_28 + -1;
    } while (iStack_28 != 0);
    a4 = 0;
  }
  return a4;
}
#undef iStack_54
#undef iStack_50
#undef iStack_4c
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_28

/* 44f880 */
extern int4 __cdecl sub_44faa0(int4 a1, int4 a2);
extern int4 __cdecl sub_44fef0(int4 a1, int4 a2, int4 a3);
int4 __cdecl sub_44f880(int4 a1);
#define iStack_18 (*(int4 *)(_stk+0))
#define iStack_14 (*(int4 *)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
int4 __cdecl sub_44f880(int4 a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *a2;
  int4 *piVar2;
  int4 iVar3;
  int4 *a2_00;
  char cVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;



  
  iVar1 = *(int4 *)(a1 + 0x1a8);
  *(xunknown4 *)(a1 + 0x74) = *(xunknown4 *)(iVar1 + 0x10);
  iVar6 = *(int4 *)(iVar1 + 0x14);
  a2 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)**(xunknown4 **)(a1 + 4))))((int4)(a1),(int4)(1),(int4)(iVar6 << 5));
  *a2 = 0;
  a2[1] = 0x1f;
  a2[2] = 0;
  a2[3] = 0x3f;
  a2[4] = 0;
  a2[5] = 0x1f;
  sub_44faa0(a1,(int4)a2);
  iStack_18 = 1;
  if (1 < iVar6) {
    piVar7 = a2 + 0xb;
    iStack_10 = 2;
    do {
      if (iVar6 < iStack_10) {
        iVar5 = 0;
        a2_00 = (int4 *)0x0;
        if (0 < iStack_10) {
          piVar2 = a2 + 6;
          iStack_14 = iStack_18;
          do {
            if (iVar5 < *piVar2) {
              a2_00 = piVar2 + -6;
              iVar5 = *piVar2;
            }
            piVar2 = piVar2 + 8;
            iStack_14 = iStack_14 + -1;
          } while (iStack_14 != 0);
        }
      }
      else {
        iVar5 = 0;
        a2_00 = (int4 *)0x0;
        if (0 < iStack_10) {
          piVar2 = a2 + 7;
          iStack_14 = iStack_18;
          do {
            if ((iVar5 < *piVar2) && (0 < piVar2[-1])) {
              a2_00 = piVar2 + -7;
              iVar5 = *piVar2;
            }
            piVar2 = piVar2 + 8;
            iStack_14 = iStack_14 + -1;
          } while (iStack_14 != 0);
        }
      }
      if (a2_00 == (int4 *)0x0) break;
      piVar2 = piVar7 + -3;
      piVar7[-2] = a2_00[1];
      *piVar7 = a2_00[3];
      piVar7[2] = a2_00[5];
      *piVar2 = *a2_00;
      piVar7[-1] = a2_00[2];
      piVar7[1] = a2_00[4];
      iVar3 = (a2_00[1] - *a2_00) * 0x10;
      iVar5 = (a2_00[3] - a2_00[2]) * 0xc;
      cVar4 = iVar3 <= iVar5;
      if (!(bool)cVar4) {
        iVar5 = iVar3;
      }
      if (iVar5 < (a2_00[5] - a2_00[4]) * 8) {
        cVar4 = ((char)0x02);
      }
      if (cVar4 == '\0') {
        iVar5 = (a2_00[1] + *a2_00) / 2;
        a2_00[1] = iVar5;
        *piVar2 = iVar5 + 1;
      }
      else if (cVar4 == ((char)0x01)) {
        iVar5 = (a2_00[3] + a2_00[2]) / 2;
        a2_00[3] = iVar5;
        piVar7[-1] = iVar5 + 1;
      }
      else if (cVar4 == ((char)0x02)) {
        iVar5 = (a2_00[4] + a2_00[5]) / 2;
        a2_00[5] = iVar5;
        piVar7[1] = iVar5 + 1;
      }
      sub_44faa0(a1,(int4)a2_00);
      sub_44faa0(a1,(int4)piVar2);
      iStack_18 = iStack_18 + 1;
      iStack_10 = iStack_10 + 2;
      piVar7 = piVar7 + 8;
    } while (iStack_18 < iVar6);
  }
  iVar6 = 0;
  if (0 < iStack_18) {
    do {
      sub_44fef0(a1,(int4)a2,iVar6);
      iVar6 = iVar6 + 1;
      a2 = a2 + 8;
    } while (iVar6 < iStack_18);
  }
  *(int4 *)(a1 + 0x70) = iStack_18;
  *(xunknown4 *)(*(int4 *)a1 + 0x14) = 0x60;
  *(int4 *)(*(int4 *)a1 + 0x18) = iStack_18;
  iVar6 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)(*(int4 *)a1 + 4))))((int4)(a1),(int4)(1));
  *(xunknown1 *)(iVar1 + 0x1c) = 1;
  return iVar6;
}
#undef iStack_18
#undef iStack_14
#undef iStack_10
