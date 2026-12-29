#include "petz.h"
#include "petz_eh.h"

/* 42eeb0 */
extern volatile int4 EHF,EHT,EHK;extern int4*volatile EHO;extern void __cdecl EHin(int4*,uint4);extern void __cdecl EHout(int4*);extern void __cdecl EHagain(void);
extern void __thiscall CDxSound__Free(int4 *this);
extern int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __stdcall CxxThrowException(int4 a1, int4 a2);
extern int4 __cdecl sub_5942d0(int4 a1);
extern void __cdecl CDxSound__ShowDSError(int4 a1);
extern void __thiscall CDxSound__DumpCaps(int4 *this);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a7168 (*(code **)A(0x5a7168))
#define piRam006620b0 (*(int4 **)A(0x6620b0))
#define piRam00662058 (*(int4 **)A(0x662058))
bool __thiscall CDxSound__Init(int4 *this, int4 *a1, uint4 a2);
#define xStack_1644 (*(xunknown4 *)(_stk+12))
#define axStack_1444 (*(xunknown4 (*) [128])(_stk+524))
#define axStack_1244 (*(xunknown4 (*) [128])(_stk+1036))
#define axStack_1044 (*(xunknown4 (*) [128])(_stk+1548))
#define axStack_e44 (*(xunknown4 (*) [128])(_stk+2060))
#define axStack_c44 (*(xunknown4 (*) [128])(_stk+2572))
#define axStack_a44 (*(xunknown4 (*) [128])(_stk+3084))
#define axStack_844 (*(xunknown4 (*) [128])(_stk+3596))
#define axStack_644 (*(xunknown4 (*) [128])(_stk+4108))
#define axStack_444 (*(xunknown4 (*) [128])(_stk+4620))
#define axStack_244 (*(xunknown1 (*) [512])(_stk+5132))
#define piStack_44 (*(int4 **)(_stk+5644))
#define piStack_40 (*(int4 **)(_stk+5648))
#define aiStack_3c (*(int4 (*) [5])(_stk+5652))
#define xStack_28 (*(xunknown2 *)(_stk+5672))
#define xStack_26 (*(xunknown2 *)(_stk+5674))
#define xStack_24 (*(xunknown2 *)(_stk+5676))
#define xStack_22 (*(xunknown2 *)(_stk+5678))
#define xStack_20 (*(xunknown4 *)(_stk+5680))
#define uStack_1c (*(uint2 *)(_stk+5684))
#define uStack_1a (*(uint2 *)(_stk+5686))
#define xStack_18 (*(xunknown2 *)(_stk+5688))
#define xStack_16 (*(xunknown2 *)(_stk+5690))
#define piStack_14 (*(int4 **)(_stk+5692))
#define xStack_10 (*(xunknown4 *)(_stk+5696))
#define xStack_c (*(xunknown4 *)(_stk+5700))
#define xStack_8 (*(xunknown4 *)(_stk+5704))
bool __thiscall CDxSound__Init(int4 *this, int4 *a1, uint4 a2)

{
  int4 _eh[142] __attribute__((cleanup(EHout)));
  *(volatile char*)__builtin_alloca(4)=0;EHin(_eh,A(0x63c3e0));

  char _stk[5712] __attribute__((aligned(4)));

  code *pcVar1;
  int4 iVar2;
  xunknown4 *pxVar3;
  int4 iVar4;
  int4 *extraout_ECX=0;
  int4 unaff_EDI=0;
  uint4 uVar5;
  xunknown4 *pxVar6;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



























  
  xStack_8 = 0xffffffff;
  xStack_c = 0;
  xStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_10;
  piStack_14 = this;
  xStack_18 = 0xeed3;
  xStack_16 = 0x42;
  aiStack_3c[1] = 0;
  aiStack_3c[2] = 0;
  xStack_26 = 0;
  xStack_24 = 0;
  aiStack_3c[3] = 0;
  aiStack_3c[4] = 0;
  xStack_22 = 0;
  (*(uint2*)((char*)&xStack_20+0)) = 0;
  uVar5 = 0;
  (*(uint2*)((char*)&xStack_20+2)) = 0;
  uStack_1c = 0;
  piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
  piStack_40 = this;
  aiStack_3c[0] = 0;
  xStack_28 = 0;
  uStack_1a = 0;
  xStack_18 = 0;
  piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
  if (piRam006620b0 == (int4 *)0x0) {
    piStack_14 = (int4 *)((int4)((int4*)(_stk+0)));
    ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a713c)))((int4)(A(0x662070)));
  }
  iVar4 = this[0x22];
  xStack_8 = 0;
  pcVar1 = pcRam005a7168;
  if (iVar4 == 0) {
code_r0x0042ef31:
    for (; uVar5 < 0x40; uVar5 = uVar5 + 1) {
      EHT = 1;
      iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(1),(int4)(0));
      iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
      if (EHF != 0) goto code_r0x0042f340;
      this[uVar5 + 0x66] = iVar2;
      if (iVar2 == 0) {
        EHT = 1;
        pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_244,A(0x63c604),0xcb,A(0x63c62c),uVar5);
        iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
        if (EHF == 0) {
          pxVar6 = axStack_1044;
          for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pxVar6 = *pxVar3;
            pxVar3 = pxVar3 + 1;
            pxVar6 = pxVar6 + 1;
          }
          EHT = 1;
          CxxThrowException((int4)axStack_1044,A(0x5d8a08));
          iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
        }
        goto code_r0x0042f340;
      }
    }
    EHT = 1;
    iVar2 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4))(*(int4*)A(0x5a7168)))((int4)(0),(int4)(1),(int4)(0),(int4)(0));
    iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
    if (EHF == 0) {
      this[0x22] = iVar2;
      if (iVar2 == 0) {
        EHT = 1;
        pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_244,A(0x63c604),0xd2,A(0x63c5cc),this[0x19]);
        iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
        if (EHF == 0) {
          pxVar6 = &xStack_1644;
          for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
            *pxVar6 = *pxVar3;
            pxVar3 = pxVar3 + 1;
            pxVar6 = pxVar6 + 1;
          }
          EHT = 1;
          CxxThrowException((int4)&xStack_1644,A(0x5d8a08));
          iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
        }
      }
      else {
        if (piRam006620b0 != (int4 *)0x0) {
code_r0x0042f35b:
          (*(uint1*)((char*)&a2+3)) = true;
          piStack_40 = this;
          goto code_r0x0042f365;
        }
        iVar4 = ((int4(__attribute__((stdcall))*)(int4))(*(int4*)A(0x5a7644)))((int4)(0));
        if (iVar4 < 0) {
          EHT = 1;
          pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_244,A(0x63c604),0xdb,A(0x63c5b0),0);
          iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
          if (EHF == 0) {
            pxVar6 = axStack_844;
            for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
              *pxVar6 = *pxVar3;
              pxVar3 = pxVar3 + 1;
              pxVar6 = pxVar6 + 1;
            }
            EHT = 1;
            CxxThrowException((int4)axStack_844,A(0x5d8a08));
            iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
          }
        }
        else {
          iVar4 = ((int4(__attribute__((stdcall))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7648)))((int4)(A(0x5c8f68)),(int4)(0),(int4)(1),(int4)(A(0x5c8f78)),(int4)(A(0x6620b0)));
          if (iVar4 == 0) {
            EHT = 1;
            iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam006620b0 + 0x28))))((int4)(extraout_ECX),(int4)((int4)piRam006620b0),(int4)(0));
            iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
            if (EHF == 0) {
              if (iVar2 == 0) {
                EHT = 1;
                iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam006620b0 + 0x10))))((int4)(this + 1),(int4)((int4)piRam006620b0),(int4)((int4)(this + 1)));
                iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                if (EHF == 0) {
                  if (iVar2 == 0) {
                    EHT = 1;
                    CDxSound__DumpCaps(this);
                    iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                    if (EHF == 0) {
                      EHT = 1;
                      iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)((code *)((int4 *)*piRam006620b0)[6])))((int4)((int4 *)*piRam006620b0),(int4)((int4)piRam006620b0),(int4)((int4)a1),(int4)(a2));
                      iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                      if (EHF == 0) {
                        if (iVar2 == 0) {
                          uVar5 = this[2];
                          xStack_28 = 1;
                          xStack_26 = 2;
                          xStack_24 = 0x5622;
                          xStack_22 = 0;
                          uStack_1a = (-(uint2)((uVar5 & 8) != 0) & 8) + 8;
                          aiStack_3c[0] = 0x14;
                          *(uint2 *)((int4)this + 0x6a) = uStack_1a;
                          uStack_1c = uStack_1a >> 2;
                          aiStack_3c[1] = 0x81;
                          aiStack_3c[2] = 0;
                          aiStack_3c[4] = 0;
                          iVar4 = (uint4)uStack_1c * 0x5622;
                          (*(uint2*)((char*)&xStack_20+0)) = (xunknown2)iVar4;
                          (*(uint2*)((char*)&xStack_20+2)) = (xunknown2)((uint4)iVar4 >> 0x10);
                          EHT = 1;
                          xStack_20 = iVar4;
                          iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)(*(code **)(*piRam006620b0 + 0xc))))((int4)(aiStack_3c),(int4)((int4)piRam006620b0),(int4)((int4)aiStack_3c),(int4)(A(0x662058)),(int4)(0));
                          iVar4 = xStack_20;
                          if (EHF == 0) {
                            if (iVar2 == 0) {
                              EHT = 1;
                              AffinityDescriptor__dtor(piRam00662058);
                              iVar4 = xStack_20;
                              if (EHF == 0) {
                                EHT = 1;
                                iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*piRam00662058 + 0x38))))((int4)((int4 *)&xStack_28),(int4)((int4)piRam00662058),(int4)((int4)&xStack_28));
                                iVar4 = xStack_20;
                                if (EHF == 0) {
                                  if (iVar2 == 0) {
                                    EHT = 1;
                                    iVar2 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4))((int4)((code *)((int4 *)*piRam00662058)[0xc])))((int4)((int4 *)*piRam00662058),(int4)((int4)piRam00662058),(int4)(0),(int4)(0),(int4)(1));
                                    iVar4 = xStack_20;
                                    if (EHF == 0) {
                                      if (iVar2 == 0) goto code_r0x0042f35b;
                                      EHT = 1;
                                      CDxSound__ShowDSError(iVar2);
                                      iVar4 = xStack_20;
                                      if (EHF == 0) {
                                        EHT = 1;
                                        pxVar3 = (xunknown4 *)
                                                 sub_42f380((int4)axStack_244,A(0x63c604),0x106,
                                                            A(0x63c3f8),0);
                                        iVar4 = xStack_20;
                                        if (EHF == 0) {
                                          pxVar6 = axStack_1244;
                                          for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                                            *pxVar6 = *pxVar3;
                                            pxVar3 = pxVar3 + 1;
                                            pxVar6 = pxVar6 + 1;
                                          }
                                          EHT = 1;
                                          CxxThrowException((int4)axStack_1244,A(0x5d8a08));
                                          iVar4 = xStack_20;
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    EHT = 1;
                                    CDxSound__ShowDSError(iVar2);
                                    iVar4 = xStack_20;
                                    if (EHF == 0) {
                                      EHT = 1;
                                      pxVar3 = (xunknown4 *)
                                               sub_42f380((int4)axStack_244,A(0x63c604),0x101,A(0x63c424),
                                                          0);
                                      iVar4 = xStack_20;
                                      if (EHF == 0) {
                                        iVar2 = 0x80;
                                        pxVar6 = axStack_e44;
                                        while( true ) {
                                          (*(uint2*)((char*)&xStack_20+2)) = (xunknown2)((uint4)iVar4 >> 0x10);
                                          (*(uint2*)((char*)&xStack_20+0)) = (xunknown2)iVar4;
                                          if (iVar2 == 0) break;
                                          iVar2 = iVar2 + -1;
                                          xStack_20 = iVar4;
                                          *pxVar6 = *pxVar3;
                                          pxVar3 = pxVar3 + 1;
                                          pxVar6 = pxVar6 + 1;
                                          iVar4 = xStack_20;
                                        }
                                        EHT = 1;
                                        xStack_20 = iVar4;
                                        CxxThrowException((int4)axStack_e44,A(0x5d8a08));
                                        iVar4 = xStack_20;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            else {
                              EHT = 1;
                              CDxSound__ShowDSError(iVar2);
                              iVar4 = xStack_20;
                              if (EHF == 0) {
                                EHT = 1;
                                pxVar3 = (xunknown4 *)
                                         sub_42f380((int4)axStack_244,A(0x63c604),0xfe,A(0x63c490),
                                                    0);
                                iVar4 = xStack_20;
                                if (EHF == 0) {
                                  iVar2 = 0x80;
                                  pxVar6 = axStack_a44;
                                  while( true ) {
                                    (*(uint2*)((char*)&xStack_20+2)) = (xunknown2)((uint4)iVar4 >> 0x10);
                                    (*(uint2*)((char*)&xStack_20+0)) = (xunknown2)iVar4;
                                    if (iVar2 == 0) break;
                                    iVar2 = iVar2 + -1;
                                    xStack_20 = iVar4;
                                    *pxVar6 = *pxVar3;
                                    pxVar3 = pxVar3 + 1;
                                    pxVar6 = pxVar6 + 1;
                                    iVar4 = xStack_20;
                                  }
                                  EHT = 1;
                                  xStack_20 = iVar4;
                                  CxxThrowException((int4)axStack_a44,A(0x5d8a08));
                                  iVar4 = xStack_20;
                                }
                              }
                            }
                          }
                        }
                        else {
                          EHT = 1;
                          CDxSound__ShowDSError(iVar2);
                          iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                          if (EHF == 0) {
                            EHT = 1;
                            pxVar3 = (xunknown4 *)
                                     sub_42f380((int4)axStack_244,A(0x63c604),0xea,A(0x63c4cc),0);
                            iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                            if (EHF == 0) {
                              pxVar6 = axStack_644;
                              for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                                *pxVar6 = *pxVar3;
                                pxVar3 = pxVar3 + 1;
                                pxVar6 = pxVar6 + 1;
                              }
                              EHT = 1;
                              CxxThrowException((int4)axStack_644,A(0x5d8a08));
                              iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    EHT = 1;
                    CDxSound__ShowDSError(iVar2);
                    iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                    if (EHF == 0) {
                      EHT = 1;
                      pxVar3 = (xunknown4 *)
                               sub_42f380((int4)axStack_244,A(0x63c604),0xe6,A(0x63c500),0);
                      iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                      if (EHF == 0) {
                        pxVar6 = axStack_1444;
                        for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                          *pxVar6 = *pxVar3;
                          pxVar3 = pxVar3 + 1;
                          pxVar6 = pxVar6 + 1;
                        }
                        EHT = 1;
                        CxxThrowException((int4)axStack_1444,A(0x5d8a08));
                        iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                      }
                    }
                  }
                }
              }
              else {
                EHT = 1;
                CDxSound__ShowDSError(iVar2);
                iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                if (EHF == 0) {
                  EHT = 1;
                  pxVar3 = (xunknown4 *)
                           sub_42f380((int4)axStack_244,A(0x63c604),0xe1,A(0x63c524),0);
                  iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                  if (EHF == 0) {
                    pxVar6 = axStack_c44;
                    for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                      *pxVar6 = *pxVar3;
                      pxVar3 = pxVar3 + 1;
                      pxVar6 = pxVar6 + 1;
                    }
                    EHT = 1;
                    CxxThrowException((int4)axStack_c44,A(0x5d8a08));
                    iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
                  }
                }
              }
            }
          }
          else {
            EHT = 1;
            CDxSound__ShowDSError(iVar4);
            iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
            if (EHF == 0) {
              EHT = 1;
              pxVar3 = (xunknown4 *)sub_42f380((int4)axStack_244,A(0x63c604),0xdf,A(0x63c544),0);
              iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
              if (EHF == 0) {
                pxVar6 = axStack_444;
                for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *pxVar6 = *pxVar3;
                  pxVar3 = pxVar3 + 1;
                  pxVar6 = pxVar6 + 1;
                }
                EHT = 1;
                CxxThrowException((int4)axStack_444,A(0x5d8a08));
                iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
              }
            }
          }
        }
      }
    }
  }
  else {
    EHT = 1;
    CDxSound__Free(this);
    iVar4 = CONCAT22((*(uint2*)((char*)&xStack_20+2)),(xunknown2)xStack_20);
    pcVar1 = pcRam005a7168;
    if (EHF == 0) goto code_r0x0042ef31;
  }
code_r0x0042f340:
  (*(uint2*)((char*)&xStack_20+2)) = (xunknown2)((uint4)iVar4 >> 0x10);
  (*(uint2*)((char*)&xStack_20+0)) = (xunknown2)iVar4;
  EHF = 0;
  piStack_44 = EHO;
  xStack_20 = iVar4;
  AffinityDescriptor__dtor(EHO);
  (*(uint1*)((char*)&a2+3)) = false;
code_r0x0042f365:
  *(bool *)(piStack_40 + 0x1a) = (*(uint1*)((char*)&a2+3));
  *unaff_FS_OFFSET = xStack_10;
  return (*(uint1*)((char*)&a2+3));
}
#undef pcRam005a7168
#undef piRam006620b0
#undef piRam00662058
#undef xStack_1644
#undef axStack_1444
#undef axStack_1244
#undef axStack_1044
#undef axStack_e44
#undef axStack_c44
#undef axStack_a44
#undef axStack_844
#undef axStack_644
#undef axStack_444
#undef axStack_244
#undef piStack_44
#undef piStack_40
#undef aiStack_3c
#undef xStack_28
#undef xStack_26
#undef xStack_24
#undef xStack_22
#undef xStack_20
#undef uStack_1c
#undef uStack_1a
#undef xStack_18
#undef xStack_16
#undef piStack_14
#undef xStack_10
#undef xStack_c
#undef xStack_8
