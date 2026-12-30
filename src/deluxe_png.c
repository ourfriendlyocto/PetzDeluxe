#include "petz.h"
/* PETZ DELUXE - writing .png files without help from Windows: packed by a small deflate (one fixed table, repeats up to 32 KB back). */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4); typedef int4 (__stdcall *F7)(int4,int4,int4,int4,int4,int4,int4);
extern int4 __cdecl sub_463ff0(int4); extern void __cdecl PetzDelete(void*);
static int4 K(const char *n){ return ((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)n); }
static uint1 *o; static int4 on; static uint4 hold,have;
static void bits(uint4 v,int4 n){ hold|=v<<have; have+=n; while(have>=8){ o[on++]=(uint1)hold; hold>>=8; have-=8; } }
static uint4 flip(uint4 v,int4 n){ uint4 r=0; while(n--){ r=r<<1|(v&1); v>>=1; } return r; }
static void sym(int4 s){ if(s<144)bits(flip(0x30+s,8),8); else if(s<256)bits(flip(0x190+s-144,9),9); else if(s<280)bits(flip(s-256,7),7); else bits(flip(0xc0+s-280,8),8); }
static const uint2 LB[29]={3,4,5,6,7,8,9,10,11,13,15,17,19,23,27,31,35,43,51,59,67,83,99,115,131,163,195,227,258},DB[30]={1,2,3,4,5,7,9,13,17,25,33,49,65,97,129,193,257,385,513,769,1025,1537,2049,3073,4097,6145,8193,12289,16385,24577};
static void rep(int4 len,int4 dist){ int4 k=28; while(LB[k]>len)k--; sym(257+k); { int4 e=k<8||k==28?0:(k-4)/4; bits(len-LB[k],e); } for(k=29;DB[k]>dist;k--); bits(flip(k,5),5); bits(dist-DB[k],k<4?0:k/2-1); }
static uint4 crct[256]; static uint4 crc(uint4 c,const uint1 *p,int4 n){ int4 i,k; if(!crct[1])for(i=0;i<256;i++){ uint4 v=i; for(k=0;k<8;k++)v=v&1?v>>1^0xedb88320:v>>1; crct[i]=v; } c=~c; while(n--)c=crct[(c^*p++)&255]^c>>8; return ~c; }
static void be(uint1 *p,uint4 v){ p[0]=v>>24;p[1]=v>>16;p[2]=v>>8;p[3]=v; }
static int4 chunk(uint1 *p,const char *t,const uint1 *d,int4 n){ int4 i; be(p,n); for(i=0;i<4;i++)p[4+i]=t[i]; if(n&&p+8!=d)__builtin_memmove(p+8,d,n); be(p+8+n,crc(0,p+4,n+4)); return n+12; }
static int4 pae(int4 a,int4 b,int4 c){ int4 p=a+b-c,x=p>a?p-a:a-p,y=p>b?p-b:b-p,z=p>c?p-c:c-p; return x<=y&&x<=z?a:y<=z?b:c; }
/* px = colors 0xAARRGGBB, first row first; alpha: 1 = with see-through parts.  1 = written */
int4 __cdecl dlx_png(const char *file,const uint4 *px,int4 w,int4 h,int4 alpha)
{
  int4 bpp=alpha?4:3,row=w*bpp,n=(row+1)*h,x,y,f,i,z=0,at=0,ok=0,*head; uint1 *raw,*cur,*pre,*out; uint4 a=1,b=0; if(w<1||h<1||w>8000||h>8000)return 0;
  raw=(uint1*)sub_463ff0(n+16); cur=(uint1*)sub_463ff0(row*2+16); out=(uint1*)sub_463ff0(n+n/7+4096); head=(int4*)sub_463ff0(65536*4); if(!raw||!cur||!out||!head)goto end; pre=cur+row+8; for(i=0;i<row;i++)pre[i]=0; for(i=0;i<65536;i++)head[i]=-1;
  for(y=0;y<h;y++){ const uint4 *p=px+y*w; uint1 *q=raw+y*(row+1); int4 best=-1,bs=0,sum;
    for(x=0;x<w;x++){ uint4 v=p[x]; if(alpha&&!(v>>24))v=0; cur[x*bpp]=v>>16;cur[x*bpp+1]=v>>8;cur[x*bpp+2]=v; if(alpha)cur[x*bpp+3]=v>>24; }
    for(f=0;f<5;f++){ if(f==3)continue; for(sum=i=0;i<row;i++){ int4 l=i>=bpp?cur[i-bpp]:0,c=i>=bpp?pre[i-bpp]:0,v=(int1)(cur[i]-(f==1?l:f==2?pre[i]:f==4?pae(l,pre[i],c):0)); sum+=v<0?-v:v; } if(best<0||sum<bs){best=f;bs=sum;} }
    q[0]=best; for(i=0;i<row;i++){ int4 l=i>=bpp?cur[i-bpp]:0,c=i>=bpp?pre[i-bpp]:0; q[1+i]=cur[i]-(best==1?l:best==2?pre[i]:best==4?pae(l,pre[i],c):0); } for(i=0;i<row;i++)pre[i]=cur[i]; }
  for(i=0;i<n;i++){ a+=raw[i]; if(a>=65521)a-=65521; b+=a; if(b>=65521)b-=65521; }
  { static const uint1 S[8]={137,80,78,71,13,10,26,10}; uint1 d[13]; for(i=0;i<8;i++)out[i]=S[i]; at=8; be(d,w);be(d+4,h);d[8]=8;d[9]=alpha?6:2;d[10]=d[11]=d[12]=0; at+=chunk(out+at,"IHDR",d,13); }
  o=out+at+8; on=0; hold=have=0; o[on++]=0x78;o[on++]=0x9c; bits(3,3);
  for(i=0;i<n;){ int4 l=0,j=-1; if(i+4<=n){ uint4 v=raw[i]|raw[i+1]<<8|raw[i+2]<<16|(uint4)raw[i+3]<<24,k=v*2654435761u>>16; j=head[k]; head[k]=i; if(j>=0&&i-j<=32768)while(l<258&&i+l<n&&raw[j+l]==raw[i+l])l++; } if(l>=4){ rep(l,i-j); i+=l; } else sym(raw[i++]); }
  sym(256); if(have)bits(0,8-have); be(o+on,b<<16|a); on+=4; at+=chunk(out+at,"IDAT",o,on); at+=chunk(out+at,"IEND",0,0);
  f=((F7)IAT(0x5a712c))((int4)file,0x40000000,0,0,2,0x80,0); if(f!=-1){ ((F5)K("WriteFile"))(f,(int4)out,at,(int4)&z,0); ((F1)K("CloseHandle"))(f); ok=z==at; }
  end: if(raw)PetzDelete(raw); if(cur)PetzDelete(cur); if(out)PetzDelete(out); if(head)PetzDelete(head); return ok;
}
/* one of the game's own pictures (a packed DIB in global memory), when the name asks for .png; 0 = write it as in 2002 */
int4 __cdecl dlx_png_dib(const char *file,int4 dib)
{
  int4 n,*b,w,h,x,y,st,ok=0,c; uint4 *px; const uint1 *q,*pal; for(n=0;file[n];n++); if(n<5||(file[n-1]|32)!='g'||(file[n-2]|32)!='n'||(file[n-3]|32)!='p'||file[n-4]!='.')return 0;
  b=(int4*)((F1)K("GlobalLock"))(dib); if(!b)return 0; w=b[1];h=b[2]<0?-b[2]:b[2];c=((uint2*)b)[7]; pal=(uint1*)b+b[0]; q=pal+(c<=8?(b[8]?b[8]:1<<c)*4:0); st=(w*c+31)/32*4; px=(uint4*)sub_463ff0(w*h*4+4);
  if(px&&(c==8||c==24||c==32)){ for(y=0;y<h;y++){ const uint1 *r=q+(b[2]<0?y:h-1-y)*st; for(x=0;x<w;x++){ const uint1 *p=c==8?pal+r[x]*4:r+x*c/8; px[y*w+x]=p[0]|p[1]<<8|p[2]<<16; } } ok=dlx_png(file,px,w,h,0); }
  if(px)PetzDelete(px); ((F1)K("GlobalUnlock"))(dib); return ok;
}
