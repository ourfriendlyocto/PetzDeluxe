#include "petz.h"

/* 478420 */
extern int4 __cdecl sub_463ff0(int4 a1);
int4 __thiscall FindFiles__ctor(int4 *this);
int4 __thiscall FindFiles__ctor(int4 *this)

{
  int4 iVar1;
  
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  iVar1 = sub_463ff0(0);
  this[1] = iVar1;
  *this = A(0x5aa73c);
  return (int4)this;
}

/* 478450 */
extern void __cdecl PetzDelete(void *a1);
void __thiscall FindFiles__dtor(int4 *this);
void __thiscall FindFiles__dtor(int4 *this)

{
  *this = A(0x5aa73c);
  if ((void *)this[1] != (void *)0x0) {
    PetzDelete((void *)this[1]);
    this[1] = 0;
  }
  return;
}

/* 478480 */
bool __thiscall FindFiles__FoundFileProgress(int4 *this, char *a1);
bool __thiscall FindFiles__FoundFileProgress(int4 *this, char *a1)

{
  return true;
}

/* 478490 */
bool __thiscall FindFiles__FoundAFile(int4 *this, char *a1, char *a2);
bool __thiscall FindFiles__FoundAFile(int4 *this, char *a1, char *a2)

{
  return true;
}

/* 4784a0 */
extern bool __thiscall FindFiles___FindFiles(int4 *this, char *a1, char *a2, char *a3, int4 a4);
void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3);
#define acStack_130 (*(char (*) [292])(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+292))
#define xStack_8 (*(xunknown4 *)(_stk+296))
#define xStack_4 (*(xunknown4 *)(_stk+300))
void __thiscall FindFiles__Find(int4 *this, char *a1, char *a2, int4 a3)

{
  char _stk[304] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  int4 iVar3;
  uint4 uVar4;
  uint4 uVar5;
  int4 *piVar6;
  char *pcVar7;
  char *pcVar8;
  int4 *piVar9;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  uVar4 = 0xffffffff;
  pcVar7 = a1;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  piVar6 = (int4 *)(pcVar8 + -uVar4);
  piVar9 = this + 4;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar9 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar9 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  uVar4 = 0xffffffff;
  pcVar7 = a2;
  do {
    pcVar8 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  piVar6 = (int4 *)(pcVar8 + -uVar4);
  piVar9 = this + 0x45;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *piVar9 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar9 = piVar9 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar9 = (char)*piVar6;
    piVar6 = (int4 *)((int4)piVar6 + 1);
    piVar9 = (int4 *)((int4)piVar9 + 1);
  }
  iVar3 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a710c)))((int4)(0x124),(int4)((int4)acStack_130));
  if (iVar3 == 0) {
    acStack_130[0] = '\0';
    acStack_130[0] = '\0';
  }
  xStack_4 = 0;
  this[2] = 0;
  bVar2 = FindFiles___FindFiles(this,a1,(char *)A(0x658824),a2,a3);
  if (!bVar2) {
    this[2] = 0;
  }
  if (acStack_130[0] != '\0') {
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7110)))((int4)((int4)acStack_130));
  }
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef acStack_130
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4785a0 */
void __thiscall FindFiles__GetFoundFile(int4 *this, int4 a1, char *a2);
void __thiscall FindFiles__GetFoundFile(int4 *this, int4 a1, char *a2)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  int4 iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar2 = 0xffffffff;
  pcVar5 = (char *)(this[1] + 0x104 + a1 * 0x208);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = a2;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  uVar2 = 0xffffffff;
  pcVar5 = (char *)(this[1] + a1 * 0x208);
  do {
    pcVar7 = pcVar5;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar4 = -1;
  pcVar5 = a2;
  do {
    pcVar6 = pcVar5;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar7 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(xunknown4 *)pcVar7 = *(xunknown4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return;
}

/* 478610 */
void __thiscall FindFiles__GetFoundFileName(int4 *this, int4 a1, char *a2);
void __thiscall FindFiles__GetFoundFileName(int4 *this, int4 a1, char *a2)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(this[1] + a1 * 0x208);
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
  pcVar5 = a2;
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
  return;
}

/* 478650 */
void __thiscall FindFiles__GetFoundFileRelativePath(int4 *this, int4 a1, char *a2);
void __thiscall FindFiles__GetFoundFileRelativePath(int4 *this, int4 a1, char *a2)

{
  char cVar1;
  uint4 uVar2;
  uint4 uVar3;
  char *pcVar4;
  char *pcVar5;
  
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(this[1] + 0x104 + a1 * 0x208);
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
  pcVar5 = a2;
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
  return;
}

/* 478690 */
extern int4 __cdecl CShlGlobals__MakeFullPath(char *a1, char *a2);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
#define pcRam005a7324 (*(code **)A(0x5a7324))
bool __thiscall FindFiles___FindFiles(int4 *this, char *a1, char *a2, char *a3, int4 a4);
#define pxStack_76c (*(xunknown4 **)(_stk+0))
#define iStack_768 (*(int4 *)(_stk+4))
#define iStack_764 (*(int4 *)(_stk+8))
#define iStack_760 (*(int4 *)(_stk+12))
#define iStack_75c (*(int4 *)(_stk+16))
#define auStack_758 (*(uint1 (*) [44])(_stk+20))
#define acStack_72c (*(char (*) [276])(_stk+64))
#define acStack_618 (*(char (*) [260])(_stk+340))
#define acStack_514 (*(char (*) [260])(_stk+600))
#define acStack_410 (*(char (*) [260])(_stk+860))
#define acStack_30c (*(char (*) [260])(_stk+1120))
#define axStack_208 (*(xunknown1 (*) [260])(_stk+1380))
#define acStack_104 (*(char (*) [260])(_stk+1640))
bool __thiscall FindFiles___FindFiles(int4 *this, char *a1, char *a2, char *a3, int4 a4)

{
  char _stk[1900] __attribute__((aligned(4)));

  char cVar1;
  code *pcVar2;
  bool bVar3;
  char *pcVar4;
  int4 iVar5;
  int4 *piVar6;
  xunknown4 *pxVar7;
  uint4 uVar8;
  uint4 uVar9;
  int4 iVar10;
  xunknown4 *pxVar11;
  xunknown4 *pxVar12;
  char *pcVar13;
  char *pcVar14;
  xunknown4 *pxVar15;













  
  uVar8 = 0xffffffff;
  pcVar4 = a1;
  do {
    pcVar14 = pcVar4;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar14 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar14;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar4 = pcVar14 + -uVar8;
  pcVar14 = acStack_618;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar14 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar14 = pcVar14 + 1;
  }
  uVar8 = 0xffffffff;
  pcVar4 = a2;
  do {
    pcVar14 = pcVar4;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar14 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar14;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  iVar10 = -1;
  pcVar4 = acStack_618;
  do {
    pcVar13 = pcVar4;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    pcVar13 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar13;
  } while (cVar1 != '\0');
  pcVar4 = pcVar14 + -uVar8;
  pcVar14 = pcVar13 + -1;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar14 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar14 = pcVar14 + 1;
  }
  if ((acStack_618[0] == '\\') || (acStack_618[0] == '/')) {
    pcVar4 = (char *)CShlGlobals__MakeFullPath(acStack_618,acStack_104);
  }
  else {
    pcVar4 = acStack_618;
  }
  iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*this)))((int4)(this),(int4)((int4)pcVar4));
  if ((char)iVar10 == '\0') {
    return false;
  }
  if ((*pcVar4 == '\0') || (iVar10 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7110)))((int4)((int4)pcVar4)), iVar10 != 0)) {
    iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b8)))((int4)((int4)a3),(int4)((int4)auStack_758));
    iStack_760 = iVar10;
    if (iVar10 != -1) {
      do {
        uVar8 = 0xffffffff;
        pcVar4 = acStack_72c;
        do {
          pcVar14 = pcVar4;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar14;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar4 = pcVar14 + -uVar8;
        pcVar14 = acStack_514;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar14 = pcVar14 + 1;
        }
        uVar8 = 0xffffffff;
        pcVar4 = a2;
        do {
          pcVar14 = pcVar4;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar14 = pcVar4 + 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar14;
        } while (cVar1 != '\0');
        uVar8 = ~uVar8;
        pcVar4 = pcVar14 + -uVar8;
        pcVar14 = acStack_410;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(xunknown4 *)pcVar14 = *(xunknown4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar14 = pcVar14 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar14 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar14 = pcVar14 + 1;
        }
        ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a710c)))((int4)(0x104),(int4)((int4)axStack_208));
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)((int4)acStack_410),(int4)((int4)acStack_514));
        if ((char)iVar5 != '\0') {
          iVar5 = this[2] + 1;
          if (this[3] < iVar5) {
            iVar10 = this[3] * 2;
            iStack_764 = iVar10;
            iStack_768 = iVar5;
            iStack_75c = 1;
            piVar6 = &iStack_75c;
            if (0 < iVar10) {
              piVar6 = &iStack_764;
            }
            if (*piVar6 < iVar5) {
              piVar6 = &iStack_768;
            }
            iVar10 = *piVar6;
            pxStack_76c = (xunknown4 *)this[1];
            this[3] = iVar10;
            pxVar7 = (xunknown4 *)sub_463ff0(iVar10 * 0x208);
            this[1] = (int4)pxVar7;
            for (uVar8 = (uint4)(this[2] * 0x208) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *pxVar7 = 0;
              pxVar7 = pxVar7 + 1;
            }
            for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
              *(xunknown1 *)pxVar7 = 0;
              pxVar7 = (xunknown4 *)((int4)pxVar7 + 1);
            }
            iVar10 = this[2];
            if (0 < iVar10) {
              pxVar7 = (xunknown4 *)this[1];
              pxVar11 = pxStack_76c;
              do {
                iVar10 = iVar10 + -1;
                pxVar12 = pxVar11;
                pxVar15 = pxVar7;
                for (iVar5 = 0x82; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *pxVar15 = *pxVar12;
                  pxVar12 = pxVar12 + 1;
                  pxVar15 = pxVar15 + 1;
                }
                pxVar7 = pxVar7 + 0x82;
                pxVar11 = pxVar11 + 0x82;
              } while (iVar10 != 0);
            }
            iStack_768 = this[2];
            sub_406510((int4)&pxStack_76c);
            iVar10 = iStack_760;
          }
          iVar5 = this[2];
          this[2] = iVar5 + 1;
          pxVar7 = (xunknown4 *)(this[1] + -0x208 + (iVar5 + 1) * 0x208);
          pxVar11 = pxVar7;
          for (iVar5 = 0x82; iVar5 != 0; iVar5 = iVar5 + -1) {
            *pxVar11 = 0;
            pxVar11 = pxVar11 + 1;
          }
          pcVar4 = acStack_514;
          for (iVar5 = 0x82; iVar5 != 0; iVar5 = iVar5 + -1) {
            *pxVar7 = *(xunknown4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pxVar7 = pxVar7 + 1;
          }
        }
        ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7110)))((int4)((int4)axStack_208));
        iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71cc)))((int4)(iVar10),(int4)((int4)auStack_758));
      } while (iVar5 != 0);
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71bc)))((int4)(iVar10));
    }
    if (0 < a4) {
      iVar10 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71b8)))((int4)(A(0x6414b0)),(int4)((int4)auStack_758));
      pcVar2 = pcRam005a7324;
      if (iVar10 != -1) {
        do {
          if (((auStack_758[0] & 0x10) != 0) && (acStack_72c[0] != '.')) {
            ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)((int4)acStack_30c),(int4)(A(0x6414a8)),(int4)((int4)a2),(int4)((int4)acStack_72c));
            bVar3 = FindFiles___FindFiles(this,a1,acStack_30c,a3,a4 + -1);
            if (!bVar3) {
              ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71bc)))((int4)(iVar10));
              return false;
            }
          }
          iVar5 = ((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a71cc)))((int4)(iVar10),(int4)((int4)auStack_758));
        } while (iVar5 != 0);
      }
      ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a71bc)))((int4)(iVar10));
    }
  }
  return true;
}
#undef pcRam005a7324
#undef pxStack_76c
#undef iStack_768
#undef iStack_764
#undef iStack_760
#undef iStack_75c
#undef auStack_758
#undef acStack_72c
#undef acStack_618
#undef acStack_514
#undef acStack_410
#undef acStack_30c
#undef axStack_208
#undef acStack_104
