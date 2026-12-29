#include "petz.h"

/* 4cd1a0 */
extern void __thiscall Area__RealInitArea(int4 *this);
void __thiscall Area_Crib__RealInitArea(int4 *this);
void __thiscall Area_Crib__RealInitArea(int4 *this)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = (char *)A(0x646f44);
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = (char *)((int4)this + 0x32a);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar5 = *(xunknown4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  Area__RealInitArea(this);
  return;
}

/* 4cd320 */
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall Host__dtor(int4 *this);
extern int4 __thiscall sub_4b1d60(int4 *this, int4 a1);
extern int4 __thiscall sub_4f1950(int4 *this);
extern int4 __thiscall sub_5933d0(int4 *this);
void __thiscall Area_Crib__dtor(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
void __thiscall Area_Crib__dtor(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  void *pvVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[-0x2ba] = A(0x5b590c);
  *(xunknown4 *)(*(int4 *)(this[-0x2b9] + 4) + -0xae4 + (int4)this) = A(0x5b58fc);
  piVar4 = (int4 *)this[-0x233];
  iStack_4 = 4;
  if (piVar4 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
    this[-0x233] = 0;
  }
  if ((void *)this[-0x116] != (void *)0x0) {
    PetzDelete((void *)this[-0x116]);
    this[-0x116] = 0;
  }
  piVar4 = (int4 *)this[-0x4c];
  if (piVar4 != (int4 *)0x0) {
    sub_4f1950(piVar4);
    PetzDelete(piVar4);
    this[-0x4c] = 0;
  }
  piVar4 = (int4 *)this[-0x45];
  if (piVar4 != (int4 *)0x0) {
    sub_5933d0(piVar4);
    PetzDelete(piVar4);
    this[-0x45] = 0;
  }
  iVar2 = this[-0x119];
  pxVar3 = (xunknown4 *)this[-0x11a];
  if (iVar2 != 0) {
    do {
      piVar4 = (int4 *)*pxVar3;
      if (piVar4 != (int4 *)0x0) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar4)))((int4)(piVar4),(int4)(1));
        *pxVar3 = 0;
      }
      pxVar3 = pxVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  this[-0x119] = 0;
  pvVar1 = (void *)this[-0x11a];
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  (*(uint1*)((char*)&iStack_4+0)) = 3;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x11a] = 0;
  }
  iVar2 = this[-0x11f];
  piVar4 = (int4 *)this[-0x120];
  (*(uint1*)((char*)&iStack_4+0)) = 2;
  iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),2);
  if (iVar2 != 0) {
    do {
      sub_4b1d60(piVar4,0);
      piVar4 = piVar4 + 0xd;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((void *)this[-0x120] != (void *)0x0) {
    PetzDelete((void *)this[-0x120]);
    this[-0x120] = 0;
  }
  pvVar1 = (void *)this[-0x124];
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  (*(uint1*)((char*)&iStack_4+0)) = 1;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x124] = 0;
  }
  pvVar1 = (void *)this[-0x231];
  (*(uint1*)((char*)&iStack_4+0)) = 0;
  iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
  if (pvVar1 != (void *)0x0) {
    PetzDelete(pvVar1);
    this[-0x231] = 0;
  }
  iStack_4 = 0xffffffff;
  Host__dtor(this + -0x233);
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef iStack_4
