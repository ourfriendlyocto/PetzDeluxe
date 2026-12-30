#include "petz.h"
#include "petz_eh.h"

/* 436ef0 */
extern char fn_434920[] __asm__("_sub_434920");
extern char fn_434930[] __asm__("_sub_434930");
extern char fn_434950[] __asm__("_sub_434950");
extern char fn_447150[] __asm__("_sub_447150");
extern char fn_44ebf0[] __asm__("_old_44ebf0");
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __cdecl sub_401380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5, int4 a6);
extern int4 __thiscall sub_434680(int4 *this);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern int4 __cdecl sub_442f10(int4 a1, int4 a2);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __cdecl sub_44b620(int4 a1);
extern int4 __cdecl sub_442e20(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_434ba0(int4 *this);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern void __thiscall XDownload__dtor(int4 *this);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall sub_4396d0(int4 *this);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall XAbstractDraw__dtor(int4 *this);
extern int4 __thiscall XDownload__ctor(int4 *this);
extern int4 __thiscall XMemory__XLoadFromFile(int4 *this, char *a1, char *a2, uint4 a3, bool a4);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __thiscall sub_4396f0(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define iRam006696c4 (*(int4 *)A(0x6696c4))
#define iRam006696c0 (*(int4 *)A(0x6696c0))
int4 __cdecl Petz5Filmstrip__CheckForValidBitmap(char *a1, bool a2, bool a3);
#define axStack_400 (*(xunknown1 (*) [2])(_stk+12))
#define axStack_3fe (*(xunknown1 (*) [130])(_stk+14))
#define iStack_37c (*(int4 *)(_stk+144))
#define pxStack_378 (*(xunknown4 **)(_stk+148))
#define pxStack_364 (*(xunknown4 **)(_stk+168))
#define axStack_1cc (*(xunknown4 (*) [4])(_stk+576))
#define iStack_1bc (*(int4 *)(_stk+592))
#define aiStack_1a4 (*(int4 (*) [4])(_stk+616))
#define xStack_194 (*(xunknown1 *)(_stk+632))
#define xStack_94 (*(xunknown1 *)(_stk+888))
#define xStack_92 (*(xunknown2 *)(_stk+890))
#define xStack_90 (*(xunknown4 *)(_stk+892))
#define xStack_8c (*(xunknown1 *)(_stk+896))
#define aiStack_88 (*(int4 (*) [11])(_stk+900))
#define piStack_5c (*(int4 **)(_stk+944))
#define xStack_54 (*(xunknown4 *)(_stk+952))
#define xStack_50 (*(xunknown4 *)(_stk+956))
#define xStack_4c (*(xunknown4 *)(_stk+960))
#define xStack_48 (*(xunknown2 *)(_stk+964))
#define aiStack_44 (*(int4 (*) [2])(_stk+968))
#define uStack_3c (*(uint4 *)(_stk+976))
#define xStack_24 (*(xunknown4 *)(_stk+1000))
#define iStack_20 (*(int4 *)(_stk+1004))
#define iStack_1c (*(int4 *)(_stk+1008))
#define iStack_18 (*(int4 *)(_stk+1012))
#define pxStack_14 (*(xunknown1 **)(_stk+1016))
#define xStack_10 (*(xunknown4 *)(_stk+1020))
#define xStack_c (*(xunknown4 *)(_stk+1024))
#define xStack_8 (*(xunknown4 *)(_stk+1028))
int4 __cdecl Petz5Filmstrip__CheckForValidBitmap(char *a1, bool a2, bool a3)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63abc0));

  char _stk[1036] __attribute__((aligned(4)));

  xunknown2 xVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  int4 *this;
  int4 *this_00;
  int4 *extraout_ECX_00=0;
  xunknown4 *pxVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  xunknown1 xStack00000000;
  int4 *piVar6;





























  
  extern int4 __cdecl dlx_image(char *in,char *out); char pic[320]; if (dlx_image(a1,pic)) a1 = pic;   /* DELUXE */
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  pxStack_14 = (int4 *)(((int4*)(_stk+0)));
  XDownload__ctor(aiStack_1a4);
  aiStack_1a4[2] = A(0x5a8a84);
  xStack_8 = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_8)->h = 0;
  (*(uint1*)((char*)&xStack_8+0)) = 1;
  xStack_8 = 1;
  sub_4396d0(aiStack_88);
  (*(uint1*)((char*)&xStack_8+0)) = 2;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),2);
  aiStack_1a4[0] = A(0x5a8a78);
  aiStack_1a4[2] = A(0x5a8a54);
  aiStack_1a4[1] = 0;
  xStack_90 = 0;
  piStack_5c = (int4 *)0x0;
  sub_4396f0(aiStack_88);
  sub_45b3a0((int4)&xStack_90);
  xStack_90 = 0;
  aiStack_1a4[3] = 0;
  xStack_194 = 0;
  xStack_94 = 0;
  xStack_92 = 0;
  xStack_8c = 0;
  xStack_8 = 3;
  XMemory__ctor(aiStack_44,(int4 *)0x0);
  (*(uint1*)((char*)&xStack_8+0)) = 5;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),5);
  EHT = 1;
  iVar2 = XMemory__XLoadFromFile(aiStack_44,a1,(char *)A(0x63b79c),0,a3);
  if (EHF != 0) {
    EHF = 0;
    piVar6 = extraout_ECX;
    if (a2) {
      sub_401380(iRam006696c0,(int4)a1,0x15ad,0x1589,-0x7b5b0000,0);
      piVar6 = extraout_ECX_00;
    }
    AffinityDescriptor__dtor(piVar6);
    iStack_20 = iRam006696c0;
    CxxThrowException((int4)&iStack_20,A(0x5d7a48));
  }
  xStack_8 = 4;
  iStack_18 = iVar2;
  if (iVar2 != 0) {
    if (a2) {
      sub_401380(iVar2,(int4)a1,0x15ad,0x1589,-0x7b5b0000,1);
    }
    (*(uint1*)((char*)&xStack_8+0)) = 3;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),3);
    XMemory__dtor(aiStack_44);
    aiStack_1a4[0] = A(0x5a8a78);
    aiStack_1a4[2] = A(0x5a8a54);
    xStack_8 = 9;
    if (piStack_5c != (int4 *)0x0) {
      sub_434680(piStack_5c);
      piStack_5c = (int4 *)0x0;
    }
    sub_4396f0(aiStack_88);
    sub_45b3a0((int4)&xStack_90);
    xStack_90 = 0;
    aiStack_1a4[3] = 0;
    xStack_194 = 0;
    xStack_94 = 0;
    xStack_92 = 0;
    xStack_8c = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 8;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),8);
    sub_4396f0(aiStack_88);
    pxVar3 = (xunknown4 *)
             (-(uint4)(&xStack00000000 != (xunknown1 *)0x1a4) & (uint4)(aiStack_1a4 + 2));
    goto code_r0x00437573;
  }
  iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7358)))((int4)((int4)a1),(int4)(0x2e));
  if (iVar2 == 0) {
code_r0x00437330:
    pxVar3 = (xunknown4 *)XMemory__XLock(aiStack_44,false,false);
    if (0x35 < uStack_3c) {
      xStack_54 = *pxVar3;
      xStack_50 = pxVar3[1];
      xStack_4c = pxVar3[2];
      xVar1 = *(xunknown2 *)(pxVar3 + 3);
      pxVar3 = (xunknown4 *)((int4)pxVar3 + 0xe);
      pxVar5 = axStack_1cc;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pxVar5 = *pxVar3;
        pxVar3 = pxVar3 + 1;
        pxVar5 = pxVar5 + 1;
      }
      xStack_48 = xVar1;
      XMemory__XUnlock(aiStack_44);
      if ((int2)xStack_54 == 0x4d42) {
        if (iStack_1bc != 0) {
          if (a2) {
            sub_401380(0x40,(int4)a1,0x15ad,0x1589,-0x7b5b0000,1);
          }
          iStack_18 = 0x40;
        }
        iVar2 = iStack_18;
      }
      else {
        if (a2) {
          sub_401380(0x41,(int4)a1,0x15ad,0x1589,-0x7b5b0000,1);
        }
        iVar2 = 0x41;
      }
      if ((a3) && (iVar2 != 0)) {
        SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
        iRam006696c0 = iVar2;
        AffinityDescriptor__dtor(this_00);
        iStack_1c = iRam006696c0;
        CxxThrowException((int4)&iStack_1c,A(0x5d7a48));
      }
      (*(uint1*)((char*)&xStack_8+0)) = 3;
      xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),3);
      XMemory__dtor(aiStack_44);
      aiStack_1a4[0] = A(0x5a8a78);
      aiStack_1a4[2] = A(0x5a8a54);
      xStack_8 = 0x1a;
      sub_434ba0(aiStack_1a4);
      (*(uint1*)((char*)&xStack_8+0)) = 0x19;
      xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),0x19);
      sub_4396f0(aiStack_88);
      pxVar3 = (xunknown4 *)
               (-(uint4)(&xStack00000000 != (xunknown1 *)0x1a4) & (uint4)(aiStack_1a4 + 2));
code_r0x00437573:
      *pxVar3 = A(0x5a8a84);
      xStack_8 = 0xffffffff;
      XDownload__dtor(aiStack_1a4);
      *unaff_FS_OFFSET = xStack_10;
      return iVar2;
    }
    XMemory__XUnlock(aiStack_44);
    if (a2) {
      sub_401380(0x41,(int4)a1,0x15ad,0x1589,-0x7b5b0000,1);
    }
    (*(uint1*)((char*)&xStack_8+0)) = 3;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),3);
    XMemory__dtor(aiStack_44);
    aiStack_1a4[0] = A(0x5a8a78);
    aiStack_1a4[2] = A(0x5a8a54);
    xStack_8 = 0x17;
    if (piStack_5c != (int4 *)0x0) {
      sub_434680(piStack_5c);
      piStack_5c = (int4 *)0x0;
    }
    sub_4396f0(aiStack_88);
    sub_45b3a0((int4)&xStack_90);
    xStack_90 = 0;
    aiStack_1a4[3] = 0;
    xStack_194 = 0;
    xStack_94 = 0;
    xStack_92 = 0;
    xStack_8c = 0;
    (*(uint1*)((char*)&xStack_8+0)) = 0x16;
    xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),0x16);
    sub_4396f0(aiStack_88);
    pxVar3 = (xunknown4 *)
             (-(uint4)(&xStack00000000 != (xunknown1 *)0x1a4) & (uint4)(aiStack_1a4 + 2));
    goto code_r0x00437403;
  }
  iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7398)))((int4)(iVar2),(int4)(A(0x63e1b8)),(int4)(4));
  if (iVar4 != 0) {
    iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7398)))((int4)(iVar2),(int4)(A(0x63e1b0)),(int4)(5));
    if (iVar2 != 0) goto code_r0x00437330;
  }
  (*(uint1*)((char*)&xStack_8+0)) = 10;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),10);
  EHT = 1;
  iVar2 = sub_44b620((int4)axStack_400);
  if (EHF == 0) {
    iStack_37c = iVar2;
    EHT = 1;
    sub_442e20((int4)&iStack_37c,0x3e,0x1b0);
    if (EHF == 0) {
      EHT = 1;
      XMemory__XLock(aiStack_44,false,false);
      if (EHF == 0) {
        if (pxStack_364 == (xunknown4 *)0x0) {
          EHT = 1;
          pxVar3 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4,int4))((int4)((code *)*pxStack_378)))((int4)((int4)&iStack_37c),(int4)(0),(int4)(0x28));
          if (EHF != 0) goto code_r0x004371fe;
          pxStack_364 = pxVar3;
        }
        pxStack_364[2] = FN(fn_434920);
        pxStack_364[3] = FN(fn_434930);
        pxStack_364[4] = FN(fn_434950);
        pxStack_364[5] = FN(fn_447150);
        pxStack_364[6] = FN(fn_44ebf0);
        pxStack_364[1] = 0;
        *pxStack_364 = 0;
        pxStack_364[7] = aiStack_44;
        pxStack_364[8] = 0;
        EHT = 1;
        sub_442f10((int4)&iStack_37c,1);
        if (EHF == 0) {
          (*(uint1*)((char*)&xStack_8+0)) = 3;
          xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),3);
          XMemory__dtor(aiStack_44);
          aiStack_1a4[0] = A(0x5a8a78);
          aiStack_1a4[2] = A(0x5a8a54);
          xStack_8 = 0xd;
          EHT = 1;
          sub_434ba0(aiStack_1a4);
          if (EHF == 0) {
            (*(uint1*)((char*)&xStack_8+0)) = 0xc;
            xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),0xc);
            EHT = 1;
            sub_4396f0(aiStack_88);
            if (EHF == 0) {
              xStack_8 = 0xffffffff;
              *(xunknown4 *)
               (-(uint4)(&xStack00000000 != (xunknown1 *)0x1a4) & (uint4)(aiStack_1a4 + 2)) =
                   A(0x5a8a84);
              XDownload__dtor(aiStack_1a4);
              *unaff_FS_OFFSET = xStack_10;
              return 0;
            }
            EHF = 0;
            if (&xStack00000000 == (xunknown1 *)0x1a4) {
              piVar6 = (int4 *)0x0;
            }
            else {
              piVar6 = aiStack_1a4 + 2;
            }
            XAbstractDraw__dtor(piVar6);
            XDownload__dtor(aiStack_1a4);
          }
          else {
            EHF = 0;
            sub_4396f0(aiStack_88);
            if (&xStack00000000 == (xunknown1 *)0x1a4) {
              piVar6 = (int4 *)0x0;
            }
            else {
              piVar6 = aiStack_1a4 + 2;
            }
            XAbstractDraw__dtor(piVar6);
            XDownload__dtor(aiStack_1a4);
          }
        }
      }
    }
  }
code_r0x004371fe:
  EHF = 0;
  if (a2) {
    sub_401380(0x41,(int4)a1,0x15ad,0x1589,-0x7b5b0000,1);
  }
  iVar2 = iRam006696c0;
  iRam006696c0 = 0;
  iRam006696c4 = iVar2;
  if (a3) {
    SafeStringCopy((char *)A(0x6444a8),a1,0x3ff);
    iRam006696c0 = 0x41;
    AffinityDescriptor__dtor(this);
    xStack_24 = iRam006696c0;
    CxxThrowException((int4)&xStack_24,A(0x5d7a48));
  }
  (*(uint1*)((char*)&xStack_8+0)) = 3;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),3);
  XMemory__dtor(aiStack_44);
  aiStack_1a4[0] = A(0x5a8a78);
  aiStack_1a4[2] = A(0x5a8a54);
  xStack_8 = 0x11;
  if (piStack_5c != (int4 *)0x0) {
    sub_434680(piStack_5c);
    piStack_5c = (int4 *)0x0;
  }
  sub_4396f0(aiStack_88);
  sub_45b3a0((int4)&xStack_90);
  xStack_90 = 0;
  aiStack_1a4[3] = 0;
  xStack_194 = 0;
  xStack_94 = 0;
  xStack_92 = 0;
  xStack_8c = 0;
  (*(uint1*)((char*)&xStack_8+0)) = 0x10;
  xStack_8 = CONCAT31((((uint4)xStack_8>>8)&0xffffff),0x10);
  sub_4396f0(aiStack_88);
  pxVar3 = (xunknown4 *)(-(uint4)(&xStack00000000 != (xunknown1 *)0x1a4) & (uint4)(aiStack_1a4 + 2))
  ;
code_r0x00437403:
  *pxVar3 = A(0x5a8a84);
  xStack_8 = 0xffffffff;
  XDownload__dtor(aiStack_1a4);
  *unaff_FS_OFFSET = xStack_10;
  return 0x41;
}
#undef iRam006696c4
#undef iRam006696c0
#undef axStack_400
#undef axStack_3fe
#undef iStack_37c
#undef pxStack_378
#undef pxStack_364
#undef axStack_1cc
#undef iStack_1bc
#undef aiStack_1a4
#undef xStack_194
#undef xStack_94
#undef xStack_92
#undef xStack_90
#undef xStack_8c
#undef aiStack_88
#undef piStack_5c
#undef xStack_54
#undef xStack_50
#undef xStack_4c
#undef xStack_48
#undef aiStack_44
#undef uStack_3c
#undef xStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef pxStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
