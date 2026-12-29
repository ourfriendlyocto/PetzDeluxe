#include "petz.h"

/* 521a50 */
extern int4 __thiscall State__ctor_524a40(int4 *this, int2 a1, uint4 a2);
int4 __thiscall StateCrawlUpEdge__ctor_521a50(int4 *this);
int4 __thiscall StateCrawlUpEdge__ctor_521a50(int4 *this)

{
  State__ctor_524a40(this,0x2d,0x44454620);
  *this = A(0x5bf2e4);
  return (int4)this;
}

/* 521a70 */
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCrawlUpEdge__Clone(int4 *this);
#define xStack_c (*(xunknown4 *)(_stk+0))
#define xStack_8 (*(xunknown4 *)(_stk+4))
#define xStack_4 (*(xunknown4 *)(_stk+8))
int4 __thiscall StateCrawlUpEdge__Clone(int4 *this)

{
  char _stk[12] __attribute__((aligned(4)));

  int4 *this_00;
  int4 *piVar1;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;



  
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  xStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)sub_463ff0(0x14);
  xStack_4 = 0;
  piVar1 = (int4 *)0x0;
  if (this_00 != (int4 *)0x0) {
    State__ctor(this_00,this);
    *this_00 = A(0x5bf2e4);
    piVar1 = this_00;
  }
  *unaff_FS_OFFSET = xStack_c;
  return (int4)piVar1;
}
#undef xStack_c
#undef xStack_8
#undef xStack_4

/* 521ad0 */
extern int4 __thiscall State__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCrawlUpEdge__ctor(int4 *this, int4 *a1);
int4 __thiscall StateCrawlUpEdge__ctor(int4 *this, int4 *a1)

{
  State__ctor(this,a1);
  *this = A(0x5bf2e4);
  return (int4)this;
}

/* 521af0 */
extern int4 __thiscall Personality__MatchAttitude_530a80(int4 *this, int4 *a1, int4 a2);
extern void __thiscall Allele__dtor(int4 *this);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl Get_ShlGlobals(void);
extern int4 __thiscall DataValue__ctor_4be0f0(int4 *this, int4 a1, int4 a2);
extern void __thiscall PetSprite__NewState(int4 *this, int4 a1);
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4 *this, int4 a1);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
void __thiscall StateCrawlUpEdge__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define aiStack_34 (*(int4 (*) [2])(_stk+0))
#define aiStack_2c (*(int4 (*) [8])(_stk+8))
#define xStack_c (*(xunknown4 *)(_stk+40))
#define xStack_8 (*(xunknown4 *)(_stk+44))
#define xStack_4 (*(xunknown4 *)(_stk+48))
void __thiscall StateCrawlUpEdge__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char _stk[52] __attribute__((aligned(4)));

  code *pcVar1;
  bool bVar2;
  int4 *this_00;
  int4 iVar3;
  int4 iVar4;
  int4 *a1_00;
  int4 *this_01;
  int4 iVar5;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;





  
  xStack_c = *unaff_FS_OFFSET;
  xStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  pcVar1 = pcRam005a73a8;
  if (a2 != false) {
    *(xunknown1 *)(this_00 + 0xfa8) = 1;
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar3 == 0) {
      iVar3 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(this_00[0x12d9] + 0x9b0) + 0xc))))((int4)(*(int4 **)(this_00[0x12d9] + 0x9b0)));
      iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      this_00[0x1255] =
           ((iVar3 <= (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) - 1 & 0xa1) + 0x12f;
    }
    else {
      this_00[0x1255] = 0xc3;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x8dc))))((int4)(this_00),(int4)(2),(int4)(1));
  }
  if (a3 != false) {
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    goto code_r0x00521ffe;
  }
  bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
  if ((bVar2) || (((uint4)a1 & 1) == 0)) goto code_r0x00521ffe;
  if ((char)this_00[0x12db] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
    goto code_r0x00521ffe;
  }
  iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
  if (iVar3 == 0) {
    iVar3 = Get_ShlGlobals();
    iVar4 = ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)(aiStack_34),(int4)(this_00));
    iVar3 = *(int4 *)(iVar4 + 4) - *(int4 *)(iVar3 + 0x2b0);
    if (((this_00[0xf82] < iVar3) && (iVar3 < this_00[0xf82] * 3)) && (this_00[0x1256] != 5)) {
      PetSprite__NewState(this_00,0x2e);
      goto code_r0x00521ffe;
    }
    a1_00 = (int4 *)DataValue__ctor_4be0f0(aiStack_2c,100,1);
    iVar3 = *this_00;
    iVar4 = 5;
    xStack_4 = 0;
    this_01 = (int4 *)((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(iVar3 + 0x2ec))))((int4)(this_00));
    iVar3 = Personality__MatchAttitude_530a80(this_01,a1_00,iVar4);
    if ((iVar3 == 0) || (this_00[0x1256] != 5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    xStack_4 = 0xffffffff;
    Allele__dtor(aiStack_2c);
    if (bVar2) {
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
      if ((this_00[0x12da] == 0) ||
         (bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x538))))((int4)(this_00),(int4)(this_00[0x1255]))&0xff)!=0), !bVar2)) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x1ea));
        iVar4 = rand2(2,8);
        iVar3 = this_00[0x12e4];
        this_00[0x12da] = iVar4;
        this_00[0x12e4] = iVar3 + 1;
        if ((iVar3 + 1 < 4) ||
           (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x18 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100))) {
          bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x538))))((int4)(this_00),(int4)(0x1d0))&0xff)!=0);
          if (((!bVar2) || (this_00[0x1255] == 0x1d0)) ||
             (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x13 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100))) {
            bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x538))))((int4)(this_00),(int4)(0x34f))&0xff)!=0);
            if (((!bVar2) || (this_00[0x1255] == 0x34f)) ||
               (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x18 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100))) {
              bVar2 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x538))))((int4)(this_00),(int4)(0x34e))&0xff)!=0);
              if (((!bVar2) || (this_00[0x1255] == 0x34e)) ||
                 (iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100))) {
                iVar3 = 0x34d;
                if (this_00[0x1255] == 0x34d) {
                  iVar3 = PickFrom3(0x1d0,0x34f,0x34e);
                }
                this_00[0x1255] = iVar3;
              }
              else {
                this_00[0x1255] = 0x34e;
              }
            }
            else {
              this_00[0x1255] = 0x34f;
            }
          }
          else {
            this_00[0x1255] = 0x1d0;
          }
        }
        else {
          *(xunknown1 *)(this_00 + 0x12db) = 1;
          iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(1));
          ScriptSprite__PushTransitionToNeutralPos(this_00,iVar3);
        }
      }
      if ((char)this_00[0x12db] == '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(this_00[0x1255]));
        this_00[0x12da] = this_00[0x12da] + -1;
      }
    }
    else {
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x14) {
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x18a));
      }
      else {
        ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
      }
      iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if (((int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x5a) &&
         (iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x53c))))((int4)(this_00),(int4)(this_00)), iVar3 != 3)) {
        iVar3 = rand2(1,4);
        iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19) {
          iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(this_00[0x12d9] + 0x9b0) + 0xc))))((int4)(*(int4 **)(this_00[0x12d9] + 0x9b0)));
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < (100 - iVar4) / 2) {
            this_00[0x1255] = 0x1ea;
            iVar3 = 1;
          }
          else {
            iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
            if (0x18 < (int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100)) {
              iVar4 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(**(int4 **)(this_00[0x12d9] + 0x9b0) + 0xc))))((int4)(*(int4 **)(this_00[0x12d9] + 0x9b0)));
              iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
              iVar4 = ((iVar4 <= (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100)) - 1 & 0xa1) +
                      0x12f;
              goto code_r0x00521f86;
            }
            this_00[0x1255] = 0x1eb;
          }
        }
        else {
          iVar4 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 2) % 100) < 0x19) {
            iVar4 = PickFrom3(0x34d,0x34e,0x34f);
code_r0x00521f86:
            this_00[0x1255] = iVar4;
          }
        }
        if (0 < iVar3) {
          do {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(this_00[0x1255]));
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      else {
        *(xunknown1 *)(this_00 + 0x12db) = 1;
        iVar3 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(1));
        ScriptSprite__PushTransitionToNeutralPos(this_00,iVar3);
      }
    }
  }
  else {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(this_00[0x1255]));
    iVar3 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
    *(bool *)(this_00 + 0x12db) = (int4)(CONCAT44(iVar3 >> 0x1f,iVar3 >> 2) % 100) < 0x32;
  }
  ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4 *)&a1))&0xff)!=0);
code_r0x00521ffe:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef aiStack_34
#undef aiStack_2c
#undef xStack_c
#undef xStack_8
#undef xStack_4
