#include "petz.h"

/* 43b8d0 */
int4 __thiscall CWave__ctor_43b8d0(int4 *this);
int4 __thiscall CWave__ctor_43b8d0(int4 *this)

{
  *this = 0;
  this[1] = -1;
  this[0x43] = 0;
  this[0x44] = 0;
  this[0x45] = 0;
  this[0x46] = 0;
  this[0x47] = 0;
  this[0x48] = 0;
  *(xunknown2 *)(this + 0x49) = 0x10;
  return (int4)this;
}

/* 43b910 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall CWave__ctor(int4 *this, int4 *a1);
int4 __thiscall CWave__ctor(int4 *this, int4 *a1)

{
  xunknown4 *pxVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  uint4 uVar4;
  uint4 uVar5;
  int2 *piVar6;
  int4 *piVar7;
  int4 *piVar8;
  
  if ((void *)this[0x46] != (void *)0x0) {
    PetzDelete((void *)this[0x46]);
    this[0x46] = 0;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  if ((void *)this[0x43] != (void *)0x0) {
    PetzDelete((void *)this[0x43]);
    this[0x43] = 0;
  }
  *this = 0;
  this[0x46] = 0;
  this[0x43] = 0;
  this[0x44] = 0;
  this[0x47] = 0;
  this[0x48] = 0;
  this[1] = -1;
  *(xunknown2 *)(this + 0x49) = 0x10;
  this[0x45] = a1[0x45];
  this[0x48] = a1[0x48];
  this[0x44] = a1[0x44];
  this[0x47] = a1[0x47];
  *(int2 *)(this + 0x49) = (int2)a1[0x49];
  this[1] = a1[1];
  pxVar1 = (xunknown4 *)sub_463ff0(this[0x44]);
  uVar5 = this[0x44];
  this[0x43] = (int4)pxVar1;
  pxVar3 = (xunknown4 *)a1[0x43];
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar1 = *pxVar3;
    pxVar3 = pxVar3 + 1;
    pxVar1 = pxVar1 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown1 *)pxVar1 = *(xunknown1 *)pxVar3;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  pxVar1 = (xunknown4 *)sub_463ff0(this[0x47]);
  uVar5 = this[0x47];
  this[0x46] = (int4)pxVar1;
  pxVar3 = (xunknown4 *)a1[0x46];
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar1 = *pxVar3;
    pxVar3 = pxVar3 + 1;
    pxVar1 = pxVar1 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown1 *)pxVar1 = *(xunknown1 *)pxVar3;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    pxVar1 = (xunknown4 *)((int4)pxVar1 + 1);
  }
  if (*(int2 *)*a1 == 1) {
    iVar2 = 0x10;
  }
  else {
    iVar2 = (uint2)((int2 *)*a1)[8] + 0x12;
  }
  pxVar3 = (xunknown4 *)sub_463ff0(iVar2);
  *this = (int4)pxVar3;
  if (*(int2 *)*a1 == 1) {
    uVar5 = 0x10;
  }
  else {
    uVar5 = (uint2)((int2 *)*a1)[8] + 0x12;
  }
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar3 = 0xfefefefe;
    pxVar3 = pxVar3 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown1 *)pxVar3 = 0xfe;
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  piVar6 = (int2 *)*a1;
  if (*piVar6 == 1) {
    uVar5 = 0x10;
  }
  else {
    uVar5 = (uint2)piVar6[8] + 0x12;
  }
  pxVar3 = (xunknown4 *)*this;
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar3 = *(xunknown4 *)piVar6;
    piVar6 = piVar6 + 2;
    pxVar3 = pxVar3 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)pxVar3 = (char)*piVar6;
    piVar6 = (int2 *)((int4)piVar6 + 1);
    pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
  }
  uVar5 = 0xffffffff;
  piVar7 = a1 + 2;
  do {
    piVar8 = piVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    piVar8 = (int4 *)((int4)piVar7 + 1);
    iVar2 = *piVar7;
    piVar7 = piVar8;
  } while ((char)iVar2 != '\0');
  uVar5 = ~uVar5;
  piVar7 = (int4 *)((int4)piVar8 - uVar5);
  piVar8 = this + 2;
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar8 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar8 = (int4 *)((int4)piVar8 + 1);
  }
  return (int4)this;
}

/* 43bae0 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall CWave__op(int4 *this, int4 *a1);
#define piStack_4 (*(int4 **)(_stk+0))
int4 __thiscall CWave__op(int4 *this, int4 *a1)

{
  char _stk[4] __attribute__((aligned(4)));

  int4 iVar1;
  xunknown4 *pxVar2;
  int4 **ppiVar3;
  xunknown4 *pxVar4;
  uint4 uVar5;
  uint4 uVar6;
  int2 *piVar7;
  int4 *piVar8;
  int4 *piVar9;

  
  piVar8 = a1;
  piStack_4 = this;
  if (this == a1) {
    return (int4)this;
  }
  if ((void *)this[0x46] != (void *)0x0) {
    PetzDelete((void *)this[0x46]);
    this[0x46] = 0;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  if ((void *)this[0x43] != (void *)0x0) {
    PetzDelete((void *)this[0x43]);
    this[0x43] = 0;
  }
  *this = 0;
  this[0x46] = 0;
  this[0x43] = 0;
  this[0x44] = 0;
  this[0x47] = 0;
  this[0x48] = 0;
  this[1] = -1;
  *(xunknown2 *)(this + 0x49) = 0x10;
  this[0x45] = piVar8[0x45];
  this[0x48] = piVar8[0x48];
  this[0x44] = piVar8[0x44];
  this[0x47] = piVar8[0x47];
  *(int2 *)(this + 0x49) = (int2)piVar8[0x49];
  this[1] = piVar8[1];
  pxVar2 = (xunknown4 *)sub_463ff0(this[0x44]);
  uVar6 = this[0x44];
  this[0x43] = (int4)pxVar2;
  pxVar4 = (xunknown4 *)piVar8[0x43];
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pxVar2 = *pxVar4;
    pxVar4 = pxVar4 + 1;
    pxVar2 = pxVar2 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown1 *)pxVar2 = *(xunknown1 *)pxVar4;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  pxVar2 = (xunknown4 *)sub_463ff0(this[0x47]);
  uVar6 = this[0x47];
  this[0x46] = (int4)pxVar2;
  pxVar4 = (xunknown4 *)piVar8[0x46];
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pxVar2 = *pxVar4;
    pxVar4 = pxVar4 + 1;
    pxVar2 = pxVar2 + 1;
  }
  piStack_4 = (int4 *)0x12;
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown1 *)pxVar2 = *(xunknown1 *)pxVar4;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  if (*(int2 *)*piVar8 == 1) {
    a1 = (int4 *)0x10;
  }
  else {
    a1 = (int4 *)((uint2)((int2 *)*piVar8)[8] + 0x12);
    ppiVar3 = &a1;
    if ((int4 *)0x12 < a1) goto code_r0x0043bc46;
  }
  ppiVar3 = &piStack_4;
code_r0x0043bc46:
  piVar9 = *ppiVar3;
  pxVar4 = (xunknown4 *)sub_463ff0((int4)piVar9);
  *this = (int4)pxVar4;
  for (uVar6 = (uint4)piVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pxVar4 = 0xfefefefe;
    pxVar4 = pxVar4 + 1;
  }
  for (uVar6 = (uint4)piVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(xunknown1 *)pxVar4 = 0xfe;
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  piVar7 = (int2 *)*piVar8;
  if (*piVar7 == 1) {
    uVar6 = 0x10;
  }
  else {
    uVar6 = (uint2)piVar7[8] + 0x12;
  }
  pxVar4 = (xunknown4 *)*this;
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pxVar4 = *(xunknown4 *)piVar7;
    piVar7 = piVar7 + 2;
    pxVar4 = pxVar4 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)pxVar4 = (char)*piVar7;
    piVar7 = (int2 *)((int4)piVar7 + 1);
    pxVar4 = (xunknown4 *)((int4)pxVar4 + 1);
  }
  uVar6 = 0xffffffff;
  piVar8 = piVar8 + 2;
  do {
    piVar9 = piVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    piVar9 = (int4 *)((int4)piVar8 + 1);
    iVar1 = *piVar8;
    piVar8 = piVar9;
  } while ((char)iVar1 != '\0');
  uVar6 = ~uVar6;
  piVar8 = (int4 *)((int4)piVar9 - uVar6);
  piVar9 = this + 2;
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)piVar9 = (char)*piVar8;
    piVar8 = (int4 *)((int4)piVar8 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  return (int4)this;
}
#undef piStack_4

/* 43bcc0 */
void __thiscall CWave__Init(int4 *this);
void __thiscall CWave__Init(int4 *this)

{
  this[1] = -1;
  *this = 0;
  this[0x46] = 0;
  this[0x43] = 0;
  this[0x44] = 0;
  this[0x47] = 0;
  this[0x48] = 0;
  *(xunknown2 *)(this + 0x49) = 0x10;
  return;
}

/* 43bd00 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall CWave__UnpackRiff(int4 *this);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
bool __thiscall CWave__Create_43bd00(int4 *this, char *a1, void *a2, uint4 a3);
bool __thiscall CWave__Create_43bd00(int4 *this, char *a1, void *a2, uint4 a3)

{
  char cVar1;
  xunknown4 *pxVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  xunknown4 *pxVar6;
  int4 *piVar7;
  char *pcVar8;
  char *pcVar9;
  int4 *piVar10;
  
  if ((void *)this[0x46] != (void *)0x0) {
    PetzDelete((void *)this[0x46]);
    this[0x46] = 0;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  if ((void *)this[0x43] != (void *)0x0) {
    PetzDelete((void *)this[0x43]);
    this[0x43] = 0;
  }
  *this = 0;
  this[0x46] = 0;
  this[0x43] = 0;
  this[0x47] = 0;
  this[0x48] = 0;
  this[1] = -1;
  *(xunknown2 *)(this + 0x49) = 0x10;
  this[0x44] = a3;
  pxVar2 = (xunknown4 *)sub_463ff0(a3);
  uVar5 = this[0x44];
  this[0x43] = (int4)pxVar2;
  pxVar6 = a2;
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pxVar2 = *pxVar6;
    pxVar6 = pxVar6 + 1;
    pxVar2 = pxVar2 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(xunknown1 *)pxVar2 = *(xunknown1 *)pxVar6;
    pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
    pxVar2 = (xunknown4 *)((int4)pxVar2 + 1);
  }
  uVar5 = 0xffffffff;
  pcVar8 = a1;
  do {
    pcVar9 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  piVar7 = (int4 *)(pcVar9 + -uVar5);
  piVar10 = this + 2;
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar10 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar10 = piVar10 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar10 = (char)*piVar7;
    piVar7 = (int4 *)((int4)piVar7 + 1);
    piVar10 = (int4 *)((int4)piVar10 + 1);
  }
  iVar3 = CWave__UnpackRiff(this);
  if ((iVar3 == 0) || (this[0x43] == 0)) {
    AffinityDescriptor__dtor((int4 *)a1);
    return false;
  }
  return true;
}

/* 43c0e0 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall CWave__dtor(int4 *this);
void __thiscall CWave__dtor(int4 *this)

{
  if ((void *)this[0x46] != (void *)0x0) {
    PetzDelete((void *)this[0x46]);
    this[0x46] = 0;
  }
  if ((void *)*this != (void *)0x0) {
    PetzDelete((void *)*this);
    *this = 0;
  }
  if ((void *)this[0x43] != (void *)0x0) {
    PetzDelete((void *)this[0x43]);
    this[0x43] = 0;
  }
  return;
}

/* 43c140 */
int4 __thiscall CWave__MMPlay(int4 *this, int4 a1, int4 a2);
int4 __thiscall CWave__MMPlay(int4 *this, int4 a1, int4 a2)

{
  int4 iVar1;
  
  if (this[0x43] == 0) {
    iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4))(*(int4*)A(0x5a7628)))((int4)(0),(int4)(0),(int4)((uint4)(uint1)(a1 != 0 | -(a2 != 0) & 9U | 6)));
    return iVar1;
  }
  return 0;
}

/* 43c180 */
#define pcRam005a7134 (*(code **)A(0x5a7134))
bool __cdecl CWave__QuickCheckValid(char *a1);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define iStack_c (*(int4 *)(_stk+4))
#define aiStack_8 (*(int4 (*) [2])(_stk+8))
bool __cdecl CWave__QuickCheckValid(char *a1)

{
  char _stk[16] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  uint4 uVar3;



  
  xStack_10 = 0;
  iStack_c = 0;
  aiStack_8[0] = 0;
  aiStack_8[1] = 0;
  iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4,int4,int4))(*(int4*)A(0x5a712c)))((int4)((int4)a1),(int4)(-0x80000000),(int4)(1),(int4)(0),(int4)(3),(int4)(0),(int4)(0));
  if (iVar2 == -1) {
    return false;
  }
  uVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7130)))((int4)(iVar2),(int4)(0));
  pcVar1 = pcRam005a7134;
  if (uVar3 < 0xc) {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iVar2));
    return false;
  }
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7134)))((int4)(iVar2),(int4)((int4)&iStack_c),(int4)(4),(int4)((int4)&xStack_10),(int4)(0));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7134)))((int4)(iVar2),(int4)((int4)(aiStack_8 + 1)),(int4)(4),(int4)((int4)&xStack_10),(int4)(0));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7134)))((int4)(iVar2),(int4)((int4)aiStack_8),(int4)(4),(int4)((int4)&xStack_10),(int4)(0));
  ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71dc)))((int4)(iVar2));
  if ((iStack_c == 0x46464952) && (aiStack_8[0] == 0x45564157)) {
    return true;
  }
  return false;
}
#undef pcRam005a7134
#undef xStack_10
#undef iStack_c
#undef aiStack_8

/* 43c480 */
extern void __cdecl PetzDelete(void *a1);
extern int4 __stdcall lib_acmStreamOpen(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6, int4 a7, int4 a8);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __stdcall lib_acmStreamClose(int4 a1, int4 a2);
extern int4 __stdcall lib_acmFormatSuggest(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall lib_acmStreamUnprepareHeader(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall lib_acmMetrics(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall lib_acmStreamConvert(int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall lib_acmStreamPrepareHeader(int4 a1, int4 a2, int4 a3);
extern int4 __stdcall lib_acmStreamSize(int4 a1, int4 a2, int4 a3, int4 a4);
int4 __thiscall CWave__ConvertToPCM(int4 *this);
#define uStack_464 (*(uint4 *)(_stk+0))
#define uStack_460 (*(uint4 *)(_stk+4))
#define aiStack_45c (*(int4 (*) [3])(_stk+8))
#define pxStack_450 (*(xunknown4 **)(_stk+20))
#define pxStack_44c (*(xunknown4 **)(_stk+24))
#define iStack_448 (*(int4 *)(_stk+28))
#define iStack_444 (*(int4 *)(_stk+32))
#define pxStack_440 (*(xunknown4 **)(_stk+36))
#define pxStack_43c (*(xunknown4 **)(_stk+40))
#define pxStack_438 (*(xunknown4 **)(_stk+44))
#define uStack_434 (*(uint4 *)(_stk+48))
#define axStack_400 (*(xunknown4 (*) [128])(_stk+100))
#define axStack_200 (*(xunknown1 (*) [512])(_stk+612))
int4 __thiscall CWave__ConvertToPCM(int4 *this)

{
  int4 _rEDI;__asm__ volatile("":"=D"(_rEDI));
  char _stk[1124] __attribute__((aligned(4)));

  uint4 *puVar1;
  int2 *a1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 extraout_EAX=0;
  uint4 uVar4;
  int4 *this_00;
  int4 *this_01;
  uint4 uVar5;
  int4 *this_02;
  xunknown4 *pxVar6;
  int2 *piVar7;
  int4 unaff_EDI=_rEDI;
  int4 *piVar8;













  
  if (*(int2 *)*this != 1) {
    pxVar6 = (xunknown4 *)0x0;
    uStack_464 = 0;
    lib_acmMetrics(0,0x32,(int4)&uStack_460);
    aiStack_45c[1] = 0x14;
    puVar1 = &uStack_460;
    if (uStack_460 < 0x15) {
      puVar1 = (uint4 *)(aiStack_45c + 1);
    }
    uStack_460 = *puVar1;
    a1 = (int2 *)sub_463ff0(uStack_460);
    piVar7 = a1;
    for (uVar4 = uStack_460 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      piVar7[0] = 0;
      piVar7[1] = 0;
      piVar7 = piVar7 + 2;
    }
    for (uVar4 = uStack_460 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)piVar7 = 0;
      piVar7 = (int2 *)((int4)piVar7 + 1);
    }
    *a1 = 1;
    a1[1] = 1;
    a1[2] = 0x5622;
    a1[3] = 0;
    a1[7] = (int2)this[0x49];
    iVar2 = lib_acmFormatSuggest(0,*this,(int4)a1,uStack_460,0xf0000);
    if (iVar2 != 0) {
      AffinityDescriptor__dtor(this_00);
      PetzDelete(a1);
      return 0;
    }
    iVar2 = lib_acmStreamOpen((int4)aiStack_45c,0,*this,(int4)a1,0,0,0,0);
    if (iVar2 != 0) {
      PetzDelete(a1);
      if (iVar2 == 0x200) {
        AffinityDescriptor__dtor(this_01);
        return 0;
      }
      pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63e2f4),0x1bc,A(0x63e3a4),unaff_EDI);
      pxVar3 = axStack_400;
      for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar3 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        pxVar3 = pxVar3 + 1;
      }
      CxxThrowException((int4)axStack_400,A(0x5d8a08));
    }
    iVar2 = lib_acmStreamSize(aiStack_45c[0],this[0x47],(int4)&uStack_464,(int4)pxVar6);
    if (iVar2 != 0) {
      PetzDelete(a1);
      pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63e2f4),0x1c5,A(0x63e38c),unaff_EDI);
      pxVar3 = axStack_400;
      for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar3 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        pxVar3 = pxVar3 + 1;
      }
      CxxThrowException((int4)axStack_400,A(0x5d8a08));
    }
    piVar8 = aiStack_45c + 2;
    for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar8 = 0;
      piVar8 = piVar8 + 1;
    }
    iStack_448 = this[0x46];
    iStack_444 = this[0x47];
    pxStack_450 = pxVar6;
    pxStack_44c = pxVar6;
    pxStack_440 = pxVar6;
    pxStack_43c = pxVar6;
    aiStack_45c[2] = 0x54;
    pxStack_438 = (xunknown4 *)sub_463ff0(uStack_464);
    uStack_434 = uStack_464;
    pxVar3 = pxStack_438;
    for (uVar4 = uStack_464 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar3 = 0;
      pxVar3 = pxVar3 + 1;
    }
    for (uVar4 = uStack_464 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)pxVar3 = 0;
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    iVar2 = lib_acmStreamPrepareHeader(aiStack_45c[0],(int4)(aiStack_45c + 2),(int4)pxVar6);
    if ((iVar2 != 0) || (pxStack_450 != (xunknown4 *)0x20000)) {
      pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63e2f4),0x1da,A(0x63e31c),unaff_EDI);
      pxVar3 = axStack_400;
      for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar3 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        pxVar3 = pxVar3 + 1;
      }
      CxxThrowException((int4)axStack_400,A(0x5d8a08));
      AffinityDescriptor__dtor(this_02);
      return extraout_EAX;
    }
    iVar2 = lib_acmStreamConvert(aiStack_45c[0],(int4)(aiStack_45c + 2),(int4)pxVar6);
    if (iVar2 != 0) {
      pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63e2f4),0x1df,A(0x63e374),unaff_EDI);
      pxVar3 = axStack_400;
      for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar3 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        pxVar3 = pxVar3 + 1;
      }
      CxxThrowException((int4)axStack_400,A(0x5d8a08));
    }
    iVar2 = lib_acmStreamUnprepareHeader(aiStack_45c[0],(int4)(aiStack_45c + 2),(int4)pxVar6);
    if (iVar2 != 0) {
      pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63e2f4),0x1e4,A(0x63e354),unaff_EDI);
      pxVar3 = axStack_400;
      for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar3 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        pxVar3 = pxVar3 + 1;
      }
      CxxThrowException((int4)axStack_400,A(0x5d8a08));
    }
    iVar2 = lib_acmStreamClose(aiStack_45c[0],(int4)pxVar6);
    if (iVar2 != 0) {
      pxVar6 = (xunknown4 *)sub_42f380((int4)axStack_200,A(0x63e2f4),0x1e9,A(0x63e33c),unaff_EDI);
      pxVar3 = axStack_400;
      for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar3 = *pxVar6;
        pxVar6 = pxVar6 + 1;
        pxVar3 = pxVar3 + 1;
      }
      CxxThrowException((int4)axStack_400,A(0x5d8a08));
    }
    if ((xunknown4 *)this[0x46] != pxVar6) {
      PetzDelete((xunknown4 *)this[0x46]);
      this[0x46] = (int4)pxVar6;
    }
    pxVar3 = (xunknown4 *)sub_463ff0(uStack_464);
    uVar4 = uStack_464 >> 2;
    this[0x46] = (int4)pxVar3;
    pxVar6 = pxStack_438;
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pxVar3 = *pxVar6;
      pxVar6 = pxVar6 + 1;
      pxVar3 = pxVar3 + 1;
    }
    for (uVar4 = uStack_464 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(xunknown1 *)pxVar3 = *(xunknown1 *)pxVar6;
      pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 1);
    }
    if (*a1 == 1) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = (uint2)a1[8] + 0x12;
    }
    piVar7 = a1;
    pxVar6 = (xunknown4 *)*this;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pxVar6 = *(xunknown4 *)piVar7;
      piVar7 = piVar7 + 2;
      pxVar6 = pxVar6 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)pxVar6 = (char)*piVar7;
      piVar7 = (int2 *)((int4)piVar7 + 1);
      pxVar6 = (xunknown4 *)((int4)pxVar6 + 1);
    }
    this[0x47] = uStack_464;
    PetzDelete(pxStack_438);
    PetzDelete(a1);
  }
  return 1;
}
#undef uStack_464
#undef uStack_460
#undef aiStack_45c
#undef pxStack_450
#undef pxStack_44c
#undef iStack_448
#undef iStack_444
#undef pxStack_440
#undef pxStack_43c
#undef pxStack_438
#undef uStack_434
#undef axStack_400
#undef axStack_200

/* 43c880 */
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
void __thiscall CWave__ShowError(int4 *this, char *a1);
void __thiscall CWave__ShowError(int4 *this, char *a1)

{
  AffinityDescriptor__dtor(this);
  return;
}

/* 43c8a0 */
void __thiscall CWave__SetBitsPerSample(int4 *this, uint2 a1);
void __thiscall CWave__SetBitsPerSample(int4 *this, uint2 a1)

{
  *(uint2 *)(this + 0x49) = a1;
  return;
}
