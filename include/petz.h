/* petz.h : what every file of the rebuilt game needs. A(x) = a place in the game's data, by its address in the 2002 program; FN(f) = the address of a function */
#pragma once
extern char petz_data[],petz_univ[];
#define A(x) ((int4)&petz_data[(x)-0x5a7000])
#define UNIV(x) ((int4)&petz_univ[(x)-0x66d000])
#define FN(f) ((int4)(f))
typedef int int4;typedef unsigned uint4;typedef short int2;typedef unsigned short uint2;typedef signed char int1;typedef unsigned char uint1;typedef double float8;typedef float float4;typedef long double float10;typedef long long int8;typedef unsigned long long uint8;
typedef unsigned xunknown4;typedef unsigned char xunknown1;typedef unsigned short xunknown2;typedef unsigned long long xunknown8;typedef unsigned char bool;typedef unsigned unkint3;typedef unsigned unkbyte3;typedef unsigned unkuint3;typedef int4 code();
#define true 1
#define false 0
#define __fastcall __attribute__((fastcall))
#define CONCAT44(a,b) (int8)(((uint8)(uint4)(a)<<32)|(uint4)(b))
static inline uint4 b4_(float4 x){union{float4 f;uint4 u;}q;q.f=x;return q.u;}
static inline float4 f4_(uint4 x){union{float4 f;uint4 u;}q;q.u=x;return q.f;}
#define F8(x) __builtin_choose_expr(ISF(x),(float10)(x),f8_((uint8)(x)))
#define BCF4(x) f4_((uint4)(x))
#define FCAT44(a,b) f8_(((uint8)(uint4)(a)<<32)|(uint4)(b))
#define CONCAT31(a,b) (((uint4)(a)<<8)|(uint1)(b))
#define CONCAT22(a,b) (((uint4)(a)<<16)|(uint2)(b))
#define CONCAT11(a,b) ((uint2)(((uint4)(uint1)(a)<<8)|(uint1)(b)))
#define CONCAT13(a,b) (((uint4)(uint1)(a)<<24)|((uint4)(b)&0xffffff))
#define CONCAT12(a,b) (((uint4)(uint1)(a)<<16)|(uint2)(b))
#define CONCAT21(a,b) (((uint4)(uint2)(a)<<8)|(uint1)(b))
#define SUB41(a,n) ((uint1)((uint4)(a)>>8*(n)))
#define SUB42(a,n) ((uint2)((uint4)(a)>>8*(n)))
static inline uint8 b8_(float8 x){union{float8 f;uint8 u;}q;q.f=x;return q.u;}
static inline float8 f8_(uint8 x){union{float8 f;uint8 u;}q;q.u=x;return q.f;}
#define ISF(x) (__builtin_types_compatible_p(__typeof__(x),float8)||__builtin_types_compatible_p(__typeof__(x),float10)||__builtin_types_compatible_p(__typeof__(x),float4))
#define B8(x) (__builtin_choose_expr(ISF(x),b8_(x),(uint8)(x)))
#define SUB84(a,n) ((uint4)(B8(a)>>8*(n)))
#define SQRT(x) __builtin_sqrt(x)
static inline float10 fpatan(float10 y,float10 x){float10 r;__asm__("fpatan":"=t"(r):"0"(x),"u"(y):"st(1)");return r;}
extern void*crt_pow,*crt_asin,*crt_acos;
static __attribute__((unused)) float8 PW(int4 k,float8 x,float8 y){float10 r;
if(k==0)__asm__ volatile("call *%3":"=t"(r):"0"((float10)y),"u"((float10)x),"m"(crt_pow):"st(1)","eax","ecx","edx","cc","memory");
else __asm__ volatile("call *%2":"=t"(r):"0"((float10)x),"r"(k==1?crt_asin:crt_acos):"eax","ecx","edx","cc","memory");return r;}
static inline float10 fscale(float10 x,float10 y){return PW(0,x,y);}
static inline float10 f2xm1_1(float10 x){return PW(1,x,0);}
static inline float10 f2xm1_2(float10 x,float10 y){return PW(2,x,0);}
#define F2_(a,b,c,...) c
#define f2xm1(...) F2_(__VA_ARGS__,f2xm1_2,f2xm1_1)(__VA_ARGS__)
static inline float10 fptan(float10 x){float10 r,o;__asm__("fptan":"=t"(o),"=u"(r):"0"(x));return r;}
static inline float10 fcos(float10 x){float10 r;__asm__("fcos":"=t"(r):"0"(x));return r;}
static inline float10 fsin(float10 x){float10 r;__asm__("fsin":"=t"(r):"0"(x));return r;}
typedef float10 unkbyte10;
#define NAN(x) __builtin_isnan(x)
#define ZEXT48(x) ((uint8)(uint4)(x))
#define PUSHA(A,n) __asm__ volatile("subl %1,%%esp; leal 128(%%esp),%0":"=r"(A):"i"((n)+128):"memory")
static inline __attribute__((always_inline)) int4 CALLA(void*f,int4 self,char*A,int4 n){int4 r,d;__asm__ volatile("movl %3,%%esp; call *%4; leal (%3,%5),%%esp":"=a"(r),"+c"(self),"=d"(d):"b"(A),"S"(f),"D"(n):"memory","cc");return r;}
static inline int SBORROW4(int4 a,int4 b){int4 r;return __builtin_ssub_overflow(a,b,&r);}
static inline int SCARRY4(int4 a,int4 b){int4 r;return __builtin_sadd_overflow(a,b,&r);}
#define CARRY4(a,b) ((uint4)(a)+(uint4)(b)<(uint4)(a))
#define ABS(x) __builtin_fabs(x)


static int4 _fs0;

