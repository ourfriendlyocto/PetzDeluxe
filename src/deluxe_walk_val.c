#include "petz.h"
/* PETZ DELUXE - "go home": the game's own goal EnterPetDoor (number 25), with the highest priority a user's wish has.
   The pet walks to the door and goes in by itself. */
extern int4 __thiscall GoalToken__ctor_51a460(int4 *this, int4 a1, int4 a2, volatile int4 a3_0, volatile int4 a3_1, volatile int4 a3_2, volatile int4 a3_3, volatile int4 a4_0, volatile int4 a4_1, volatile int4 a4_2, volatile int4 a4_3, int4 a5, int4 a6, int4 a7);
extern int4 __cdecl Get_EmptySprite(void); extern int4 __thiscall sub_4d3f80(int4 *this, int4 a1); extern int4 __thiscall sub_500900(int4 *this); extern void __thiscall BehaviorToken__dtor(int4 *this);
void __cdecl dlx_wish_on(int4 *pet,int4 goal,int4 prio,int4 thing)             /* thing: what it is about */
{
  char*_A;volatile int4 _z=0;__builtin_alloca(_z);
  int4 token[0x54]; int4 *m=(int4*)pet[0xf54],e=Get_EmptySprite();
  PUSHA(_A,52);
  sub_4d3f80(((int4*)_A+6),e); sub_4d3f80(((int4*)_A+2),thing?thing:e);
  ((int4*)_A)[0]=goal;((int4*)_A)[1]=prio;((int4*)_A)[10]=-1;((int4*)_A)[11]=-1;((int4*)_A)[12]=-1;
  CALLA((void*)GoalToken__ctor_51a460,(int4)token,_A,52);
  ((int4(__attribute__((thiscall))*)(int4*,int4))(*(int4*)(*m+0x10)))(m,(int4)token);
  token[0]=A(0x5b8830); token[0x10]=A(0x5b8824); sub_500900(token+0x24); BehaviorToken__dtor(token+0x10); BehaviorToken__dtor(token);
}
void __cdecl dlx_wish(int4 *pet,int4 goal,int4 prio){ dlx_wish_on(pet,goal,prio,0); }
int4 __cdecl dlx_goal(int4 *pet){ int4 *m=(int4*)pet[0xf54]; return m&&m[5]?*(int4*)(m[5]+4):-1; }

void __cdecl dlx_walk_home(int4 *pet,int4 prio){dlx_wish(pet,25,prio);}
