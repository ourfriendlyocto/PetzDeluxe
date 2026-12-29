#include "petz.h"
extern void __cdecl dlx_player_new(void);

/* 593400 */
extern int4 __thiscall sub_58d820(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_5909a0(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_58fae0(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_58e940(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall sub_592470(int4 *this, int4 a1, int4 a2, int4 a3);
void __thiscall MiniGameController__StartMiniGame(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
void __thiscall MiniGameController__StartMiniGame(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *piVar1;
  int4 iVar2;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this[2] = a1;
  dlx_player_new();
  *(xunknown1 *)(this + 5) = 1;
  switch((int4)(a1)) {
  case 1:
    piVar1 = (int4 *)sub_463ff0(0x42ac);
    xStack_4 = 0;
    if (piVar1 == (int4 *)0x0) {
code_r0x0059351e:
      iVar2 = 0;
    }
    else {
      iVar2 = sub_58fae0(piVar1,(int4)this,*this,1);
    }
    break;
  default:
    goto code_r0x0059352b;
  case 3:
    piVar1 = (int4 *)sub_463ff0(0x42ec);
    xStack_4 = 1;
    if (piVar1 == (int4 *)0x0) goto code_r0x0059351e;
    iVar2 = sub_58d820(piVar1,(int4)this,*this,1);
    break;
  case 4:
    piVar1 = (int4 *)sub_463ff0(0x42d4);
    xStack_4 = 2;
    if (piVar1 == (int4 *)0x0) goto code_r0x0059351e;
    iVar2 = sub_592470(piVar1,(int4)this,*this,1);
    break;
  case 5:
    piVar1 = (int4 *)sub_463ff0(0x4534);
    xStack_4 = 3;
    if (piVar1 == (int4 *)0x0) goto code_r0x0059351e;
    iVar2 = sub_5909a0(piVar1,(int4)this,*this,1);
    break;
  case 7:
    piVar1 = (int4 *)sub_463ff0(0x42e4);
    xStack_4 = 4;
    if (piVar1 == (int4 *)0x0) goto code_r0x0059351e;
    iVar2 = sub_58e940(piVar1,(int4)this,*this,1);
  }
  xStack_4 = 0xffffffff;
  this[1] = iVar2;
code_r0x0059352b:
  xStack_4 = 0xffffffff;
  ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this[1] + 0x318))))((int4)((int4 *)this[1]));
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4
