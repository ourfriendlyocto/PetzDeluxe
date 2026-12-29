#include "petz.h"

/* 4ad590 */
extern void __thiscall Area__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4ad590(int4 *this, int4 a1);
int4 __thiscall sub_4ad590(int4 *this, int4 a1)

{
  Area__dtor(this);
  XSmartObject__dtor(this);
  if ((a1 & 1U) != 0) {
    PetzDelete(this + -0x2ba);
  }
  return (int4)(this + -0x2ba);
}

/* 4ad7c0 */
extern int4 __thiscall sub_4ada10(int4 *this);
#define fRam005a9590 (*(float4 *)A(0x5a9590))
#define fRam005a9594 (*(float4 *)A(0x5a9594))
#define iRam00668e30 (*(int4 *)A(0x668e30))
int4 __thiscall sub_4ad7c0(int4 *this);
int4 __thiscall sub_4ad7c0(int4 *this)

{
  int4 iVar1;
  int4 iVar2;
  
  if ((char)this[0x272] != '\0' && *(char *)((int4)this + 0x9c9) != '\0') *(xunknown1 *)(this + 0x272) = 0;   /* DELUXE: left while it became night, and back: darker and brighter at once, black for ever */
  iVar2 = this[0x270];
  if (iVar2 == 0) {
    iVar1 = this[0x271];
    iVar2 = 0;
    if (iVar1 != 0) {
      if ((0 < iVar1) && (iVar1 < 5)) {
        if ((char)this[0x272] != '\0') {
          this[0x273] = (int4 )b4_(BCF4(this[0x273]) - BCF4(this[0x274]));
        }
        if (*(char *)((int4)this + 0x9c9) != '\0') {
          this[0x273] = (int4 )b4_(BCF4(this[0x274]) + BCF4(this[0x273]));
        }
        if (((char)this[0x272] != '\0') && (BCF4(this[0x273]) < fRam005a9590)) {
          *(xunknown1 *)(this + 0x272) = 0;
          this[0x273] = 0;
          switch((int4)(iVar1)) {
          case 1:
            this[0x273] = 0;
            this[0x1a9] = 0;
            break;
          case 2:
            this[0x273] = 0;
            this[0x1a9] = 1;
            break;
          case 3:
            this[0x273] = 0;
            this[0x1a9] = 2;
            break;
          case 4:
            this[0x273] = 0;
            this[0x1a9] = 3;
          }
          *(xunknown1 *)((int4)this + 0x9c9) = 1;
          sub_4ada10(this);
        }
        if ((*(char *)((int4)this + 0x9c9) != '\0') && (fRam005a9594 < BCF4(this[0x273]))) {
          *(xunknown1 *)((int4)this + 0x9c9) = 0;
          this[0x273] = 0x3f800000;
          this[0x271] = 0;
        }
      }
      iVar2 = iRam00668e30;
      *(int4 *)(iRam00668e30 + 0xb8) = this[0x273];
    }
  }
  else {
    if (iVar2 == 2) {
      switch(this[0x271]) {
      case 1:
        this[0x273] = 0;
        this[0x1a9] = 0;
        break;
      case 2:
        this[0x273] = 0;
        this[0x1a9] = 1;
        break;
      case 3:
        this[0x273] = 0;
        this[0x1a9] = 2;
        break;
      case 4:
        this[0x273] = 0;
        this[0x1a9] = 3;
      }
      *(xunknown1 *)((int4)this + 0x9c9) = 0;
      iVar2 = sub_4ada10(this);
      this[0x271] = 0;
      return iVar2;
    }
    iVar2 = iVar2 + -4;
    if (iVar2 == 0) {
      iVar2 = 0;
      if (this[0x271] != 0) {
        switch(this[0x271]) {
        case 1:
          this[0x273] = 0;
          this[0x1a9] = 0;
          break;
        case 2:
          this[0x273] = 0;
          this[0x1a9] = 1;
          break;
        case 3:
          this[0x273] = 0;
          this[0x1a9] = 2;
          break;
        case 4:
          this[0x273] = 0;
          this[0x1a9] = 3;
        }
        *(xunknown1 *)((int4)this + 0x9c9) = 0;
        iVar2 = sub_4ada10(this);
        this[0x271] = 0;
      }
      this[0x270] = 0;
      return iVar2;
    }
  }
  return iVar2;
}
#undef fRam005a9590
#undef fRam005a9594
#undef iRam00668e30

/* 4ada10 */
extern void __thiscall XStage__LoadTilePort(int4 *this, int4 *a1);
#define iRam00668e30 (*(int4 **)A(0x668e30))
int4 __thiscall sub_4ada10(int4 *this);
int4 __thiscall sub_4ada10(int4 *this)

{
  int4 *a1;
  
  switch(this[0x1a9]) {
  case 0:
    a1 = (int4 *)this[0x1a6];
    break;
  case 1:
    a1 = (int4 *)this[0x1a7];
    break;
  case 2:
    a1 = (int4 *)this[0x1a8];
    goto joined_r0x004ada51;
  case 3:
    a1 = (int4 *)this[0x1a7];
joined_r0x004ada51:
    if (a1 == (int4 *)0x0) goto code_r0x004ada5f;
    goto code_r0x004ada53;
  default:
    goto code_r0x004ada5f;
  }
  if (a1 != (int4 *)0x0) {
code_r0x004ada53:
    XStage__LoadTilePort(iRam00668e30,a1);
  }
code_r0x004ada5f:
  if ((this[0x1a9] == 1) || (this[0x1a9] == 3)) {
    *(xunknown1 *)(this + 0x88) = 1;
    return 1;
  }
  *(xunknown1 *)(this + 0x88) = 0;
  return 0;
}
#undef iRam00668e30

/* 4adaa0 */
int4 __thiscall sub_4adaa0(int4 *this);
int4 __thiscall sub_4adaa0(int4 *this)

{
  int4 iVar1;
  uint4 uVar2;
  char cVar3;
  uint4 uVar4;
  char cVar5;
  char cVar6;
  
  uVar4 = this[0x271];
  if (uVar4 == 0) {
    iVar1 = this[0x26e];
    if ((iVar1 == 0) || (*(char *)((int4)this + 0x6a9) == '\0')) {
      cVar6 = '\0';
      cVar3 = '\0';
    }
    else {
      cVar6 = *(char *)(iVar1 + 0xc);
      cVar3 = *(char *)(iVar1 + 0xd);
    }
    if (((char)this[0x1a5] == '\0') || (this[0x1a4] == 0)) {
      cVar5 = '\0';
    }
    else {
      cVar5 = *(char *)(this[0x1a4] + 0x14);
    }
    if ((cVar6 == '\0') && (cVar3 == '\0')) {
      uVar4 = (uint4)(cVar5 != '\0');
    }
    else {
      uVar4 = (cVar5 != '\0') + 2;
    }
    uVar2 = this[0x1a9];
    if (uVar2 != uVar4) {
      this[0x270] = 0;
      *(xunknown1 *)(this + 0x272) = 1;
      if (*(char *)((int4)this + 0x9bf) != '\0') {
        if ((uVar2 == 0) && (uVar4 == 2)) {
          this[0x270] = 1;
          *(xunknown1 *)(this + 0x272) = 0;
          this[0x271] = 3;
          return 3;
        }
        if ((uVar2 == 2) && (uVar4 == 0)) {
          this[0x270] = 2;
          *(xunknown1 *)(this + 0x272) = 0;
        }
      }
      uVar4 = uVar4 + 1;
      this[0x271] = uVar4;
    }
  }
  return uVar4;
}
