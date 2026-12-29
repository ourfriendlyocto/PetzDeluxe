#include "petz.h"
#include "petz_eh.h"

/* 402f30 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern bool __cdecl XDrawPort__OpenScreenDrawPort(void);
extern bool __cdecl XDrawPort__CloseScreenDrawPort(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __thiscall PetzApp__PrepareDrawFrame(int4 *this, bool a1);
extern void __thiscall PetModule__DoDrawFrame(int4 *this);
void __thiscall PetzApp__DoDrawFrame(int4 *this);
#define xStack_10 (*(xunknown4 *)(_stk+0))
#define xStack_c (*(xunknown4 *)(_stk+4))
#define xStack_8 (*(xunknown4 *)(_stk+8))
void __thiscall PetzApp__DoDrawFrame(int4 *this)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[16] __attribute__((aligned(4)));

  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  if ((char)this[4] != '\0') {
code_r0x00402f82:
    *unaff_FS_OFFSET = xStack_10;
    return;
  }
  xStack_8 = 0;
  EHT = 1;
  PetzApp__PrepareDrawFrame(this,true);
  if (EHF == 0) {
    *(xunknown1 *)(this + 4) = 1;
    EHT = 1;
    XDrawPort__OpenScreenDrawPort();
    if (EHF == 0) {
      EHT = 1;
      PetModule__DoDrawFrame((int4 *)this[7]);
      if (EHF == 0) {
        EHT = 1;
        XDrawPort__CloseScreenDrawPort();
        if (EHF == 0) {
          *(xunknown1 *)(this + 4) = 0;
          goto code_r0x00402f82;
        }
      }
    }
  }
  EHF = 0;
  *(xunknown1 *)(this + 4) = 0;
  EHagain();
}
#undef xStack_10
#undef xStack_c
#undef xStack_8
