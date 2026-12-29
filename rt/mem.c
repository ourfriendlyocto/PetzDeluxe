/* the few helpers the C compiler expects */
typedef unsigned U;
void*__cdecl memcpy(void*d,const void*s,U n){char*a=d;const char*b=s;while(n--)*a++=*b++;return d;}
void*__cdecl memset(void*d,int c,U n){char*a=d;while(n--)*a++=c;return d;}
void*__cdecl memmove(void*d,const void*s,U n){char*a=d;const char*b=s;if(a<b)while(n--)*a++=*b++;else while(n--)a[n]=b[n];return d;}
int __cdecl memcmp(const void*x,const void*y,U n){const unsigned char*a=x,*b=y;for(;n--;a++,b++)if(*a!=*b)return *a-*b;return 0;}
void __cdecl __main(void){}
__asm__(".globl ___chkstk_ms\n___chkstk_ms:\n pushl %ecx\n pushl %eax\n cmpl $0x1000,%eax\n leal 12(%esp),%ecx\n jb 1f\n2: subl $0x1000,%ecx\n orl $0,(%ecx)\n subl $0x1000,%eax\n cmpl $0x1000,%eax\n ja 2b\n1: subl %eax,%ecx\n orl $0,(%ecx)\n popl %eax\n popl %ecx\n ret");
