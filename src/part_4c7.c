#include "petz.h"

/* 4c7ca0 */
extern int4 __stdcall sub_4c8a00(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall sub_4c8880(int4 *this, int4 a1);
extern int4 __cdecl DownloadInfo__FindBreedClassLoadInfo(int2 a1);
extern int4 __cdecl XDownload__DLLNew(int4 a1, char *a2, int4 a3);
extern int4 __thiscall sub_4c0200(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall sub_481f90(int4 a1, int4 a2);
extern int4 __stdcall sub_4c0190(int4 a1, int4 a2);
extern int4 __stdcall sub_4c8ba0(int4 a1, int4 a2);
extern int4 __cdecl sub_45b3a0(int4 a1);
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __thiscall Allele__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_534eb0(int4 a1, int4 a2);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern void __cdecl SafeStringCopy(char *a1, char *a2, uint4 a3);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall sub_434070(int4 *this, int4 a1);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
extern int4 __stdcall sub_4c80f0(int4 a1, int4 a2, int4 a3);
#define iRam006696c0 (*(int4 *)A(0x6696c0))
int4 __thiscall sub_4c7ca0(int4 *this, int4 a1);
#define piStack_54 (*(int4 **)(_stk+0))
#define iStack_4c (*(int4 *)(_stk+8))
#define iStack_48 (*(int4 *)(_stk+12))
#define aiStack_44 (*(int4 (*) [2])(_stk+16))
#define iStack_10 (*(int4 *)(_stk+68))
#define iStack_c (*(int4 *)(_stk+72))
#define iStack_8 (*(int4 *)(_stk+76))
#define iStack_4 (*(int4 *)(_stk+80))
int4 __thiscall sub_4c7ca0(int4 *this, int4 a1)

{
  int4 _rESI;__asm__ volatile("":"=S"(_rESI));
  char _stk[84] __attribute__((aligned(4)));

  int2 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *a1_00;
  int4 extraout_EAX=0;
  int4 *piVar4;
  int4 *this_00;
  int4 *this_01;
  int4 iVar5;
  int2 *piVar6;
  int4 unaff_ESI=_rESI;
  int4 iVar7;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;




  int4 iVar8;
  xunknown4 xVar9;
  int4 a4;
  int4 a5;




  
  sub_4c8ba0(this[0x373],this[0x374]);
  this[0x374] = 0;
  sub_45b3a0((int4)(this + 0x372));
  iVar7 = a1;
  iVar5 = 2;
  iVar3 = *(int4 *)(a1 + 0xf0);
  if (2 < *(int4 *)(iVar3 + 8)) {
    a1 = 0x28;
    do {
      iVar2 = XPhenotype__GetInfo(*(int4 **)(iVar7 + 0xec),iVar5,&iStack_4,&iStack_8,&iStack_c);
      if (iVar2 == 1) {
        piVar4 = (int4 *)(a1 + *(int4 *)(iVar3 + 4));
        iStack_10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4));
        iVar2 = *(int4 *)(iVar7 + 0x1c);
        iVar8 = *(int4 *)(iVar7 + 0x18);
        iVar2 = sub_4c8a00(iVar8,iVar2,(int4)&iStack_10);
        if (iVar2 != 0) {
          sub_4c8880((int4 *)(iVar7 + 0x18),(int4)&iStack_10);
        }
      }
      iVar2 = *(int4 *)(iVar3 + 8);
      iVar5 = iVar5 + 1;
      a1 = a1 + 0x14;
    } while (iVar5 < iVar2);
  }
  iVar3 = *(int4 *)(iVar7 + 0xf4);
  iVar5 = 2;
  if (2 < *(int4 *)(iVar3 + 8)) {
    a1 = 0x28;
    do {
      iVar2 = XPhenotype__GetInfo(*(int4 **)(iVar7 + 0xec),iVar5,&iStack_c,&iStack_8,&iStack_4);
      if (iVar2 == 1) {
        piVar4 = (int4 *)(a1 + *(int4 *)(iVar3 + 4));
        iStack_10 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar4 + 4))))((int4)(piVar4));
        iVar2 = *(int4 *)(iVar7 + 0x1c);
        iVar8 = *(int4 *)(iVar7 + 0x18);
        iVar2 = sub_4c8a00(iVar8,iVar2,(int4)&iStack_10);
        if (iVar2 != 0) {
          sub_4c8880((int4 *)(iVar7 + 0x18),(int4)&iStack_10);
        }
      }
      iVar2 = *(int4 *)(iVar3 + 8);
      iVar5 = iVar5 + 1;
      a1 = a1 + 0x14;
    } while (iVar5 < iVar2);
  }
  iVar3 = *(int4 *)(iVar7 + 0x1c);
  sub_434070((int4 *)iVar7,iVar3);
  iVar5 = *(int4 *)(iVar7 + 4);
  if (iVar5 < iVar3) {
    sub_481f90(*(int4 *)iVar7 + iVar5 * 4,iVar3 - iVar5);
  }
  *(int4 *)(iVar7 + 4) = iVar3;
  iVar3 = *(int4 *)(iVar7 + 0x1c);
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar3 = DownloadInfo__FindBreedClassLoadInfo(*(int2 *)(*(int4 *)(iVar7 + 0x18) + iVar5 * 2));
      if (iVar3 != 0) {
        a5 = 0;
        a4 = A(0x6477a0);
        iVar8 = A(0x63bf48);
        iVar2 = 0;
        aiStack_44[1] = 0x4c7e4e;
        piVar4 = (int4 *)XDownload__DLLNew(0,(char *)(iVar3 + 0x202),0);
        iVar2 = RTDynamicCast(piVar4,iVar2,iVar8,a4,a5);
        *(int4 *)(*(int4 *)iVar7 + iVar5 * 4) = iVar2;
      }
      if (*(int4 *)(*(int4 *)iVar7 + iVar5 * 4) == 0) {
        if (iVar3 != 0) {
          SafeStringCopy((char *)A(0x6444a8),(char *)(iVar3 + 0x202),0x3ff);
          iRam006696c0 = 6;
          AffinityDescriptor__dtor(this_00);
          a1 = iRam006696c0;
          CxxThrowException((int4)&a1,A(0x5d7a48));
        }
        ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(A(0x6444a8)),(int4)(A(0x63b240)),(int4)((int4)*(int2 *)(*(int4 *)(iVar7 + 0x18) + iVar5 * 2)));
        iRam006696c0 = 4;
        AffinityDescriptor__dtor(this_01);
        a1 = iRam006696c0;
        CxxThrowException((int4)&a1,A(0x5d7a48));
        xVar9 = *unaff_FS_OFFSET;
        *unaff_FS_OFFSET = aiStack_44 + 6;
        piVar4 = (int4 *)(unaff_ESI + 0xc);
        if (*(int4 *)(unaff_ESI + 0x14) < 0x19) {
          iVar3 = sub_42e0b0(piVar4,0x19);
          sub_4c0200(piVar4,iVar3);
        }
        iVar3 = *(int4 *)(unaff_ESI + 0x10);
        if (iVar3 < 0x19) {
          sub_4c0190(*piVar4 + iVar3 * 0x14,0x19 - iVar3);
        }
        else if (0x19 < iVar3) {
          sub_534eb0(*piVar4 + 500,iVar3 + -0x19);
        }
        piStack_54 = (int4 *)(unaff_ESI + 0x2c);
        *(xunknown4 *)(unaff_ESI + 0x10) = 0x19;
        iVar3 = 2;
        iVar7 = 0x28;
        do {
          iVar5 = XPhenotype__GetInfo(*(int4 **)(unaff_ESI + 0xec),iVar3,aiStack_44,&iStack_48,
                                      &iStack_4c);
          if (iVar5 == 1) {
            iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32) {
              iVar5 = *(int4 *)(*(int4 *)(unaff_ESI + 0xf0) + 4);
            }
            else {
              iVar5 = *(int4 *)(*(int4 *)(unaff_ESI + 0xf4) + 4);
            }
            Allele__op((int4 *)(iVar7 + *piVar4),(int4 *)(iVar5 + iVar7));
            iVar1 = 0;
            iVar5 = 0;
            if (0 < *(int4 *)(unaff_ESI + 0x1c)) {
              piVar6 = *(int2 **)(unaff_ESI + 0x18);
              do {
                if (*piVar6 == iVar1) goto code_r0x004c8040;
                iVar5 = iVar5 + 1;
                piVar6 = piVar6 + 1;
              } while (iVar5 < *(int4 *)(unaff_ESI + 0x1c));
            }
            iVar5 = -1;
code_r0x004c8040:
            *piStack_54 = iVar5;
          }
          iVar7 = iVar7 + 0x14;
          iVar3 = iVar3 + 1;
          piStack_54 = piStack_54 + 1;
          if (499 < iVar7) {
            iVar7 = 2;
            iVar3 = 0x28;
            do {
              iVar2 = XPhenotype__GetInfo(*(int4 **)(unaff_ESI + 0xec),iVar7,&iStack_48,aiStack_44,
                                          aiStack_44 + 10);
              iVar5 = 1;
              if (iVar2 != 1) {
                a1_00 = (int4 *)sub_4c80f0((int4)(aiStack_44 + 1),unaff_ESI,iVar7);
                Allele__op((int4 *)(iVar3 + *piVar4),a1_00);
                Allele__dtor(aiStack_44 + 1);
                iVar5 = extraout_EAX;
              }
              iVar3 = iVar3 + 0x14;
              iVar7 = iVar7 + 1;
            } while (iVar3 < 500);
            *unaff_FS_OFFSET = xVar9;
            return iVar5;
          }
        } while( true );
      }
      iVar3 = *(int4 *)(iVar7 + 0x1c);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return iVar3;
}
#undef iRam006696c0
#undef piStack_54
#undef iStack_4c
#undef iStack_48
#undef aiStack_44
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

/* 4c7f30 */
extern int4 __thiscall sub_4c0200(int4 *this, int4 a1);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __thiscall sub_42e0b0(int4 *this, int4 a1);
extern int4 __thiscall XPhenotype__GetInfo(int4 *this, int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern int4 __stdcall sub_4c0190(int4 a1, int4 a2);
extern int4 __stdcall sub_534eb0(int4 a1, int4 a2);
extern int4 __thiscall Allele__op(int4 *this, int4 *a1);
extern int4 __stdcall sub_4c80f0(int4 a1, int4 a2, int4 a3);
int4 __thiscall sub_4c7f30(int4 *this, int4 a1);
#define piStack_34 (*(int4 **)(_stk+0))
#define iStack_2c (*(int4 *)(_stk+8))
#define iStack_28 (*(int4 *)(_stk+12))
#define iStack_24 (*(int4 *)(_stk+16))
#define aiStack_20 (*(int4 (*) [5])(_stk+20))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
int4 __thiscall sub_4c7f30(int4 *this, int4 a1)

{
  char _stk[52] __attribute__((aligned(4)));

  int4 *this_00;
  int4 a2;
  int4 iVar1;
  int4 iVar2;
  int4 iVar3;
  int4 *a1_00;
  int4 extraout_EAX=0;
  int4 iVar4;
  int2 *piVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;








  
  a2 = a1;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)(a1 + 0xc);
  if (*(int4 *)(a1 + 0x14) < 0x19) {
    iVar1 = sub_42e0b0(this_00,0x19);
    sub_4c0200(this_00,iVar1);
  }
  iVar1 = *(int4 *)(a2 + 0x10);
  if (iVar1 < 0x19) {
    sub_4c0190(*this_00 + iVar1 * 0x14,0x19 - iVar1);
  }
  else if (0x19 < iVar1) {
    sub_534eb0(*this_00 + 500,iVar1 + -0x19);
  }
  piStack_34 = (int4 *)(a2 + 0x2c);
  *(xunknown4 *)(a2 + 0x10) = 0x19;
  a1 = 2;
  iVar1 = 0x28;
  do {
    iVar2 = XPhenotype__GetInfo(*(int4 **)(a2 + 0xec),a1,&iStack_24,&iStack_28,&iStack_2c);
    if (iVar2 == 1) {
      iVar2 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar2 >> 0x1f,iVar2 >> 2) % 100) < 0x32) {
        iVar2 = *(int4 *)(*(int4 *)(a2 + 0xf0) + 4);
      }
      else {
        iVar2 = *(int4 *)(*(int4 *)(a2 + 0xf4) + 4);
      }
      Allele__op((int4 *)(iVar1 + *this_00),(int4 *)(iVar2 + iVar1));
      iVar2 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)(*this_00 + iVar1) + 4))))((int4)((int4 *)(*this_00 + iVar1)));
      iVar4 = 0;
      if (0 < *(int4 *)(a2 + 0x1c)) {
        piVar5 = *(int2 **)(a2 + 0x18);
        do {
          if (*piVar5 == (int2)iVar2) goto code_r0x004c8040;
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < *(int4 *)(a2 + 0x1c));
      }
      iVar4 = -1;
code_r0x004c8040:
      *piStack_34 = iVar4;
    }
    iVar1 = iVar1 + 0x14;
    a1 = a1 + 1;
    piStack_34 = piStack_34 + 1;
    if (499 < iVar1) {
      iVar2 = 2;
      iVar1 = 0x28;
      do {
        iVar3 = XPhenotype__GetInfo(*(int4 **)(a2 + 0xec),iVar2,&iStack_28,&iStack_24,&a1);
        iVar4 = 1;
        if (iVar3 != 1) {
          a1_00 = (int4 *)sub_4c80f0((int4)aiStack_20,a2,iVar2);
          iVar4 = *this_00;
          xStack_4 = 0;
          Allele__op((int4 *)(iVar1 + iVar4),a1_00);
          xStack_4 = 0xffffffff;
          Allele__dtor(aiStack_20);
          iVar4 = extraout_EAX;
        }
        iVar1 = iVar1 + 0x14;
        iVar2 = iVar2 + 1;
      } while (iVar1 < 500);
      *unaff_FS_OFFSET = xStack_c;
      return iVar4;
    }
  } while( true );
}
#undef piStack_34
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef aiStack_20
#undef xStack_c
#undef xStack_8
#undef xStack_4
