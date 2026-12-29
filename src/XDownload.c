#include "petz.h"

/* 463560 */
int4 __thiscall XDownload__ctor(int4 *this);
int4 __thiscall XDownload__ctor(int4 *this)

{
  *this = A(0x5aa31c);
  this[1] = 0;
  return (int4)this;
}

/* 4635b0 */
void __thiscall XDownload__dtor(int4 *this);
void __thiscall XDownload__dtor(int4 *this)

{
  int4 *piVar1;
  
  *this = A(0x5aa31c);
  piVar1 = (int4 *)this[1];
  if (piVar1 != (int4 *)0x0) {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)*piVar1)))((int4)(piVar1),(int4)(1));
    this[1] = 0;
  }
  return;
}

/* 4635d0 */
void __thiscall XDownload__InitDownload(int4 *this, int4 *a1, int4 *a2);
void __thiscall XDownload__InitDownload(int4 *this, int4 *a1, int4 *a2)

{
  ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this + 4))))((int4)(this),(int4)((int4)a1),(int4)((int4)a2));
  return;
}

/* 4635f0 */
void __thiscall XDownload__DoInitDownload(int4 *this, int4 *a1, int4 *a2);
void __thiscall XDownload__DoInitDownload(int4 *this, int4 *a1, int4 *a2)

{
  this[1] = (int4)a2;
  return;
}

/* 463600 */
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl DownloadInfo__FindLoadInfo_4bb790(int4 a1, int4 *a2);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c0 (*(char **)A(0x6696c0))
int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
#define iStack_c (*(int4 *)(_stk+0))
#define pcStack_8 (*(char **)(_stk+4))
#define iStack_4 (*(int4 *)(_stk+8))
int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3)

{
  char _stk[12] __attribute__((aligned(4)));

  xunknown4 *pxVar1;
  int4 iVar2;
  int4 *this;
  code *pcVar3;
  xunknown4 *pxVar4;
  int4 *this_00;
  int4 *this_01;
  char *a1_00;
  bool a2_00;
  int4 iVar5;
  int4 a4;



  
  { extern int dlx_beach_toy(int4,int4); if(dlx_beach_toy(a1,(int4)__builtin_return_address(0)))return 0; }   /* DELUXE */
  a1_00 = a2;
  pcStack_8 = a2;
  iStack_4 = (a1==4&&(a3==-24||a3==-25))?0:a3;
  iStack_c = A(0x5aa328);
  iVar2 = DownloadInfo__FindLoadInfo_4bb790(a1,&iStack_c);
  if (iVar2 == 0) {
    AffinityDescriptor__dtor(this_00);
    return 0;
  }
  if (*(int4 *)(iVar2 + 0x310) == 1) {
    a1 = 1;
  }
  a4 = -1;
  iVar5 = -1;
  a2_00 = false;
  this = (int4 *)Get_ShlGlobals();
  iVar5 = CShlGlobals__LoadAndCheckLibrary(this,a1_00,a2_00,iVar5,a4);
  if (iVar5 != 0) {
    pcVar3 = (code *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7114)))((int4)(iVar5),(int4)(*(int4 *)(a1 * 4 + A(0x640a18))));
    if (pcVar3 != (code *)0x0) {
      pxVar4 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73fc)))((int4)(0x1c),(int4)(1));
      if (pxVar4 == (xunknown4 *)0x0) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(0x1c));
        xRam006696c0 = (char *)0x1;
        AffinityDescriptor__dtor(this_01);
        a2 = xRam006696c0;
        pxVar4 = (xunknown4 *)CxxThrowException((int4)&a2,A(0x5d7a48));
      }
      pxVar1 = pxVar4 + 1;
      *pxVar1 = A(0x5a76ac);
      pxVar4[3] = pxVar1;
      pxVar4[2] = pxVar1;
      *pxVar4 = A(0x5a896c);
      *pxVar1 = A(0x5a895c);
      pxVar4[4] = iVar5;
      pxVar4[5] = 0;
      pxVar4[6] = 0;
      /* The local outdoor module supplies the base class and sound resources.
         Give its second instance a private LoadInfo before it registers. */
      if(a1==4 && (a3==-24||a3==-25)){
        uint4 info[0x430/4];
        for(int i=0;i<0x430/4;i++)info[i]=((uint4*)iVar2)[i];
        if(a3==-25)__builtin_memcpy((char*)info+0x102,"The River",10);else __builtin_memcpy((char*)info+0x102,"The Pond",9);
        return ((int4(__cdecl*)(void*,void*))pcVar3)(info,pxVar4);
      }
      iVar2 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)(*(code **)&pcVar3)))((int4)(iVar2),(int4)((int4)pxVar4));
      return iVar2;
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7118)))((int4)(iVar5));
  }
  return 0;
}
#undef xRam006696c0
#undef iStack_c
#undef pcStack_8
#undef iStack_4

/* 463790 */
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __thiscall CShlGlobals__LoadAndCheckLibrary(int4 *this, char *a1, bool a2, int4 a3, int4 a4);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define xRam006696c0 (*(char **)A(0x6696c0))
void __cdecl XDownload__GetLoadInfoFromDLL(int4 *a1, int4 a2, char *a3);
void __cdecl XDownload__GetLoadInfoFromDLL(int4 *a1, int4 a2, char *a3)

{
  xunknown4 *pxVar1;
  char *pcVar2;
  int4 *this;
  code *pcVar3;
  xunknown4 *pxVar4;
  int4 *this_00;
  char *a1_00;
  bool a2_00;
  int4 iVar5;
  int4 a4;
  
  pcVar2 = a3;
  a4 = -1;
  iVar5 = -1;
  a2_00 = false;
  a1_00 = a3;
  this = (int4 *)Get_ShlGlobals();
  iVar5 = CShlGlobals__LoadAndCheckLibrary(this,a1_00,a2_00,iVar5,a4);
  if (iVar5 != 0) {
    pcVar3 = (code *)((int4(__attribute__((stdcall))*)(int4,int4))(*(int4*)A(0x5a7114)))((int4)(iVar5),(int4)(A(0x640afc)));
    if (pcVar3 != (code *)0x0) {
      pxVar4 = (xunknown4 *)((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a73fc)))((int4)(0x1c),(int4)(1));
      if (pxVar4 == (xunknown4 *)0x0) {
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)(0x1c));
        xRam006696c0 = (char *)0x1;
        AffinityDescriptor__dtor(this_00);
        a3 = xRam006696c0;
        pxVar4 = (xunknown4 *)CxxThrowException((int4)&a3,A(0x5d7a48));
      }
      pxVar1 = pxVar4 + 1;
      *pxVar1 = A(0x5a76ac);
      pxVar4[3] = pxVar1;
      pxVar4[2] = pxVar1;
      *pxVar4 = A(0x5a896c);
      *pxVar1 = A(0x5a895c);
      pxVar4[4] = iVar5;
      pxVar4[5] = 0;
      pxVar4[6] = 0;
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4))((int4)(*(code **)&pcVar3)))((int4)((int4)a1),(int4)(a2),(int4)((int4)pcVar2),(int4)((int4)pxVar4));
      return;
    }
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7118)))((int4)(iVar5));
  }
  return;
}
#undef xRam006696c0

/* 463880 */
extern int4 __cdecl GetFilenameWOExtension(char *a1, char *a2);
extern int4 __thiscall XMemory__XLoadResource(int4 *this, char *a1, int4 a2, uint4 a3, bool a4);
extern int4 __thiscall XMemory__ctor(int4 *this, int4 *a1);
extern int4 __cdecl PetzNew(uint4 a1);
extern int4 __stdcall sub_41e140(int4 a1, int4 a2);
extern int4 __stdcall sub_4640c0(int4 a1, int4 a2);
extern int4 __stdcall sub_464080(int4 a1, int4 a2, int4 a3);
extern void __thiscall XMemory__XUnlock(int4 *this);
extern void __thiscall XMemory__dtor(int4 *this);
extern int4 __thiscall LoadInfo__ctor(int4 *this, int2 a1, char *a2);
extern int4 __thiscall XMemory__XLock(int4 *this, bool a1, bool a2);
extern int4 __cdecl GetExtension(char *a1, char *a2);
extern bool __thiscall LoadInfo__IsClothingSpec(int4 *this);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall LoadInfo__ExtraToyDllItem(int4 *this, char *a1, int4 a2, uint4 a3);
#define pcRam005a7524 (*(code **)A(0x5a7524))
#define pcRam005a7350 (*(code **)A(0x5a7350))
bool __cdecl XDownload__GetDefaultLoadInfoFromDLL(int4 *a1, int4 a2, char *a3, int4 *a4);
#define piStack_578 (*(int4 **)(_stk+0))
#define piStack_574 (*(int4 **)(_stk+4))
#define piStack_570 (*(int4 **)(_stk+8))
#define piStack_56c (*(int4 **)(_stk+12))
#define piStack_568 (*(int4 **)(_stk+16))
#define piStack_564 (*(int4 **)(_stk+20))
#define aiStack_560 (*(int4 (*) [2])(_stk+24))
#define iStack_558 (*(int4 *)(_stk+32))
#define xStack_540 (*(xunknown4 *)(_stk+56))
#define acStack_43e (*(char (*) [256])(_stk+314))
#define acStack_33e (*(char (*) [262])(_stk+570))
#define xStack_238 (*(xunknown4 *)(_stk+832))
#define iStack_230 (*(int4 *)(_stk+840))
#define uStack_22c (*(uint4 *)(_stk+844))
#define acStack_210 (*(char (*) [256])(_stk+872))
#define acStack_110 (*(char (*) [260])(_stk+1128))
#define xStack_c (*(xunknown4 *)(_stk+1388))
#define xStack_8 (*(xunknown4 *)(_stk+1392))
#define xStack_4 (*(xunknown4 *)(_stk+1396))
bool __cdecl XDownload__GetDefaultLoadInfoFromDLL(int4 *a1, int4 a2, char *a3, int4 *a4)

{
  char _stk[1400] __attribute__((aligned(4)));

  char cVar1;
  bool bVar2;
  int4 *piVar3;
  int4 iVar4;
  int4 **ppiVar5;
  uint4 uVar6;
  uint4 uVar7;
  int4 iVar8;
  int4 **ppiVar9;
  int2 *piVar10;
  int4 *piVar11;
  char *pcVar12;
  code *pcVar13;
  int4 *piVar14;
  char *pcVar15;
  int4 *piVar16;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



















  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  LoadInfo__ctor(&xStack_540,-1,(char *)0x0);
  XMemory__ctor(aiStack_560,a4);
  iStack_230 = a2;
  uVar6 = 0xffffffff;
  pcVar12 = a3;
  do {
    pcVar15 = pcVar12;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar15 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar15;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  (*(uint1*)((char*)&xStack_4+0)) = 0;
  ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = 0;
  xStack_238 = 0;
  iVar4 = *a4;
  pcVar12 = pcVar15 + -uVar6;
  pcVar15 = acStack_33e;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(xunknown4 *)pcVar15 = *(xunknown4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar15 = pcVar15 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar15 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar15 = pcVar15 + 1;
  }
  piVar3 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar4 + 4))))((int4)(a4));
  pcVar13 = pcRam005a7524;
  iVar4 = *piVar3;
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)(iVar4),(int4)(1000),(int4)((int4)&xStack_540 + 2),(int4)(0x100));
  ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar13))((int4)(iVar4),(int4)(0x3e9),(int4)((int4)acStack_43e),(int4)(0x100));
  iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))((int4)pcVar13))((int4)(iVar4),(int4)(0x3ec),(int4)((int4)acStack_210),(int4)(0x100));
  if (iVar4 == 0) {
    uVar6 = 0xffffffff;
    pcVar12 = acStack_43e;
    do {
      pcVar15 = pcVar12;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar15 = pcVar12 + 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar15;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar12 = pcVar15 + -uVar6;
    pcVar15 = acStack_210;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(xunknown4 *)pcVar15 = *(xunknown4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar15 = pcVar15 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar15 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar15 = pcVar15 + 1;
    }
  }
  iVar4 = XMemory__XLoadResource(aiStack_560,(char *)0xa,0x3eb,0,false);
  if (iVar4 == 0) {
    piVar3 = (int4 *)XMemory__XLock(aiStack_560,false,false);
    piStack_564 = piVar3;
    if ((*piVar3 < 1) || (iStack_558 != *piVar3 * 0x48 + 4)) goto code_r0x00463dcb;
    (*(uint2*)((char*)&xStack_540+0)) = (int2)piVar3[0x11];
    pcVar12 = acStack_43e;
    iVar4 = GetFilenameWOExtension(acStack_110,a3);
    pcVar13 = pcRam005a7350;
    iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a7350)))((int4)(iVar4),(int4)((int4)pcVar12));
    if (iVar4 != 0) goto code_r0x00463dcb;
    if (0 < a1[1]) {
      piVar10 = (int2 *)*a1;
      iVar4 = 0;
      do {
        if (*piVar10 == (int2)xStack_540) goto code_r0x00463ac8;
        iVar4 = iVar4 + 1;
        piVar10 = piVar10 + 0x218;
      } while (iVar4 < a1[1]);
      pcVar13 = pcRam005a7350;
    }
    if (a2 == 2) {
      GetExtension(acStack_110,a3);
      bVar2 = LoadInfo__IsClothingSpec(&xStack_540);
      iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar13))((int4)((int4)acStack_110),(int4)(A(0x640b11)));
      if (((iVar4 != 0) || (!bVar2)) &&
         ((iVar4 = ((int4(__attribute__((cdecl))*)(int4,int4))((int4)pcVar13))((int4)((int4)acStack_110),(int4)(A(0x640b09))), iVar4 != 0 || (bVar2))))
      goto code_r0x00463aa5;
      xStack_4 = 0xffffffff;
    }
    else {
code_r0x00463aa5:
      uVar6 = piVar3[0x12];
      uStack_22c = uVar6;
      if ((((uVar6 & 1) != 0) || (iVar4 = Get_ShlGlobals(), iVar4 == 0)) ||
         (iVar4 = Get_ShlGlobals(), *(int4 *)(iVar4 + 0x30) != 0)) {
        piVar3 = (int4 *)(a1[1] + 1);
        if (a1[2] < (int4)piVar3) {
          iVar4 = a1[2] * 2;
          piStack_578 = piVar3;
          piStack_574 = (int4 *)iVar4;
          piStack_570 = (int4 *)0x1;
          ppiVar9 = &piStack_570;
          if (0 < iVar4) {
            ppiVar9 = &piStack_574;
          }
          ppiVar5 = &piStack_578;
          if ((int4)piVar3 <= (int4)*ppiVar9) {
            ppiVar5 = ppiVar9;
          }
          piVar3 = *ppiVar5;
          piStack_578 = (int4 *)*a1;
          a1[2] = (int4)piVar3;
          iVar4 = PetzNew((int4)piVar3 * 0x430);
          *a1 = iVar4;
          sub_41e140(iVar4,a1[1]);
          iVar4 = a1[1];
          if (0 < iVar4) {
            piVar3 = (int4 *)*a1;
            piVar11 = piStack_578;
            do {
              iVar4 = iVar4 + -1;
              piVar14 = piVar11;
              piVar16 = piVar3;
              for (iVar8 = 0x10c; iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar16 = *piVar14;
                piVar14 = piVar14 + 1;
                piVar16 = piVar16 + 1;
              }
              piVar3 = piVar3 + 0x10c;
              piVar11 = piVar11 + 0x10c;
            } while (iVar4 != 0);
          }
          sub_4640c0((int4)&piStack_578,a1[1]);
        }
        iVar4 = a1[1];
        a1[1] = iVar4 + 1;
        piVar3 = (int4 *)((iVar4 + 1) * 0x430 + -0x430 + *a1);
        piVar11 = piVar3;
        for (iVar4 = 0x10c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar11 = 0;
          piVar11 = piVar11 + 1;
        }
        piStack_570 = piVar3;
        iVar4 = 0;
        do {
          piVar11 = piStack_570;
          piStack_56c = piStack_570;
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          (*(uint1*)((char*)&xStack_4+0)) = 1;
          if (piStack_570 != (int4 *)0x0) {
            LoadInfo__ctor(piStack_570,-1,(char *)0x0);
          }
          (*(uint1*)((char*)&xStack_4+0)) = 0;
          (*(uint1*)((char*)&xStack_4+0)) = 0;
          ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = (((uint4)xStack_4>>8)&0xffffff);
          bVar2 = iVar4 != 0;
          piStack_570 = piVar11 + 0x10c;
          iVar4 = iVar4 + -1;
        } while (bVar2);
        piVar11 = &xStack_540;
        for (iVar4 = 0x10c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar3 = *piVar11;
          piVar11 = piVar11 + 1;
          piVar3 = piVar3 + 1;
        }
        iVar4 = *piStack_564;
        piStack_570 = (int4 *)0x1;
        if (1 < iVar4) {
          piStack_578 = piStack_564 + 0x23;
          do {
            (*(uint1*)((char*)&xStack_4+0)) = 0;
            LoadInfo__ExtraToyDllItem
                      (&xStack_540,(char *)(piStack_578 + -8),*piStack_578,piStack_578[1]);
            iVar4 = a1[1] + 1;
            if (a1[2] < iVar4) {
              piVar3 = (int4 *)(a1[2] * 2);
              piStack_56c = (int4 *)iVar4;
              piStack_568 = piVar3;
              piStack_574 = (int4 *)0x1;
              ppiVar9 = &piStack_574;
              if (0 < (int4)piVar3) {
                ppiVar9 = &piStack_568;
              }
              ppiVar5 = &piStack_56c;
              if (iVar4 <= (int4)*ppiVar9) {
                ppiVar5 = ppiVar9;
              }
              piVar3 = *ppiVar5;
              piStack_574 = (int4 *)*a1;
              a1[2] = (int4)piVar3;
              piStack_56c = (int4 *)PetzNew((int4)piVar3 * 0x430);
              iVar4 = a1[1];
              *a1 = (int4)piStack_56c;
              piVar3 = piStack_56c;
              for (uVar6 = (uint4)(iVar4 * 0x430) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                *piVar3 = 0;
                piVar3 = piVar3 + 1;
              }
              for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(xunknown1 *)piVar3 = 0;
                piVar3 = (int4 *)((int4)piVar3 + 1);
              }
              if (iVar4 != 0) {
                do {
                  piVar3 = piStack_56c;
                  piStack_568 = piStack_56c;
                  (*(uint1*)((char*)&xStack_4+0)) = 2;
                  (*(uint1*)((char*)&xStack_4+0)) = 2;
                  if (piStack_56c != (int4 *)0x0) {
                    LoadInfo__ctor(piStack_56c,-1,(char *)0x0);
                  }
                  piStack_56c = piVar3 + 0x10c;
                  iVar4 = iVar4 + -1;
                  (*(uint1*)((char*)&xStack_4+0)) = 0;
                  (*(uint1*)((char*)&xStack_4+0)) = 0;
                } while (iVar4 != 0);
              }
              sub_464080(*a1,(int4)piStack_574,a1[1]);
              sub_4640c0((int4)&piStack_574,a1[1]);
            }
            iVar4 = a1[1];
            a1[1] = iVar4 + 1;
            piVar3 = (int4 *)((iVar4 + 1) * 0x430 + -0x430 + *a1);
            piVar11 = piVar3;
            for (iVar4 = 0x10c; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar11 = 0;
              piVar11 = piVar11 + 1;
            }
            piStack_56c = piVar3;
            iVar4 = 0;
            do {
              piVar11 = piStack_56c;
              piStack_568 = piStack_56c;
              (*(uint1*)((char*)&xStack_4+0)) = 3;
              (*(uint1*)((char*)&xStack_4+0)) = 3;
              if (piStack_56c != (int4 *)0x0) {
                LoadInfo__ctor(piStack_56c,-1,(char *)0x0);
              }
              (*(uint1*)((char*)&xStack_4+0)) = 0;
              (*(uint1*)((char*)&xStack_4+0)) = 0;
              ((struct{uint4 l:8,h:24;}*)&xStack_4)->h = (((uint4)xStack_4>>8)&0xffffff);
              bVar2 = iVar4 != 0;
              piStack_56c = piVar11 + 0x10c;
              iVar4 = iVar4 + -1;
            } while (bVar2);
            piStack_578 = piStack_578 + 0x12;
            piVar11 = &xStack_540;
            for (iVar4 = 0x10c; iVar4 != 0; iVar4 = iVar4 + -1) {
              *piVar3 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar3 = piVar3 + 1;
            }
            iVar4 = *piStack_564;
            piStack_570 = (int4 *)((int4)piStack_570 + 1);
          } while ((int4)piStack_570 < iVar4);
        }
        (*(uint1*)((char*)&xStack_4+0)) = 0;
        XMemory__XUnlock(aiStack_560);
        xStack_4 = 0xffffffff;
        XMemory__dtor(aiStack_560);
        bVar2 = true;
        goto code_r0x00463ddd;
      }
code_r0x00463ac8:
      xStack_4 = 0xffffffff;
    }
  }
  else {
code_r0x00463dcb:
    xStack_4 = 0xffffffff;
  }
  xStack_4 = 0xffffffff;
  XMemory__dtor(aiStack_560);
  bVar2 = false;
code_r0x00463ddd:
  *unaff_FS_OFFSET = xStack_c;
  return bVar2;
}
#undef pcRam005a7524
#undef pcRam005a7350
#undef piStack_578
#undef piStack_574
#undef piStack_570
#undef piStack_56c
#undef piStack_568
#undef piStack_564
#undef aiStack_560
#undef iStack_558
#undef xStack_540
#undef acStack_43e
#undef acStack_33e
#undef xStack_238
#undef iStack_230
#undef uStack_22c
#undef acStack_210
#undef acStack_110
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 4c8730 */
int4 __cdecl XDownload__s_GetResourceTag(int4 *a1, char *a2, uint4 a3);
int4 __cdecl XDownload__s_GetResourceTag(int4 *a1, char *a2, uint4 a3)

{
  int4 iVar1;
  
  iVar1 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7524)))((int4)((int4)a1),(int4)(0x3ea),(int4)((int4)a2),(int4)(a3));
  if (iVar1 < 1) {
    *a2 = '\0';
    return 0;
  }
  return (int4)a2;
}


