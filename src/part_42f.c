#include "petz.h"

/* 42f380 */
int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5);
#define axStack_200 (*(xunknown1 (*) [512])(_stk+0))
int4 __cdecl sub_42f380(int4 a1, int4 a2, int4 a3, int4 a4, int4 a5)

{
  char _stk[512] __attribute__((aligned(4)));


  
  ((int4(__attribute__((cdecl))*)(int4,int4,int4))(*(int4*)A(0x5a7348)))((int4)((int4)axStack_200),(int4)(a4),(int4)((int4)&a5));
  ((int4(__attribute__((cdecl))*)(int4,int4,int4,int4,int4))(*(int4*)A(0x5a7324)))((int4)(a1),(int4)(A(0x63c660)),(int4)(a2),(int4)(a3),(int4)((int4)axStack_200));
  return a1;
}
#undef axStack_200
