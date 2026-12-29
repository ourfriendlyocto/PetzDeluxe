#include "petz.h"

/* 4863d0 */
#define xRam00643cb0 (*(xunknown4 *)A(0x643cb0))
#define xRam00643cac (*(xunknown4 *)A(0x643cac))
#define xRam00643cb4 (*(xunknown2 *)A(0x643cb4))
#define xRam00643cb6 (*(xunknown1 *)A(0x643cb6))
char __cdecl XSecure__Int2Digit(int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown2 *)(_stk+8))
#define xStack_2 (*(xunknown1 *)(_stk+10))
char __cdecl XSecure__Int2Digit(int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));





  
  xStack_c = xRam00643cac;
  xStack_8 = xRam00643cb0;
  xStack_4 = xRam00643cb4;
  xStack_2 = xRam00643cb6;
  return *(char *)((int4)&xStack_c + a1);
}
#undef xRam00643cb0
#undef xRam00643cac
#undef xRam00643cb4
#undef xRam00643cb6
#undef xStack_c
#undef xStack_8
#undef xStack_4
#undef xStack_2

/* 486410 */
int4 __cdecl XSecure__Digit2Int(char a1);
int4 __cdecl XSecure__Digit2Int(char a1)

{
  switch((int4)(a1)) {
  default:
    return 0;
  case '1':
    return 1;
  case '2':
    return 2;
  case '3':
    return 3;
  case '4':
    return 4;
  case '5':
    return 5;
  case '6':
    return 6;
  case '7':
    return 7;
  case '8':
    return 8;
  case '9':
    return 9;
  }
}

/* 486490 */
#define pcRam005a73cc (*(code **)A(0x5a73cc))
int4 __cdecl XSecure__StripToJustDigits(char *a1);
int4 __cdecl XSecure__StripToJustDigits(char *a1)

{
  char *pcVar1;
  code *pcVar2;
  int4 iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar2 = pcRam005a73cc;
  pcVar5 = a1 + -1;
  pcVar4 = a1;
  if (*a1 == '\0') {
    *a1 = '\0';
    return (int4)a1;
  }
  do {
    iVar3 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73cc)))((int4)((int4)*pcVar4));
    if (iVar3 != 0) {
      pcVar5 = pcVar5 + 1;
      *pcVar5 = *pcVar4;
    }
    pcVar1 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  pcVar5[1] = '\0';
  return (int4)a1;
}
#undef pcRam005a73cc

/* 4864e0 */
#define iRam00668b64 (*(int4 *)A(0x668b64))
#define pcRam005a73cc (*(code **)A(0x5a73cc))
#define iRam00668b48 (*(int4 *)A(0x668b48))
#define cRam00668ba8 (*(char *)A(0x668ba8))
#define iRam00668b58 (*(int4 *)A(0x668b58))
#define iRam00668b6c (*(int4 *)A(0x668b6c))
#define iRam00668b74 (*(int4 *)A(0x668b74))
#define iRam00668b54 (*(int4 *)A(0x668b54))
bool __cdecl XSecure__ValidRetailSerialNumber(char *a1, int4 a2);
#define aiStack_28 (*(int4 (*) [10])(_stk+0))
bool __cdecl XSecure__ValidRetailSerialNumber(char *a1, int4 a2)

{
  char _stk[40] __attribute__((aligned(4)));

  char cVar1;
  int4 iVar2;
  bool bVar3;
  code *pcVar4;
  int4 iVar5;
  int4 *piVar6;
  int4 iVar7;
  char *pcVar8;

  
  pcVar4 = pcRam005a73cc;
  iVar7 = 0;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  aiStack_28[4] = 0;
  aiStack_28[5] = 0;
  aiStack_28[6] = 0;
  aiStack_28[7] = 0;
  aiStack_28[8] = 0;
  aiStack_28[9] = 0;
  if (cRam00668ba8 == '\0') {
    iVar5 = -1;
    pcVar8 = a1;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (iVar5 != -0xe) {
      return false;
    }
    piVar6 = &iRam00668b48;
    do {
      iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a73cc)))((int4)((int4)*a1));
      if (iVar5 == 0) {
code_r0x004865c4:
        iVar5 = 0;
      }
      else {
        switch(*a1) {
        default:
          goto code_r0x004865c4;
        case '1':
          iVar5 = 1;
          break;
        case '2':
          iVar5 = 2;
          break;
        case '3':
          iVar5 = 3;
          break;
        case '4':
          iVar5 = 4;
          break;
        case '5':
          iVar5 = 5;
          break;
        case '6':
          iVar5 = 6;
          break;
        case '7':
          iVar5 = 7;
          break;
        case '8':
          iVar5 = 8;
          break;
        case '9':
          iVar5 = 9;
        }
      }
      iVar2 = aiStack_28[iVar5];
      *piVar6 = iVar5;
      iVar7 = iVar7 + iVar5;
      piVar6 = piVar6 + 1;
      a1 = a1 + 1;
      aiStack_28[iVar5] = iVar2 + 1;
    } while (piVar6 < (int4 *)A(0x668b78));
  }
  else {
    piVar6 = &iRam00668b48;
    do {
      iVar5 = *piVar6;
      piVar6 = piVar6 + 1;
      iVar7 = iVar7 + iVar5;
      aiStack_28[iVar5] = aiStack_28[iVar5] + 1;
    } while ((int4)piVar6 < A(0x668b78));
  }
  iVar5 = 0;
  piVar6 = aiStack_28;
  do {
    if (5 < *piVar6) {
      return false;
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar5 < 10);
  if ((iRam00668b48 == 0) || (iRam00668b74 == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (a2 == 1) {
    if (((bVar3) && (iRam00668b58 != 6)) &&
       ((iRam00668b6c + iRam00668b54 == 0xb && (iVar7 % 0x43 == 0)))) {
      return true;
    }
  }
  else if ((((bVar3) && (iRam00668b64 != 4)) && (iRam00668b58 + iRam00668b74 == 0xb))
          && (iVar7 % 0x35 == 0)) {
    return true;
  }
  return false;
}
#undef iRam00668b64
#undef pcRam005a73cc
#undef iRam00668b48
#undef cRam00668ba8
#undef iRam00668b58
#undef iRam00668b6c
#undef iRam00668b74
#undef iRam00668b54
#undef aiStack_28
