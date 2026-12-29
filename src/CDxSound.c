#include "petz.h"

/* 42ec40 */
#define iRam00662060 (*(int4 *)A(0x662060))
int4 __thiscall CDxSound__ctor(int4 *this);
int4 __thiscall CDxSound__ctor(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  this[0x19] = 0;
  *(xunknown1 *)(this + 0x1a) = 0;
  *(xunknown2 *)((int4)this + 0x6a) = 0;
  this[0x21] = 0;
  this[0x22] = 0;
  this[0xa6] = 0;
  *this = A(0x5a8a1c);
  iRam00662060 = iRam00662060 + 1;
  this[0x19] = iRam00662060;
  piVar1 = this + 0x1b;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  }
  piVar1 = this + 1;
  for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  }
  this[1] = 0x60;
  piVar1 = this + 0x66;
  iVar2 = 0x40;
  do {
    piVar1[-0x40] = 0;
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int4)this;
}
#undef iRam00662060

/* 42ece0 */
extern void __thiscall CDxSound__Free(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam0065b390 (*(xunknown4 *)A(0x65b390))
#define piRam006620b0 (*(int4 **)A(0x6620b0))
#define iRam00662060 (*(int4 *)A(0x662060))
#define xRam00662058 (*(xunknown4 *)A(0x662058))
void __thiscall CDxSound__dtor(int4 *this);
void __thiscall CDxSound__dtor(int4 *this)

{
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *piVar1;
  int4 *piVar2;
  
  *this = A(0x5a8a1c);
  piVar1 = this;
  if ((char)this[0x1a] != '\0') {
    CDxSound__Free(this);
    piVar1 = extraout_ECX;
  }
  if (iRam00662060 == 1) {
    piVar2 = (int4 *)A(0x65b4c0);
    do {
      if (*piVar2 != 0) {
        AffinityDescriptor__dtor(piVar1);
        piVar1 = *(int4 **)*piVar2;
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar1[2])))((int4)(piVar1),(int4)((int4)*piVar2));
        piVar1 = extraout_ECX_00;
      }
      piVar2 = piVar2 + 0x57;
    } while ((int4)piVar2 < A(0x662180));
    if (piRam006620b0 != (int4 *)0x0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piRam006620b0 + 8))))((int4)(piVar1),(int4)((int4)piRam006620b0));
    }
    xRam0065b390 = 0;
    piRam006620b0 = (int4 *)0x0;
    xRam00662058 = 0;
    ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7640)))();
    if ((char)this[0x1a] != '\0') {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a714c)))((int4)(A(0x662070)));
    }
  }
  *(xunknown1 *)(this + 0x1a) = 0;
  iRam00662060 = iRam00662060 + -1;
  return;
}
#undef xRam0065b390
#undef piRam006620b0
#undef iRam00662060
#undef xRam00662058

/* 42ed80 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam0065b390 (*(uint4 *)A(0x65b390))
#define pcRam005a7148 (*(code **)A(0x5a7148))
#define pcRam005a71dc (*(code **)A(0x5a71dc))
void __thiscall CDxSound__Free(int4 *this);
void __thiscall CDxSound__Free(int4 *this)

{
  xunknown4 *pxVar1;
  code *pcVar2;
  int4 iVar3;
  int4 *extraout_ECX=0;
  int4 *this_00;
  int4 *extraout_ECX_00=0;
  int4 *this_01;
  int4 *piVar4;
  int4 *piVar5;
  uint4 uVar6;
  
  if (this[0x22] != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71f0)))((int4)(this[0x22]));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
    piVar5 = this + 0x66;
    iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a715c)))((int4)(0x40),(int4)((int4)piVar5),(int4)(1),(int4)(2000));
    pcVar2 = pcRam005a7148;
    if (iVar3 == 0x102) {
      uVar6 = 0;
      piVar4 = this + 0x26;
      this_01 = extraout_ECX;
      do {
        if (*piVar4 != 0) {
          AffinityDescriptor__dtor(this_01);
          iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))((int4)pcVar2))((int4)(*piVar4),(int4)(-3));
          this_01 = this_00;
          if (iVar3 == 0) {
            AffinityDescriptor__dtor(this_00);
            this_01 = extraout_ECX_00;
          }
        }
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar6 < 0x40);
    }
    pcVar2 = pcRam005a71dc;
    iVar3 = 0x40;
    do {
      ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(*piVar5));
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    ((int4(__attribute__((stdcall))*)(int4))((int4)pcVar2))((int4)(this[0x22]));
    this[0x22] = 0;
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  uVar6 = 0;
  if (xRam0065b390 != 0) {
    piVar5 = (int4 *)A(0x65b4c0);
    do {
      if ((int4 *)piVar5[10] == this) {
        pxVar1 = (xunknown4 *)*piVar5;
        if (pxVar1 != (xunknown4 *)0x0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)((int4 *)*pxVar1)[0x12])))((int4)((int4 *)*pxVar1),(int4)((int4)pxVar1));
        }
        *(xunknown1 *)(piVar5 + 0xc) = 0;
        *(xunknown1 *)(piVar5 + 0xc) = 0;
        piVar5[5] = -1;
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 0x57;
    } while (uVar6 < xRam0065b390);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef xRam0065b390
#undef pcRam005a7148
#undef pcRam005a71dc

/* 42f3e0 */
extern int4 __thiscall CDxSound__PlayCachedSound(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3);
extern int4 __thiscall CDxSound__CacheAndPlaySound(int4 *this, int4 *ret, int4 *a1, int4 *a2, void *a3, void *a4);
extern void __thiscall CWave__dtor(int4 *this);
extern bool __thiscall CWave__Create(int4 *this, char *a1);
extern int4 __thiscall CWave__ctor_43b8d0(int4 *this);
int4 __thiscall CDxSound__Play(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3);
#define aiStack_15c (*(int4 (*) [2])(_stk+0))
#define cStack_154 (*(char *)(_stk+8))
#define iStack_14c (*(int4 *)(_stk+16))
#define aiStack_148 (*(int4 (*) [5])(_stk+20))
#define aiStack_134 (*(int4 (*) [74])(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+336))
#define xStack_8 (*(xunknown4 *)(_stk+340))
#define xStack_4 (*(xunknown4 *)(_stk+344))
int4 __thiscall CDxSound__Play(int4 *this, int4 *ret, char *a1, int4 *a2, void *a3)

{
  char _stk[348] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  piVar2 = (int4 *)CDxSound__PlayCachedSound(this,aiStack_15c,a1,a2,a3);
  piVar4 = aiStack_15c;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  if (cStack_154 != '\0') {
    iVar3 = aiStack_15c[0] * 0x15c;
    if ((((*(int4 *)(aiStack_15c[0] * 0x15c + A(0x65b4d8)) == aiStack_15c[0]) &&
         (*(int4 *)(iVar3 + A(0x65b4dc)) == aiStack_15c[1])) &&
        (*(int4 *)(iVar3 + A(0x65b4e8)) == iStack_14c)) && (*(char *)(iVar3 + A(0x65b4e0)) != '\0'))
    goto code_r0x0042f4e4;
    cStack_154 = '\0';
  }
  CWave__ctor_43b8d0(aiStack_134);
  xStack_4 = 0;
  bVar1 = CWave__Create(aiStack_134,a1);
  if (bVar1) {
    piVar2 = (int4 *)CDxSound__CacheAndPlaySound(this,aiStack_148,aiStack_134,a2,a3,(void *)0x0);
    piVar4 = aiStack_15c;
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  xStack_4 = 0xffffffff;
  CWave__dtor(aiStack_134);
code_r0x0042f4e4:
  piVar2 = aiStack_15c;
  piVar4 = ret;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)ret;
}
#undef aiStack_15c
#undef cStack_154
#undef iStack_14c
#undef aiStack_148
#undef aiStack_134
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 42f750 */
extern int4 __thiscall CWave__ctor_43b8d0(int4 *this);
extern bool __thiscall CWave__Create_43bd00(int4 *this, char *a1, void *a2, uint4 a3);
extern int4 __thiscall CDxSound__CacheAndPlaySound(int4 *this, int4 *ret, int4 *a1, int4 *a2, void *a3, void *a4);
extern void __thiscall CWave__dtor(int4 *this);
int4 __thiscall CDxSound__CacheAndPlaySound_42f750(int4 *this, int4 *ret, char *a1, void *a2, uint4 a3, int4 *a4, void *a5);
#define aiStack_15c (*(int4 (*) [2])(_stk+0))
#define xStack_154 (*(xunknown1 *)(_stk+8))
#define xStack_150 (*(xunknown4 *)(_stk+12))
#define xStack_14c (*(xunknown4 *)(_stk+16))
#define aiStack_148 (*(int4 (*) [5])(_stk+20))
#define aiStack_134 (*(int4 (*) [74])(_stk+40))
#define xStack_c (*(xunknown4 *)(_stk+336))
#define xStack_8 (*(xunknown4 *)(_stk+340))
#define xStack_4 (*(xunknown4 *)(_stk+344))
int4 __thiscall CDxSound__CacheAndPlaySound_42f750(int4 *this, int4 *ret, char *a1, void *a2, uint4 a3, int4 *a4, void *a5)

{
  char _stk[348] __attribute__((aligned(4)));

  bool bVar1;
  int4 *piVar2;
  int4 iVar3;
  int4 *piVar4;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;









  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  CWave__ctor_43b8d0(aiStack_134);
  xStack_4 = 0;
  aiStack_15c[0] = 0;
  aiStack_15c[1] = 0;
  xStack_154 = 0;
  xStack_150 = 0;
  xStack_14c = 0;
  if (a1 != (char *)0x0) {
    bVar1 = CWave__Create_43bd00(aiStack_134,a1,a2,a3);
    if (bVar1) {
      piVar2 = (int4 *)CDxSound__CacheAndPlaySound(this,aiStack_148,aiStack_134,a4,a5,(void *)0x0);
      piVar4 = aiStack_15c;
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar4 = piVar4 + 1;
      }
    }
  }
  piVar2 = aiStack_15c;
  piVar4 = ret;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 1;
  }
  xStack_4 = 0xffffffff;
  CWave__dtor(aiStack_134);
  *unaff_FS_OFFSET = xStack_c;
  return (int4)ret;
}
#undef aiStack_15c
#undef xStack_154
#undef xStack_150
#undef xStack_14c
#undef aiStack_148
#undef aiStack_134
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4302e0 */
extern void __thiscall CDxSound__doStream(int4 *this, int4 *a1);
void __cdecl CDxSound__sDoStream(void *a1);
void __cdecl CDxSound__sDoStream(void *a1)

{
  CDxSound__doStream(*(int4 **)a1,a1);
  return;
}

/* 430f10 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam0065b390 (*(int4 *)A(0x65b390))
void __thiscall CDxSound__Play_430f10(int4 *this, int4 *a1, int4 *a2);
void __thiscall CDxSound__Play_430f10(int4 *this, int4 *a1, int4 *a2)

{
  int4 *piVar1;
  int4 iVar2;
  int4 *extraout_ECX=0;
  int4 iVar3;
  
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  if (iRam0065b390 != 0) {
    piVar1 = (int4 *)A(0x65b4d4);
    iVar3 = iRam0065b390;
    do {
      if (*piVar1 != -1) {
        *piVar1 = *piVar1 + 1;
      }
      piVar1 = piVar1 + 0x57;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *a1 * 0x15c;
  if ((((*a1 == *(int4 *)(iVar3 + A(0x65b4d8))) && (a1[1] == *(int4 *)(iVar3 + A(0x65b4dc)))) &&
      (a1[4] == *(int4 *)(iVar3 + A(0x65b4e8)))) &&
     ((((char)a1[2] != '\0' && (*(char *)(iVar3 + A(0x65b4e0)) != '\0')) && (iVar3 != -A(0x65b398))))) {
    *(int4 *)(iVar3 + A(0x65b4c4)) = *a2;
    *(int4 *)(iVar3 + A(0x65b4c8)) = a2[1];
    *(int4 *)(iVar3 + A(0x65b4cc)) = a2[2];
    *(int4 *)(iVar3 + A(0x65b4d0)) = a2[3];
    iVar2 = -0x7fffbffb;
    piVar1 = (int4 *)0x0;
    if (*(int4 *)(iVar3 + A(0x65b4c0)) != 0) {
      *(xunknown4 *)(iVar3 + A(0x65b4d4)) = 0;
      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar3 + A(0x65b4c0)) + 0x30))))((int4)((int4 *)(uint4)*(uint1 *)(iVar3 + A(0x65b4d0))),(int4)((int4)*(int4 **)(iVar3 + A(0x65b4c0))),(int4)(0),(int4)(0),(int4)((int4)(uint4)*(uint1 *)(iVar3 + A(0x65b4d0))));
      piVar1 = extraout_ECX;
    }
    *(xunknown1 *)(iVar3 + A(0x65b4f0)) = 0;
    if (iVar2 != 0) {
      AffinityDescriptor__dtor(piVar1);
    }
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef iRam0065b390

/* 431030 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam0065b390 (*(int4 *)A(0x65b390))
void __thiscall CDxSound__Play_431030(int4 *this, int4 *a1);
void __thiscall CDxSound__Play_431030(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 *piVar2;
  int4 *extraout_ECX=0;
  int4 iVar3;
  
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  iVar1 = *a1 * 0x15c;
  if ((((*a1 == *(int4 *)(iVar1 + A(0x65b4d8))) && (a1[1] == *(int4 *)(iVar1 + A(0x65b4dc)))) &&
      (a1[4] == *(int4 *)(iVar1 + A(0x65b4e8)))) &&
     ((((char)a1[2] != '\0' && (*(char *)(iVar1 + A(0x65b4e0)) != '\0')) && (iVar1 != -A(0x65b398))))) {
    if (iRam0065b390 != 0) {
      piVar2 = (int4 *)A(0x65b4d4);
      iVar3 = iRam0065b390;
      do {
        if (*piVar2 != -1) {
          *piVar2 = *piVar2 + 1;
        }
        piVar2 = piVar2 + 0x57;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = -0x7fffbffb;
    piVar2 = (int4 *)0x0;
    if (*(int4 *)(iVar1 + A(0x65b4c0)) != 0) {
      *(xunknown4 *)(iVar1 + A(0x65b4d4)) = 0;
      piVar2 = (int4 *)**(xunknown4 **)(iVar1 + A(0x65b4c0));
      iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)((code *)piVar2[0xc])))((int4)(piVar2),(int4)((int4)*(xunknown4 **)(iVar1 + A(0x65b4c0))),(int4)(0),(int4)(0),(int4)((uint4)*(uint1 *)(iVar1 + A(0x65b4d0))));
      piVar2 = extraout_ECX;
    }
    *(xunknown1 *)(iVar1 + A(0x65b4f0)) = 0;
    if (iVar3 != 0) {
      AffinityDescriptor__dtor(piVar2);
    }
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef iRam0065b390

/* 431130 */
void __thiscall CDxSound__Pause(int4 *this, int4 *a1);
void __thiscall CDxSound__Pause(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  iVar2 = *a1;
  iVar3 = iVar2 * 0x15c;
  if (((((iVar2 == *(int4 *)(iVar3 + A(0x65b4d8))) && (a1[1] == *(int4 *)(iVar3 + A(0x65b4dc)))) &&
       (a1[4] == *(int4 *)(iVar3 + A(0x65b4e8)))) &&
      (((char)a1[2] != '\0' && (*(char *)(iVar3 + A(0x65b4e0)) != '\0')))) && (iVar3 != -A(0x65b398))) {
    iVar1 = iVar2 * 0x15c;
    if (((*(int4 *)(iVar2 * 0x15c + A(0x65b4d8)) != iVar2) || (*(int4 *)(iVar1 + A(0x65b4dc)) != a1[1]))
       || ((*(int4 *)(iVar1 + A(0x65b4e8)) != a1[4] || (*(char *)(iVar1 + A(0x65b4e0)) == '\0')))) {
      *(xunknown1 *)(a1 + 2) = 0;
    }
    if ((char)a1[2] != '\0') {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar3 + A(0x65b4c0)) + 0x48))))((int4)((int4 *)(iVar1 + A(0x65b4d8))),(int4)((int4)*(int4 **)(iVar3 + A(0x65b4c0))));
      *(xunknown1 *)(iVar3 + A(0x65b4f0)) = 1;
    }
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}

/* 431200 */
void __thiscall CDxSound__Stop(int4 *this, int4 *a1);
void __thiscall CDxSound__Stop(int4 *this, int4 *a1)

{
  int4 iVar1;
  int4 iVar2;
  int4 *extraout_ECX=0;
  
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  iVar1 = *a1 * 0x15c;
  if (((((*a1 == *(int4 *)(iVar1 + A(0x65b4d8))) && (a1[1] == *(int4 *)(iVar1 + A(0x65b4dc)))) &&
       (a1[4] == *(int4 *)(iVar1 + A(0x65b4e8)))) &&
      (((char)a1[2] != '\0' && (*(char *)(iVar1 + A(0x65b4e0)) != '\0')))) && (iVar1 != -A(0x65b398))) {
    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar1 + A(0x65b4c0)) + 0x48))))((int4)((int4 *)CONCAT31((unkint3)((uint4)a1[4] >> 8),*(char *)(iVar1 + A(0x65b4e0)))),(int4)((int4)*(int4 **)(iVar1 + A(0x65b4c0))));
    *(xunknown1 *)(iVar1 + A(0x65b4f0)) = 0;
    if ((iVar2 == 0) && (*(int4 *)(iVar1 + A(0x65b4ec)) != 1)) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar1 + A(0x65b4c0)) + 0x34))))((int4)(extraout_ECX),(int4)((int4)*(int4 **)(iVar1 + A(0x65b4c0))),(int4)(0));
    }
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}

/* 4312a0 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define iRam0065b390 (*(uint4 *)A(0x65b390))
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define iRam00662058 (*(int4 *)A(0x662058))
void __cdecl CDxSound__MuteAll(bool a1);
#define auStack_814 (*(uint4 (*) [129])(_stk+0))
#define axStack_610 (*(xunknown1 (*) [496])(_stk+516))
#define xStack_420 (*(xunknown4 *)(_stk+1012))
#define axStack_400 (*(xunknown4 (*) [128])(_stk+1044))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+1556))
void __cdecl CDxSound__MuteAll(bool a1)

{
  int4 _rEDI;__asm__ volatile("":"=D"(_rEDI));
  char _stk[2068] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  xunknown4 *pxVar4;
  int4 iVar5;
  uint4 *puVar6;
  int4 iVar7;
  int4 *this;
  int4 *this_00;
  uint4 uVar8;
  int4 *piVar9;
  int4 unaff_EDI=_rEDI;
  uint4 uVar10;
  xunknown4 *pxVar11;
  uint4 *puVar12;
  xunknown4 xVar13;





  
  if (iRam00662058 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
    AffinityDescriptor__dtor(this);
    uVar10 = 0;
    if (iRam0065b390 != 0) {
      piVar9 = (int4 *)A(0x65b4c0);
      uVar8 = -(uint4)a1 & 0xffffd8f0;
      do {
        piVar1 = *(int4 **)*piVar9;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)((code *)piVar1[0xf])))((int4)(piVar1),(int4)((int4)*piVar9),(int4)(uVar8));
        if (iVar3 != 0) {
          CDxSound__ShowDSError(iVar3);
          xStack_420 = 0x431351;
          pxVar4 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63c604),0x470,A(0x63d124),unaff_EDI);
          pxVar11 = axStack_400;
          for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pxVar11 = *pxVar4;
            pxVar4 = pxVar4 + 1;
            pxVar11 = pxVar11 + 1;
          }
          CxxThrowException((int4)axStack_400,A(0x5d8a08));
          auStack_814[0] = uVar8;
          auStack_814[1] = 0;
          AffinityDescriptor__dtor(this_00);
          if (iRam00662058 == 0) {
            return;
          }
          iVar3 = A(0x662070);
          ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7140)))();
          uVar10 = 0;
          if (iRam0065b390 == 0) goto code_r0x004314be;
          piVar9 = (int4 *)A(0x65b4c0);
          do {
            if ((char)unaff_EDI == '\0') {
              if ((char)piVar9[8] != '\0') {
                iVar7 = piVar9[6];
                iVar5 = iVar7 * 0x15c;
                if ((((*(int4 *)(iVar7 * 0x15c + A(0x65b4d8)) != iVar7) ||
                     (*(int4 *)(iVar5 + A(0x65b4dc)) != piVar9[7])) ||
                    (*(int4 *)(iVar5 + A(0x65b4e8)) != piVar9[10])) ||
                   (*(char *)(iVar5 + A(0x65b4e0)) == '\0')) {
                  *(xunknown1 *)(piVar9 + 8) = 0;
                }
                if (((char)piVar9[8] != '\0') && ((char)piVar9[0xc] != '\0')) {
                  AffinityDescriptor__dtor((int4 *)(iVar5 + A(0x65b4d8)));
                  *(xunknown1 *)(piVar9 + 0xc) = 0;
                  if (((char)piVar9[4] == ((char)0x01)) || (piVar9[0xb] == 1)) {
                    xVar13 = 1;
                  }
                  else {
                    xVar13 = 0;
                  }
                  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)*piVar9 + 0x30))))((int4)(xVar13),(int4)((int4 *)*piVar9),(int4)(0),(int4)(0),(int4)(xVar13),(int4)(iVar3),(int4)(pxVar11),(int4)(pxVar4));
                  if (iVar5 != 0) goto code_r0x0043155b;
                }
              }
            }
            else {
              piVar1 = (int4 *)*piVar9;
              iVar5 = -0x7fffbffb;
              if ((piVar1 == (int4 *)0x0) ||
                 (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar1 + 0x24))))((int4)(piVar1),(int4)(piVar1),(int4)(auStack_814)), iVar5 != 0)) {
                CDxSound__ShowDSError(iVar5);
                puVar6 = (uint4 *)sub_42f380((int4)axStack_610,A(0x63c604),0x487,A(0x63d24c),iVar3);
                puVar12 = auStack_814;
                for (iVar5 = 0x80; puVar12 = puVar12 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar12 = *puVar6;
                  puVar6 = puVar6 + 1;
                }
                iVar5 = CxxThrowException((int4)(auStack_814 + 1),A(0x5d8a08));
code_r0x00431517:
                CDxSound__ShowDSError(iVar5);
                puVar6 = (uint4 *)sub_42f380((int4)axStack_610,A(0x63c604),0x48a,A(0x63d228),iVar3);
                puVar12 = auStack_814;
                for (iVar5 = 0x80; puVar12 = puVar12 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar12 = *puVar6;
                  puVar6 = puVar6 + 1;
                }
                iVar5 = CxxThrowException((int4)(auStack_814 + 1),A(0x5d8a08));
code_r0x0043155b:
                CDxSound__ShowDSError(iVar5);
                puVar6 = (uint4 *)sub_42f380((int4)axStack_610,A(0x63c604),0x498,A(0x63d1a4),iVar3);
                puVar12 = auStack_814;
                for (iVar3 = 0x80; puVar12 = puVar12 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar12 = *puVar6;
                  puVar6 = puVar6 + 1;
                }
                CxxThrowException((int4)(auStack_814 + 1),A(0x5d8a08));
                pcVar2 = pcRam005a7140;
                iVar3 = 0;
                xVar13 = A(0x662070);
                ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7140)))();
                uVar10 = 0;
                if (iRam0065b390 != 0) {
                  piVar9 = (int4 *)A(0x65b4e8);
                  do {
                    if (iVar3 == *piVar9) {
                      ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7140)))((int4)(*piVar9),(int4)(A(0x662070)),(int4)(puVar12),(int4)(puVar6),(int4)(xVar13));
                      iVar5 = piVar9[-4] * 0x15c;
                      if ((((piVar9[-4] == *(int4 *)(iVar5 + A(0x65b4d8))) &&
                           (piVar9[-3] == *(int4 *)(iVar5 + A(0x65b4dc)))) &&
                          (*piVar9 == *(int4 *)(iVar5 + A(0x65b4e8)))) &&
                         ((((char)piVar9[-2] != '\0' && (*(char *)(iVar5 + A(0x65b4e0)) != '\0')) &&
                          (iVar5 != -A(0x65b398))))) {
                        iVar7 = **(int4 **)(iVar5 + A(0x65b4c0));
                        iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x48))))((int4)(iVar7),(int4)(*(int4 **)(iVar5 + A(0x65b4c0))));
                        *(xunknown1 *)(iVar5 + A(0x65b4f0)) = 0;
                        if ((iVar7 == 0) && (*(int4 *)(iVar5 + A(0x65b4ec)) != 1)) {
                          ;
                        }
                      }
                      ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7144)))();
                    }
                    uVar10 = uVar10 + 1;
                    piVar9 = piVar9 + 0x57;
                  } while (uVar10 < iRam0065b390);
                }
                ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7144)))();
                return;
              }
              if ((auStack_814[0] & 1) != 0) {
                *(xunknown1 *)(piVar9 + 0xc) = 1;
                iVar5 = *(int4 *)*piVar9;
                iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x48))))((int4)(iVar5),(int4)((int4 *)*piVar9));
                if (iVar5 != 0) goto code_r0x00431517;
              }
            }
            uVar10 = uVar10 + 1;
            piVar9 = piVar9 + 0x57;
            if (iRam0065b390 <= uVar10) {
code_r0x004314be:
              ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7144)))();
              return;
            }
          } while( true );
        }
        uVar10 = uVar10 + 1;
        piVar9 = piVar9 + 0x57;
      } while (uVar10 < iRam0065b390);
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  }
  return;
}
#undef iRam0065b390
#undef pcRam005a7140
#undef iRam00662058
#undef auStack_814
#undef axStack_610
#undef xStack_420
#undef axStack_400
#undef axStack_200

/* 431370 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define iRam0065b390 (*(uint4 *)A(0x65b390))
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define iRam00662058 (*(int4 *)A(0x662058))
void __cdecl CDxSound__PauseAll(bool a1);
#define uStack_404 (*(uint4 *)(_stk+0))
#define axStack_400 (*(xunknown4 (*) [128])(_stk+4))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+516))
void __cdecl CDxSound__PauseAll(bool a1)

{
  int4 _rECX,_rEDI;__asm__ volatile("":"=c"(_rECX),"=D"(_rEDI));
  char _stk[1028] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 iVar5;
  int4 *in_ECX=(void*)_rECX;
  int4 *piVar6;
  int4 *piVar7;
  int4 unaff_EDI=_rEDI;
  uint4 uVar8;
  xunknown4 *pxVar9;
  xunknown4 xVar10;



  
  uStack_404 = 0;
  AffinityDescriptor__dtor(in_ECX);
  if (iRam00662058 != 0) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
    uVar8 = 0;
    if (iRam0065b390 != 0) {
      piVar7 = (int4 *)A(0x65b4c0);
      do {
        if (a1) {
          piVar6 = (int4 *)*piVar7;
          iVar2 = -0x7fffbffb;
          if ((piVar6 == (int4 *)0x0) ||
             (iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piVar6 + 0x24))))((int4)(piVar6),(int4)((int4)piVar6),(int4)((int4)&uStack_404)),
             iVar2 != 0)) {
            CDxSound__ShowDSError(iVar2);
            pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63c604),0x487,A(0x63d24c),unaff_EDI);
            pxVar9 = axStack_400;
            for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pxVar9 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar9 = pxVar9 + 1;
            }
            iVar2 = CxxThrowException((int4)axStack_400,A(0x5d8a08));
code_r0x00431517:
            CDxSound__ShowDSError(iVar2);
            pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63c604),0x48a,A(0x63d228),unaff_EDI);
            pxVar9 = axStack_400;
            for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pxVar9 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar9 = pxVar9 + 1;
            }
            iVar2 = CxxThrowException((int4)axStack_400,A(0x5d8a08));
code_r0x0043155b:
            CDxSound__ShowDSError(iVar2);
            pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63c604),0x498,A(0x63d1a4),unaff_EDI);
            pxVar9 = axStack_400;
            for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pxVar9 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar9 = pxVar9 + 1;
            }
            CxxThrowException((int4)axStack_400,A(0x5d8a08));
            pcVar1 = pcRam005a7140;
            iVar2 = 0;
            xVar10 = A(0x662070);
            ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7140)))();
            uVar8 = 0;
            if (iRam0065b390 != 0) {
              piVar7 = (int4 *)A(0x65b4e8);
              do {
                if (iVar2 == *piVar7) {
                  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7140)))((int4)(*piVar7),(int4)(A(0x662070)),(int4)(pxVar9),(int4)(pxVar3),(int4)(xVar10));
                  iVar4 = piVar7[-4] * 0x15c;
                  if (((piVar7[-4] == *(int4 *)(iVar4 + A(0x65b4d8))) &&
                      (piVar7[-3] == *(int4 *)(iVar4 + A(0x65b4dc)))) &&
                     ((*piVar7 == *(int4 *)(iVar4 + A(0x65b4e8)) &&
                      ((((char)piVar7[-2] != '\0' && (*(char *)(iVar4 + A(0x65b4e0)) != '\0')) &&
                       (iVar4 != -A(0x65b398))))))) {
                    iVar5 = **(int4 **)(iVar4 + A(0x65b4c0));
                    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0x48))))((int4)(iVar5),(int4)(*(int4 **)(iVar4 + A(0x65b4c0))));
                    *(xunknown1 *)(iVar4 + A(0x65b4f0)) = 0;
                    if ((iVar5 == 0) && (*(int4 *)(iVar4 + A(0x65b4ec)) != 1)) {
                      ;
                    }
                  }
                  ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7144)))();
                }
                uVar8 = uVar8 + 1;
                piVar7 = piVar7 + 0x57;
              } while (uVar8 < iRam0065b390);
            }
            ((int4(__attribute__((stdcall))*)(void))(*(int4*)A(0x5a7144)))();
            return;
          }
          if ((uStack_404 & 1) != 0) {
            *(xunknown1 *)(piVar7 + 0xc) = 1;
            piVar6 = *(int4 **)*piVar7;
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar6[0x12])))((int4)(piVar6),(int4)((int4)*piVar7));
            if (iVar2 != 0) goto code_r0x00431517;
          }
        }
        else if ((char)piVar7[8] != '\0') {
          iVar4 = piVar7[6];
          iVar2 = iVar4 * 0x15c;
          if ((((*(int4 *)(iVar4 * 0x15c + A(0x65b4d8)) != iVar4) ||
               (*(int4 *)(iVar2 + A(0x65b4dc)) != piVar7[7])) ||
              (*(int4 *)(iVar2 + A(0x65b4e8)) != piVar7[10])) || (*(char *)(iVar2 + A(0x65b4e0)) == '\0'))
          {
            *(xunknown1 *)(piVar7 + 8) = 0;
          }
          if (((char)piVar7[8] != '\0') && ((char)piVar7[0xc] != '\0')) {
            AffinityDescriptor__dtor((int4 *)(iVar2 + A(0x65b4d8)));
            *(xunknown1 *)(piVar7 + 0xc) = 0;
            if (((char)piVar7[4] == ((char)0x01)) || (piVar7[0xb] == 1)) {
              piVar6 = (int4 *)0x1;
            }
            else {
              piVar6 = (int4 *)0x0;
            }
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)*piVar7 + 0x30))))((int4)(piVar6),(int4)(*piVar7),(int4)(0),(int4)(0),(int4)((int4)piVar6));
            if (iVar2 != 0) goto code_r0x0043155b;
          }
        }
        uVar8 = uVar8 + 1;
        piVar7 = piVar7 + 0x57;
      } while (uVar8 < iRam0065b390);
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  }
  return;
}
#undef iRam0065b390
#undef pcRam005a7140
#undef iRam00662058
#undef uStack_404
#undef axStack_400
#undef axStack_200

/* 4315a0 */
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define iRam0065b390 (*(uint4 *)A(0x65b390))
void __thiscall CDxSound__StopMySounds(int4 *this);
void __thiscall CDxSound__StopMySounds(int4 *this)

{
  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  uint4 uVar5;
  int4 *piVar6;
  
  pcVar2 = pcRam005a7140;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  uVar5 = 0;
  if (iRam0065b390 != 0) {
    piVar6 = (int4 *)A(0x65b4e8);
    do {
      if (this == (int4 *)*piVar6) {
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
        iVar3 = piVar6[-4] * 0x15c;
        if (((((piVar6[-4] == *(int4 *)(iVar3 + A(0x65b4d8))) &&
              (piVar6[-3] == *(int4 *)(iVar3 + A(0x65b4dc)))) &&
             (*piVar6 == *(int4 *)(iVar3 + A(0x65b4e8)))) &&
            (((char)piVar6[-2] != '\0' && (*(char *)(iVar3 + A(0x65b4e0)) != '\0')))) &&
           (iVar3 != -A(0x65b398))) {
          piVar1 = (int4 *)**(xunknown4 **)(iVar3 + A(0x65b4c0));
          iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar1[0x12])))((int4)(piVar1),(int4)((int4)*(xunknown4 **)(iVar3 + A(0x65b4c0))));
          *(xunknown1 *)(iVar3 + A(0x65b4f0)) = 0;
          if ((iVar4 == 0) && (*(int4 *)(iVar3 + A(0x65b4ec)) != 1)) {
            ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar3 + A(0x65b4c0)) + 0x34))))((int4)(extraout_ECX),(int4)((int4)*(int4 **)(iVar3 + A(0x65b4c0))),(int4)(0));
          }
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 0x57;
    } while (uVar5 < iRam0065b390);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef pcRam005a7140
#undef iRam0065b390

/* 431690 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define iRam0065b390 (*(uint4 *)A(0x65b390))
void __thiscall CDxSound__StopAll(int4 *this);
void __thiscall CDxSound__StopAll(int4 *this)

{
  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *this_00;
  int4 *extraout_ECX=0;
  uint4 uVar5;
  int4 *piVar6;
  
  pcVar2 = pcRam005a7140;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  AffinityDescriptor__dtor(this_00);
  uVar5 = 0;
  if (iRam0065b390 != 0) {
    piVar6 = (int4 *)A(0x65b4e8);
    do {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
      iVar3 = piVar6[-4] * 0x15c;
      if (((((piVar6[-4] == *(int4 *)(iVar3 + A(0x65b4d8))) &&
            (piVar6[-3] == *(int4 *)(iVar3 + A(0x65b4dc)))) && (*piVar6 == *(int4 *)(iVar3 + A(0x65b4e8)))
           ) && (((char)piVar6[-2] != '\0' && (*(char *)(iVar3 + A(0x65b4e0)) != '\0')))) &&
         (iVar3 != -A(0x65b398))) {
        piVar1 = (int4 *)**(xunknown4 **)(iVar3 + A(0x65b4c0));
        iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar1[0x12])))((int4)(piVar1),(int4)((int4)*(xunknown4 **)(iVar3 + A(0x65b4c0))));
        *(xunknown1 *)(iVar3 + A(0x65b4f0)) = 0;
        if ((iVar4 == 0) && (*(int4 *)(iVar3 + A(0x65b4ec)) != 1)) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar3 + A(0x65b4c0)) + 0x34))))((int4)(extraout_ECX),(int4)((int4)*(int4 **)(iVar3 + A(0x65b4c0))),(int4)(0));
        }
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 0x57;
    } while (uVar5 < iRam0065b390);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef pcRam005a7140
#undef iRam0065b390

/* 431980 */
bool __thiscall CDxSound__GetIsPlaying(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
bool __thiscall CDxSound__GetIsPlaying(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;

  
  piStack_4 = this;
  piStack_4 = (int4 *)0x0;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  iVar1 = *a1 * 0x15c;
  if ((((*a1 == *(int4 *)(iVar1 + A(0x65b4d8))) && (a1[1] == *(int4 *)(iVar1 + A(0x65b4dc)))) &&
      (a1[4] == *(int4 *)(iVar1 + A(0x65b4e8)))) &&
     ((((char)a1[2] != '\0' && (*(char *)(iVar1 + A(0x65b4e0)) != '\0')) && (iVar1 != -A(0x65b398))))) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar1 + A(0x65b4c0)) + 0x24))))((int4)((int4 *)&piStack_4),(int4)((int4)*(int4 **)(iVar1 + A(0x65b4c0))),(int4)((int4)&piStack_4));
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return (bool)((uint1)piStack_4 & 1);
}
#undef piStack_4

/* 431a20 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam0065b390 (*(uint4 *)A(0x65b390))
#define pcRam005a7144 (*(code **)A(0x5a7144))
void __thiscall CDxSound__GPlay(int4 *this, void *a1);
void __thiscall CDxSound__GPlay(int4 *this, void *a1)

{
  int4 iVar1;
  code *pcVar2;
  uint4 uVar3;
  int4 *piVar4;
  int4 iVar5;
  int4 *extraout_ECX=0;
  int4 *this_00;
  uint4 uVar6;
  char *pcVar7;
  
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  uVar3 = iRam0065b390;
  if (iRam0065b390 != 0) {
    piVar4 = (int4 *)A(0x65b4d4);
    uVar6 = iRam0065b390;
    do {
      if (*piVar4 != -1) {
        *piVar4 = *piVar4 + 1;
      }
      piVar4 = piVar4 + 0x57;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  pcVar2 = pcRam005a7144;
  uVar6 = 0;
  if (uVar3 != 0) {
    pcVar7 = (char *)A(0x65b4e0);
    do {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
      if (*pcVar7 == '\0') {
code_r0x00431b33:
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
      }
      else {
        iVar1 = *(int4 *)(pcVar7 + -8);
        iVar5 = iVar1 * 0x15c;
        if ((((*(int4 *)(iVar1 * 0x15c + A(0x65b4d8)) != iVar1) ||
             (*(int4 *)(iVar5 + A(0x65b4dc)) != *(int4 *)(pcVar7 + -4))) ||
            (*(int4 *)(iVar5 + A(0x65b4e8)) != *(int4 *)(pcVar7 + 8))) ||
           (*(char *)(iVar5 + A(0x65b4e0)) == '\0')) {
          *pcVar7 = '\0';
        }
        if ((*pcVar7 == '\0') || (*(void **)(pcVar7 + 4) != a1)) goto code_r0x00431b33;
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
        piVar4 = *(int4 **)(pcVar7 + -0x20);
        iVar5 = -0x7fffbffb;
        this_00 = (int4 *)0x0;
        if (piVar4 != (int4 *)0x0) {
          pcVar7[-0xffffffff0000000c] = '\0';
          pcVar7[-0xffffffff0000000b] = '\0';
          pcVar7[-0xffffffff0000000a] = '\0';
          pcVar7[-0xffffffff00000009] = '\0';
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piVar4 + 0x30))))((int4)(piVar4),(int4)((int4)piVar4),(int4)(0),(int4)(0),(int4)((uint4)(uint1)pcVar7[-0x10]))
          ;
          this_00 = extraout_ECX;
        }
        pcVar7[0x10] = '\0';
        if (iVar5 != 0) {
          AffinityDescriptor__dtor(this_00);
        }
      }
      uVar6 = uVar6 + 1;
      pcVar7 = pcVar7 + 0x15c;
    } while (uVar6 < iRam0065b390);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef iRam0065b390
#undef pcRam005a7144

/* 431b40 */
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define iRam0065b390 (*(uint4 *)A(0x65b390))
void __thiscall CDxSound__GPause(int4 *this, void *a1);
#define uStack_4 (*(uint4 *)(_stk+0))
void __thiscall CDxSound__GPause(int4 *this, void *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  int4 iVar2;
  code *pcVar3;
  int4 iVar4;
  char *pcVar5;

  
  pcVar3 = pcRam005a7140;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  uStack_4 = 0;
  if (iRam0065b390 != 0) {
    pcVar5 = (char *)A(0x65b4e0);
    do {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
      if (*pcVar5 != '\0') {
        iVar4 = *(int4 *)(pcVar5 + -8);
        iVar1 = iVar4 * 0x15c;
        if ((((*(int4 *)(iVar4 * 0x15c + A(0x65b4d8)) != iVar4) ||
             (*(int4 *)(iVar1 + A(0x65b4dc)) != *(int4 *)(pcVar5 + -4))) ||
            (*(int4 *)(iVar1 + A(0x65b4e8)) != *(int4 *)(pcVar5 + 8))) ||
           (*(char *)(iVar1 + A(0x65b4e0)) == '\0')) {
          *pcVar5 = '\0';
        }
        if ((*pcVar5 != '\0') && (*(void **)(pcVar5 + 4) == a1)) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
          iVar1 = *(int4 *)(pcVar5 + -8);
          iVar4 = iVar1 * 0x15c;
          if (((iVar1 == *(int4 *)(iVar4 + A(0x65b4d8))) &&
              ((*(int4 *)(pcVar5 + -4) == *(int4 *)(iVar4 + A(0x65b4dc)) &&
               (*(int4 *)(pcVar5 + 8) == *(int4 *)(iVar4 + A(0x65b4e8)))))) &&
             ((*pcVar5 != '\0' && ((*(char *)(iVar4 + A(0x65b4e0)) != '\0' && (iVar4 != -A(0x65b398)))))))
          {
            iVar2 = iVar1 * 0x15c;
            if ((*(int4 *)(iVar1 * 0x15c + A(0x65b4d8)) != iVar1) ||
               (((*(int4 *)(iVar2 + A(0x65b4dc)) != *(int4 *)(pcVar5 + -4) ||
                 (*(int4 *)(iVar2 + A(0x65b4e8)) != *(int4 *)(pcVar5 + 8))) ||
                (*(char *)(iVar2 + A(0x65b4e0)) == '\0')))) {
              *pcVar5 = '\0';
            }
            if (*pcVar5 != '\0') {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(**(int4 **)(iVar4 + A(0x65b4c0)) + 0x48))))((int4)((int4 *)(iVar2 + A(0x65b4d8))),(int4)((int4)*(int4 **)(iVar4 + A(0x65b4c0))));
              *(xunknown1 *)(iVar4 + A(0x65b4f0)) = 1;
            }
          }
        }
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
      uStack_4 = uStack_4 + 1;
      pcVar5 = pcVar5 + 0x15c;
    } while (uStack_4 < iRam0065b390);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef pcRam005a7140
#undef iRam0065b390
#undef uStack_4

/* 432bb0 */
int4 __thiscall CDxSound__GetSI(int4 *this, int4 *a1);
int4 __thiscall CDxSound__GetSI(int4 *this, int4 *a1)

{
  int4 iVar1;
  
  iVar1 = *a1 * 0x15c;
  if ((((*a1 == *(int4 *)(iVar1 + A(0x65b4d8))) && (a1[1] == *(int4 *)(iVar1 + A(0x65b4dc)))) &&
      (a1[4] == *(int4 *)(iVar1 + A(0x65b4e8)))) &&
     (((char)a1[2] != '\0' && (*(char *)(iVar1 + A(0x65b4e0)) != '\0')))) {
    return iVar1 + A(0x65b398);
  }
  return 0;
}

/* 432c10 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __cdecl CDxSound__ShowDSError(int4 a1);
void __cdecl CDxSound__ShowDSError(int4 a1)

{
  int4 _rECX;__asm__ volatile("":"=c"(_rECX));
  int4 *in_ECX=(void*)_rECX;
  
  if (a1 < -0x7787ffcd) {
    if (a1 == -0x7787ffce) {
      AffinityDescriptor__dtor(in_ECX);
      return;
    }
    if (a1 < -0x7ff8fff1) {
      if (a1 == -0x7ff8fff2) {
        AffinityDescriptor__dtor(in_ECX);
        return;
      }
      if (a1 == -0x7fffbfff) {
        AffinityDescriptor__dtor(in_ECX);
        return;
      }
      if (a1 == -0x7fffbffb) {
        AffinityDescriptor__dtor(in_ECX);
        return;
      }
      if (a1 == -0x7ffbfef0) {
        AffinityDescriptor__dtor(in_ECX);
        return;
      }
    }
    else {
      if (a1 == -0x7ff8ffa9) {
        AffinityDescriptor__dtor(in_ECX);
        return;
      }
      if (a1 == -0x7787fff6) {
        AffinityDescriptor__dtor(in_ECX);
        return;
      }
      if (a1 == -0x7787ffe2) {
        AffinityDescriptor__dtor(in_ECX);
        return;
      }
    }
  }
  else {
    in_ECX = (int4 *)(a1 + 0x7787ffba);
    switch((int4)(a1)) {
    case -0x7787ffba:
      AffinityDescriptor__dtor(in_ECX);
      return;
    case -0x7787ff9c:
      AffinityDescriptor__dtor(in_ECX);
      return;
    case -0x7787ff88:
      AffinityDescriptor__dtor(in_ECX);
      return;
    case -0x7787ff7e:
      AffinityDescriptor__dtor(in_ECX);
      return;
    case -0x7787ff6a:
      AffinityDescriptor__dtor(in_ECX);
      return;
    case -0x7787ff60:
      AffinityDescriptor__dtor(in_ECX);
      return;
    case -0x7787ff56:
      AffinityDescriptor__dtor(in_ECX);
      return;
    }
  }
  AffinityDescriptor__dtor(in_ECX);
  return;
}

/* 431cc0 */
#define pcRam005a7140 (*(code **)A(0x5a7140))
#define iRam0065b390 (*(uint4 *)A(0x65b390))
void __thiscall CDxSound__GStop(int4 *this, void *a1);
#define uStack_4 (*(uint4 *)(_stk+0))
void __thiscall CDxSound__GStop(int4 *this, void *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 *piVar1;
  code *pcVar2;
  int4 iVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  char *pcVar5;

  
  pcVar2 = pcRam005a7140;
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
  uStack_4 = 0;
  if (iRam0065b390 != 0) {
    pcVar5 = (char *)A(0x65b4e0);
    do {
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
      if (*pcVar5 != '\0') {
        iVar4 = *(int4 *)(pcVar5 + -8);
        iVar3 = iVar4 * 0x15c;
        if ((((*(int4 *)(iVar4 * 0x15c + A(0x65b4d8)) != iVar4) ||
             (*(int4 *)(iVar3 + A(0x65b4dc)) != *(int4 *)(pcVar5 + -4))) ||
            (*(int4 *)(iVar3 + A(0x65b4e8)) != *(int4 *)(pcVar5 + 8))) ||
           (*(char *)(iVar3 + A(0x65b4e0)) == '\0')) {
          *pcVar5 = '\0';
        }
        if ((*pcVar5 != '\0') && (*(void **)(pcVar5 + 4) == a1)) {
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
          ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7140)))((int4)(A(0x662070)));
          iVar3 = *(int4 *)(pcVar5 + -8) * 0x15c;
          if ((((*(int4 *)(pcVar5 + -8) == *(int4 *)(iVar3 + A(0x65b4d8))) &&
               ((*(int4 *)(pcVar5 + -4) == *(int4 *)(iVar3 + A(0x65b4dc)) &&
                (*(int4 *)(pcVar5 + 8) == *(int4 *)(iVar3 + A(0x65b4e8)))))) && (*pcVar5 != '\0')) &&
             ((*(char *)(iVar3 + A(0x65b4e0)) != '\0' && (iVar3 != -A(0x65b398))))) {
            piVar1 = (int4 *)**(xunknown4 **)(iVar3 + A(0x65b4c0));
            iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)((code *)piVar1[0x12])))((int4)(piVar1),(int4)((int4)*(xunknown4 **)(iVar3 + A(0x65b4c0))));
            *(xunknown1 *)(iVar3 + A(0x65b4f0)) = 0;
            if ((iVar4 == 0) && (*(int4 *)(iVar3 + A(0x65b4ec)) != 1)) {
              ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(**(int4 **)(iVar3 + A(0x65b4c0)) + 0x34))))((int4)(extraout_ECX),(int4)((int4)*(int4 **)(iVar3 + A(0x65b4c0))),(int4)(0));
            }
          }
        }
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
      uStack_4 = uStack_4 + 1;
      pcVar5 = pcVar5 + 0x15c;
    } while (uStack_4 < iRam0065b390);
  }
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7144)))((int4)(A(0x662070)));
  return;
}
#undef pcRam005a7140
#undef iRam0065b390
#undef uStack_4

/* 432370 */
#define iRam0065b390 (*(int4 *)A(0x65b390))
void __thiscall CDxSound__AgeAllSounds(int4 *this);
void __thiscall CDxSound__AgeAllSounds(int4 *this)

{
  int4 *piVar1;
  int4 iVar2;
  
  if (iRam0065b390 != 0) {
    piVar1 = (int4 *)A(0x65b4d4);
    iVar2 = iRam0065b390;
    do {
      if (*piVar1 != -1) {
        *piVar1 = *piVar1 + 1;
      }
      piVar1 = piVar1 + 0x57;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}
#undef iRam0065b390

/* 4323a0 */
#define iRam0065b390 (*(uint4 *)A(0x65b390))
int4 __thiscall CDxSound__FindCachedSound(int4 *this, char *a1, int4 *a2, void *a3);
int4 __thiscall CDxSound__FindCachedSound(int4 *this, char *a1, int4 *a2, void *a3)

{
  uint1 uVar1;
  uint1 *puVar2;
  int4 iVar3;
  uint4 uVar4;
  uint1 *puVar5;
  int4 *piVar6;
  bool bVar7;
  
  uVar4 = 0;
  if (iRam0065b390 == 0) {
    return -1;
  }
  piVar6 = (int4 *)A(0x65b4cc);
  do {
    if ((((a3 == (void *)piVar6[6]) && (piVar6[-2] == *a2)) && (piVar6[-1] == a2[1])) &&
       ((*piVar6 == a2[2] && (piVar6[8] == 0)))) {
      puVar5 = (uint1 *)(piVar6 + -0x4b);
      puVar2 = (uint1 *)a1;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
code_r0x0043241c:
          iVar3 = (1 - (uint4)bVar7) - (uint4)(bVar7 != 0);
          goto code_r0x00432421;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto code_r0x0043241c;
        puVar2 = puVar2 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
code_r0x00432421:
      if (iVar3 == 0) {
        return uVar4;
      }
    }
    uVar4 = uVar4 + 1;
    piVar6 = piVar6 + 0x57;
    if (iRam0065b390 <= uVar4) {
      return -1;
    }
  } while( true );
}
#undef iRam0065b390

/* 432730 */
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
uint4 __thiscall CDxSound__GetSoundThreadIndex(int4 *this);
#define axStack_400 (*(xunknown4 (*) [128])(_stk+0))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+512))
uint4 __thiscall CDxSound__GetSoundThreadIndex(int4 *this)

{
  char _stk[1024] __attribute__((aligned(4)));

  uint4 uVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  uint4 uVar4;
  xunknown4 *pxVar5;


  
  uVar1 = 0;
  uVar4 = 0x40;
  this = this + 0x26;
  do {
    if (*this == 0) {
      uVar4 = uVar1;
      if (uVar1 < 0x40) {
        return uVar1;
      }
      break;
    }
    uVar1 = uVar1 + 1;
    this = this + 1;
  } while (uVar1 < 0x40);
  pxVar2 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63c604),0x621,A(0x63ca04),uVar4);
  pxVar5 = axStack_400;
  for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pxVar5 = *pxVar2;
    pxVar2 = pxVar2 + 1;
    pxVar5 = pxVar5 + 1;
  }
  uVar4 = CxxThrowException((int4)axStack_400,A(0x5d8a08));
  return uVar4;
}
#undef axStack_400
#undef axStack_200

/* 4327b0 */
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
#define piRam006620b0 (*(xunknown4 **)A(0x6620b0))
void __thiscall CDxSound__DumpCaps(int4 *this);
#define piStack_4b8 (*(int4 **)(_stk+0))
#define uStack_4b4 (*(uint4 *)(_stk+4))
#define piStack_4ac (*(int4 **)(_stk+12))
#define piStack_4a0 (*(int4 **)(_stk+24))
#define piStack_494 (*(int4 **)(_stk+36))
#define piStack_488 (*(int4 **)(_stk+48))
#define piStack_47c (*(int4 **)(_stk+60))
#define piStack_470 (*(int4 **)(_stk+72))
#define piStack_464 (*(int4 **)(_stk+84))
#define auStack_458 (*(uint4 (*) [150])(_stk+96))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+696))
void __thiscall CDxSound__DumpCaps(int4 *this)

{
  int4 _rEDI;__asm__ volatile("":"=D"(_rEDI));
  char _stk[1208] __attribute__((aligned(4)));

  int4 iVar1;
  uint4 *puVar2;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *this_00;
  int4 *extraout_ECX_01=0;
  int4 *extraout_ECX_02=0;
  int4 *piVar3;
  int4 *this_01;
  int4 *this_02;
  int4 *this_03;
  int4 *this_04;
  int4 *this_05;
  int4 *this_06;
  int4 *this_07;
  int4 *this_08;
  int4 *this_09;
  int4 *this_10;
  int4 *this_11;
  int4 *this_12;
  int4 *this_13;
  int4 *this_14;
  int4 *this_15;
  int4 *this_16;
  int4 *this_17;
  int4 unaff_EDI=_rEDI;
  uint4 *puVar4;











  
  piStack_4b8 = (int4 *)0x60;
  if (piRam006620b0 != (xunknown4 *)0x0) {
    iVar1 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)((code *)((int4 *)*piRam006620b0)[4])))((int4)((int4 *)*piRam006620b0),(int4)((int4)piRam006620b0),(int4)((int4)&piStack_4b8));
    piVar3 = extraout_ECX;
    if (iVar1 != 0) {
      CDxSound__ShowDSError(iVar1);
      puVar2 = (uint4 *)sub_42f380((int4)axStack_200,A(0x63c604),0x63b,A(0x63db90),unaff_EDI);
      puVar4 = auStack_458 + 0x16;
      for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      CxxThrowException((int4)(auStack_458 + 0x16),A(0x5d8a08));
      piVar3 = extraout_ECX_00;
    }
    auStack_458[0] = 0x40;
    auStack_458[1] = A(0x63db44);
    auStack_458[2] = 0x10;
    auStack_458[3] = A(0x63db2c);
    auStack_458[4] = 0x20;
    auStack_458[5] = A(0x63db18);
    auStack_458[6] = 8;
    auStack_458[7] = A(0x63db04);
    auStack_458[8] = 4;
    auStack_458[9] = A(0x63daf0);
    auStack_458[10] = 1;
    auStack_458[0xb] = A(0x63dadc);
    auStack_458[0xc] = 2;
    auStack_458[0xd] = A(0x63dac4);
    auStack_458[0xe] = 0x800;
    auStack_458[0xf] = A(0x63daac);
    auStack_458[0x10] = 0x400;
    auStack_458[0x11] = A(0x63da94);
    auStack_458[0x12] = 0x100;
    auStack_458[0x13] = A(0x63da7c);
    auStack_458[0x14] = 0x200;
    auStack_458[0x15] = A(0x63da64);
    AffinityDescriptor__dtor(piVar3);
    AffinityDescriptor__dtor(this_00);
    puVar2 = auStack_458 + 1;
    iVar1 = 0xb;
    piVar3 = extraout_ECX_01;
    do {
      if ((uStack_4b4 & puVar2[-1]) != 0) {
        AffinityDescriptor__dtor(piVar3);
        piVar3 = extraout_ECX_02;
      }
      puVar2 = puVar2 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    AffinityDescriptor__dtor(piStack_4b8);
    AffinityDescriptor__dtor(this_01);
    AffinityDescriptor__dtor(this_02);
    AffinityDescriptor__dtor(piStack_4ac);
    AffinityDescriptor__dtor(this_03);
    AffinityDescriptor__dtor(this_04);
    AffinityDescriptor__dtor(piStack_4a0);
    AffinityDescriptor__dtor(this_05);
    AffinityDescriptor__dtor(this_06);
    AffinityDescriptor__dtor(piStack_494);
    AffinityDescriptor__dtor(this_07);
    AffinityDescriptor__dtor(this_08);
    AffinityDescriptor__dtor(piStack_488);
    AffinityDescriptor__dtor(this_09);
    AffinityDescriptor__dtor(this_10);
    AffinityDescriptor__dtor(piStack_47c);
    AffinityDescriptor__dtor(this_11);
    AffinityDescriptor__dtor(this_12);
    AffinityDescriptor__dtor(piStack_470);
    AffinityDescriptor__dtor(this_13);
    AffinityDescriptor__dtor(this_14);
    AffinityDescriptor__dtor(piStack_464);
    AffinityDescriptor__dtor(this_15);
    AffinityDescriptor__dtor(this_16);
    AffinityDescriptor__dtor(this_17);
  }
  return;
}
#undef piRam006620b0
#undef piStack_4b8
#undef uStack_4b4
#undef piStack_4ac
#undef piStack_4a0
#undef piStack_494
#undef piStack_488
#undef piStack_47c
#undef piStack_470
#undef piStack_464
#undef auStack_458
#undef axStack_200
