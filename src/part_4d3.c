#include "petz.h"

/* 4d32b0 */
#define iRam0066a860 (*(int4 *)A(0x66a860))
#define piRam0066a85c (*(int4 **)A(0x66a85c))
int4 __cdecl sub_4d32b0(int4 a1);
int4 __cdecl sub_4d32b0(int4 a1)

{
  int4 iVar1;
  int4 *piVar2;
  
  iVar1 = 0;
  if (0 < iRam0066a860) {
    piVar2 = piRam0066a85c;
    do {
      if (*(int2 *)(*piVar2 + 0x3694) == (int2)a1) {
        return piRam0066a85c[iVar1];
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < iRam0066a860);
  }
  return 0;
}
#undef iRam0066a860
#undef piRam0066a85c

/* 4d3ef0 */
extern void __thiscall CatSprite__dtor(int4 *this);
extern void __cdecl PetzDelete(void *a1);
extern void __thiscall XSmartObject__dtor(int4 *this);
int4 __thiscall sub_4d3ef0(int4 *this, int4 a1);
int4 __thiscall sub_4d3ef0(int4 *this, int4 a1)

{
  CatSprite__dtor(this);
  XSmartObject__dtor(this + 0x12f6);
  if ((a1 & 1U) != 0) {
    PetzDelete(this);
  }
  return (int4)this;
}

/* 4d3f20 */
int4 __thiscall sub_4d3f20(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4d3f20(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[2] = (int4)this;
  this[1] = (int4)this;
  xStack_4 = 0;
  this[3] = 0;
  *this = A(0x5a79ec);
  if (a1 != 0) {
    this[3] = a1;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5a79f0)))((int4)(this),(int4)(a1 + 0x1408));
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d3f80 */
int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall sub_4d3f80(int4 *this, int4 a1)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this[2] = (int4)this;
  this[1] = (int4)this;
  xStack_4 = 0;
  this[3] = 0;
  *this = A(0x5b57ec);
  if (a1 != 0) {
    this[3] = a1;
    ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(this),(int4)(*(int4 *)(*(int4 *)(a1 + 0x130) + 4) + 0x130 + a1));
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)this;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4d3ff0 */
int4 __thiscall sub_4d3ff0(int4 *this);
int4 __thiscall sub_4d3ff0(int4 *this)

{
  this[2] = (int4)this;
  this[1] = (int4)this;
  this[3] = 0;
  *this = A(0x5b5a3c);
  return (int4)this;
}
