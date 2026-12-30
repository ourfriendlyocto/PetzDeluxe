#include "petz.h"

/* 434980 */
extern int4 __thiscall XDownload__ctor(int4 *this);
extern int4 __thiscall sub_4396f0(int4 *this);
extern int4 __thiscall sub_4396d0(int4 *this);
int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall Petz5Filmstrip__ctor(int4 *this, int4 *a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  XDownload__ctor(this);
  this[2] = A(0x5a8a84);
  xStack_4 = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = 1;
  sub_4396d0(this + 0x47);
  (*(uint1*)((char*)&xStack_4+0)) = 2;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),2);
  *this = A(0x5a8a78);
  this[2] = A(0x5a8a54);
  if (a1 == (int4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  }
  this[1] = iVar2;
  this[0x45] = 0;
  this[0x52] = 0;
  sub_4396f0(this + 0x47);
  piVar1 = (int4 *)this[0x45];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x45] = 0;
  }
  this[0x45] = 0;
  this[3] = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)(this + 0x44) = 0;
  *(xunknown2 *)((int4)this + 0x112) = 0;
  *(xunknown1 *)(this + 0x46) = 0;
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 434a70 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_43a830(int4 *this);
extern int4 __thiscall sub_4396f0(int4 *this);
extern void __thiscall XDownload__dtor(int4 *this);
void __thiscall Petz5Filmstrip__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall Petz5Filmstrip__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 *this_00;
  uint4 uVar3;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  *this = A(0x5a8a78);
  this[2] = A(0x5a8a54);
  piVar1 = (int4 *)this[0x52];
  uVar3 = 0;
  xStack_4 = 2;
  if (piVar1 != (int4 *)0x0) {
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      if (piVar1[0x22] != 0) {
        do {
          this_00 = *(int4 **)(piVar1[0x21] + uVar3 * 4);
          if (this_00 != (int4 *)0x0) {
            sub_43a830(this_00);
            PetzDelete(this_00);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint4)piVar1[0x22]);
      }
      CharacterSprite__DispatchGoals(piVar1 + 0x21,piVar1[0x21],(int4 *)piVar1[0x22]);
      piVar1[0x22] = 0;
    }
    this[0x52] = 0;
  }
  sub_4396f0(this + 0x47);
  piVar1 = (int4 *)this[0x45];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[0x45] = 0;
  }
  this[0x45] = 0;
  this[3] = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)(this + 0x44) = 0;
  *(xunknown2 *)((int4)this + 0x112) = 0;
  *(xunknown1 *)(this + 0x46) = 0;
  (*(uint1*)((char*)&xStack_4+0)) = 1;
  xStack_4 = CONCAT31((((uint4)xStack_4>>8)&0xffffff),1);
  sub_4396f0(this + 0x47);
  xStack_4 = 0xffffffff;
  *(xunknown4 *)(-(uint4)(this != (int4 *)0x0) & (uint4)(this + 2)) = A(0x5a8a84);
  XDownload__dtor(this);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 434c40 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __thiscall sub_434fc0(int4 *this, int4 a1);
extern int4 __thiscall sub_406460(int4 *this);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __thiscall sub_4346d0(int4 *this, int4 a1);
/* DELUXE: the resource reader copies each group into its own memory. */
static int4 load_room_strip(int4 *strip,int4 data,int4 size,char *name){
  extern uint1 *dlx_fridge_rim(uint1*,int4,char*);
  uint1 *wide=dlx_fridge_rim((uint1*)data,size,name);
  int4 result=sub_4346d0(strip,wide?(int4)wide:data);
  if(wide)PetzDelete(wide);
  return result;
}
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __thiscall Stack__ctor(int4 *this);
extern void __thiscall Stack__InitStack(int4 *this, int4 a1);
#define piRam00662120 (*(int4 **)A(0x662120))
#define iRam00662124 (*(int4 *)A(0x662124))
bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1);
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define iStack_4 (*(int4 *)(_stk+40))
bool __thiscall Petz5Filmstrip__LoadFilmstrip(int4 *this, char *a1)

{
  char _stk[44] __attribute__((aligned(4)));

  char cVar1;
  uint1 uVar2;
  void *a1_00;
  uint1 *puVar3;
  int4 iVar4;
  char *pcVar5;
  int4 *piVar6;
  uint4 uVar7;
  uint4 uVar8;
  int4 iVar9;
  uint1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar13;




  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  if ((char)this[0x44] == '\0') {
    XMemory__ctor(aiStack_2c,(int4 *)this[1]);
    iStack_4 = 0;
    if (a1 == (char *)0x0) {
      iStack_4 = 0xffffffff;
      XMemory__dtor(aiStack_2c);
      bVar13 = false;
      goto code_r0x00434fa7;
    }
    iVar9 = 0;
    if (0 < iRam00662124) {
      piVar6 = piRam00662120;
      do {
        puVar3 = (uint1 *)(*piVar6 + 4);
        puVar10 = (uint1 *)a1;
        do {
          uVar2 = *puVar3;
          bVar13 = uVar2 < *puVar10;
          if (uVar2 != *puVar10) {
code_r0x00434cdd:
            iVar4 = (1 - (uint4)bVar13) - (uint4)(bVar13 != 0);
            goto code_r0x00434ce2;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar3[1];
          bVar13 = uVar2 < puVar10[1];
          if (uVar2 != puVar10[1]) goto code_r0x00434cdd;
          puVar3 = puVar3 + 2;
          puVar10 = puVar10 + 2;
        } while (uVar2 != 0);
        iVar4 = 0;
code_r0x00434ce2:
        if (iVar4 == 0) break;
        iVar9 = iVar9 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar9 < iRam00662124);
    }
    if (iVar9 == iRam00662124) {
      iVar9 = XMemory__XLoadFromFile(aiStack_2c,a1,(char *)A(0x63b79c),0,true);
      if (iVar9 != 0) {
        iStack_4 = 0xffffffff;
        XMemory__dtor(aiStack_2c);
        bVar13 = false;
        goto code_r0x00434fa7;
      }
      iVar9 = XMemory__XLock(aiStack_2c,false,false);
      pcVar5 = (char *)sub_463ff0(0x90);
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      (*(uint1*)((char*)&iStack_4+0)) = 1;
      if (pcVar5 == (char *)0x0) {
        pcVar5 = (char *)0x0;
      }
      else {
        pcVar5[0x84] = '\0';
        pcVar5[0x85] = '\0';
        pcVar5[0x86] = '\0';
        pcVar5[0x87] = '\0';
        pcVar5[0x88] = '\0';
        pcVar5[0x89] = '\0';
        pcVar5[0x8a] = '\0';
        pcVar5[0x8b] = '\0';
        pcVar5[0x8c] = '\0';
        pcVar5[0x8d] = '\0';
        pcVar5[0x8e] = '\0';
        pcVar5[0x8f] = '\0';
        iVar4 = sub_463ff0(0);
        *(int4 *)(pcVar5 + 0x84) = iVar4;
        pcVar5[0] = '\0';
        pcVar5[1] = '\0';
        pcVar5[2] = '\0';
        pcVar5[3] = '\0';
        pcVar5[4] = '\0';
      }
      uVar7 = 0xffffffff;
      this[0x52] = (int4)pcVar5;
      pcVar11 = a1;
      do {
        pcVar12 = pcVar11;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar11 = pcVar12 + -uVar7;
      for (uVar8 = uVar7 >> 2; pcVar5 = pcVar5 + 4, uVar8 != 0; uVar8 = uVar8 - 1) {
        *(xunknown4 *)pcVar5 = *(xunknown4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
      }
      (*(uint1*)((char*)&iStack_4+0)) = 0;
      iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar5 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar5 = pcVar5 + 1;
      }
      iVar9 = load_room_strip((int4 *)this[0x52],iVar9,aiStack_2c[2],a1);
      if ((char)iVar9 == '\0') {
        a1_00 = (void *)this[0x52];
        if (a1_00 != (void *)0x0) {
          iVar9 = *(int4 *)((int4)a1_00 + 0x88);
          uVar7 = 0;
          (*(uint1*)((char*)&iStack_4+0)) = 2;
          (*(uint1*)((char*)&iStack_4+0)) = 2;
          if (iVar9 != 0) {
            do {
              piVar6 = *(int4 **)(*(int4 *)((int4)a1_00 + 0x84) + uVar7 * 4);
              if (piVar6 != (int4 *)0x0) {
                sub_434fc0(piVar6,1);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(uint4 *)((int4)a1_00 + 0x88));
          }
          sub_406460((int4 *)((int4)a1_00 + 0x84));
          iVar9 = *(int4 *)((int4)a1_00 + 0x88);
          (*(uint1*)((char*)&iStack_4+0)) = 0;
          iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
          sub_48ad00((int4)a1_00 + 0x84,iVar9);
          PetzDelete(a1_00);
        }
        this[0x52] = 0;
        iStack_4 = 0xffffffff;
        XMemory__dtor(aiStack_2c);
        bVar13 = false;
        goto code_r0x00434fa7;
      }
      XMemory__XUnlock(aiStack_2c);
      sub_434070((int4 *)&piRam00662120,iRam00662124 + 1);
      piVar6 = piRam00662120 + iRam00662124;
      iRam00662124 = iRam00662124 + 1;
      sub_481f90((int4)piVar6,1);
      *piVar6 = this[0x52];
      *(int4 *)this[0x52] = *(int4 *)this[0x52] + 1;
    }
    else {
      if (*(int4 *)piRam00662120[iVar9] == 0) {
        iVar4 = XMemory__XLoadFromFile(aiStack_2c,a1,(char *)A(0x63b79c),0,true);
        if (iVar4 != 0) {
          iStack_4 = 0xffffffff;
          XMemory__dtor(aiStack_2c);
          bVar13 = false;
          goto code_r0x00434fa7;
        }
        iVar4 = XMemory__XLock(aiStack_2c,false,false);
        iVar4 = load_room_strip((int4 *)piRam00662120[iVar9],iVar4,aiStack_2c[2],a1);
        if ((char)iVar4 == '\0') {
          iStack_4 = 0xffffffff;
          XMemory__dtor(aiStack_2c);
          bVar13 = false;
          goto code_r0x00434fa7;
        }
        XMemory__XUnlock(aiStack_2c);
      }
      piVar6 = (int4 *)piRam00662120[iVar9];
      this[0x52] = (int4)piVar6;
      *piVar6 = *piVar6 + 1;
    }
    piVar6 = (int4 *)this[0x45];
    if (piVar6 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar6)))((int4)(piVar6),(int4)(1));
      this[0x45] = 0;
    }
    piVar6 = (int4 *)sub_463ff0(0xa4);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    if (piVar6 == (int4 *)0x0) {
      piVar6 = (int4 *)0x0;
    }
    else {
      piVar6 = (int4 *)Stack__ctor(piVar6);
    }
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    this[0x45] = (int4)piVar6;
    Stack__InitStack(piVar6,0x100);
    this[3] = 1;
    *(xunknown1 *)(this + 0x44) = 1;
    iStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_2c);
  }
  bVar13 = true;
code_r0x00434fa7:
  *unaff_FS_OFFSET = xStack_c;
  return bVar13;
}
#undef piRam00662120
#undef iRam00662124
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef iStack_4

/* 434fe0 */
void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1);
void __thiscall Petz5Filmstrip__JumpCut(int4 *this, int2 a1)

{
  int4 iVar1;
  
  iVar1 = this[0x45];
  *(xunknown4 *)(iVar1 + 0x98) = 0;
  *(xunknown4 *)(iVar1 + 0x90) = 0;
  *(int2 *)((int4)this + 0x112) = a1;
  return;
}

/* 435010 */
#define pcRam005a7350 (*(code **)A(0x5a7350))
int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1);
int2 __thiscall Petz5Filmstrip__GetCommentIndex(int4 *this, char *a1)

{
  int4 iVar1;
  code *pcVar2;
  int4 iVar3;
  uint4 uVar4;
  
  pcVar2 = pcRam005a7350;
  iVar1 = this[0x52];
  if ((a1 != (char *)0x0) && (uVar4 = 0, *(int4 *)(iVar1 + 0x88) != 0)) {
    do {
      iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(*(int4 *)(*(int4 *)(*(int4 *)(iVar1 + 0x84) + uVar4 * 4) + 0x10)),(int4)((int4)a1));
      if (iVar3 == 0) {
        return *(int2 *)(*(int4 *)(*(int4 *)(iVar1 + 0x84) + uVar4 * 4) + 0x14);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint4 *)(iVar1 + 0x88));
  }
  return -1;
}
#undef pcRam005a7350

/* 435080 */
extern int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
#define aiStack_24 (*(int2 (*) [2])(_stk+0))
#define iStack_20 (*(int4 *)(_stk+4))
#define iStack_1c (*(int4 *)(_stk+8))
#define iStack_18 (*(int4 *)(_stk+12))
#define iStack_14 (*(int4 *)(_stk+16))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+20))
int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1)

{
  char _stk[36] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *piVar5;
  int2 *piVar6;
  uint4 uVar7;
  uint4 uVar8;
  int4 iVar9;
  xunknown2 in_stack_0000000a=0;






  
  if (this[3] != 1) {
    if (this[3] == 2) {
      iStack_18 = this[0x48];
      iStack_14 = this[0x47];
      iStack_20 = 0;
      iStack_1c = 0;
    }
    *ret = iStack_20;
    ret[1] = iStack_1c;
    ret[2] = iStack_18;
    ret[3] = iStack_14;
    return (int4)ret;
  }
  iVar1 = this[0x52];
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  piVar6 = &a1;
  if (a1 < 1) {
    piVar6 = aiStack_24;
  }
  uVar8 = (uint4)*piVar6;
  uVar2 = *(uint4 *)(iVar1 + 0x88);
  uVar7 = 1;
  iVar9 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  if (1 < uVar2) {
    piVar5 = *(int4 **)(iVar1 + 0x84);
    do {
      piVar5 = piVar5 + 1;
      if (uVar8 < *(uint4 *)(*piVar5 + 0x14)) break;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  iVar4 = 0;
  iVar3 = *(int4 *)(*(int4 *)(iVar1 + 0x84) + -4 + uVar7 * 4);
  if ((uVar7 != uVar2) || (uVar8 < (uint4)(*(int4 *)(iVar3 + 0x1c) + *(int4 *)(iVar3 + 0x14)))) {
    piVar5 = (int4 *)sub_43a8f0(*(int4 **)(*(int4 *)(iVar1 + 0x84) + -4 + uVar7 * 4),
                                (int4)axStack_10,uVar8 - *(int4 *)(iVar3 + 0x14));
    iStack_18 = piVar5[2];
    iStack_1c = piVar5[1];
    iVar9 = *piVar5;
    iVar4 = piVar5[3];
  }
  *ret = iVar9;
  ret[1] = iStack_1c;
  ret[2] = iStack_18;
  ret[3] = iVar4;
  return (int4)ret;
}
#undef aiStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef axStack_10

/* 4351a0 */
extern void __thiscall Stack__Compress(int4 *this);
void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1);
void __thiscall Petz5Filmstrip__PushGroup_4351a0(int4 *this, char *a1)

{
  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  uint4 uVar4;
  int2 iVar5;
  uint4 uVar6;
  int4 *piVar7;
  
  iVar3 = this[0x52];
  if ((a1 != (char *)0x0) && (uVar6 = 0, *(int4 *)(iVar3 + 0x88) != 0)) {
    while (iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(*(int4 *)(*(int4 *)(*(int4 *)(iVar3 + 0x84) + uVar6 * 4) + 0x10)),(int4)((int4)a1)), iVar1 != 0) {
      uVar6 = uVar6 + 1;
      if (*(uint4 *)(iVar3 + 0x88) <= uVar6) {
        return;
      }
    }
    iVar5 = (int2)*(xunknown4 *)(*(int4 *)(*(int4 *)(iVar3 + 0x84) + uVar6 * 4) + 0x14);
    if (-1 < iVar5) {
      Stack__Compress((int4 *)this[0x45]);
      iVar3 = this[0x52];
      uVar2 = 1;
      uVar4 = (uint4)iVar5;
      uVar6 = *(uint4 *)(iVar3 + 0x88);
      if (1 < uVar6) {
        piVar7 = *(int4 **)(iVar3 + 0x84);
        do {
          piVar7 = piVar7 + 1;
          if (uVar4 < *(uint4 *)(*piVar7 + 0x14)) break;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar6);
      }
      iVar3 = *(int4 *)(*(int4 *)(iVar3 + 0x84) + -4 + uVar2 * 4);
      if ((uVar2 == uVar6) && ((uint4)(*(int4 *)(iVar3 + 0x1c) + *(int4 *)(iVar3 + 0x14)) <= uVar4))
      {
        iVar3 = 1;
      }
      else {
        iVar3 = *(int4 *)(iVar3 + 0x1c) - (uVar4 - *(int4 *)(iVar3 + 0x14));
      }
      iVar3 = uVar4 + iVar3;
      for (; (int4)uVar4 < iVar3; uVar4 = uVar4 + 1) {
        iVar1 = this[0x45];
        *(uint4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) = uVar4;
        *(int4 *)(iVar1 + 0x90) = *(int4 *)(iVar1 + 0x90) + 1;
      }
      if (*(int2 *)((int4)this + 0x112) == -1) {
        *(int2 *)((int4)this + 0x112) = iVar5;
      }
    }
  }
  return;
}

/* 4352d0 */
extern void __thiscall Stack__Compress(int4 *this);
void __thiscall Petz5Filmstrip__PushGroup(int4 *this, int2 a1);
void __thiscall Petz5Filmstrip__PushGroup(int4 *this, int2 a1)

{
  uint4 uVar1;
  int4 iVar2;
  uint4 uVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 *piVar7;
  
  Stack__Compress((int4 *)this[0x45]);
  iVar5 = this[0x52];
  uVar3 = (uint4)a1;
  uVar1 = *(uint4 *)(iVar5 + 0x88);
  uVar4 = 1;
  if (1 < uVar1) {
    piVar7 = *(int4 **)(iVar5 + 0x84);
    do {
      piVar7 = piVar7 + 1;
      if (uVar3 < *(uint4 *)(*piVar7 + 0x14)) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  iVar5 = *(int4 *)(*(int4 *)(iVar5 + 0x84) + -4 + uVar4 * 4);
  if ((uVar4 == uVar1) && ((uint4)(*(int4 *)(iVar5 + 0x1c) + *(int4 *)(iVar5 + 0x14)) <= uVar3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = *(int4 *)(iVar5 + 0x1c) - (uVar3 - *(int4 *)(iVar5 + 0x14));
  }
  iVar6 = (int4)a1;
  iVar5 = iVar6 + iVar5;
  for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
    iVar2 = this[0x45];
    *(int4 *)(*(int4 *)(iVar2 + 0x9c) + *(int4 *)(iVar2 + 0x90) * 4) = iVar6;
    *(int4 *)(iVar2 + 0x90) = *(int4 *)(iVar2 + 0x90) + 1;
  }
  if (*(int2 *)((int4)this + 0x112) == -1) {
    *(int2 *)((int4)this + 0x112) = a1;
  }
  return;
}

/* 4353a0 */
extern void __thiscall Stack__Compress(int4 *this);
void __thiscall Petz5Filmstrip__PushInverseGroup(int4 *this, char *a1);
void __thiscall Petz5Filmstrip__PushInverseGroup(int4 *this, char *a1)

{
  int4 iVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  int2 iVar6;
  uint4 uVar7;
  uint4 uVar8;
  
  iVar4 = this[0x52];
  if ((a1 != (char *)0x0) && (uVar7 = 0, *(int4 *)(iVar4 + 0x88) != 0)) {
    while (iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(*(int4 *)(*(int4 *)(*(int4 *)(iVar4 + 0x84) + uVar7 * 4) + 0x10)),(int4)((int4)a1)), iVar2 != 0) {
      uVar7 = uVar7 + 1;
      if (*(uint4 *)(iVar4 + 0x88) <= uVar7) {
        return;
      }
    }
    iVar6 = (int2)*(xunknown4 *)(*(int4 *)(*(int4 *)(iVar4 + 0x84) + uVar7 * 4) + 0x14);
    if (-1 < iVar6) {
      Stack__Compress((int4 *)this[0x45]);
      iVar4 = this[0x52];
      uVar3 = 1;
      uVar8 = (uint4)iVar6;
      uVar7 = *(uint4 *)(iVar4 + 0x88);
      if (1 < uVar7) {
        piVar5 = *(int4 **)(iVar4 + 0x84);
        do {
          piVar5 = piVar5 + 1;
          if (uVar8 < *(uint4 *)(*piVar5 + 0x14)) break;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar7);
      }
      iVar4 = *(int4 *)(*(int4 *)(iVar4 + 0x84) + -4 + uVar3 * 4);
      if ((uVar3 == uVar7) && ((uint4)(*(int4 *)(iVar4 + 0x1c) + *(int4 *)(iVar4 + 0x14)) <= uVar8))
      {
        iVar4 = 1;
      }
      else {
        iVar4 = *(int4 *)(iVar4 + 0x1c) - (uVar8 - *(int4 *)(iVar4 + 0x14));
      }
      iVar2 = uVar8 + iVar4;
      while (iVar2 = iVar2 + -1, (int4)uVar8 <= iVar2) {
        iVar1 = this[0x45];
        *(int4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) = iVar2;
        *(int4 *)(iVar1 + 0x90) = *(int4 *)(iVar1 + 0x90) + 1;
      }
      if (*(int2 *)((int4)this + 0x112) == -1) {
        *(int2 *)((int4)this + 0x112) = (int2)(uVar8 + iVar4);
      }
    }
  }
  return;
}

/* 4354d0 */
int4 __thiscall Petz5Filmstrip__GetCommentCount(int4 *this, int2 a1);
int4 __thiscall Petz5Filmstrip__GetCommentCount(int4 *this, int2 a1)

{
  int4 iVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 *piVar4;
  uint4 uVar5;
  
  iVar1 = this[0x52];
  uVar3 = 1;
  uVar5 = (uint4)a1;
  uVar2 = *(uint4 *)(iVar1 + 0x88);
  if (1 < uVar2) {
    piVar4 = *(int4 **)(iVar1 + 0x84);
    do {
      piVar4 = piVar4 + 1;
      if (uVar5 < *(uint4 *)(*piVar4 + 0x14)) break;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  iVar1 = *(int4 *)(*(int4 *)(iVar1 + 0x84) + -4 + uVar3 * 4);
  if ((uVar3 == uVar2) && ((uint4)(*(int4 *)(iVar1 + 0x1c) + *(int4 *)(iVar1 + 0x14)) <= uVar5)) {
    return 1;
  }
  return *(int4 *)(iVar1 + 0x1c) - (uVar5 - *(int4 *)(iVar1 + 0x14));
}

/* 435540 */
extern int4 __thiscall sub_434800(int4 *this, int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __thiscall sub_439310(int4 *this);
extern int4 __thiscall sub_439e90(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_43a210(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_43a8d0(int4 *this, int4 a1, int4 a2, int4 a3, int4 a4);
#define xRam006626a8 (*(int4 *)A(0x6626a8))
#define a1 (*(int2*)&a1_w)
#define _a1 (*(int4*)&a1_w)
#define iStack_45c (*(int4 *)(_stk+0))
#define iStack_458 (*(int4 *)(_stk+4))
#define iStack_454 (*(int4 *)(_stk+8))
#define iStack_450 (*(int4 *)(_stk+12))
#define aiStack_44c (*(int4 (*) [2])(_stk+16))
#define iStack_444 (*(int4 *)(_stk+24))
#define iStack_440 (*(int4 *)(_stk+28))
#define piStack_43c (*(int4 **)(_stk+32))
#define iStack_438 (*(int4 *)(_stk+36))
#define iStack_434 (*(int4 *)(_stk+40))
#define iStack_430 (*(int4 *)(_stk+44))
#define iStack_42c (*(int4 *)(_stk+48))
#define iStack_428 (*(int4 *)(_stk+52))
#define iStack_424 (*(int4 *)(_stk+56))
#define iStack_420 (*(int4 *)(_stk+60))
#define iStack_41c (*(int4 *)(_stk+64))
#define iStack_418 (*(int4 *)(_stk+68))
#define iStack_414 (*(int4 *)(_stk+72))
#define axStack_410 (*(xunknown1 (*) [16])(_stk+76))
#define axStack_400 (*(xunknown1 (*) [1024])(_stk+92))
void __thiscall Petz5Filmstrip__DrawFilmstripImage(int4 *this, uint4 a1_w, int4 *a2, int4 *a3, int4 *a4, int4 a5)

{
  char _stk[1116] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 uVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  uint4 uVar8;
  uint4 uVar9;
  xunknown2 in_stack_00000006=0;




















  
  piStack_43c = this;
  if (this[3] == 1) {
    sub_434800((int4 *)this[0x52],(int4)&iStack_420,_a1);
    iStack_42c = iStack_414;
    iStack_430 = iStack_418;
    iStack_434 = iStack_41c;
    iStack_438 = iStack_420;
  }
  else if (this[3] == 2) {
    iStack_430 = this[0x48];
    iStack_42c = this[0x47];
    iStack_438 = 0;
    iStack_434 = 0;
  }
  else {
  }
  iStack_420 = iStack_430 - iStack_438;
  iStack_41c = iStack_42c - iStack_434;
  iStack_45c = *a3;
  iStack_458 = a3[1];
  iStack_454 = a3[2];
  iStack_450 = a3[3];
  iStack_444 = 0;
  iStack_440 = 0;
  if (iStack_420 == 0) {
    return;
  }
  if (iStack_41c == 0) {
    return;
  }
  if (iStack_420 < iStack_454 - iStack_45c) {
    iStack_454 = iStack_45c + iStack_420;
  }
  if (iStack_41c < iStack_450 - iStack_458) {
    iStack_450 = iStack_450 + (iStack_458 - iStack_450) + iStack_41c;
  }
  if (((a4 == (int4 *)0x0) || (a4 == a3)) ||
     ((iVar1 = *a4, iVar1 == *a3 && (((a4[1] == a3[1] && (a4[2] == a3[2])) && (a4[3] == a3[3]))))))
  goto code_r0x004356ed;
  if (iStack_45c < iVar1) {
    iStack_444 = iVar1 - iStack_45c;
  }
  iVar4 = a4[1];
  if (iStack_458 < iVar4) {
    iStack_440 = iVar4 - iStack_458;
  }
  iVar5 = a4[2];
  if (iStack_45c < iVar5) {
    aiStack_44c[0] = a4[3];
    if (((aiStack_44c[0] <= iStack_458) || (iStack_454 <= iVar1)) || (iStack_450 <= iVar4))
    goto code_r0x004356c2;
    if (iStack_45c < iVar1) {
      iStack_45c = iVar1;
    }
    if (iVar4 <= iStack_458) {
      iVar4 = iStack_458;
    }
    iStack_458 = iVar4;
    if (iStack_454 <= iVar5) {
      iVar5 = iStack_454;
    }
    iStack_454 = iVar5;
    if (aiStack_44c[0] < iStack_450) {
      iStack_450 = aiStack_44c[0];
    }
  }
  else {
code_r0x004356c2:
    sub_439310(&iStack_45c);
  }
  if (iStack_454 <= iStack_45c) {
    return;
  }
  if (iStack_450 <= iStack_458) {
    return;
  }
code_r0x004356ed:
  iVar1 = iStack_420;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
  if (*piVar3 + iStack_45c < 0) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
    iVar4 = *a2;
    iStack_444 = iStack_444 - (*piVar3 + iStack_45c);
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
    iStack_45c = -*piVar3;
  }
  iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
  if (*(int4 *)(iVar4 + 4) + iStack_458 < 0) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
    iVar4 = *a2;
    iStack_440 = iStack_440 - (*(int4 *)(iVar5 + 4) + iStack_458);
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar4 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
    iStack_458 = -*(int4 *)(iVar4 + 4);
  }
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)((int4)axStack_410));
  iVar4 = piVar3[2];
  iVar5 = *piVar3;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
  if (iVar4 - iVar5 < *piVar3 + iStack_454) {
    piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)((int4)axStack_410));
    piVar6 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
    iStack_454 = (piVar3[2] - *piVar3) - *piVar6;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)((int4)axStack_410));
  iVar4 = *(int4 *)(iVar5 + 0xc);
  iVar5 = *(int4 *)(iVar5 + 4);
  iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
  if (iVar4 - iVar5 < *(int4 *)(iVar7 + 4) + iStack_450) {
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0xc))))((int4)(a2),(int4)((int4)axStack_410));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a2 + 0x14))))((int4)(a2),(int4)((int4)aiStack_44c));
    iStack_450 = (*(int4 *)(iVar4 + 0xc) - *(int4 *)(iVar4 + 4)) - *(int4 *)(iVar5 + 4);
  }
  piVar3 = piStack_43c;
  if (((iStack_45c < iStack_454) && (iStack_458 < iStack_450)) &&
     ((-1 < iStack_444 && (((iStack_444 < iVar1 && (-1 < iStack_440)) && (iStack_440 < iStack_41c)))
      ))) {
    iStack_434 = iStack_458;
    iStack_428 = iStack_444;
    iStack_424 = iStack_440;
    iStack_438 = iStack_45c;
    iVar1 = piStack_43c[3];
    iStack_430 = iStack_454;
    iStack_42c = iStack_450;
    if (iVar1 == 1) {
      iVar1 = piStack_43c[0x52];
      uVar9 = 1;
      uVar8 = (uint4)a1;
      uVar2 = *(uint4 *)(iVar1 + 0x88);
      if (1 < uVar2) {
        piVar6 = *(int4 **)(iVar1 + 0x84);
        do {
          piVar6 = piVar6 + 1;
          if (uVar8 < *(uint4 *)(*piVar6 + 0x14)) break;
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar2);
      }
      iVar1 = *(int4 *)(*(int4 *)(iVar1 + 0x84) + -4 + uVar9 * 4);
      if ((uVar9 != uVar2) || (uVar8 < (uint4)(*(int4 *)(iVar1 + 0x1c) + *(int4 *)(iVar1 + 0x14))))
      {
        iVar1 = *(int4 *)(iVar1 + 0x14);
        iVar4 = RTDynamicCast(a2,0,A(0x63e178),A(0x63e198),0);
        ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a706c)))((int4)(xRam006626a8),(int4)(0),(int4)(0x100),(int4)((int4)axStack_400));
        sub_43a8d0(*(int4 **)(*(int4 *)(piVar3[0x52] + 0x84) + -4 + uVar9 * 4),uVar8 - iVar1,iVar4,
                   (int4)&iStack_438,(int4)&iStack_428);
      }
    }
    else if (iVar1 == 2) {
      if (piStack_43c[0x49] == 8) {
        sub_43a210(piStack_43c + 0x47,(int4)a2,(int4)&iStack_438,(int4)&iStack_428);
        return;
      }
      sub_439e90(piStack_43c + 0x47,(int4)a2,(int4)&iStack_438,(int4)&iStack_428);
      return;
    }
  }
  return;
}
#undef xRam006626a8
#undef a1
#undef _a1
#undef iStack_45c
#undef iStack_458
#undef iStack_454
#undef iStack_450
#undef aiStack_44c
#undef iStack_444
#undef iStack_440
#undef piStack_43c
#undef iStack_438
#undef iStack_434
#undef iStack_430
#undef iStack_42c
#undef iStack_428
#undef iStack_424
#undef iStack_420
#undef iStack_41c
#undef iStack_418
#undef iStack_414
#undef axStack_410
#undef axStack_400

/* 4359b0 */
uint4 __thiscall Petz5Filmstrip__GetDepth(int4 *this, int2 a1);
uint4 __thiscall Petz5Filmstrip__GetDepth(int4 *this, int2 a1)

{
  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 *piVar5;
  
  if (this[3] == 1) {
    iVar1 = this[0x52];
    uVar4 = 1;
    uVar2 = *(uint4 *)(iVar1 + 0x88);
    if (1 < uVar2) {
      piVar5 = *(int4 **)(iVar1 + 0x84);
      do {
        piVar5 = piVar5 + 1;
        if ((uint4)(int4)a1 < *(uint4 *)(*piVar5 + 0x14)) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    iVar3 = *(int4 *)(*(int4 *)(iVar1 + 0x84) + -4 + uVar4 * 4);
    if ((uVar4 != uVar2) ||
       ((uint4)(int4)a1 < (uint4)(*(int4 *)(iVar3 + 0x1c) + *(int4 *)(iVar3 + 0x14)))) {
      return **(uint4 **)(*(int4 *)(iVar1 + 0x84) + -4 + uVar4 * 4);
    }
  }
  else if (this[3] == 2) {
    return this[0x49];
  }
  return 0;
}

/* 435a30 */
int4 __thiscall Petz5Filmstrip__GetNumFrames(int4 *this);
int4 __thiscall Petz5Filmstrip__GetNumFrames(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 iVar4;
  
  if (this[3] == 1) {
    iVar2 = 0;
    iVar4 = *(int4 *)(this[0x52] + 0x88);
    if (0 < iVar4) {
      piVar3 = *(int4 **)(this[0x52] + 0x84);
      do {
        iVar1 = *piVar3;
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + *(int4 *)(iVar1 + 0x1c);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    return iVar2;
  }
  if (this[3] == 2) {
    return 1;
  }
  return 0;
}

/* 435a70 */
extern int4 __thiscall sub_43a940(int4 *this, int4 a1);
int4 __thiscall Petz5Filmstrip__GetBits(int4 *this, int2 a1);
int4 __thiscall Petz5Filmstrip__GetBits(int4 *this, int2 a1)

{
  uint4 uVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  uint4 uVar6;
  
  if (this[3] == 1) {
    iVar4 = this[0x52];
    uVar3 = 1;
    uVar6 = (uint4)a1;
    uVar1 = *(uint4 *)(iVar4 + 0x88);
    if (1 < uVar1) {
      piVar5 = *(int4 **)(iVar4 + 0x84);
      do {
        piVar5 = piVar5 + 1;
        if (uVar6 < *(uint4 *)(*piVar5 + 0x14)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    iVar2 = *(int4 *)(*(int4 *)(iVar4 + 0x84) + -4 + uVar3 * 4);
    if ((uVar3 != uVar1) || (uVar6 < (uint4)(*(int4 *)(iVar2 + 0x1c) + *(int4 *)(iVar2 + 0x14)))) {
      iVar4 = sub_43a940(*(int4 **)(*(int4 *)(iVar4 + 0x84) + -4 + uVar3 * 4),
                         uVar6 - *(int4 *)(iVar2 + 0x14));
      return iVar4;
    }
  }
  else if (this[3] == 2) {
    return this[0x4a];
  }
  return 0;
}

/* 435b00 */
void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1);
void __thiscall Petz5Filmstrip__Reset(int4 *this, bool a1)

{
  int4 iVar1;
  
  iVar1 = this[0x45];
  *(xunknown4 *)(iVar1 + 0x98) = 0;
  *(xunknown4 *)(iVar1 + 0x90) = 0;
  *(bool *)(this + 0x46) = a1;
  return;
}

/* 435b30 */
extern int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
#define a2 (*(int2*)&a2_w)
#define _a2 (*(int4*)&a2_w)
#define a3 (*(int2*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define iStack_34 (*(int4 *)(_stk+0))
#define iStack_30 (*(int4 *)(_stk+4))
#define iStack_2c (*(int4 *)(_stk+8))
#define iStack_28 (*(int4 *)(_stk+12))
#define iStack_24 (*(int4 *)(_stk+16))
#define iStack_20 (*(int4 *)(_stk+20))
#define iStack_1c (*(int4 *)(_stk+24))
#define iStack_18 (*(int4 *)(_stk+28))
#define iStack_14 (*(int4 *)(_stk+32))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+36))
int4 __thiscall Petz5Filmstrip__MoveFrameRect(int4 *this, int4 *a1, uint4 a2_w, uint4 a3_w)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 *this_00;
  int2 iVar1;
  int4 *piVar2;
  int2 *piVar3;
  int4 iVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  xunknown2 in_stack_0000000a=0;
  xunknown2 in_stack_0000000e=0;










  
  if (this[3] == 1) {
    this_00 = (int4 *)this[0x52];
    iStack_34 = 0;
    piVar2 = (int4 *)&a3;
    if (a3 < 1) {
      piVar2 = &iStack_34;
    }
    _a3 = (int4)(int2)*piVar2;
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    iVar4 = sub_434600(this_00,(int4)&a3,(int4)&iStack_34);
    if ((char)iVar4 != '\0') {
      iVar4 = sub_43a8f0(*(int4 **)(this_00[0x21] + iStack_34 * 4),(int4)&iStack_30,_a3);
      sub_4063a0(&iStack_20,iVar4);
    }
    iStack_30 = iStack_20;
    iStack_2c = iStack_1c;
    iStack_28 = iStack_18;
    iStack_24 = iStack_14;
  }
  else {
    if (this[3] == 2) {
      iVar4 = this[0x47];
      iVar5 = 0;
      iVar6 = this[0x48];
      iVar7 = 0;
    }
    else {
      iVar4 = iStack_14;
      iVar5 = iStack_1c;
      iVar6 = iStack_18;
      iVar7 = iStack_20;
    }
    iStack_30 = iVar7;
    iStack_2c = iVar5;
    iStack_28 = iVar6;
    iStack_24 = iVar4;
  }
  if (this[3] == 1) {
    piVar2 = (int4 *)this[0x52];
    _a3 = _a2;
    iVar1 = (int2)_a2;
    _a2 = 0;
    piVar3 = &a3;
    if (iVar1 < 1) {
      piVar3 = &a2;
    }
    _a3 = (int4)*piVar3;
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    iVar4 = sub_434600(piVar2,(int4)&a3,(int4)&a2);
    if ((char)iVar4 != '\0') {
      iVar4 = sub_43a8f0(*(int4 **)(piVar2[0x21] + _a2 * 4),(int4)axStack_10,_a3);
      sub_4063a0(&iStack_20,iVar4);
    }
  }
  else if (this[3] == 2) {
    iStack_18 = this[0x48];
    iStack_14 = this[0x47];
    iStack_1c = 0;
    iStack_20 = 0;
  }
  *a1 = *a1 + (iStack_20 - iStack_30);
  a1[1] = a1[1] + (iStack_1c - iStack_2c);
  a1[2] = (*a1 - iStack_20) + iStack_18;
  a1[3] = (a1[1] - iStack_1c) + iStack_14;
  return (int4)a1;
}
#undef a2
#undef _a2
#undef a3
#undef _a3
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef axStack_10

/* 435d00 */
extern void __thiscall Stack__Compress(int4 *this);
void __thiscall Petz5Filmstrip__PushFrame(int4 *this, int2 a1);
void __thiscall Petz5Filmstrip__PushFrame(int4 *this, int2 a1)

{
  int4 iVar1;
  
  Stack__Compress((int4 *)this[0x45]);
  iVar1 = this[0x45];
  *(int4 *)(*(int4 *)(iVar1 + 0x9c) + *(int4 *)(iVar1 + 0x90) * 4) = (int4)a1;
  *(int4 *)(iVar1 + 0x90) = *(int4 *)(iVar1 + 0x90) + 1;
  return;
}

/* 435d40 */
extern int4 __thiscall sub_43b680(int4 *this, int4 a1, int4 a2, int4 a3);
void __thiscall Petz5Filmstrip__RemapColor(int4 *this, int4 a1, int4 a2, int4 a3);
void __thiscall Petz5Filmstrip__RemapColor(int4 *this, int4 a1, int4 a2, int4 a3)

{
  int4 iVar1;
  uint4 uVar2;
  
  if (this[3] == 1) {
    iVar1 = this[0x52];
    if ((*(int4 *)(iVar1 + 0x88) != 0) && (uVar2 = 0, *(int4 *)(iVar1 + 0x88) != 0)) {
      do {
        sub_43b680(*(int4 **)(*(int4 *)(iVar1 + 0x84) + uVar2 * 4),a1,a2,a3);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint4 *)(iVar1 + 0x88));
    }
  }
  return;
}

/* 435da0 */
extern int4 __thiscall Stack__ResolveRand(int4 *this);
extern int4 __thiscall sub_434800(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
extern int4 __thiscall sub_439320(int4 *this, int4 a1);
extern int4 __thiscall sub_42ae80(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_439310(int4 *this);
extern int4 __thiscall sub_406370(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_42c510(int4 *this, int4 a1);
#define xRam00662140 (*(xunknown2 *)A(0x662140))
bool __thiscall Petz5Filmstrip__Update(int4 *this, int4 *a1);
#define iStack_158 (*(int4 *)(_stk+0))
#define iStack_154 (*(int4 *)(_stk+4))
#define iStack_150 (*(int4 *)(_stk+8))
#define iStack_14c (*(int4 *)(_stk+12))
#define iStack_148 (*(int4 *)(_stk+16))
#define iStack_144 (*(int4 *)(_stk+20))
#define iStack_140 (*(int4 *)(_stk+24))
#define iStack_13c (*(int4 *)(_stk+28))
#define iStack_138 (*(int4 *)(_stk+32))
#define iStack_134 (*(int4 *)(_stk+36))
#define iStack_130 (*(int4 *)(_stk+40))
#define iStack_12c (*(int4 *)(_stk+44))
#define iStack_128 (*(int4 *)(_stk+48))
#define iStack_124 (*(int4 *)(_stk+52))
#define iStack_120 (*(int4 *)(_stk+56))
#define iStack_11c (*(int4 *)(_stk+60))
#define axStack_118 (*(xunknown1 (*) [8])(_stk+64))
#define axStack_110 (*(xunknown1 (*) [16])(_stk+72))
#define axStack_100 (*(xunknown1 (*) [2])(_stk+88))
#define axStack_fe (*(xunknown4 (*) [63])(_stk+90))
bool __thiscall Petz5Filmstrip__Update(int4 *this, int4 *a1)

{
  char _stk[344] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  int4 *piVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *extraout_ECX=0;
  uint4 uVar6;
  uint4 uVar7;
  int2 a1_00;
  char *pcVar8;
  xunknown4 *pxVar9;
  char *pcVar10;
  xunknown1 *a1_01;




















  
  *(uint2*)axStack_100 = xRam00662140;
  pxVar9 = axStack_fe;
  for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pxVar9 = 0;
    pxVar9 = pxVar9 + 1;
  }
  piVar3 = (int4 *)this[0x45];
  *(xunknown2 *)pxVar9 = 0;
  iVar5 = piVar3[0x26];
  if (piVar3[0x24] <= iVar5) {
    *(xunknown1 *)(this + 0x46) = 1;
    return false;
  }
  iVar2 = *(int4 *)(piVar3[0x27] + iVar5 * 4);
  if (iVar2 == 0x4000002f) {
    iVar2 = Stack__ResolveRand(piVar3);
    piVar3 = extraout_ECX;
  }
  else {
    piVar3[0x26] = iVar5 + 1;
  }
  a1_00 = (int2)iVar2;
  if ((char)this[0x46] == '\0') {
    if (this[3] == 1) {
      piVar4 = (int4 *)this[0x52];
      iStack_158 = iVar2;
      iStack_154 = 0;
      piVar3 = &iStack_158;
      if (a1_00 < 1) {
        piVar3 = &iStack_154;
      }
      iStack_158 = (int4)(int2)*piVar3;
      sub_439310(&iStack_140);
      iVar5 = sub_434600(piVar4,(int4)&iStack_158,(int4)&iStack_154);
      if ((char)iVar5 != '\0') {
        iVar5 = sub_43a8f0(*(int4 **)(piVar4[0x21] + iStack_154 * 4),(int4)axStack_110,iStack_158);
        sub_4063a0(&iStack_140,iVar5);
      }
      iStack_150 = iStack_140;
      iStack_14c = iStack_13c;
      iStack_148 = iStack_138;
    }
    else if (this[3] == 2) {
      iStack_148 = this[0x48];
      iStack_134 = this[0x47];
      iStack_150 = 0;
      iStack_14c = 0;
    }
    else {
      iStack_150 = iStack_140;
      iStack_14c = iStack_13c;
      iStack_148 = iStack_138;
    }
    iStack_144 = iStack_134;
    iStack_120 = (iStack_150 + iStack_148) / 2;
    iStack_11c = (iStack_14c + iStack_134) / 2;
    piVar3 = &iStack_120;
    a1_01 = axStack_118;
    piVar4 = (int4 *)sub_439320(a1,(int4)&iStack_130);
    iVar5 = sub_42ae80(piVar4,(int4)a1_01,(int4)piVar3);
    sub_42c510(&iStack_150,iVar5);
    *a1 = iStack_150;
    a1[2] = iStack_148;
    a1[1] = iStack_14c;
    a1[3] = iStack_144;
  }
  else {
    if (this[3] == 1) {
      sub_434800((int4 *)this[0x52],(int4)&iStack_150,
                 CONCAT22((int2)((uint4)piVar3 >> 0x10),*(xunknown2 *)((int4)this + 0x112)));
    }
    else {
      if (this[3] == 2) {
        iStack_138 = this[0x48];
        iStack_134 = this[0x47];
        iStack_140 = 0;
        iStack_13c = 0;
      }
      iStack_150 = iStack_140;
      iStack_14c = iStack_13c;
      iStack_148 = iStack_138;
      iStack_144 = iStack_134;
    }
    Petz5Filmstrip__GetBounds(this,&iStack_130,a1_00);
    sub_406370(a1,iStack_130 - iStack_150,iStack_12c - iStack_14c);
    a1[2] = (*a1 - iStack_130) + iStack_128;
    a1[3] = (a1[1] - iStack_12c) + iStack_124;
  }
  iStack_158 = (int4)a1_00;
  piVar3 = (int4 *)this[0x52];
  *(int2 *)((int4)this + 0x112) = a1_00;
  *(xunknown1 *)(this + 0x46) = 1;
  iVar5 = sub_434600(piVar3,(int4)&iStack_158,(int4)&iStack_154);
  if (((char)iVar5 != '\0') && (iStack_158 == 0)) {
    uVar6 = 0xffffffff;
    pcVar8 = *(char **)(*(int4 *)(*(int4 *)(this[0x52] + 0x84) + iStack_154 * 4) + 0x10);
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
    pcVar10 = axStack_100;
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
  }
  if (axStack_100[0] != '\0') {
    uVar6 = 0xffffffff;
    pcVar8 = axStack_100;
    do {
      pcVar10 = pcVar8;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    piVar3 = (int4 *)(pcVar10 + -uVar6);
    piVar4 = this + 4;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)piVar4 = (char)*piVar3;
      piVar3 = (int4 *)((int4)piVar3 + 1);
      piVar4 = (int4 *)((int4)piVar4 + 1);
    }
  }
  return true;
}
#undef xRam00662140
#undef iStack_158
#undef iStack_154
#undef iStack_150
#undef iStack_14c
#undef iStack_148
#undef iStack_144
#undef iStack_140
#undef iStack_13c
#undef iStack_138
#undef iStack_134
#undef iStack_130
#undef iStack_12c
#undef iStack_128
#undef iStack_124
#undef iStack_120
#undef iStack_11c
#undef axStack_118
#undef axStack_110
#undef axStack_100
#undef axStack_fe

/* 4360c0 */
bool __thiscall Petz5Filmstrip__GetComment(int4 *this, int2 a1, char *a2);
bool __thiscall Petz5Filmstrip__GetComment(int4 *this, int2 a1, char *a2)

{
  char cVar1;
  int4 iVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 *piVar5;
  uint4 uVar6;
  char *pcVar7;
  uint4 uVar8;
  char *pcVar9;
  
  iVar2 = this[0x52];
  uVar4 = 1;
  uVar6 = *(uint4 *)(iVar2 + 0x88);
  uVar8 = (uint4)a1;
  if (1 < uVar6) {
    piVar5 = *(int4 **)(iVar2 + 0x84);
    do {
      piVar5 = piVar5 + 1;
      if (uVar8 < *(uint4 *)(*piVar5 + 0x14)) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar6);
  }
  iVar3 = *(int4 *)(*(int4 *)(iVar2 + 0x84) + -4 + uVar4 * 4);
  if (((uVar4 == uVar6) && ((uint4)(*(int4 *)(iVar3 + 0x1c) + *(int4 *)(iVar3 + 0x14)) <= uVar8)) ||
     (uVar8 != *(uint4 *)(iVar3 + 0x14))) {
    return false;
  }
  uVar6 = 0xffffffff;
  pcVar7 = *(char **)(*(int4 *)(*(int4 *)(iVar2 + 0x84) + -4 + uVar4 * 4) + 0x10);
  do {
    pcVar9 = pcVar7;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar7 = pcVar9 + -uVar6;
  pcVar9 = a2;
  for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(xunknown4 *)pcVar9 = *(xunknown4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  return true;
}

/* 436160 */
#define pcRam005a7398 (*(code **)A(0x5a7398))
bool __cdecl Petz5Filmstrip__IsJPG(char *a1);
bool __cdecl Petz5Filmstrip__IsJPG(char *a1)

{
  code *pcVar1;
  int4 iVar2;
  int4 iVar3;
  
  { extern int4 __cdecl dlx_image(char*,char*); char pic[320]; if (dlx_image(a1,pic)) return false; }   /* DELUXE: XLoadFromFile gives a .bmp for it */
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2e));
  pcVar1 = pcRam005a7398;
  if (iVar2 == 0) {
    return false;
  }
  iVar3 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7398)))((int4)(iVar2),(int4)(A(0x63e1b8)),(int4)(4));
  if ((iVar3 == 0) || (iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7398)))((int4)(iVar2),(int4)(A(0x63e1b0)),(int4)(5)), iVar2 == 0)) {
    return true;
  }
  return false;
}
#undef pcRam005a7398

/* 4361b0 */
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4376e0(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall sub_43a830(int4 *this);
extern int4 __thiscall sub_4396f0(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __thiscall sub_439c30(int4 *this, int4 a1, int4 a2, int4 a3);
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define a4 (*(bool*)&a4_w)
#define _a4 (*(int4*)&a4_w)
#define aiStack_2c (*(int4 (*) [8])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+32))
#define xStack_8 (*(xunknown4 *)(_stk+36))
#define xStack_4 (*(xunknown4 *)(_stk+40))
bool __thiscall Petz5Filmstrip__LoadBMP_4361b0(int4 *this, char *a1, bool a2, uint4 a3_w, uint4 a4_w)

{
  char _stk[44] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 *this_00;
  int4 iVar2;
  bool bVar3;
  uint4 uVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  unkbyte3 in_stack_0000000d=0;
  unkbyte3 in_stack_00000011=0;




  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  XMemory__ctor(aiStack_2c,(int4 *)this[1]);
  uVar4 = 0;
  xStack_4 = 0;
  if (a1 == (char *)0x0) {
    xStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_2c);
    *unaff_FS_OFFSET = xStack_c;
    return false;
  }
  iVar2 = XMemory__XLoadFromFile(aiStack_2c,a1,(char *)A(0x63b79c),0,true);
  if (iVar2 != 0) {
    xStack_4 = 0xffffffff;
    XMemory__dtor(aiStack_2c);
    *unaff_FS_OFFSET = xStack_c;
    return false;
  }
  if ((char)this[0x44] != '\0') {
    piVar1 = (int4 *)this[0x52];
    if (piVar1 != (int4 *)0x0) {
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        if (piVar1[0x22] != 0) {
          do {
            this_00 = *(int4 **)(piVar1[0x21] + uVar4 * 4);
            if (this_00 != (int4 *)0x0) {
              sub_43a830(this_00);
              PetzDelete(this_00);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint4)piVar1[0x22]);
        }
        piVar1[0x22] = 0;
      }
      this[0x52] = 0;
    }
    sub_4396f0(this + 0x47);
    piVar1 = (int4 *)this[0x45];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x45] = 0;
    }
    this[0x45] = 0;
    this[3] = 0;
    *(xunknown1 *)(this + 4) = 0;
    *(xunknown1 *)(this + 0x44) = 0;
    *(xunknown2 *)((int4)this + 0x112) = 0;
    *(xunknown1 *)(this + 0x46) = 0;
  }
  if (a2) {
    this[3] = 2;
    sub_4376e0(this,(int4)aiStack_2c,0xfa,1);
  }
  else {
    iVar2 = XMemory__XLock(aiStack_2c,false,false);
    if (iVar2 == 0) {
      bVar3 = false;
      goto code_r0x0043631a;
    }
    iVar2 = sub_439c30(this + 0x47,iVar2,_a4,_a3);
    XMemory__XUnlock(aiStack_2c);
    if ((char)iVar2 == '\0') {
      bVar3 = false;
      goto code_r0x0043631a;
    }
  }
  this[3] = 2;
  *(xunknown1 *)(this + 0x44) = 1;
  bVar3 = true;
code_r0x0043631a:
  xStack_4 = 0xffffffff;
  XMemory__dtor(aiStack_2c);
  *unaff_FS_OFFSET = xStack_c;
  return bVar3;
}
#undef a3
#undef _a3
#undef a4
#undef _a4
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 436380 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_4376e0(int4 *this, int4 a1, int4 a2, int4 a3);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __thiscall sub_43a830(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __thiscall sub_4396f0(int4 *this);
extern int4 __thiscall sub_439c30(int4 *this, int4 a1, int4 a2, int4 a3);
#define a3 (*(bool*)&a3_w)
#define _a3 (*(int4*)&a3_w)
#define a4 (*(bool*)&a4_w)
#define _a4 (*(int4*)&a4_w)
bool __thiscall Petz5Filmstrip__LoadBMP(int4 *this, int4 *a1, bool a2, uint4 a3_w, uint4 a4_w)

{
  int4 *piVar1;
  int4 *this_00;
  int4 iVar2;
  uint4 uVar3;
  unkbyte3 in_stack_0000000d=0;
  unkbyte3 in_stack_00000011=0;
  
  if ((char)this[0x44] != '\0') {
    piVar1 = (int4 *)this[0x52];
    uVar3 = 0;
    if (piVar1 != (int4 *)0x0) {
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        if (piVar1[0x22] != 0) {
          do {
            this_00 = *(int4 **)(piVar1[0x21] + uVar3 * 4);
            if (this_00 != (int4 *)0x0) {
              sub_43a830(this_00);
              PetzDelete(this_00);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint4)piVar1[0x22]);
        }
        piVar1[0x22] = 0;
      }
      this[0x52] = 0;
    }
    sub_4396f0(this + 0x47);
    piVar1 = (int4 *)this[0x45];
    if (piVar1 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
      this[0x45] = 0;
    }
    this[0x45] = 0;
    this[3] = 0;
    *(xunknown1 *)(this + 4) = 0;
    *(xunknown1 *)(this + 0x44) = 0;
    *(xunknown2 *)((int4)this + 0x112) = 0;
    *(xunknown1 *)(this + 0x46) = 0;
  }
  if (a2) {
    this[3] = 2;
    sub_4376e0(this,(int4)a1,0xfa,1);
  }
  else {
    iVar2 = XMemory__XLock(a1,false,false);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = sub_439c30(this + 0x47,iVar2,_a4,_a3);
    XMemory__XUnlock(a1);
    if ((char)iVar2 == '\0') {
      return false;
    }
  }
  this[3] = 2;
  *(xunknown1 *)(this + 0x44) = 1;
  return true;
}
#undef a3
#undef _a3
#undef a4
#undef _a4

/* 436820 */
extern int4 __thiscall sub_434800(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_439de0(int4 *this);
extern int4 __thiscall Petz5Filmstrip__GetBounds(int4 *this, int4 *ret, int2 a1);
extern int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_43a940(int4 *this, int4 a1);
extern uint4 __thiscall Petz5Filmstrip__GetDepth(int4 *this, int2 a1);
extern int4 __thiscall sub_4364b0(int4 *this, int4 a1, int4 a2);
#define cRam0066338f (*(char *)A(0x66338f))
#define cRam0066347d (*(char *)A(0x66347d))
#define cRam0066347c (*(char *)A(0x66347c))
void __thiscall Petz5Filmstrip__DrawBitmapScaled(int4 *this, int4 *a1, int4 *a2, int4 a3, bool a4);
#define iStack_94 (*(int4 *)(_stk+0))
#define iStack_90 (*(int4 *)(_stk+4))
#define iStack_8c (*(int4 *)(_stk+8))
#define cStack_85 (*(char *)(_stk+15))
#define iStack_84 (*(int4 *)(_stk+16))
#define iStack_80 (*(int4 *)(_stk+20))
#define iStack_7c (*(int4 *)(_stk+24))
#define iStack_78 (*(int4 *)(_stk+28))
#define iStack_74 (*(int4 *)(_stk+32))
#define iStack_70 (*(int4 *)(_stk+36))
#define iStack_6c (*(int4 *)(_stk+40))
#define iStack_68 (*(int4 *)(_stk+44))
#define uStack_64 (*(uint4 *)(_stk+48))
#define iStack_60 (*(int4 *)(_stk+52))
#define iStack_5c (*(int4 *)(_stk+56))
#define iStack_58 (*(int4 *)(_stk+60))
#define iStack_54 (*(int4 *)(_stk+64))
#define iStack_50 (*(int4 *)(_stk+68))
#define piStack_4c (*(int4 **)(_stk+72))
#define iStack_48 (*(int4 *)(_stk+76))
#define iStack_44 (*(int4 *)(_stk+80))
#define iStack_40 (*(int4 *)(_stk+84))
#define iStack_3c (*(int4 *)(_stk+88))
#define axStack_38 (*(xunknown1 (*) [8])(_stk+92))
#define aiStack_30 (*(int4 (*) [4])(_stk+100))
#define axStack_20 (*(xunknown1 (*) [16])(_stk+116))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+132))
void __thiscall Petz5Filmstrip__DrawBitmapScaled(int4 *this, int4 *a1, int4 *a2, int4 a3, bool a4)

{
  int4 _rEDI;__asm__ volatile("":"=D"(_rEDI));
  char _stk[148] __attribute__((aligned(4)));

  char cVar1;
  int2 a1_00;
  int4 iVar2;
  int4 *piVar3;
  uint4 uVar4;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  char *pcVar8;
  char *pcVar9;
  xunknown4 unaff_EDI=_rEDI;
  int4 iVar10;



























  
  piStack_4c = this;
  a1_00 = *(int2 *)((int4)this + 0x112);
  if (this[3] == 1) {
    sub_434800((int4 *)this[0x52],(int4)&iStack_48,CONCAT22((int2)((uint4)unaff_EDI >> 0x10),a1_00))
    ;
    iVar6 = iStack_3c;
    iVar2 = iStack_40;
    iVar5 = iStack_44;
    iVar7 = iStack_48;
  }
  else if (this[3] == 2) {
    iVar6 = this[0x47];
    iVar2 = this[0x48];
    iVar5 = 0;
    iVar7 = 0;
  }
  else {
    iVar6 = iStack_78;
    iVar2 = iStack_7c;
    iVar5 = iStack_80;
    iVar7 = iStack_84;
  }
  iStack_60 = iVar2 - iVar7;
  iStack_5c = iVar6 - iVar5;
  sub_4364b0(this,(int4)&iStack_84,(int4)a2);
  iStack_74 = 1;
  if (a4) {
    sub_439de0(this + 0x47);
  }
  iVar6 = this[0x49];
  if (8 < iVar6) {
    iStack_74 = (int4)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3;
  }
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 0x1c))))((int4)(a1));
  iVar7 = (int4)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
  piVar3 = (int4 *)Petz5Filmstrip__GetBounds(this,aiStack_30,a1_00);
  uVar4 = Petz5Filmstrip__GetDepth(this,a1_00);
  iVar2 = *a1;
  uStack_64 = uVar4 * (piVar3[2] - *piVar3) >> 3;
  iStack_6c = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar2 + 0x10))))((int4)(a1));
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0xc))))((int4)(a1),(int4)((int4)axStack_20));
  iVar2 = *a1;
  iStack_54 = iVar5;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0x14))))((int4)(a1),(int4)((int4)axStack_38));
  iVar10 = (((*(int4 *)(iVar5 + 0xc) - *(int4 *)(iStack_54 + 4)) - *(int4 *)(iVar2 + 4)) - iStack_78
           ) * iStack_6c;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*a1 + 0x14))))((int4)(a1),(int4)((int4)&iStack_48));
  iVar5 = *piVar3 + iStack_84;
  iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 4))))((int4)(a1));
  pcVar8 = (char *)(iVar2 + iVar10 + iVar5 * iVar7);
  if (this[3] == 1) {
    iStack_54 = (int4)a1_00;
    iVar2 = sub_434600((int4 *)this[0x52],(int4)&iStack_54,(int4)&iStack_50);
    if ((char)iVar2 != '\0') {
      iStack_70 = sub_43a940(*(int4 **)(*(int4 *)(this[0x52] + 0x84) + iStack_50 * 4),iStack_54);
      goto code_r0x004369fa;
    }
  }
  else if (this[3] == 2) {
    iStack_70 = this[0x4a];
    goto code_r0x004369fa;
  }
  iStack_70 = 0;
code_r0x004369fa:
  iStack_68 = iStack_7c - iStack_84;
  iVar2 = *a1;
  iVar5 = iStack_78 - iStack_80;
  iStack_58 = iVar5;
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar2 + 0xc))))((int4)(a1),(int4)((int4)axStack_10));
  iStack_6c = ((piVar3[2] - *piVar3) * iVar7 + 3U & 0xfffffffc) - (iStack_7c - iStack_84) * iVar7;
  if (iVar6 < 9) {
    if (a3 == -1) {
      iStack_90 = 0;
      if (0 < iStack_78 - iStack_80) {
        iStack_94 = 0;
        while( true ) {
          iVar6 = 0;
          if (0 < iStack_7c - iStack_84) {
            iVar2 = 0;
            pcVar9 = pcVar8;
            while( true ) {
              iVar7 = iVar2 / iStack_68;
              iVar2 = iVar2 + iStack_60;
              pcVar8 = pcVar9 + 1;
              iVar6 = iVar6 + 1;
              *pcVar9 = *(char *)(iVar7 + (iStack_94 / iVar5) * uStack_64 + iStack_70);
              if (iStack_7c - iStack_84 <= iVar6) break;
              pcVar9 = pcVar8;
            }
          }
          iStack_94 = iStack_94 + iStack_5c;
          pcVar8 = pcVar8 + iStack_6c;
          iStack_90 = iStack_90 + 1;
          if (iStack_78 - iStack_80 <= iStack_90) break;
          iVar5 = iStack_58;
        }
      }
    }
    else {
      if (a3 < 0) {
        cStack_85 = '\0';
      }
      else if (a3 == 0xff) {
        cStack_85 = cRam0066347c;
      }
      else if (a3 == 0) {
        cStack_85 = cRam0066347d;
      }
      else if (a3 == 8) {
        cStack_85 = cRam0066338f;
      }
      else {
        if (a3 == 9) {
          a3 = 0xf8;
        }
        cStack_85 = *(char *)(a3 + A(0x663388));
      }
      iStack_90 = 0;
      if (0 < iStack_78 - iStack_80) {
        iStack_8c = 0;
        while( true ) {
          iStack_74 = 0;
          if (0 < iStack_7c - iStack_84) {
            iStack_94 = 0;
            do {
              cVar1 = *(char *)(iStack_94 / iStack_68 + (iStack_8c / iVar5) * uStack_64 + iStack_70)
              ;
              if (cVar1 != cStack_85) {
                *pcVar8 = cVar1;
              }
              pcVar8 = pcVar8 + 1;
              iStack_74 = iStack_74 + 1;
              iStack_94 = iStack_94 + iStack_60;
            } while (iStack_74 < iStack_7c - iStack_84);
          }
          iStack_8c = iStack_8c + iStack_5c;
          pcVar8 = pcVar8 + iStack_6c;
          iStack_90 = iStack_90 + 1;
          if (iStack_78 - iStack_80 <= iStack_90) break;
          iVar5 = iStack_58;
        }
      }
    }
  }
  else if (iVar6 == 0x10) {
    iStack_90 = 0;
    if (0 < iStack_78 - iStack_80) {
      iStack_94 = 0;
      while( true ) {
        iVar2 = (iStack_94 / iVar5) * uStack_64 + iStack_70;
        iVar6 = 0;
        if (0 < iStack_7c - iStack_84) {
          iVar5 = 0;
          do {
            iVar7 = (iVar5 / iStack_68) * iStack_74;
            *pcVar8 = *(char *)(iVar7 + iVar2);
            pcVar8[1] = *(char *)(iVar7 + iVar2 + 1);
            iVar5 = iVar5 + iStack_60;
            pcVar8 = pcVar8 + 2;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iStack_7c - iStack_84);
        }
        iStack_94 = iStack_94 + iStack_5c;
        pcVar8 = pcVar8 + iStack_6c;
        iStack_90 = iStack_90 + 1;
        if (iStack_78 - iStack_80 <= iStack_90) break;
        iVar5 = iStack_58;
      }
    }
  }
  else if (iVar6 == 0x18) {
    iStack_90 = 0;
    if (0 < iStack_78 - iStack_80) {
      iStack_94 = 0;
      while( true ) {
        iVar2 = (iStack_94 / iVar5) * uStack_64 + iStack_70;
        iVar6 = 0;
        if (0 < iStack_7c - iStack_84) {
          iVar5 = 0;
          do {
            iVar7 = (iVar5 / iStack_68) * iStack_74;
            iVar10 = iVar7 + iVar2;
            *pcVar8 = *(char *)(iVar7 + iVar2);
            pcVar8[1] = *(char *)(iVar10 + 1);
            iVar5 = iVar5 + iStack_60;
            pcVar8[2] = *(char *)(iVar10 + 2);
            pcVar8 = pcVar8 + 3;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iStack_7c - iStack_84);
        }
        iStack_94 = iStack_94 + iStack_5c;
        pcVar8 = pcVar8 + iStack_6c;
        iStack_90 = iStack_90 + 1;
        if (iStack_78 - iStack_80 <= iStack_90) break;
        iVar5 = iStack_58;
      }
    }
  }
  else if ((iVar6 == 0x20) && (iStack_90 = 0, 0 < iStack_78 - iStack_80)) {
    iStack_94 = 0;
    while( true ) {
      iVar2 = (iStack_94 / iVar5) * uStack_64 + iStack_70;
      iVar6 = 0;
      if (0 < iStack_7c - iStack_84) {
        iVar5 = 0;
        do {
          iVar7 = (iVar5 / iStack_68) * iStack_74;
          iVar10 = iVar7 + iVar2;
          *pcVar8 = *(char *)(iVar7 + iVar2);
          pcVar8[1] = *(char *)(iVar10 + 1);
          pcVar8[2] = *(char *)(iVar10 + 2);
          pcVar8[3] = *(char *)(iVar10 + 3);
          iVar5 = iVar5 + iStack_60;
          pcVar8 = pcVar8 + 4;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iStack_7c - iStack_84);
      }
      iStack_94 = iStack_94 + iStack_5c;
      pcVar8 = pcVar8 + iStack_6c;
      iStack_90 = iStack_90 + 1;
      if (iStack_78 - iStack_80 <= iStack_90) break;
      iVar5 = iStack_58;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*a1 + 8))))((int4)(a1));
  piVar3 = piStack_4c;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(piStack_4c[2] + 8))))((int4)(piStack_4c + 2));
  if (a4) {
    sub_439de0(piVar3 + 0x47);
  }
  return;
}
#undef cRam0066338f
#undef cRam0066347d
#undef cRam0066347c
#undef iStack_94
#undef iStack_90
#undef iStack_8c
#undef cStack_85
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef iStack_78
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef iStack_68
#undef uStack_64
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef piStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef iStack_3c
#undef axStack_38
#undef aiStack_30
#undef axStack_20
#undef axStack_10

/* 439390 */
int4 __thiscall Petz5Filmstrip__GetDepth_439390(int4 *this);
int4 __thiscall Petz5Filmstrip__GetDepth_439390(int4 *this)

{
  int4 iVar1;
  uint4 uVar2;
  int4 iVar3;
  uint4 uVar4;
  int4 *piVar5;
  
  if (this[1] == 1) {
    iVar1 = this[0x50];
    uVar4 = 1;
    uVar2 = *(uint4 *)(iVar1 + 0x88);
    if (1 < uVar2) {
      piVar5 = *(int4 **)(iVar1 + 0x84);
      do {
        piVar5 = piVar5 + 1;
        if (*(int4 *)(*piVar5 + 0x14) != 0) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
    iVar3 = *(int4 *)(*(int4 *)(iVar1 + 0x84) + -4 + uVar4 * 4);
    if ((uVar4 != uVar2) || (*(int4 *)(iVar3 + 0x1c) + *(int4 *)(iVar3 + 0x14) != 0)) {
      return **(int4 **)(*(int4 *)(iVar1 + 0x84) + -4 + uVar4 * 4);
    }
  }
  else if (this[1] == 2) {
    return this[0x47];
  }
  return 0;
}

/* 439410 */
extern int4 __thiscall sub_43a940(int4 *this, int4 a1);
int4 __thiscall Petz5Filmstrip__GetBits_439410(int4 *this);
int4 __thiscall Petz5Filmstrip__GetBits_439410(int4 *this)

{
  uint4 uVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;
  
  if (this[1] == 1) {
    iVar4 = this[0x50];
    uVar3 = 1;
    uVar1 = *(uint4 *)(iVar4 + 0x88);
    if (1 < uVar1) {
      piVar5 = *(int4 **)(iVar4 + 0x84);
      do {
        piVar5 = piVar5 + 1;
        if (*(int4 *)(*piVar5 + 0x14) != 0) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    iVar2 = *(int4 *)(*(int4 *)(iVar4 + 0x84) + -4 + uVar3 * 4);
    if ((uVar3 != uVar1) || (*(int4 *)(iVar2 + 0x1c) + *(int4 *)(iVar2 + 0x14) != 0)) {
      iVar4 = sub_43a940(*(int4 **)(*(int4 *)(iVar4 + 0x84) + -4 + uVar3 * 4),
                         -*(int4 *)(iVar2 + 0x14));
      return iVar4;
    }
  }
  else if (this[1] == 2) {
    return this[0x48];
  }
  return 0;
}

/* 439490 */
extern int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
int4 __thiscall Petz5Filmstrip__GetBounds_439490(int4 *this, int4 *ret);
#define iStack_20 (*(int4 *)(_stk+0))
#define iStack_1c (*(int4 *)(_stk+4))
#define iStack_18 (*(int4 *)(_stk+8))
#define iStack_14 (*(int4 *)(_stk+12))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+16))
int4 __thiscall Petz5Filmstrip__GetBounds_439490(int4 *this, int4 *ret)

{
  char _stk[32] __attribute__((aligned(4)));

  uint4 uVar1;
  int4 iVar2;
  uint4 uVar3;
  int4 iVar4;
  int4 *piVar5;





  
  if (this[1] != 1) {
    if (this[1] == 2) {
      iStack_18 = this[0x46];
      iStack_14 = this[0x45];
      iStack_20 = 0;
      iStack_1c = 0;
    }
    *ret = iStack_20;
    ret[1] = iStack_1c;
    ret[2] = iStack_18;
    ret[3] = iStack_14;
    return (int4)ret;
  }
  iVar4 = this[0x50];
  uVar3 = 1;
  uVar1 = *(uint4 *)(iVar4 + 0x88);
  iStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  if (1 < uVar1) {
    piVar5 = *(int4 **)(iVar4 + 0x84);
    do {
      piVar5 = piVar5 + 1;
      if (*(int4 *)(*piVar5 + 0x14) != 0) break;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  iVar2 = *(int4 *)(*(int4 *)(iVar4 + 0x84) + -4 + uVar3 * 4);
  if ((uVar3 != uVar1) || (*(int4 *)(iVar2 + 0x1c) + *(int4 *)(iVar2 + 0x14) != 0)) {
    iVar4 = sub_43a8f0(*(int4 **)(*(int4 *)(iVar4 + 0x84) + -4 + uVar3 * 4),(int4)axStack_10,
                       -*(int4 *)(iVar2 + 0x14));
    sub_4063a0(&iStack_20,iVar4);
  }
  *ret = iStack_20;
  ret[1] = iStack_1c;
  ret[2] = iStack_18;
  ret[3] = iStack_14;
  return (int4)ret;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef axStack_10

/* 439580 */
extern int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_4063a0(int4 *this, int4 a1);
int4 __thiscall Petz5Filmstrip__GetRowBytes(int4 *this);
#define iStack_40 (*(int4 *)(_stk+0))
#define aiStack_3c (*(int4 (*) [3])(_stk+4))
#define iStack_30 (*(int4 *)(_stk+16))
#define xStack_2c (*(xunknown4 *)(_stk+20))
#define iStack_28 (*(int4 *)(_stk+24))
#define iStack_24 (*(int4 *)(_stk+28))
#define xStack_1c (*(xunknown4 *)(_stk+36))
#define iStack_14 (*(int4 *)(_stk+44))
#define axStack_10 (*(xunknown1 (*) [16])(_stk+48))
int4 __thiscall Petz5Filmstrip__GetRowBytes(int4 *this)

{
  char _stk[64] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  int4 iVar3;
  int4 iVar4;









  
  if (this[1] == 1) {
    piVar1 = (int4 *)this[0x50];
    iStack_40 = 0;
    iStack_30 = 0;
    xStack_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    iVar2 = sub_434600(piVar1,(int4)&iStack_40,(int4)aiStack_3c);
    if ((char)iVar2 != '\0') {
      iVar2 = sub_43a8f0(*(int4 **)(piVar1[0x21] + aiStack_3c[0] * 4),(int4)axStack_10,iStack_40);
      sub_4063a0(&iStack_30,iVar2);
    }
    xStack_1c = xStack_2c;
    iStack_14 = iStack_24;
    iVar2 = iStack_28;
    iVar4 = iStack_30;
  }
  else if (this[1] == 2) {
    iVar2 = this[0x46];
    iStack_14 = this[0x45];
    xStack_1c = 0;
    iVar4 = 0;
  }
  else {
    xStack_1c = xStack_2c;
    iStack_14 = iStack_24;
    iVar2 = iStack_28;
    iVar4 = iStack_30;
  }
  if (this[1] == 1) {
    piVar1 = (int4 *)this[0x50];
    aiStack_3c[1] = 0;
    iVar3 = sub_434600(piVar1,(int4)(aiStack_3c + 1),(int4)(aiStack_3c + 2));
    if ((char)iVar3 != '\0') {
      return (uint4)((iVar2 - iVar4) * **(int4 **)(*(int4 *)(this[0x50] + 0x84) + aiStack_3c[2] * 4)
                    ) >> 3;
    }
  }
  else if (this[1] == 2) {
    return (uint4)((iVar2 - iVar4) * this[0x47]) >> 3;
  }
  return 0;
}
#undef iStack_40
#undef aiStack_3c
#undef iStack_30
#undef xStack_2c
#undef iStack_28
#undef iStack_24
#undef xStack_1c
#undef iStack_14
#undef axStack_10

/* 438460 */
extern int4 __thiscall sub_439de0(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_43a830(int4 *this);
extern int4 __thiscall sub_43a330(int4 *this, int4 a1);
extern int4 __thiscall sub_4396f0(int4 *this);
bool __thiscall Petz5Filmstrip__BuildFromDib(int4 *this, void *a1, bool a2);
bool __thiscall Petz5Filmstrip__BuildFromDib(int4 *this, void *a1, bool a2)

{
  int4 *piVar1;
  int4 *piVar2;
  int4 iVar3;
  uint4 uVar4;
  
  uVar4 = 0;
  piVar1 = (int4 *)this[0x52];
  if (piVar1 != (int4 *)0x0) {
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      if (piVar1[0x22] != 0) {
        do {
          piVar2 = *(int4 **)(piVar1[0x21] + uVar4 * 4);
          if (piVar2 != (int4 *)0x0) {
            sub_43a830(piVar2);
            PetzDelete(piVar2);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint4)piVar1[0x22]);
      }
      piVar1[0x22] = 0;
    }
    this[0x52] = 0;
  }
  piVar1 = this + 0x47;
  sub_4396f0(piVar1);
  piVar2 = (int4 *)this[0x45];
  if (piVar2 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar2)))((int4)(piVar2),(int4)(1));
    this[0x45] = 0;
  }
  this[0x45] = 0;
  this[3] = 0;
  *(xunknown1 *)(this + 4) = 0;
  *(xunknown1 *)(this + 0x44) = 0;
  *(xunknown2 *)((int4)this + 0x112) = 0;
  *(xunknown1 *)(this + 0x46) = 0;
  iVar3 = sub_43a330(piVar1,(int4)a1);
  if ((char)iVar3 == '\0') {
    return false;
  }
  if (a2) {
    sub_439de0(piVar1);
  }
  this[3] = 2;
  return true;
}

/* 4391e0 */
extern int4 __thiscall sub_434600(int4 *this, int4 a1, int4 a2);
extern int4 __thiscall sub_43a8f0(int4 *this, int4 a1, int4 a2);
int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1);
#define pcStack_18 (*(char **)(_stk+0))
#define piStack_14 (*(int4 **)(_stk+4))
#define iStack_10 (*(int4 *)(_stk+8))
#define iStack_c (*(int4 *)(_stk+12))
#define iStack_8 (*(int4 *)(_stk+16))
#define iStack_4 (*(int4 *)(_stk+20))
int4 __thiscall Petz5Filmstrip__GetBounds_4391e0(int4 *this, int4 *ret, char *a1)

{
  char _stk[24] __attribute__((aligned(4)));

  int4 iVar1;
  char *pcVar2;
  char **ppcVar3;
  int4 iVar4;
  int4 *piVar5;
  int4 iVar6;
  int4 iVar7;
  uint4 uVar8;
  int4 iVar9;






  
  pcVar2 = a1;
  iVar7 = this[0x52];
  if ((a1 != (char *)0x0) && (uVar8 = 0, *(int4 *)(iVar7 + 0x88) != 0)) {
    do {
      iVar1 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(*(int4 *)(*(int4 *)(*(int4 *)(iVar7 + 0x84) + uVar8 * 4) + 0x10)),(int4)((int4)pcVar2));
      if (iVar1 == 0) {
        pcVar2 = *(char **)(*(int4 *)(*(int4 *)(iVar7 + 0x84) + uVar8 * 4) + 0x14);
        goto code_r0x0043922c;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint4 *)(iVar7 + 0x88));
  }
  pcVar2 = (char *)0xffffffff;
code_r0x0043922c:
  if (this[3] != 1) {
    if (this[3] == 2) {
      iStack_8 = this[0x48];
      iStack_4 = this[0x47];
      iStack_10 = 0;
      iStack_c = 0;
    }
    *ret = iStack_10;
    ret[1] = iStack_c;
    ret[2] = iStack_8;
    ret[3] = iStack_4;
    return (int4)ret;
  }
  piVar5 = (int4 *)this[0x52];
  iVar7 = 0;
  a1 = pcVar2;
  piStack_14 = piVar5;
  pcStack_18 = (char *)0x0;
  ppcVar3 = &a1;
  if ((int2)pcVar2 < 1) {
    ppcVar3 = &pcStack_18;
  }
  a1 = (char *)(int4)*(int2 *)ppcVar3;
  iVar1 = 0;
  iVar6 = 0;
  iVar9 = 0;
  iVar4 = sub_434600(piVar5,(int4)&a1,(int4)&pcStack_18);
  if ((char)iVar4 != '\0') {
    piVar5 = (int4 *)sub_43a8f0(*(int4 **)(piStack_14[0x21] + (int4)pcStack_18 * 4),(int4)&iStack_10
                                ,(int4)a1);
    iVar1 = *piVar5;
    iVar9 = piVar5[2];
    iVar6 = piVar5[1];
    iVar7 = piVar5[3];
  }
  *ret = iVar1;
  ret[1] = iVar6;
  ret[2] = iVar9;
  ret[3] = iVar7;
  return (int4)ret;
}
#undef pcStack_18
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 48e020 */
void __thiscall Petz5Filmstrip__FreeLibraryList(int4 *this);
void __thiscall Petz5Filmstrip__FreeLibraryList(int4 *this)

{
  int4 *piVar1;
  
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}
