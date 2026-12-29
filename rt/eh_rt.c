/* eh_rt.c : the rebuilt functions' own try/catch (no C++ compiler involved).
   A function with a catch body puts an EHR on the usual chain of handlers. Each of its calls goes through a little piece (made by ehasm.py) that notes where the call
   returns to and the saved registers. When an error comes by and the call was marked (EHT was 1), the stack is unwound and the call "returns" with EHF set;
   the code behind the call then goes to its catch body. */
#include "petz.h"
typedef unsigned U;
typedef struct EHR{struct EHR*prev;void*h;U ret,ebx,esi,edi,ebp,esp,active,type;void*obj;void*info;U buf[130];}EHR;
volatile int EHF,EHT,EHK;void*volatile EHO;
static void*lobj,*linfo;U EHcount;
static void unwind(EHR*f,void*rec){static void(__stdcall*ru)(void*,void*,void*,U);
 if(!ru)ru=(void*)((void*(__stdcall*)(void*,const char*))*(void**)A(0x5a7114))(((void*(__stdcall*)(const char*))*(void**)A(0x5a70d8))("kernel32.dll"),"RtlUnwind");
 __asm__ volatile("pushal\n pushl %%ebp\n movl %%esp,%%edi\n movl %%edi,_EHsp\n pushl $0\n pushl %1\n pushl $1f\n pushl %0\n call *%2\n1: movl _EHsp,%%esp\n popl %%ebp\n popal"::"a"(f),"d"(rec),"c"(ru):"memory","cc");}
U EHsp;
int __cdecl EHhandler(U*rec,EHR*f,void*ctx,void*disp){
 if(rec[1]&6||rec[0]!=0xe06d7363||!f->active)return 1;
 U*info=(U*)rec[7];void*obj=(void*)rec[6];U n=4;
 if(!info){info=linfo;obj=lobj;}            /* thrown again by code that is still the original's */
 if(info){U*l=(U*)info[3];U i,k=l[0];
  if(f->type==1){EHK=0;for(i=0;i<k&&!EHK;i++){U*t=(U*)((U*)l[1+i])[1];const char*n0=(char*)t+8;for(int q=0;q<2;q++){const char*x=n0,*y=(char*)(q?A(0x63ab98):A(0x63abc0))+8;while(*x&&*x==*y)x++,y++;if(*x==*y){EHK=q+1;break;}}}if(!EHK)return 1;}
  else if(f->type){for(i=0;i<k;i++){const char*x=(char*)((U*)l[1+i])[1]+8,*y=(char*)f->type+8;while(*x&&*x==*y)x++,y++;if(*x==*y)break;}if(i==k)return 1;}
  n=((U*)l[1])[5];}
 else{if(f->type==1)EHK=1;if(!obj)obj=(void*)A(0x6696c0);}
 if(n>sizeof f->buf)n=sizeof f->buf;
 for(U i=0;i<n;i++)((char*)f->buf)[i]=((char*)obj)[i];
 f->obj=f->buf;f->info=info;f->active=0;EHcount++;
 unwind(f,rec);EHO=f->buf;EHT=0;EHF=1;
 __asm__ volatile("fnclex\n emms\n movl 12(%0),%%ebx\n movl 16(%0),%%esi\n movl 20(%0),%%edi\n movl 24(%0),%%ebp\n movl 28(%0),%%esp\n xorl %%eax,%%eax\n jmp *8(%0)"::"c"(f));
 __builtin_unreachable();}
void __cdecl EHin(EHR*f,U type){f->h=EHhandler;f->active=0;f->type=type;f->obj=0;f->info=0;__asm__ volatile("movl %%fs:0,%%eax\n movl %%eax,(%0)\n movl %0,%%fs:0"::"r"(f):"eax","memory");}
void __cdecl EHout(EHR*f){__asm__ volatile("movl %0,%%fs:0"::"r"(f->prev):"memory");}
/* the same error once more, for whoever called us */
void __cdecl EHagain(void){EHR*f;__asm__ volatile("movl %%fs:0,%0":"=r"(f));lobj=f->obj;linfo=f->info;
 if(f->info)((void(__stdcall*)(void*,void*))*(void**)A(0x5a7354))(f->obj,f->info);
 else ((void(__stdcall*)(void*,void*))*(void**)A(0x5a7354))(0,0);}
