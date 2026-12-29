#include "petz.h"

/* 425f70 */
extern void __thiscall LinezCache__ClearCache(int4 *this);
extern int4 __cdecl sub_406510(int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
void __thiscall LinezCache__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall LinezCache__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *a1;
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iStack_4 = 2;
  LinezCache__ClearCache(this);
  a1 = (void *)this[0x66];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (a1 != (void *)0x0) {
    PetzDelete(a1);
    this[0x66] = 0;
  }
  iVar2 = this[0x60];
  iVar1 = this[0x5f];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (iVar2 != 0) {
    piVar3 = (int4 *)(iVar1 + 4);
    do {
      CharacterSprite__DispatchGoals(piVar3,*piVar3,(int4 *)piVar3[1]);
      sub_406510((int4)piVar3);
      piVar3 = piVar3 + 5;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[0x5f] != (void *)0x0) {
    PetzDelete((void *)this[0x5f]);
    this[0x5f] = 0;
  }
  iVar2 = this[0x5d];
  piVar3 = (int4 *)this[0x5c];
  iStack_4 = 0xffffffff;
  if (iVar2 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[0x5c] != (void *)0x0) {
    PetzDelete((void *)this[0x5c]);
    this[0x5c] = 0;
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 433a10 */
#define pcRam005a7364 (*(code **)A(0x5a7364))
#define pcRam005a73d0 (*(code **)A(0x5a73d0))
int4 __thiscall LinezCache___stripComments(int4 *this, char *a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall LinezCache___stripComments(int4 *this, char *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  code *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 **ppiVar6;
  int4 *piVar7;

  
  pcVar2 = a1;
  pcVar1 = pcRam005a7364;
  piStack_4 = this;
  pcVar3 = (char *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)((int4)a1),(int4)(0x2f));
  a1 = pcVar3;
  if (pcVar3 != (char *)0x0) {
    do {
      if ((pcVar3[1] == '\0') || (pcVar3[1] == '/')) {
        a1 = pcVar3;
        if ((pcVar3 == (char *)0x0) || (pcVar3[1] == '/')) goto code_r0x00433a62;
        pcVar3 = (char *)0x0;
        break;
      }
      pcVar3 = (char *)((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar1))((int4)((int4)(pcVar3 + 2)),(int4)(0x2f));
    } while (pcVar3 != (char *)0x0);
    a1 = pcVar3;
  }
code_r0x00433a62:
  piVar7 = (int4 *)a1;
  piVar4 = (int4 *)((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar1))((int4)((int4)pcVar2),(int4)(0x3b));
  piStack_4 = piVar4;
  if (piVar7 == (int4 *)0x0) {
    if (piVar4 == (int4 *)0x0) {
      return (int4)pcVar2;
    }
    piVar7 = piVar4;
  }
  else if (piVar4 != (int4 *)0x0) {
    ppiVar6 = (int4 **)&a1;
    if (piVar4 <= piVar7) {
      ppiVar6 = &piStack_4;
    }
    piVar7 = *ppiVar6;
  }
  *(char *)piVar7 = '\0';
  pcVar1 = pcRam005a73d0;
  pcVar3 = (char *)((int4)piVar7 + -1);
  while( true ) {
    if (pcVar3 < pcVar2) {
      return (int4)pcVar2;
    }
    iVar5 = ((int4(__attribute__((cdecl))*)(int4))((int4)pcVar1))((int4)((int4)*pcVar3));
    if (iVar5 == 0) break;
    *pcVar3 = '\0';
    pcVar3 = pcVar3 + -1;
  }
  return (int4)pcVar2;
}
#undef pcRam005a7364
#undef pcRam005a73d0
#undef piStack_4

/* 433ac0 */
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __stdcall sub_534740(int4 a1, int4 a2);
extern int4 __thiscall sub_433ff0(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall LinezCache___initCache(int4 *this, char *a1, uint4 a2);
void __thiscall LinezCache___initCache(int4 *this, char *a1, uint4 a2)

{
  char cVar1;
  code *pcVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  char *pcVar8;
  char *pcVar9;
  int4 *piVar10;
  
  iVar7 = this[0x5d];
  if (-1 < iVar7 + -1) {
    iVar5 = (iVar7 + -1) * 0x20;
    do {
      XMemory__XUnlock((int4 *)(this[0x5c] + iVar5));
      iVar5 = iVar5 + -0x20;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  sub_534740(this[0x5c],this[0x5d]);
  this[0x5d] = 0;
  *(xunknown1 *)(this + 0x62) = 0;
  this[99] = 0;
  this[100] = -1;
  sub_433ff0(this + 0x5f);
  uVar3 = 0xffffffff;
  pcVar8 = a1;
  do {
    pcVar9 = pcVar8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  piVar6 = (int4 *)(pcVar9 + -uVar3);
  piVar10 = this;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar10 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar10 = piVar10 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)piVar10 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  this[0x41] = a2;
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d4)))((int4)(a2 + 1));
  pcVar2 = pcRam005a73a8;
  this = this + 0x5b;
  iVar7 = 0x1a;
  do {
    iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *this = iVar5 >> 2;
    this = this + -1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}
#undef pcRam005a73a8

/* 433d10 */
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
bool __thiscall LinezCache__LinezGetz(int4 *this, char *a1, uint4 a2);
bool __thiscall LinezCache__LinezGetz(int4 *this, char *a1, uint4 a2)

{
  int4 iVar1;
  int4 iVar2;
  char *a2_00;
  
  iVar1 = this[99];
  if ((((iVar1 == 0) || (iVar2 = this[100], *(int4 *)(iVar1 + 8) <= iVar2)) ||
      (a2_00 = *(char **)(*(int4 *)(iVar1 + 4) + iVar2 * 4), a2_00 == (char *)0x0)) ||
     (*a2_00 == '\0')) {
    *a1 = '\0';
    return *a1 != '\0';
  }
  this[100] = iVar2 + 1;
  SafeStringCopy(a1,a2_00,a2);
  return *a1 != '\0';
}

/* 433d80 */
bool __thiscall LinezCache__GetAOneIntLine(int4 *this, int4 *a1);
bool __thiscall LinezCache__GetAOneIntLine(int4 *this, int4 *a1)

{
  int4 iVar1;
  char *pcVar2;
  int4 iVar3;
  
  iVar3 = this[99];
  if (iVar3 != 0) {
    iVar1 = this[100];
    if (((iVar1 < *(int4 *)(iVar3 + 8)) &&
        (pcVar2 = *(char **)(*(int4 *)(iVar3 + 4) + iVar1 * 4), pcVar2 != (char *)0x0)) &&
       (*pcVar2 != '\0')) {
      this[100] = iVar1 + 1;
      iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73c8)))((int4)((int4)pcVar2));
      *a1 = iVar3;
      return true;
    }
  }
  return false;
}

/* 433dd0 */
#define pcRam005a728c (*(code **)A(0x5a728c))
#define xRam005a7298 (*(int4 *)A(0x5a7298))
bool __thiscall LinezCache__GetATwoIntLine(int4 *this, int4 *a1, int4 *a2, bool a3);
#define aiStack_68 (*(int4 (*) [23])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+92))
#define xStack_8 (*(xunknown4 *)(_stk+96))
#define xStack_4 (*(xunknown4 *)(_stk+100))
bool __thiscall LinezCache__GetATwoIntLine(int4 *this, int4 *a1, int4 *a2, bool a3)

{
  char _stk[104] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  char *pcVar3;
  code *pcVar4;
  int4 *piVar5;
  int4 *piVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  iVar1 = this[99];
  if ((((iVar1 == 0) || (iVar2 = this[100], *(int4 *)(iVar1 + 8) <= iVar2)) ||
      (pcVar3 = *(char **)(*(int4 *)(iVar1 + 4) + iVar2 * 4), pcVar3 == (char *)0x0)) ||
     (*pcVar3 == '\0')) {
    *unaff_FS_OFFSET = xStack_c;
    return false;
  }
  aiStack_68[0] = A(0x5a8980);
  this[100] = iVar2 + 1;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a7290)))((int4)(aiStack_68 + 3));
  xStack_4 = 0;
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))(*(int4*)A(0x5a7294)))((int4)(aiStack_68),(int4)((int4)pcVar3),(int4)(0));
  pcVar4 = pcRam005a728c;
  *(xunknown4 *)((int4)aiStack_68 + *(int4 *)(aiStack_68[0] + 4)) = A(0x5a897c);
  xStack_4 = 1;
  piVar5 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_68),(int4)((int4)a1));
  piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72f0)))((int4)(piVar5),(int4)(xRam005a7298));
  if ((*(uint1 *)(*(int4 *)(*piVar6 + 4) + 8 + (int4)piVar6) & 1) == 0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a72a0)))((int4)(piVar5),(int4)((int4)&a1));
    if ((char)a1 != ',') {
      ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a7288)))((int4)(piVar5),(int4)((int4)a1));
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a728c)))((int4)(aiStack_68),(int4)((int4)a2));
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72b0)))((int4)(aiStack_68 + 3));
  ((int4(__attribute__((thiscall))*)(int4))(*(int4*)A(0x5a72cc)))((int4)(aiStack_68 + 3));
  *unaff_FS_OFFSET = xStack_c;
  return true;
}
#undef pcRam005a728c
#undef xRam005a7298
#undef aiStack_68
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 433080 */
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall CachedEntry__dtor(int4 *this);
void __thiscall LinezCache__ClearCache(int4 *this);
void __thiscall LinezCache__ClearCache(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  
  iVar1 = this[0x5d];
  if (-1 < iVar1 + -1) {
    iVar2 = (iVar1 + -1) * 0x20;
    do {
      XMemory__XUnlock((int4 *)(this[0x5c] + iVar2));
      iVar2 = iVar2 + -0x20;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = this[0x5d];
  piVar3 = (int4 *)this[0x5c];
  if (iVar1 != 0) {
    do {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar3)))((int4)(piVar3),(int4)(0));
      piVar3 = piVar3 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  this[0x5d] = 0;
  iVar1 = this[0x60];
  piVar3 = (int4 *)this[0x5f];
  *(xunknown1 *)(this + 0x62) = 0;
  this[99] = 0;
  this[100] = -1;
  if (iVar1 != 0) {
    do {
      CachedEntry__dtor(piVar3);
      piVar3 = piVar3 + 5;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  this[0x60] = 0;
  return;
}

/* 4332d0 */
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
int4 __thiscall LinezCache___pickVariationSection(int4 *this, char *a1, int4 a2);
#define pcStack_8 (*(char **)(_stk+0))
#define pcStack_4 (*(char **)(_stk+4))
int4 __thiscall LinezCache___pickVariationSection(int4 *this, char *a1, int4 a2)

{
  char _stk[8] __attribute__((aligned(4)));

  int4 *a1_00;
  int4 iVar1;
  char *pcVar2;
  int4 iVar3;
  int4 iVar4;
  char **ppcVar5;
  int4 iVar6;
  char *pcVar7;


  
  if (*a1 != '.') {
    iVar3 = this[0x65];
    if (this[0x67] <= iVar3) {
      do {
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        pcVar7 = (char *)(this[0x67] + 1);
        if (this[0x68] < (int4)pcVar7) {
          pcVar2 = (char *)(this[0x68] * 2);
          pcStack_4 = pcVar7;
          pcStack_8 = pcVar2;
          a1 = (char *)0x1;
          ppcVar5 = &a1;
          if (0 < (int4)pcVar2) {
            ppcVar5 = &pcStack_8;
          }
          if ((int4)*ppcVar5 < (int4)pcVar7) {
            ppcVar5 = &pcStack_4;
          }
          sub_4efa00(this + 0x66,(int4)*ppcVar5);
        }
        iVar6 = this[0x67] + 1;
        this[0x67] = iVar6;
        iVar1 = this[0x66];
        *(xunknown4 *)(iVar1 + -4 + iVar6 * 4) = 0;
        *(int4 *)(iVar1 + -4 + iVar6 * 4) = iVar4 >> 2;
      } while (this[0x67] <= iVar3);
    }
    iVar3 = *(int4 *)(this[0x66] + iVar3 * 4);
    this[0x65] = this[0x65] + 1;
    return iVar3 % a2 + 1;
  }
  pcVar7 = a1 + 1;
  iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73cc)))((int4)((int4)a1[1]));
  if (iVar3 == 0) {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7374)))((int4)((int4)*pcVar7));
    return this[iVar3 + -0x1f] % a2 + 1;
  }
  a1 = (char *)((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73c8)))((int4)((int4)pcVar7));
  iVar3 = this[0x67];
  if (iVar3 <= (int4)a1) {
    do {
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      sub_434070(this + 0x66,this[0x67] + 1);
      iVar3 = this[0x67];
      this[0x67] = iVar3 + 1;
      a1_00 = (int4 *)(this[0x66] + -4 + (iVar3 + 1) * 4);
      sub_481f90((int4)a1_00,1);
      *a1_00 = iVar4 >> 2;
    } while (this[0x67] <= (int4)a1);
  }
  return *(int4 *)(this[0x66] + (int4)a1 * 4) % a2 + 1;
}
#undef pcStack_8
#undef pcStack_4

/* 433450 */
extern char fn_432e90[] __asm__("_LinezDict___CachedEntry_bsearch_cmp");
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern void __thiscall LinezDict__AddLine(int4 *this, char *a1, char *a2);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall LinezCache___stripComments(int4 *this, char *a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a73c8 (*(code **)A(0x5a73c8))
int4 __thiscall LinezCache___parseFile(int4 *this, char *a1);
#define cStack_22 (*(char *)(_stk+2))
#define puStack_1c (*(uint1 **)(_stk+8))
#define iStack_18 (*(int4 *)(_stk+12))
#define pxStack_14 (*(xunknown4 **)(_stk+16))
#define iStack_10 (*(int4 *)(_stk+20))
int4 __thiscall LinezCache___parseFile(int4 *this, char *a1)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 *this_00;
  uint1 uVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown1 *pxVar4;
  int4 *piVar5;
  xunknown4 *pxVar6;
  int4 iVar7;
  uint1 *puVar8;
  int4 iVar9;
  int4 iVar10;
  char *a1_00;
  int4 extraout_ECX=0;
  uint4 uVar11;
  unkbyte3 Var12;
  unkbyte3 extraout_ECX_00=0;
  uint1 *a1_01;
  uint1 *puVar13;
  bool bVar14;
  bool bVar15;
  char *a2;





  
  ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d4)))((int4)(this[0x41]));
  this_00 = this + 0x66;
  iVar3 = 0;
  this[0x67] = 0;
  this[0x65] = 0;
  puStack_1c = (uint1 *)0x0;
  cStack_22 = '\0';
  bVar14 = false;
  bVar15 = false;
  iStack_10 = 0;
  do {
    iStack_18 = iVar3;
code_r0x00433496:
    do {
      uVar1 = *a1;
      a1_01 = (uint1 *)a1;
      while (((uVar1 != 0 && (uVar1 != 10)) &&
             (iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d0)))((int4)((int4)(char)uVar1)), iVar3 != 0))) {
        uVar1 = a1_01[1];
        a1_01 = a1_01 + 1;
      }
      if (*a1_01 == 0) {
        if ((cStack_22 != '\0') && (!bVar15)) {
          LinezDict__AddLine(this + 0x5f,(char *)A(0x658824),(char *)0x0);
        }
        return (int4)puStack_1c;
      }
      pxVar4 = (xunknown1 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)((int4)a1_01),(int4)(10));
      if (pxVar4 == (xunknown1 *)0x0) {
        uVar11 = 0xffffffff;
        puVar8 = a1_01;
        do {
          if (uVar11 == 0) break;
          uVar11 = uVar11 - 1;
          uVar1 = *puVar8;
          puVar8 = puVar8 + 1;
        } while (uVar1 != 0);
        iVar3 = ~uVar11 - 1;
        a1 = (char *)(a1_01 + iVar3);
      }
      else {
        *pxVar4 = 0;
        a1 = pxVar4 + 1;
        iVar3 = extraout_ECX;
      }
      uVar1 = *a1_01;
    } while ((uVar1 == 0x3b) || ((uVar1 == 0x2f && (a1_01[1] == 0x2f))));
    Var12 = (unkbyte3)((uint4)iVar3 >> 8);
    if ((cStack_22 != '\0') && ((uVar1 == 0 || (uVar1 == 0x5b)))) {
      if (!bVar15) {
        LinezDict__AddLine(this + 0x5f,(char *)A(0x658824),(char *)0x0);
        Var12 = extraout_ECX_00;
      }
      bVar14 = false;
      bVar15 = false;
      cStack_22 = '\0';
    }
    uVar1 = *a1_01;
    if (uVar1 == 0x5b) {
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7364)))((int4)((int4)a1_01),(int4)(0x5d));
      *(xunknown1 *)(iVar3 + 1) = 0;
      piVar5 = this + 0x5f;
      cStack_22 = ((char)0x01);
      if ((char)this[0x62] == '\0') {
        iVar3 = 0;
        if (0 < this[0x60]) {
          pxStack_14 = (xunknown4 *)*piVar5;
          do {
            puVar8 = (uint1 *)*pxStack_14;
            puVar13 = a1_01;
            do {
              uVar1 = *puVar13;
              bVar15 = uVar1 < *puVar8;
              if (uVar1 != *puVar8) {
code_r0x004335ce:
                iVar7 = (1 - (uint4)bVar15) - (uint4)(bVar15 != 0);
                goto code_r0x004335d3;
              }
              if (uVar1 == 0) break;
              uVar1 = puVar13[1];
              bVar15 = uVar1 < puVar8[1];
              if (uVar1 != puVar8[1]) goto code_r0x004335ce;
              puVar13 = puVar13 + 2;
              puVar8 = puVar8 + 2;
            } while (uVar1 != 0);
            iVar7 = 0;
code_r0x004335d3:
            if (iVar7 == 0) {
              pxVar6 = (xunknown4 *)*piVar5 + iVar3 * 5;
              goto code_r0x004335ed;
            }
            iVar3 = iVar3 + 1;
            pxStack_14 = pxStack_14 + 5;
          } while (iVar3 < this[0x60]);
        }
        pxVar6 = (xunknown4 *)0x0;
      }
      else {
        pxVar6 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a73c4)))((int4)((int4)a1_01),(int4)(*piVar5),(int4)(this[0x60]),(int4)(0x14),(int4)(FN(fn_432e90)));
      }
code_r0x004335ed:
      bVar15 = pxVar6 != (xunknown4 *)0x0;
      puVar13 = (uint1 *)A(0x63e13c);
      puVar8 = a1_01;
      do {
        uVar1 = *puVar8;
        bVar14 = uVar1 < *puVar13;
        if (uVar1 != *puVar13) {
code_r0x0043362d:
          iVar3 = (1 - (uint4)bVar14) - (uint4)(bVar14 != 0);
          goto code_r0x00433632;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar8[1];
        bVar14 = uVar1 < puVar13[1];
        if (uVar1 != puVar13[1]) goto code_r0x0043362d;
        puVar8 = puVar8 + 2;
        puVar13 = puVar13 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
code_r0x00433632:
      bVar14 = iVar3 == 0;
      if (bVar14) {
        bVar15 = true;
      }
      else if (!bVar15) {
        LinezDict__AddLine(piVar5,(char *)a1_01,(char *)a1_01);
      }
      goto code_r0x00433496;
    }
    if (uVar1 == 0) goto code_r0x00433496;
    if (cStack_22 == '\0') {
      AffinityDescriptor__dtor((int4 *)CONCAT31(Var12,cStack_22));
      goto code_r0x00433496;
    }
    if (uVar1 != 0x23) {
      if ((iStack_18 < 1) || (iStack_18 == iStack_10)) {
        if (bVar14) {
          if (puStack_1c == (uint1 *)0x0) {
            puStack_1c = a1_01;
          }
        }
        else if (!bVar15) {
          a2 = (char *)0x0;
          a1_00 = (char *)LinezCache___stripComments(this,(char *)a1_01);
          LinezDict__AddLine(this + 0x5f,a1_00,a2);
        }
      }
      goto code_r0x00433496;
    }
    do {
      puVar8 = a1_01 + 1;
      a1_01 = a1_01 + 1;
      if (*puVar8 == 0) break;
      iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73d0)))((int4)((int4)(char)*puVar8));
    } while (iVar3 != 0);
    pcVar2 = pcRam005a73c8;
    if (*a1_01 == 0x23) {
      iStack_18 = 0;
      iStack_10 = 0;
      goto code_r0x00433496;
    }
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73c8)))((int4)((int4)a1_01));
    do {
      puVar8 = a1_01;
      if (puVar8[1] == 0) break;
      iVar7 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73cc)))((int4)((int4)(char)puVar8[1]));
      a1_01 = puVar8 + 1;
    } while (iVar7 != 0);
    if (iStack_18 < 1) {
      if (puVar8[1] == 0x2e) {
        iVar7 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73cc)))((int4)((int4)(char)puVar8[2]));
        if (iVar7 == 0) {
          iVar7 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a7374)))((int4)((int4)(char)puVar8[2]));
          iStack_10 = this[iVar7 + -0x1f] % iVar3 + 1;
        }
        else {
          iVar9 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73c8)))((int4)((int4)(puVar8 + 2)));
          iVar7 = this[0x67];
          while (iVar7 <= iVar9) {
            iVar10 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            sub_434070(this_00,this[0x67] + 1);
            iVar7 = this[0x67];
            this[0x67] = iVar7 + 1;
            piVar5 = (int4 *)(*this_00 + -4 + (iVar7 + 1) * 4);
            sub_481f90((int4)piVar5,1);
            *piVar5 = iVar10 >> 2;
            iVar7 = this[0x67];
          }
          iStack_10 = *(int4 *)(*this_00 + iVar9 * 4) % iVar3 + 1;
        }
      }
      else {
        iVar9 = this[0x65];
        iVar7 = this[0x67];
        while (iVar7 <= iVar9) {
          iVar7 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (this[0x68] < this[0x67] + 1) {
            iVar10 = sub_42e0b0(this_00,this[0x67] + 1);
            sub_4efa00(this_00,iVar10);
          }
          iVar10 = this[0x67];
          this[0x67] = iVar10 + 1;
          piVar5 = (int4 *)(*this_00 + -4 + (iVar10 + 1) * 4);
          sub_481f90((int4)piVar5,1);
          *piVar5 = iVar7 >> 2;
          iVar7 = this[0x67];
        }
        iVar7 = *(int4 *)(*this_00 + iVar9 * 4);
        this[0x65] = this[0x65] + 1;
        iStack_10 = iVar7 % iVar3 + 1;
      }
    }
  } while( true );
}
#undef pcRam005a73c8
#undef cStack_22
#undef puStack_1c
#undef iStack_18
#undef pxStack_14
#undef iStack_10

/* 4734b0 */
extern void __thiscall LinezCache__ClearCache(int4 *this);
int4 __thiscall LinezCache__Set(int4 *this, int4 *a1);
int4 __thiscall LinezCache__Set(int4 *this, int4 *a1)

{
  int4 iVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 *piVar4;
  int4 *piVar5;
  
  LinezCache__ClearCache(this);
  uVar2 = 0xffffffff;
  piVar4 = a1;
  do {
    piVar5 = piVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    piVar5 = (int4 *)((int4)piVar4 + 1);
    iVar1 = *piVar4;
    piVar4 = piVar5;
  } while ((char)iVar1 != '\0');
  uVar2 = ~uVar2;
  piVar4 = (int4 *)((int4)piVar5 - uVar2);
  piVar5 = this;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)piVar5 = (char)*piVar4;
    piVar4 = (int4 *)((int4)piVar4 + 1);
    piVar5 = (int4 *)((int4)piVar5 + 1);
  }
  this[0x41] = a1[0x41];
  return (int4)this;
}
