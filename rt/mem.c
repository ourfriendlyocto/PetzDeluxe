/* the few helpers the C compiler expects */
typedef unsigned U;
/* DELUXE: 16 bytes at a time (they were single ones) */
#define FAST __attribute__((target("sse2")))
typedef char V __attribute__((vector_size(16),aligned(1),may_alias)); typedef unsigned W __attribute__((aligned(1),may_alias));
U (__cdecl *dlx_memn)(int,void*,U,U);      /* on phones: big pieces are done by the machine itself (port/) */
FAST void*__cdecl memcpy(void*d,const void*s,U n){ if(n>1024&&dlx_memn){ U q[2]={(U)d,(U)s}; dlx_memn(15,q,n,0); return d; } char*a=d;const char*b=s; while(n>=64){ V p=((V*)b)[0],q=((V*)b)[1],r=((V*)b)[2],t=((V*)b)[3]; ((V*)a)[0]=p;((V*)a)[1]=q;((V*)a)[2]=r;((V*)a)[3]=t; a+=64;b+=64;n-=64; } while(n>=4){*(W*)a=*(W*)b;a+=4;b+=4;n-=4;} while(n--)*a++=*b++; return d;}
FAST void*__cdecl memset(void*d,int c,U n){ if(n>1024&&dlx_memn){ dlx_memn(16,d,n,c&255); return d; } char*a=d; U w=(c&255)*0x01010101u; if(n>=64){ V v=(V)(unsigned __attribute__((vector_size(16)))){w,w,w,w}; while(n>=64){ ((V*)a)[0]=v;((V*)a)[1]=v;((V*)a)[2]=v;((V*)a)[3]=v; a+=64;n-=64; } } while(n>=4){*(W*)a=w;a+=4;n-=4;} while(n--)*a++=c; return d;}
FAST void*__cdecl memmove(void*d,const void*s,U n){char*a=d;const char*b=s; if(a<b||a>=b+n)return a+16<=b||a>=b+n?memcpy(d,s,n):({ while(n>=4){*(W*)a=*(W*)b;a+=4;b+=4;n-=4;} while(n--)*a++=*b++; d; }); while(n>=16&&(U)(a-b)>=16){ n-=16; *(V*)(a+n)=*(V*)(b+n); } while(n--)a[n]=b[n]; return d;}
int __cdecl memcmp(const void*x,const void*y,U n){const unsigned char*a=x,*b=y;for(;n--;a++,b++)if(*a!=*b)return *a-*b;return 0;}
void __cdecl __main(void){}
__asm__(".globl ___chkstk_ms\n___chkstk_ms:\n pushl %ecx\n pushl %eax\n cmpl $0x1000,%eax\n leal 12(%esp),%ecx\n jb 1f\n2: subl $0x1000,%ecx\n orl $0,(%ecx)\n subl $0x1000,%eax\n cmpl $0x1000,%eax\n ja 2b\n1: subl %eax,%ecx\n orl $0,(%ecx)\n popl %eax\n popl %ecx\n ret");
