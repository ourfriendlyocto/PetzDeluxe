#include "petz.h"
/* DELUXE: play once when a cat settles. The ledge state initializes
   12e4 on entry and owns values 0..3 during its ordinary idle cycle. */
extern int4 __cdecl dlx_on_cushion(int4*);
extern int4 __cdecl dlx_window_edge(int4*);
extern void __cdecl dlx_let_cat_go(int4*);
extern bool __thiscall ScriptSprite__PushTransitionToNeutralPos(int4*,int4);
extern int4 __thiscall PetSprite__MapFromUNeutral(int4*,int4);
extern void __thiscall PetSprite__PushUAction(int4*,int4);
extern int4 __cdecl dlx_is_shelf(int4*);
extern int4 __thiscall PetSprite__MapFromUAction(int4*,int4);
extern bool __thiscall ScriptSprite__IsCued(int4*,int4);
/* DELUXE: encode the remaining 20 Hz steps in the ledge idle phase.
   The original state clears the phase on entry. Sleep never retains a
   window pointer or blocks exit handling, floor drops or mouse pickups. */
static int4 rest_spot(int4 *l){
  return l && (dlx_on_cushion(l)||dlx_is_shelf(l));
}
static struct{ int4 *p,n,same,sum; } sat[8];
static int4 seat(int4 *p){ int4 i,j=-1; static int4 turn; for(i=0;i<8;i++){ if(sat[i].p==p)return i; if(!sat[i].p)j=i; } if(j<0)j=turn++&7; sat[j].p=p; sat[j].n=sat[j].same=sat[j].sum=0; return j; }
static int4 dlx_ledge_pose(int4 *p,int4 idle){
  int4 *l=(int4*)p[0x125a];
  if(!l || (int2)p[0x1240]!=-1 || p[0x12eb] || p[0x12e4]!=0)return 0;
  int4 pad=dlx_on_cushion(l),edge=dlx_window_edge(p);
  if(pad&&!edge&&!idle)return 0;          /* only between two movements of the game's own: in the middle of one (landing!) the cat would stand still */
  if(pad&&!edge){                         /* the window sill is an ordinary ledge.  Now and then a cat that has looked around for a while takes a nap; never right after landing, there it stood still */
    int4 k=seat(p); if(k<0||++sat[k].n<3||(((int4(__cdecl*)(void))(*(int4*)A(0x5a73a8)))()>>2)%100>=45)return 0;
    sat[k].same=0;
  }
  if(!pad && !edge && !dlx_is_shelf(l))return 0;
  if(((int4(__thiscall*)(int4*,int4))(*(int4*)(*p+0x18c)))(p,1)!=0)return 0;
  if(!edge && dlx_is_shelf(l))return 0;
  if(!edge){
    /* Choose once per visit. A curious cat can stay upright and leave. */
    int pick=((int4(__cdecl*)(void))(*(int4*)A(0x5a73a8)))()>>2;
    if(!pad && pick%100<35){p[0x12e4]=1;return 0;}
    int4 neutral=PetSprite__MapFromUNeutral(p,4);
    if(neutral<0 || !ScriptSprite__PushTransitionToNeutralPos(p,neutral))return 0;
    /* Use the native CatNap opening and its own alternate resting cue. */
    int pose=pick%4==0?0x1c6:0x1b9;
    if(PetSprite__MapFromUAction(p,pose)<0){
      p[0x12e4]=1;
      return 0;
    }
    PetSprite__PushUAction(p,pose);
    int duration=pad?15+(pick/100)%25:60+((pick/100)%121);
    p[0x12e4]=1000+duration*20;
  }else{
    PetSprite__PushUAction(p,0x91);
    p[0x12e4]=100;
  }
  return 1;
}

/* 5228b0 */
extern int4 __cdecl PickFrom2(int4 a1, int4 a2);
extern void __cdecl ProjectPoint(int4 *a1, int4 a2, int4 a3);
extern int4 __stdcall sub_48ad00(int4 a1, int4 a2);
extern void __thiscall CharacterSprite__DispatchGoals(int4 *this, int4 a1, int4 *a2);
extern int4 __thiscall sub_481e80(int4 *this, int4 a1);
extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1);
extern int4 __thiscall sub_4efa00(int4 *this, int4 a1);
extern int4 __cdecl RTDynamicCast(int4 *a1, int4 a2, int4 a3, int4 a4, int4 a5);
extern int4 __cdecl sub_41b990(int4 a1, int4 a2, int4 a3, int4 a4);
extern int4 __cdecl sub_406510(int4 a1);
extern int4 __thiscall Host__GetHostList(int4 *this, int4 *a1, int4 *a2, int4 a3);
extern bool __thiscall ScriptSprite__IsCued(int4 *this, int4 a1);
extern void __thiscall Fudger__SetFudgerNow(int4 *this, int4 a1);
extern void __thiscall AdjMatch__Append(int4 *this, int4 a1, int4 a2, int4 a3);
extern int4 __thiscall Match__ctor(int4 *this, int4 a1);
extern int4 __cdecl PickFrom3(int4 a1, int4 a2, int4 a3);
extern int4 __thiscall EventToken__ctor_4ffb30(int4 *this, int4 a1, int4 a2_0, int4 a2_1, int4 a2_2, int4 a2_3, int4 a3_0, int4 a3_1, int4 a3_2, int4 a3_3);
extern int4 __cdecl rand2(int4 a1, int4 a2);
extern int4 __thiscall sub_4b9240(int4 *this, int4 a1);
extern void __cdecl PushEventToAllPetz(int4 a1, int4 *a2, int4 *a3, int4 *a4);
extern void __thiscall XSmartObject__dtor(int4 *this);
extern int4 __thiscall EventToken__op(int4 *this, int4 *a1);
extern void __thiscall XDLink__Detach(int4 *this);
extern int4 __cdecl Get_EmptySprite(void);
extern int4 __thiscall sub_4cf360(int4 *this, int4 a1);
extern void __thiscall Fudger__SetAimTarget(int4 *this, int4 a1);
extern void __cdecl PetzDelete(void *a1);
extern int4 __thiscall sub_492870(int4 *this, int4 a1);
extern int4 __cdecl sub_463ff0(int4 a1);
extern int4 __cdecl Get_ShlGlobals(void);
extern void __thiscall AffinityDescriptor__dtor(int4 *this);
#define pcRam005a73a8 (*(code **)A(0x5a73a8))
#define fRam005ae378 (*(float8 *)A(0x5ae378))
#define piRam0066a820 (*(int4 **)A(0x66a820))
void __thiscall StateBeOnLedge__Execute(int4 *this, int4 *a1, bool a2, bool a3);
#define iStack_a4 (*(int4 *)(_stk+52))
#define iStack_a0 (*(int4 *)(_stk+56))
#define pxStack_9c (*(xunknown1 **)(_stk+60))
#define iStack_98 (*(int4 *)(_stk+64))
#define bStack_91 (*(bool *)(_stk+71))
#define iStack_90 (*(int4 *)(_stk+72))
#define piStack_8c (*(int4 **)(_stk+76))
#define piStack_88 (*(int4 **)(_stk+80))
#define piStack_84 (*(int4 **)(_stk+84))
#define piStack_80 (*(int4 **)(_stk+88))
#define iStack_7c (*(int4 *)(_stk+92))
#define xStack_78 (*(xunknown4 *)(_stk+96))
#define iStack_74 (*(int4 *)(_stk+100))
#define iStack_70 (*(int4 *)(_stk+104))
#define aiStack_6c (*(int4 (*) [2])(_stk+108))
#define auStack_64 (*(uint1 (*) [4])(_stk+116))
#define piStack_60 (*(int4 **)(_stk+120))
#define iStack_5c (*(int4 *)(_stk+124))
#define piStack_58 (*(int4 **)(_stk+128))
#define iStack_54 (*(int4 *)(_stk+132))
#define piStack_50 (*(int4 **)(_stk+136))
#define iStack_4c (*(int4 *)(_stk+140))
#define piStack_48 (*(int4 **)(_stk+144))
#define iStack_44 (*(int4 *)(_stk+148))
#define piStack_40 (*(int4 **)(_stk+152))
#define iStack_3c (*(int4 *)(_stk+156))
#define xStack_38 (*(xunknown4 *)(_stk+160))
#define iStack_34 (*(int4 *)(_stk+164))
#define piStack_30 (*(int4 **)(_stk+168))
#define xStack_2c (*(xunknown4 *)(_stk+172))
#define pvStack_28 (*(void **)(_stk+176))
#define iStack_24 (*(int4 *)(_stk+180))
#define iStack_20 (*(int4 *)(_stk+184))
#define apxStack_1c (*(xunknown1 *(*) [2])(_stk+188))
#define axStack_14 (*(xunknown1 (*) [4])(_stk+196))
#define iStack_10 (*(int4 *)(_stk+200))
#define xStack_c (*(xunknown4 *)(_stk+204))
#define xStack_8 (*(xunknown4 *)(_stk+208))
#define iStack_4 (*(int4 *)(_stk+212))
#define in_stack_ffffff28 (*(xunknown1 ***)(_stk+0))
#define in_stack_ffffff2c (*(int4 *)(_stk+4))
void __thiscall StateBeOnLedge__Execute(int4 *this, int4 *a1, bool a2, bool a3)

{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);

  char _stk[216] __attribute__((aligned(4)));

  uint1 uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int4 *this_00;
  int4 iVar5;
  int4 iVar6;
  int4 iVar7;
  int4 *piVar8;
  int4 iVar9;
  int4 iVar10;
  int4 *piVar11;
  xunknown1 **ppxVar12;
  int4 *extraout_ECX=0;
  int4 *extraout_ECX_00=0;
  int4 *extraout_ECX_01=0;
  uint1 *puVar13;
  code *pcVar14;
  uint1 *puVar15;
  xunknown4 *unaff_FS_OFFSET=(void*)&_fs0;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  float8 fVar19;
  int4 aiStackY_2e8 [128];


  int4 iVar20;
  int4 *piVar21;
  int4 *piVar22;
  int4 iVar23;







































  
  xStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  xStack_8 = 0;
  *unaff_FS_OFFSET = &xStack_c;
  iVar20 = 0x5228eb;
  this_00 = (int4 *)RTDynamicCast(a1,0,A(0x649510),A(0x6477a0),1);
  if (a2) {
    iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
    if (*(int4 *)(iVar5 + 0x38) < 100) {
      *(xunknown4 *)(iVar5 + 0x38) = 100;
    }
    *(xunknown1 *)(this_00 + 0x12e2) = 0;
    *(xunknown1 *)((int4)this_00 + 0x4b89) = 0;
    *(bool *)((int4)this_00 + 0x4b8a) =
         *(int4 *)(this_00[0x125a] + 0x14) - *(int4 *)(this_00[0x125a] + 0xc) < 0x32;
    *(xunknown1 *)(this_00 + 0x12db) = 0;
    *(xunknown1 *)(this_00 + 0xfa8) = 1;
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    this_00[0x12e4] = 0;
    this_00[0x12e5] = 0;
    sat[seat(this_00)].n=0;
    this_00[0x12e3] = ((iVar5 < 1) - 1 & 0x80) - 0x40;
    if (this_00[0x12eb] != 0) {
      if ((int4 *)this_00[0x12e9] != this_00 + 0x12e8) {
        XDLink__Detach(this_00 + 0x12e8);
      }
      this_00[0x12eb] = 0;
    }
    sub_492870(this_00 + 0x12ec,this_00[0x125a]);
    this_00[0xd9f] = this_00[0x12ef];
    *(int4 *)(this_00[0x12ef] + 0x2c) = *(int4 *)(this_00[0x12ef] + 0x2c) + 1;
  }
  if (a3) {
    if (this_00[0x12eb] != 0) {
      if ((int4 *)this_00[0x12e9] != this_00 + 0x12e8) {
        XDLink__Detach(this_00 + 0x12e8);
      }
      this_00[0x12eb] = 0;
    }
    if (this_00[0xd9f] != 0) {
      piVar11 = (int4 *)(this_00[0xd9f] + 0x2c);
      *piVar11 = *piVar11 + -1;
    }
    this_00[0xd9f] = 0;
    ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x600))))((int4)(this_00));
    goto code_r0x00523e1b;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
  bVar17 = *(int4 *)(iVar5 + 4) == 0x55;
  /* DELUXE: use the front paw as support during the hanging action. */
  if(this_00[0x12e4]>1000 && this_00[0x12e4]<=4600){
    if(!bVar17 && rest_spot((int4*)this_00[0x125a]) &&
       !*(uint1*)(this_00+0x12e2) && (int2)this_00[0x1240]==-1 &&
       this_00!=*(int4**)A(0x66a094) && !this_00[0x12eb] &&
       --this_00[0x12e4]>1000);        /* the ledge goes on as always, so that the nap is played; what comes after each part of it is chosen below */
    else
    this_00[0x12e4]=1;
  }
  if(this_00[0x12e4]>=100 && this_00[0x12e4]<=140){
    if(!bVar17 && dlx_window_edge(this_00) && !*(uint1*)(this_00+0x12e2)){
      if(++this_00[0x12e4]>140){
        this_00[0x12e4]=0;
        dlx_let_cat_go(this_00);
        goto code_r0x00523e1b;
      }
    }
    else this_00[0x12e4]=0;
  }
  if (!bVar17) {
    Fudger__SetFudgerNow(this_00 + 0x78,this_00[0x12e3]);
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_64));
  if ((char)iVar5 != '\0') goto code_r0x00523e1b;
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x34))))((int4)(this_00),(int4)((int4)axStack_14));
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x28))))((int4)(this_00));
  iStack_10 = *(int4 *)(iVar5 + 0xc);
  extern int4 __cdecl dlx_fence_y(int4 *,int4); /* DELUXE: follow angled rail */ 
  extern int4 __cdecl dlx_is_shelf(int4*); /* DELUXE: desktop line is centered on the 10px ledge */
  iVar5 = iStack_10 - dlx_fence_y((int4*)this_00[0x125a], (this_00[0x50]+this_00[0x52])/2) - (dlx_is_shelf((int4*)this_00[0x125a])?5:20);
  if ((char)this_00[0x12e2] == '\0') {
    iVar6 = iVar5;
    if (iVar5 < 0) {
      iVar6 = -iVar5;
    }
    if (5 < iVar6) {
      ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x328))))((int4)(this_00),(int4)((int4)&piStack_80),(int4)((int4)this_00));
      if (iVar5 < 0x14) {
        iVar5 = ((iVar5 < 1) - 1 & 0xfffffffe) + 1;
        iStack_7c = iStack_7c + iVar5;
        iStack_74 = iStack_74 + iVar5;
      }
      else {
        iStack_7c = iStack_7c + -iVar5;
        iStack_74 = iStack_74 + -iVar5;
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x2c))))((int4)(this_00),(int4)((int4)&piStack_80));
    }
    if ((char)this_00[0x12e2] != '\0') goto code_r0x00522aed;
  }
  else {
code_r0x00522aed:
    bVar4 = ScriptSprite__IsCued(this_00,0);
    if (bVar4) {
      *(xunknown1 *)(this_00 + 0x12db) = 1;
    }
  }
  bVar4 = ScriptSprite__IsCued(this_00,3);
  if (bVar4) {
    iVar5 = *this_00;
    piVar11 = (int4 *)this_00[0xcc3];
    pxStack_9c = (xunknown1 *)0x0;
    iStack_98 = 0;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(iVar5 + 0x3a0))))((int4)(this_00),(int4)(-1),(int4)(0x29a));
    if ((piVar11 != (int4 *)0x0) && (this_00[0x12cc] == 0x50)) {
      bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x270))))((int4)(this_00),(int4)(piVar11))&0xff)!=0);
      iVar5 = (-(uint4)bVar4 & 0x1e) + 0x32;
      iVar6 = rand2(0x60,0x80);
      iVar20 = 0x522b6a;
      iVar7 = PickFrom2(1,-1);
      ProjectPoint((int4 *)&pxStack_9c,iVar6 * iVar7,iVar5);
      ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*piVar11 + 0x298))))((int4)(piVar11),(int4)((int4 *)&piStack_80),(int4)((int4)pxStack_9c),(int4)(iStack_98));
    }
  }
  if ((auStack_64[0] & 1) && !bVar17 && !*(uint1*)(this_00+0x12e2) && this_00[0x12e4]>=100){       /* DELUXE: sleeping on, or still hanging */
    if(this_00[0x12e4]<=140) goto code_r0x00523e1b;
    if(PetSprite__MapFromUAction(this_00,0x1ba)>=0){ PetSprite__PushUAction(this_00,0x1ba); goto code_r0x00523e1b; }
    this_00[0x12e4]=1;
  }
  if ((auStack_64[0] & 1) && !bVar17 && !*(uint1*)(this_00+0x12e2) && dlx_on_cushion((int4*)this_00[0x125a]) && dlx_ledge_pose(this_00,1)) goto code_r0x00523e1b;   /* DELUXE: a movement is over: a nap on the window sill? */
  if ((auStack_64[0] & 1) == 0) {
code_r0x0052370a:
    if (((bVar17) && (piVar11 = (int4 *)this_00[0x12eb], piVar11 != (int4 *)0x0)) &&
       (iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar11 + 0x1e4))))((int4)(piVar11)), (char)iVar5 == '\0')) {
      if ((char)this_00[0x12e2] == '\0') {
        ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(0),(int4)(5));
        bVar17 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x51c))))((int4)(this_00),(int4)(&iStack_a4))&0xff)!=0);
        if (bVar17) {
          iVar20 = *this_00;
          iVar9 = 0x40000063;
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar20 + 0xe8))))((int4)(this_00),(int4)(6));
          iVar7 = 0x40000004;
          iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
          ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar20 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(iVar6),(int4)(iVar7),(int4)(iVar5),(int4)(iStack_a4),(int4)(iStack_a0),(int4)(iVar9));
        }
        ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x149));
      }
      *(xunknown1 *)(this_00 + 0x12e2) = 1;
    }
    else {
      if (this_00[0xfaa] != -1) {
        iVar5 = ((int4(__attribute__((cdecl))*)(int4))(*(int4*)A(0x5a740c)))((int4)(0));
        fVar19 = ((float8(__attribute__((cdecl))*)(int4,int4))(*(int4*)A(0x5a742c)))((int4)(iVar5),(int4)(this_00[0xfb3]));
        if ((((int4)fVar19 < 5) && (this_00[0xfaa] == 0xe)) &&
           ((piVar11 = (int4 *)this_00[0xfae], piVar11 != (int4 *)0x0 &&
            ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 0x18c))))((int4)(piVar11),(int4)(0x12)), iVar5 == 100 ||
             (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xfae] + 0x18c))))((int4)((int4 *)this_00[0xfae]),(int4)(2)),
             iVar5 == 0x25)))))) {
          ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(2),(int4)(5));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x1da));
          bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x51c))))((int4)(this_00),(int4)(&iStack_a4))&0xff)!=0);
          if (bVar4) {
            iVar5 = *this_00;
            iVar9 = 0x40000063;
            iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(6));
            iVar7 = 0x40000004;
            iVar20 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
            in_stack_ffffff2c = 0;
            in_stack_ffffff28 = (xunknown1 **)0x40000007;
            ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(iVar20),(int4)(iVar7),(int4)(iVar6),(int4)(iStack_a4),(int4)(iStack_a0),(int4)(iVar9));
          }
          iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
          if (iVar5 == 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)((-(uint4)(*(char *)((int4)this_00 + 0x4b8a) != '\0') & 0x441) + 0x149));
          }
          else {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0x63c));
          }
          *(xunknown1 *)(this_00 + 0x12e2) = 1;
          iVar6 = Get_EmptySprite();
  PUSHA(_A,36);
          piVar21 = ((int4*)_A+5);
          piVar8 = ((int4*)_A+5);
          pxStack_9c = (xunknown1 *)(((int4*)_A+5));
          apxStack_1c[0] = (xunknown1 *)(((int4*)_A+5));
          iStack_4 = 0xb;
          (*(int4 *)((int4*)_A+5)) = A(0x5b57ec);
          (*(int4 **)((int4*)_A+6)) = ((int4*)_A+5);
          (*(int4 **)((int4*)_A+7)) = ((int4*)_A+5);
          (*(int4 *)((int4*)_A+8)) = 0;
          pxStack_9c = (xunknown1 *)(((int4*)_A+5));
          apxStack_1c[0] = (xunknown1 *)(((int4*)_A+5));
          if (iVar6 != 0) {
            iVar20 = 0x52393b;
            pxStack_9c = (xunknown1 *)(((int4*)_A+5));
            apxStack_1c[0] = (xunknown1 *)(((int4*)_A+5));
            (*(int4 *)((int4*)_A+8)) = iVar6;
            ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(((int4*)_A+5)),(int4)(*(int4 *)(*(int4 *)(iVar6 + 0x130) + 4) + 0x130 + iVar6));
          }
          iStack_4 = 0xc;
          iVar9 = 0x52394b;
          iVar6 = Get_EmptySprite();
          apxStack_1c[0] = (xunknown1 *)(((int4*)_A+1));
          apxStack_1c[0] = (xunknown1 *)(((int4*)_A+1));
          sub_4d3f80(((int4*)_A+1),iVar6);
          iStack_4 = 0xffffffff;
  {((int4*)_A)[0]=(int4)(-1);}
          piVar11 = (int4 *)((int4)CALLA((void*)EventToken__ctor_4ffb30,(int4)(&iStack_5c),_A,36));
          iStack_4 = 0xd;
          EventToken__op(this_00 + 0xfa9,piVar11);
          iStack_4 = 0xffffffff;
          iStack_5c = A(0x5b87c8);
          iStack_44 = A(0x5a76ac);
          if (piStack_40 != &iStack_44) {
            XDLink__Detach(&iStack_44);
          }
          iStack_54 = A(0x5a76ac);
          if (piStack_50 != &iStack_54) {
            XDLink__Detach(&iStack_54);
          }
        }
      }
      if (!bVar17) {
        /* DELUXE: let queued interactions and planned departures take priority. */
        if(!*(uint1*)(this_00+0x12e2) && dlx_ledge_pose(this_00,0))
          goto code_r0x005236f3;
        if (this_00[0x12eb] != 0) {
          iVar20 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if (((int4)(CONCAT44(iVar20 >> 0x1f,iVar20 >> 2) % 100) < 1) &&
             (piVar11 = this_00 + 0x12e8, this_00[0x12eb] != 0)) {
            if ((int4 *)this_00[0x12e9] != piVar11) {
              ((int4 *)this_00[0x12e9])[2] = this_00[0x12ea];
              *(int4 *)(this_00[0x12ea] + 4) = this_00[0x12e9];
              this_00[0x12ea] = (int4)piVar11;
              this_00[0x12e9] = (int4)piVar11;
            }
            this_00[0x12eb] = 0;
          }
          if (this_00[0x12eb] != 0) goto code_r0x00523e1b;
        }
        pvStack_28 = (void *)0x0;
        iStack_24 = 0;
        iStack_20 = 0;
        pvStack_28 = (void *)sub_463ff0(0);
        iStack_4 = 0xe;
        Match__ctor(&iStack_5c,0);
        iStack_5c = A(0x5b1574);
        piStack_50 = (int4 *)0x0;
        (*(uint1*)((char*)&iStack_4+0)) = 0xf;
        (*(uint1*)((char*)&iStack_4+0)) = 0xf;
        iStack_4c = 0;
        piStack_48 = (int4 *)0x0;
        iStack_44 = 0;
        iStack_4c = sub_463ff0(0);
        (*(uint1*)((char*)&iStack_4+0)) = 0x10;
        (*(uint1*)((char*)&iStack_4+0)) = 0x10;
        piStack_40 = (int4 *)0x0;
        iStack_3c = 0;
        xStack_38 = 0;
        piStack_40 = (int4 *)sub_463ff0(0);
        (*(uint1*)((char*)&iStack_4+0)) = 0x11;
        (*(uint1*)((char*)&iStack_4+0)) = 0x11;
        iStack_34 = 0;
        piStack_30 = (int4 *)0x0;
        xStack_2c = 0;
        iStack_34 = sub_463ff0(0);
        (*(uint1*)((char*)&iStack_4+0)) = 0x12;
        (*(uint1*)((char*)&iStack_4+0)) = 0x12;
        iStack_5c = A(0x5b1554);
        piStack_50 = (int4 *)0x0;
        iStack_70 = 5;
        piStack_60 = (int4 *)0x0;
        aiStack_6c[0] = 0;
        sub_4b9240(&iStack_4c,(int4)aiStack_6c);
        sub_4b9240((int4 *)&piStack_40,(int4)&piStack_60);
        sub_4b9240(&iStack_34,(int4)&iStack_70);
        piVar11 = piRam0066a820;
        (*(uint1*)((char*)&iStack_4+0)) = 0x13;
        (*(uint1*)((char*)&iStack_4+0)) = 0x13;
        piStack_80 = (int4 *)0x0;
        iStack_7c = 0;
        xStack_78 = 0;
        piStack_80 = (int4 *)sub_463ff0(0);
        (*(uint1*)((char*)&iStack_4+0)) = 0x14;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x14);
        Host__GetHostList(piVar11,(int4 *)&piStack_80,&iStack_5c,0);
        if (iStack_7c != 0) {
          apxStack_1c[0] = (xunknown1 *)(iStack_24 * 2);
          pxStack_9c = (xunknown1 *)(iStack_7c + iStack_24);
          ppxVar12 = apxStack_1c;
          if (iStack_24 * 2 <= iStack_7c + iStack_24) {
            ppxVar12 = &pxStack_9c;
          }
          if (iStack_20 < (int4)*ppxVar12) {
            sub_4efa00((int4 *)&pvStack_28,(int4)*ppxVar12);
          }
          iVar20 = 0;
          if (0 < iStack_7c) {
            do {
              pxStack_9c = (xunknown1 *)piStack_80[iVar20];
              sub_4b9240((int4 *)&pvStack_28,(int4)&pxStack_9c);
              iVar20 = iVar20 + 1;
            } while (iVar20 < iStack_7c);
          }
        }
        (*(uint1*)((char*)&iStack_4+0)) = 0x13;
        (*(uint1*)((char*)&iStack_4+0)) = 0x13;
        sub_48ad00((int4)&piStack_80,iStack_7c);
        (*(uint1*)((char*)&iStack_4+0)) = 0x17;
        (*(uint1*)((char*)&iStack_4+0)) = 0x17;
        CharacterSprite__DispatchGoals(&iStack_34,iStack_34,piStack_30);
        sub_406510((int4)&iStack_34);
        (*(uint1*)((char*)&iStack_4+0)) = 0x16;
        (*(uint1*)((char*)&iStack_4+0)) = 0x16;
        sub_406510((int4)&piStack_40);
        (*(uint1*)((char*)&iStack_4+0)) = 0x15;
        (*(uint1*)((char*)&iStack_4+0)) = 0x15;
        sub_406510((int4)&iStack_4c);
        iStack_5c = A(0x5a76d0);
        (*(uint1*)((char*)&iStack_4+0)) = 0x18;
        (*(uint1*)((char*)&iStack_4+0)) = 0x18;
        if (piStack_58 != &iStack_5c) {
          do {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)*piStack_58)))((int4)(piStack_58));
          } while (piStack_58 != &iStack_5c);
        }
        (*(uint1*)((char*)&iStack_4+0)) = 0xe;
        iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0xe);
        iStack_5c = A(0x5a76ac);
        if (piStack_58 != &iStack_5c) {
          XDLink__Detach(&iStack_5c);
          piStack_58 = extraout_ECX;
        }
        iVar20 = 0;
        if (0 < iStack_24) {
          do {
            if (this_00[0x12eb] != 0) break;
            piVar11 = *(int4 **)((int4)pvStack_28 + iVar20 * 4);
            iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*piVar11 + 0x1e4))))((int4)(piVar11));
            piStack_58 = extraout_ECX_00;
            if ((char)iVar5 == ((char)0x01)) {
              piStack_58 = this_00 + 0x12e8;
              iVar5 = *(int4 *)((int4)pvStack_28 + iVar20 * 4);
              if (iVar5 != this_00[0x12eb]) {
                if ((int4 *)this_00[0x12e9] != piStack_58) {
                  ((int4 *)this_00[0x12e9])[2] = this_00[0x12ea];
                  *(int4 *)(this_00[0x12ea] + 4) = this_00[0x12e9];
                  this_00[0x12ea] = (int4)piStack_58;
                  this_00[0x12e9] = (int4)piStack_58;
                }
                this_00[0x12eb] = iVar5;
                if (iVar5 != 0) {
                  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piStack_58 + 4))))((int4)(piStack_58),(int4)(*(int4 *)(*(int4 *)(iVar5 + 0x130) + 4) + 0x130 + iVar5));
                  piStack_58 = extraout_ECX_01;
                }
              }
            }
            iVar20 = iVar20 + 1;
          } while (iVar20 < iStack_24);
        }
        if (this_00[0x12eb] != 0) {
          AffinityDescriptor__dtor(piStack_58);
          ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b8))))((int4)(this_00));
          piStack_88 = &iStack_90;
          piStack_8c = &iStack_90;
          piVar11 = (int4 *)this_00[0x12eb];
          (*(uint1*)((char*)&iStack_4+0)) = 0x19;
          (*(uint1*)((char*)&iStack_4+0)) = 0x19;
          piStack_84 = (int4 *)0x0;
          iStack_90 = A(0x5b57ec);
          if (piVar11 != (int4 *)0x0) {
            piStack_84 = piVar11;
            ((int4(__attribute__((thiscall))*)(int4,int4))(*(int4*)A(0x5b57f0)))((int4)(&iStack_90),(int4)(*(int4 *)(piVar11[0x4c] + 4) + 0x130 + (int4)piVar11));
          }
          iVar20 = *this_00;
          (*(uint1*)((char*)&iStack_4+0)) = 0x1a;
          iStack_4 = CONCAT31((((uint4)iStack_4>>8)&0xffffff),0x1a);
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar20 + 0x6c0))))((int4)(this_00),(int4)(piStack_84));
          iStack_90 = A(0x5a76ac);
          if (piStack_8c != &iStack_90) {
            piStack_8c[2] = (int4)piStack_88;
            piStack_88[1] = (int4)piStack_8c;
            piStack_8c = &iStack_90;
            piStack_88 = &iStack_90;
          }
        }
        iStack_4 = 0xffffffff;
        if (pvStack_28 != (void *)0x0) {
          PetzDelete(pvStack_28);
        }
      }
    }
    goto code_r0x00523e1b;
  }
  piVar11 = this_00;
  piVar22 = this_00;
  piVar8 = (int4 *)Get_EmptySprite();
  PushEventToAllPetz(0x23,piVar8,piVar11,piVar22);
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0xc))))((int4)((int4 *)this_00[0xf54]));
  bVar3 = false;
  bStack_91 = *(int4 *)(iVar5 + 4) == 0x20;
  bVar18 = false;
  bVar4 = false;
  if (!bStack_91) {
    iVar20 = this_00[0xc0b];
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b4))))((int4)(this_00),(int4)(8));
    bVar18 = iVar20 == iVar5;
    if (bVar18) {
      iVar20 = -1;
    }
    else {
      iVar20 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8bc))))((int4)(this_00),(int4)(0x44));
    }
    iVar5 = this_00[0x12dd];
    iVar6 = this_00[0x12dc];
    iVar7 = *this_00;
    iVar23 = -1;
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar7 + 0x374))))((int4)(this_00),(int4)(this_00));
    iVar10 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8bc))))((int4)(this_00),(int4)(4));
    in_stack_ffffff2c = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0xe8))))((int4)(this_00),(int4)(4));
    in_stack_ffffff28 = &pxStack_9c;
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar7 + 0x8f8))))((int4)(this_00),(int4)((int4 *)in_stack_ffffff28),(int4)(in_stack_ffffff2c),(int4)(iVar20),(int4)(iVar10),(int4)(iVar9),(int4)(iVar6),(int4)(iVar5),(int4)(iVar23));
    if (this_00[0x12e3] < 1) {
      bVar4 = (int4)pxStack_9c < *(int4 *)(this_00[0x125a] + 0x14) + -0x32;
    }
    else {
      bVar4 = *(int4 *)(this_00[0x125a] + 0xc) + 0x32 < (int4)pxStack_9c;
    }
  }
  if (bVar17) {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)apxStack_1c),(int4)((int4)this_00));
    piStack_80 = (int4 *)0x0;
    iStack_7c = 0;
    xStack_78 = 0;
    piStack_80 = (int4 *)sub_463ff0(0);
    iStack_4 = 0;
    iStack_70 = 0;
    Match__ctor(&iStack_5c,0);
    iStack_5c = A(0x5b1574);
    piStack_50 = (int4 *)0x0;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    (*(uint1*)((char*)&iStack_4+0)) = 1;
    sub_4cf360(&iStack_4c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    (*(uint1*)((char*)&iStack_4+0)) = 2;
    sub_4cf360((int4 *)&piStack_40,0);
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    (*(uint1*)((char*)&iStack_4+0)) = 3;
    sub_4cf360(&iStack_34,0);
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    (*(uint1*)((char*)&iStack_4+0)) = 4;
    iStack_5c = A(0x5b1554);
    piStack_50 = (int4 *)0x0;
    AdjMatch__Append(&iStack_5c,0,0,5);
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    (*(uint1*)((char*)&iStack_4+0)) = 5;
    iVar20 = 0x522d5a;
    sub_41b990((int4)piRam0066a820,(int4)&piStack_80,(int4)&iStack_5c,0);
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    (*(uint1*)((char*)&iStack_4+0)) = 8;
    sub_48ad00((int4)&iStack_34,(int4)piStack_30);
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    (*(uint1*)((char*)&iStack_4+0)) = 7;
    sub_48ad00((int4)&piStack_40,iStack_3c);
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    (*(uint1*)((char*)&iStack_4+0)) = 6;
    CharacterSprite__DispatchGoals(&iStack_4c,iStack_4c,piStack_48);
    sub_406510((int4)&iStack_4c);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    XSmartObject__dtor(&iStack_5c);
    aiStack_6c[0] = 0;
    if (iStack_7c < 1) {
code_r0x00522e56:
      bVar17 = false;
    }
    else {
      piStack_60 = piStack_80;
      do {
        if (iStack_70 != 0) goto code_r0x00522e5a;
        puVar13 = (uint1 *)A(0x64ff78);
        iVar5 = *piStack_60;
        puVar15 = (uint1 *)(iVar5 + 0x3696);
        do {
          uVar1 = *puVar15;
          bVar16 = uVar1 < *puVar13;
          if (uVar1 != *puVar13) {
code_r0x00522e27:
            iVar6 = (1 - (uint4)bVar16) - (uint4)(bVar16 != 0);
            goto code_r0x00522e2c;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar15[1];
          bVar16 = uVar1 < puVar13[1];
          if (uVar1 != puVar13[1]) goto code_r0x00522e27;
          puVar15 = puVar15 + 2;
          puVar13 = puVar13 + 2;
        } while (uVar1 != 0);
        iVar6 = 0;
code_r0x00522e2c:
        if (iVar6 == 0) {
          iStack_70 = iVar5;
        }
        aiStack_6c[0] = aiStack_6c[0] + 1;
        piStack_60 = piStack_60 + 1;
      } while (aiStack_6c[0] < iStack_7c);
      if (iStack_70 == 0) goto code_r0x00522e56;
    }
code_r0x00522e5a:
    iVar5 = iStack_70;
    piStack_88 = &iStack_90;
    piStack_8c = &iStack_90;
    (*(uint1*)((char*)&iStack_4+0)) = 9;
    (*(uint1*)((char*)&iStack_4+0)) = 9;
    piStack_84 = (int4 *)0x0;
    iStack_90 = A(0x5b57ec);
    sub_481e80(&iStack_90,iStack_70);
    (*(uint1*)((char*)&iStack_4+0)) = 10;
    (*(uint1*)((char*)&iStack_4+0)) = 10;
    sub_481e80(this_00 + 0x12e8,(int4)piStack_84);
    (*(uint1*)((char*)&iStack_4+0)) = 0;
    iStack_4 = (uint4)(((uint4)iStack_4>>8)&0xffffff) << 8;
    iStack_90 = A(0x5a76ac);
    if (piStack_8c != &iStack_90) {
      XDLink__Detach(&iStack_90);
    }
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&pxStack_9c),(int4)(iVar5));
    ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*(int4 *)this_00[0x12bb] + 0x38))))((int4)((int4 *)this_00[0x12bb]),(int4)((int4)aiStack_6c),(int4)((int4)pxStack_9c),(int4)(iStack_98));
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    if ((int4)apxStack_1c[0] < (int4)pxStack_9c) {
      if (iVar5 < 1) {
        aiStack_6c[0] = (int4)pxStack_9c - (int4)apxStack_1c[0];
        if (((float8)aiStack_6c[0] <= (float8)this_00[0xf81] * fRam005ae378) || (!bVar4)) {
code_r0x00522f7a:
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
      }
      else {
        bVar3 = true;
      }
    }
    else if (iVar5 < 0) {
      bVar3 = true;
    }
    else {
      aiStack_6c[0] = (int4)apxStack_1c[0] - (int4)pxStack_9c;
      if (((float8)aiStack_6c[0] <= (float8)this_00[0xf81] * fRam005ae378) || (!bVar4))
      goto code_r0x00522f7a;
      bVar4 = true;
    }
    iStack_4 = 0xffffffff;
    sub_406510((int4)&piStack_80);
  }
  if ((char)this_00[0x12e2] != '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*(int4 *)this_00[0xf54] + 0x5c))))((int4)((int4 *)this_00[0xf54]),(int4)(3));
    goto code_r0x00523e1b;
  }
  if ((*(char *)((int4)this_00 + 0x4b89) != '\0') &&
     (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar5 == 0)) {
    *(xunknown1 *)(this_00 + 0x12e2) = 1;
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x58a));
code_r0x005236f3:
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_64));
    if ((char)iVar5 != '\0') goto code_r0x00523e1b;
    goto code_r0x0052370a;
  }
  if (bStack_91 != false) {
    *(xunknown1 *)(this_00 + 0xfa8) = 0;
    if (this_00[0x12e4] == 0) {
      iVar20 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x340))))((int4)(this_00),(int4)(this_00));
      piVar11 = this_00 + 0x12c4;
      if (iVar20 != this_00[0x12c7]) {
        if ((int4 *)this_00[0x12c5] != piVar11) {
          ((int4 *)this_00[0x12c5])[2] = this_00[0x12c6];
          *(int4 *)(this_00[0x12c6] + 4) = this_00[0x12c5];
          this_00[0x12c6] = (int4)piVar11;
          this_00[0x12c5] = (int4)piVar11;
        }
        this_00[0x12c7] = iVar20;
        if (iVar20 != 0) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(*(int4 *)(*(int4 *)(iVar20 + 0x130) + 4) + 0x130 + iVar20));
        }
      }
      if (this_00[0x12c7] == 0) {
        iVar20 = Get_EmptySprite();
        if (iVar20 != this_00[0x12c7]) {
          if ((int4 *)this_00[0x12c5] != piVar11) {
            ((int4 *)this_00[0x12c5])[2] = this_00[0x12c6];
            *(int4 *)(this_00[0x12c6] + 4) = this_00[0x12c5];
            this_00[0x12c6] = (int4)piVar11;
            this_00[0x12c5] = (int4)piVar11;
          }
          this_00[0x12c7] = iVar20;
          if (iVar20 != 0) {
            ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*piVar11 + 4))))((int4)(piVar11),(int4)(*(int4 *)(*(int4 *)(iVar20 + 0x130) + 4) + 0x130 + iVar20));
          }
        }
        this_00[0x12e4] = 3;
      }
    }
    switch(this_00[0x12e4]) {
    case 0:
      ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3ac))))((int4)(this_00));
      Fudger__SetAimTarget(this_00 + 0x130,-0x32);
      iVar20 = rand2(-0x14,0x14);
      Fudger__SetAimTarget(this_00 + 0x15e,iVar20);
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(1));
      iVar20 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar20 >> 0x1f,iVar20 >> 2) % 100) < 0x32) {
        this_00[0x12e4] = this_00[0x12e4] + 1;
      }
      break;
    case 1:
      iVar20 = PickFrom3(0x4e,0x4f,0x50);
      this_00[0x12cc] = iVar20;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(iVar20));
      this_00[0x12e4] = this_00[0x12e4] + 1;
      break;
    case 2:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x6c0))))((int4)(this_00),(int4)((int4 *)this_00[0x12c7]));
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(1));
      iVar20 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
      if ((int4)(CONCAT44(iVar20 >> 0x1f,iVar20 >> 2) % 100) < 0x32) {
        this_00[0x12e4] = this_00[0x12e4] + 1;
      }
      break;
    case 3:
      bVar17 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x51c))))((int4)(this_00),(int4)(&iStack_a4))&0xff)!=0);
      if (bVar17) {
code_r0x005231ec:
        iVar20 = *this_00;
        iVar9 = 0x40000063;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar20 + 0xe8))))((int4)(this_00),(int4)(6));
        iVar7 = 0x40000004;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar20 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(iVar6),(int4)(iVar7),(int4)(iVar5),(int4)(iStack_a4),(int4)(iStack_a0),(int4)(iVar9));
      }
code_r0x00523229:
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x149));
      *(xunknown1 *)(this_00 + 0x12e2) = 1;
    }
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_64));
    goto code_r0x00523e1b;
  }
  if (!bVar17) {
code_r0x005233f5:
    if ((int2)this_00[0x1240] == -1) {
      iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
      pcVar14 = pcRam005a73a8;
      if (((iVar5 != 0) ||
          (cVar2 = *(char *)((int4)this_00 + 0x4b8a), iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
          (int4)((-(uint4)(cVar2 != '\0') & 0xfffffff1) + 0x14) <=
          (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100))) &&
         ((iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar5 != 1 ||
          (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), 0x31 < (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100))))) {
        if ((*(char *)((int4)this_00 + 0x4b8a) == '\0') ||
           (iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1)), iVar5 != 0)) {
          if (bVar17) {
            if (bVar3) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x67a));
            }
            else if (bVar4) {
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(4));
            }
          }
          else {
            iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
            if (((iVar5 == 0) &&
                (iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(), (int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x19)) &&
               (bVar4)) {
              if (!bVar18) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x44));
              }
              ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(4));
            }
            else {
              iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
              if (iVar5 == 0) {
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(0x1a5));
                *(xunknown1 *)((int4)this_00 + 0x4b89) = 0;
              }
              else {
                iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(3),(int4)(0),(int4)(100));
                aiStack_6c[0] = *this_00;
                iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
                ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(aiStack_6c[0] + 0x8c4))))((int4)(this_00),(int4)((iVar5 <= (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100)) +
                                   0x5ad));
                *(xunknown1 *)((int4)this_00 + 0x4b89) = 0;
              }
            }
          }
        }
        else {
          iVar5 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
          if ((int4)(CONCAT44(iVar5 >> 0x1f,iVar5 >> 2) % 100) < 0x32) {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3b0))))((int4)(this_00));
          }
          else {
            ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x3a8))))((int4)(this_00));
          }
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x585));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x585));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x585));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x585));
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x585));
        }
        goto code_r0x005236f3;
      }
    }
    else {
      pcVar14 = pcRam005a73a8;
    }
    bVar4 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x51c))))((int4)(this_00),(int4)(&iStack_a4))&0xff)!=0);
    if (bVar4) {
      iVar5 = *this_00;
      iVar23 = 0x40000063;
      iVar6 = iStack_a4;
      iVar7 = iStack_a0;
      iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar5 + 0xe8))))((int4)(this_00),(int4)(6));
      iVar10 = 0x40000004;
      iVar20 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
      in_stack_ffffff2c = 0;
      in_stack_ffffff28 = (xunknown1 **)0x40000007;
      ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar5 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(iVar20),(int4)(iVar10),(int4)(iVar9),(int4)(iVar6),(int4)(iVar7),(int4)(iVar23))
      ;
    }
    iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x18c))))((int4)(this_00),(int4)(1));
    if (iVar5 == 0) {
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)((-(uint4)(*(char *)((int4)this_00 + 0x4b8a) != '\0') & 0x441) + 0x149));
    }
    else {
      if ((int2)this_00[0x1240] == -1) {
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4,int4,int4))((int4)(*(code **)(*this_00 + 0x410))))((int4)(this_00),(int4)(3),(int4)(0x32),(int4)(100));
        iVar6 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))();
        if (iVar5 <= (int4)(CONCAT44(iVar6 >> 0x1f,iVar6 >> 2) % 100)) {
          ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0x631));
          goto code_r0x005236f3;
        }
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c4))))((int4)(this_00),(int4)(0x63c));
    }
    *(xunknown1 *)(this_00 + 0x12e2) = 1;
    goto code_r0x005236f3;
  }
  iVar5 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*(int4 *)this_00[0x12eb] + 0x1e4))))((int4)((int4 *)this_00[0x12eb]));
  if ((char)iVar5 == '\0') {
    ((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x84))))((int4)(this_00),(int4)(0),(int4)(5));
    bVar17 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x51c))))((int4)(this_00),(int4)(&iStack_a4))&0xff)!=0);
    if (bVar17) goto code_r0x005231ec;
    goto code_r0x00523229;
  }
  if ((bVar3) || (bVar4)) goto code_r0x005233f5;
  iVar20 = this_00[0x12e5];
  *(xunknown1 *)(this_00 + 0xfa8) = 0;
  if (iVar20 == 0) {
    *(xunknown1 *)(this_00 + 0x1248) = 0;
    iVar20 = Get_ShlGlobals();
    if ((*(int4 *)(iVar20 + 0x30) == 0) ||
       ((iVar20 = ((int4(__attribute__((thiscall))*)(int4))((int4)(*(code **)(*this_00 + 0x488))))((int4)(this_00)), (char)iVar20 == '\0' &&
        (iVar20 = ((int4(__attribute__((cdecl))*)(void))(*(int4*)A(0x5a73a8)))(),
        (int4)(CONCAT44(iVar20 >> 0x1f,iVar20 >> 2) % 100) < 0x32)))) {
      this_00[0x12cc] = 0x46;
    }
    else {
      this_00[0x12cc] = 0x45;
    }
    piVar11 = (int4 *)((int4(__attribute__((thiscall))*)(int4,int4,int4))((int4)(*(code **)(*this_00 + 0x318))))((int4)(this_00),(int4)((int4)&pxStack_9c),(int4)(this_00[0x12bb]));
    this_00[0xf31] = *piVar11;
    this_00[0xf32] = piVar11[1];
    iVar7 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
    iVar20 = *this_00;
    iVar10 = 0x40000063;
    iVar5 = *(int4 *)(this_00[0x125a] + 0x10);
    iVar6 = *(int4 *)(this_00[0x125a] + 0xc);
    iVar9 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar20 + 0xe8))))((int4)(this_00),(int4)(6));
    ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar20 + 0x90))))((int4)((int4)this_00),(int4)(0x40000039),(int4)(0),(int4)(2000),(int4)(0x4000003a),(int4)(0),(int4)(iVar7),(int4)(0x40000004),(int4)(iVar9),(int4)(iVar6),(int4)(iVar5),(int4)(iVar10));
    ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8b8))))((int4)(this_00),(int4)(this_00[0x12cc]));
code_r0x005233db:
    this_00[0x12e5] = this_00[0x12e5] + 1;
  }
  else {
    if (iVar20 == 1) {
      *(xunknown1 *)(this_00 + 0x1248) = 1;
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x665));
      goto code_r0x005233db;
    }
    if (iVar20 == 2) {
      bVar17 = ((((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x51c))))((int4)(this_00),(int4)(&iStack_a4))&0xff)!=0);
      if (bVar17) {
        iVar20 = *this_00;
        iVar9 = 0x40000063;
        iVar5 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(iVar20 + 0xe8))))((int4)(this_00),(int4)(6));
        iVar7 = 0x40000004;
        iVar6 = ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x374))))((int4)(this_00),(int4)(this_00));
        ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4,int4,int4,int4,int4))((int4)(*(code **)(iVar20 + 0x90))))((int4)((int4)this_00),(int4)(0x40000007),(int4)(0),(int4)(iVar6),(int4)(iVar7),(int4)(iVar5),(int4)(iStack_a4),(int4)(iStack_a0),(int4)(iVar9));
      }
      ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x8c0))))((int4)(this_00),(int4)(0x149));
      *(xunknown1 *)(this_00 + 0x12e2) = 1;
    }
  }
  ((int4(__attribute__((thiscall))*)(int4,int4))((int4)(*(code **)(*this_00 + 0x4a0))))((int4)(this_00),(int4)((int4)auStack_64));
code_r0x00523e1b:
  *unaff_FS_OFFSET = xStack_c;
  return;
}
#undef pcRam005a73a8
#undef fRam005ae378
#undef piRam0066a820
#undef iStack_a4
#undef iStack_a0
#undef pxStack_9c
#undef iStack_98
#undef bStack_91
#undef iStack_90
#undef piStack_8c
#undef piStack_88
#undef piStack_84
#undef piStack_80
#undef iStack_7c
#undef xStack_78
#undef iStack_74
#undef iStack_70
#undef aiStack_6c
#undef auStack_64
#undef piStack_60
#undef iStack_5c
#undef piStack_58
#undef iStack_54
#undef piStack_50
#undef iStack_4c
#undef piStack_48
#undef iStack_44
#undef piStack_40
#undef iStack_3c
#undef xStack_38
#undef iStack_34
#undef piStack_30
#undef xStack_2c
#undef pvStack_28
#undef iStack_24
#undef iStack_20
#undef apxStack_1c
#undef axStack_14
#undef iStack_10
#undef xStack_c
#undef xStack_8
#undef iStack_4
#undef in_stack_ffffff28
#undef in_stack_ffffff2c
