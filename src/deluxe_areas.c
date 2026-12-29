#include "petz.h"
/* PETZ DELUXE - Settings, "Show Walkable Areas": what the game knows about the floor, drawn over the scene.
   green = petz walk here, red = blocked, blue = water, yellow = platforms and shelves (what petz and toyz can stand on),
   violet = where petz look for a place to do something; the name is written at each box. */
extern int4 dlx_w,dlx_h,dlx_desk,dlx_pond_open; extern int4 __cdecl dlx_col(int4 *map,int4 x); extern void __cdecl dlx_mark(int4,int4,int4,int4); extern int dlx_pond_water(int x,int y); extern int dlx_pond_blocked(int x,int y);
extern int4 __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, int4 a3, int4 a4, bool a5); extern int4 __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, int4 a3, int4 a4);
static int4 on=-1; static int4 *was;
int4 __cdecl dlx_areas_on(void){ if(on<0){on=0;CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Areas",&on,4,3,0);} return on; }
void __cdecl dlx_areas_set(int4 v){ on=v!=0; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Areas",&on,4,3); dlx_mark(0,0,dlx_w,dlx_h); }
static uint4 *PX; static int X0,Y0,X1,Y1;
static void dot(int x,int y,uint4 c,int a){ if(x<X0||x>=X1||y<Y0||y>=Y1)return; uint4 *q=PX+y*dlx_w+x,p=*q; *q=(((c&0xff00ff)*a+(p&0xff00ff)*(256-a))>>8&0xff00ff)|(((c&0xff00)*a+(p&0xff00)*(256-a))>>8&0xff00)|0xff000000; }
static int dist4(int n){return n<0?-n:n;}
static void rect(int a,int b,int c,int d,uint4 col,int fill){
  int x,y,ya=b<Y0?Y0:b,yb=d>Y1?Y1:d,xa=a<X0?X0:a,xb=c>X1?X1:c; if(xa>=xb||ya>=yb)return;
  for(y=ya;y<yb;y++)for(x=xa;x<xb;x++){ int rim=x<a+2||x>=c-2||y<b+2||y>=d-2; if(rim)dot(x,y,col,235); else if(fill)dot(x,y,col,fill); } }
static const struct { char *t; uint4 c; } KEY[5]={{"WALKABLE",0x35d04a},{"BLOCKED",0xe0392f},{"WATER",0x2f8fff},{"PLATFORM",0xffd21f},{"ACTIVITY",0xc06bff}};
static const uint2 ABC[26]={025755,065656,034443,065556,074647,074644,034553,055755,072227,011152,055655,044447,057755,065555,025552,065644,025563,065655,034216,072222,055557,055552,055775,055255,055222,071247};
static void word(char *s,int x,int y){ for(;*s;s++,x+=8)if(*s!=' ')for(int j=0;j<10;j++)for(int i=0;i<6;i++)if(ABC[*s-'A']>>((4-j/2)*3)>>(2-i/2)&1)dot(x+i,y+j,0xffffff,256); }
void __cdecl dlx_areas_draw(uint4 *px,int4 x0,int4 y0,int4 x1,int4 y1)
{
  int4 *a=*(int4**)A(0x66a820),*m,e=(dlx_w-1024)/2; int i,j,x,y; if(!a||dlx_desk)return; if(a!=was){was=a;dlx_mark(0,0,dlx_w,dlx_h);}
  PX=px;X0=x0;Y0=y0;X1=x1;Y1=y1; m=(int4*)a[0x30a];
  if(m&&m[2]&&m[5]==8&&m[3]==96&&(m[4]==128||m[4]==240))
    for(y=y0;y<y1;y++){ int row=y/8>95?95:y/8,last=-1,k=0; const uint1 *r=(uint1*)m[2]+row*m[4];
      for(x=x0;x<x1;x++){ int w=x-e,c=dlx_col(m,w); if(c!=last){last=c;k=r[c]&&(!m[6]||y>=((int4*)m[6])[c]);}
        int wet=dlx_pond_open&&dlx_pond_water(w,y),in=k&&!dlx_pond_blocked(w,y),line=(w&7)==0||(y&7)==0; dot(x,y,wet?0x2f8fff:in?0x35d04a:0xe0392f,line?96:62); } }
  if(a[0x19a]&&a[0x19b]>0&&a[0x19b]<64){                               /* the number of the list says what for (Goal*.c, Plan*.c ask for them by number) */
    static char *WHAT[11]={"DIG",0,"PLANT","HANG","RUN AROUND","SNIFF","LOOK AT CLOUDS","SUNBATHE","ROLL","CLAWS",0}; int4 done[40][4],n=0;
    for(i=0;i<a[0x19b]&&i<11;i++){ int4 *g=(int4*)a[0x19a]+13*i; if(!WHAT[i]||g[11]||!g[0]||g[1]<1||g[1]>63)continue;
      for(j=0;j<g[1];j++){ int4 *r=(int4*)g[0]+4*j,q[4]={r[0]+e,r[1],r[2]+e,r[3]}; int k,len=0,c=0; char *t=WHAT[i];
        rect(q[0],q[1],q[2],q[3],0xc06bff,0); for(;t[len];len++);
        for(k=0;k<n;k++)if(dist4(done[k][0]-q[0])<170&&dist4(done[k][1]-q[1])<15)c++;        /* names one below the other */
        if(n<40){done[n][0]=q[0];done[n][1]=q[1];n++;}
        { int X=q[0]+5,Y=q[1]+5+c*15; if(Y<130&&X<150)X=150; for(k=-2;k<11;k++)for(x=-3;x<len*8+1;x++)dot(X+x,Y+k,0x4a1f70,190); word(t,X,Y); } } } }
  if(a[0x196]&&a[0x197]>0&&a[0x197]<200)for(i=0;i<a[0x197];i++){ int4 *l=((int4**)a[0x196])[i]; if(l&&l[6]>-900)rect(l[3]+e,l[4]-1,l[5]+e,l[6]+2>l[4]+7?l[6]+2:l[4]+7,0xffd21f,130); }
  for(i=0;i<5;i++){ y=36+i*16; if(i==2&&!dlx_pond_open)continue; for(j=-3;j<13;j++)for(x=6;x<136;x++)dot(x,y+j,0,140); rect(10,y,20,y+10,KEY[i].c,220); word(KEY[i].t,26,y); }
}
