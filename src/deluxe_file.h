/* PETZ DELUXE - choosing and saving a file inside the game (part of deluxe_dlg.c).
   Answers GetOpenFileName / GetSaveFileName with a dialog of our own; q = the OPENFILENAME the game filled in.
   dlx_file() gives -1 when Windows has to do it (Desktop Mode, before the picture is there). */
enum { F_PLACES=28780,F_PATH,F_UP,F_SORT,F_PIC,F_INFO,F_NAME,F_TYPE,F_HINT,F_NEW,F_PHONE,F_VIEW };
typedef struct { char name[260],alt[16]; int4 dir; uint4 lo,hi,t0,t1; } Ent;
static Ent *ent; static int4 nent,cent; static int4 *fq,fsave,fnewest,ftypes; static char fdir[600],fplace[40][300]; static const char *fpat[32]; static int4 nplace,fpicbm;
static struct { int4 key; char dir[600]; } fwas[8]; extern int4 dlx_phone; extern int4 __cdecl dlx_ask_at(int4,const void*);
#define SPR(...) ((int4(__cdecl*)(int4,...))IAT(0x5a7324))(__VA_ARGS__)
static uint1 fkind(int4 i){ return i>=0&&i<nent?ent[i].dir?2:1:0; }
static int4 fpicts;
extern void __thiscall CDataFile__SetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4); extern int4 __thiscall CDataFile__GetInstData(int4 *this, char *a1, void *a2, uint4 a3, uint4 a4, bool a5);
static void dlx_put_int(char *n,int4 v){ CDataFile__SetInstData((int4*)A(0x6658d0),n,&v,4,4); } static int4 dlx_get_int(char *n,int4 v){ CDataFile__GetInstData((int4*)A(0x6658d0),n,&v,4,4,false); return v; }
static int4 fpicname(const char *f){ int4 i; for(i=0;f[i]||f[i+1];i++)if(f[i]=='.'&&(low(f[i+1])=='b'&&low(f[i+2])=='m'||low(f[i+1])=='p'&&low(f[i+2])=='n'))return 1; return 0; }
static void ficon(int4 dc,int4 x,int4 y,int4 h,int4 kind)              /* a little folder or page */
{ y+=(h-10)/2; if(kind==2){ dlx_box(dc,x,y+1,x+5,y+3,0xf0c850); dlx_box(dc,x,y+2,x+12,y+9,0xf0c850); dlx_box(dc,x,y+4,x+12,y+9,0xffe080); } else { dlx_box(dc,x+2,y,x+10,y+10,0xffffff); dlx_box(dc,x+4,y+3,x+8,y+4,dlx_line); dlx_box(dc,x+4,y+5,x+8,y+6,dlx_line); dlx_box(dc,x+4,y+7,x+7,y+8,dlx_line); } }
static int4 fattr(const char *p){ static F1 f; if(!f)f=(F1)kern("kernel32.dll","GetFileAttributesA"); return p[0]?f((int4)p):-1; }
static int4 isdir(const char *p){ int4 a=fattr(p); return a!=-1&&(a&16); }
static int4 wild(const char *p,const char *e,const char *s)            /* s fits the pattern p..e */
{ for(;p<e;p++){ if(*p=='*'){ for(;;s++){ if(wild(p+1,e,s))return 1; if(!*s)return 0; } } if(!*s||(*p!='?'&&low(*p)!=low(*s)))return 0; s++; } return !*s; }
static int4 fits(const char *s){ const char *p=ftypes?fpat[fq[6]-1]:"*.*",*e; if(!p)return 1; for(;;){ while(*p==' ')p++; for(e=p;*e&&*e!=';';e++); if(e-p==3&&p[0]=='*'&&p[1]=='.'&&p[2]=='*'||wild(p,e,s))return 1; if(!*e)return 0; p=e+1; } }
static int4 forder(Ent *a,Ent *b){ if(a->dir!=b->dir)return b->dir-a->dir; if(fnewest==2&&!a->dir&&(a->hi!=b->hi||a->lo!=b->lo))return a->hi!=b->hi?(a->hi<b->hi?1:-1):a->lo<b->lo?1:-1; if(fnewest==1&&!a->dir&&(a->t1!=b->t1||a->t0!=b->t0))return a->t1!=b->t1?(a->t1<b->t1?1:-1):a->t0<b->t0?1:-1; return cmp(a->name,b->name); }
static void fsort(Ent **a,Ent **t,int4 n){ int4 m=n/2,i=0,j=m,k=0; if(n<2)return; fsort(a,t,m); fsort(a+m,t,n-m); while(i<m||j<n)t[k++]=j>=n||i<m&&forder(a[i],a[j])<=0?a[i++]:a[j++]; for(i=0;i<n;i++)a[i]=t[i]; }
static char *fjoin(char *o,const char *d,const char *n){ int4 l=len(d); SPR((int4)o,(int4)(l&&d[l-1]=='\\'?"%.560s%.260s":"%.560s\\%.260s"),(int4)d,(int4)n); return o; }
static void fpic(int4 h,int4 i)                                        /* the picture and what is known about the file */
{
  char p[860],s[200],*d=s; int4 c=item(h,F_PIC),w=0,ht=0,st[4],lt[2]; static const char *const MO[]={"January","February","March","April","May","June","July","August","September","October","November","December"}; extern int4 __cdecl dlx_thumb(char*,int4,int4,uint4,int4*,int4*);
  if(fpicbm)((F1)IAT(0x5a70bc))(fpicbm); fpicbm=0; s[0]=0;
  if(fkind(i)==1){ Ent *e=ent+i; fpicbm=e->hi||e->lo>120000000?0:dlx_thumb(fjoin(p,fdir,e->alt[0]?e->alt:e->name),P(c)->w,P(c)->h,FIELD,&w,&ht); if(fpicbm)d+=SPR((int4)d,(int4)"%d x %d\n",w,ht);
    d+=e->hi||e->lo>=1048576u?SPR((int4)d,(int4)"%d.%d MB\n",(int4)((((unsigned long long)e->hi<<32|e->lo)>>10)/1024),(int4)(((e->lo>>10)&1023)*10/1024)):SPR((int4)d,(int4)"%d KB\n",(int4)((e->lo+1023)>>10));
    lt[0]=e->t0;lt[1]=e->t1; { int4 l2[2]; ((F2)kern("kernel32.dll","FileTimeToLocalFileTime"))((int4)lt,(int4)l2); if(((F2)kern("kernel32.dll","FileTimeToSystemTime"))((int4)l2,(int4)st)){ uint2 *u=(uint2*)st; if(u[1]>=1&&u[1]<=12)SPR((int4)d,(int4)"%s %d, %d",(int4)MO[u[1]-1],u[3],u[0]); } } }
  P(c)->img=fpicbm;P(c)->imgkind=0; h_setitemtext(h,F_INFO,(int4)s); dirt(h);
}
static void fnothumbs(void){ int4 i; for(i=0;i<nfth;i++)if(fth[i].bm)((F1)IAT(0x5a70bc))(fth[i].bm); if(fth)PetzDelete(fth); fth=0;nfth=0; }
/* a few of the little pictures at a time, those on the screen first, so that a full folder opens at once */
static void fthumbs(int4 h)
{ extern int4 __cdecl dlx_thumb(char*,int4,int4,uint4,int4*,int4*); int4 l=item(h,FILES),g[4],i,n=0,t=now(),new=0; Win *p; char q[860]; if(!l||!(p=P(l))||!GRID(p)||!nent)return; gcell(l,g); gclamp(p,g);
  if(!fth){ fth=(void*)sub_463ff0(nent*8); if(!fth)return; __builtin_memset(fth,0,nent*8); nfth=nent; }
  for(i=0;i<g[0]*(g[3]*2)&&p->top+i<p->nrow&&now()-t<40;i++){ int4 k=p->row[p->top+i].data,w,ht; Ent *e; if(k<0||k>=nfth||fth[k].done||fkind(k)!=1)continue; e=ent+k; fth[k].done=1; new=1; if(!e->hi&&e->lo<120000000)fth[k].bm=dlx_thumb(fjoin(q,fdir,e->alt[0]?e->alt:e->name),g[1]-10,g[2]-high()-14,FIELD,&w,&ht); }
  if(new)dirt(l); else for(i=0;i<nfth;i++)if(fth[i].bm)n++;
  if(n>400)for(i=0;i<p->nrow;i++){ int4 k=p->row[i].data; if((i<p->top-150||i>p->top+250)&&k<nfth&&fth[k].bm){ ((F1)IAT(0x5a70bc))(fth[k].bm); fth[k].bm=0;fth[k].done=0; } } }
static int4 fpictures(void){ const char *f=ftypes?fpat[fq[6]-1]:0; int4 i; if(f)for(i=0;f[i];i++)if(f[i]=='.'&&(low(f[i+1])=='p'&&low(f[i+2])=='n'||low(f[i+1])=='b'&&low(f[i+2])=='m'||low(f[i+1])=='j'&&low(f[i+2])=='p'))return 1; return 0; }
static void ffill(int4 h)                                              /* read the folder */
{
  int4 fd[90],f,i,l=item(h,FILES); char p[860]; Ent **a,**t; fnothumbs(); nent=0; fjoin(p,fdir,"*");
  if((f=((F2)kern("kernel32.dll","FindFirstFileA"))((int4)p,(int4)fd))!=-1){ do { char *n=(char*)fd+44,*alt=(char*)fd+304; int4 dir=(fd[0]&16)!=0,odd=0; if(dir&&dlx_phone)continue; if((fd[0]&6)||n[0]=='.'&&(!n[1]||n[1]=='.'&&!n[2]))continue; if(!dir&&!fits(n))continue;
      for(i=0;n[i];i++)if(n[i]=='?')odd=1; if(odd&&!alt[0])continue;                                          /* letters this 2002 program can't write: the short name works */
      if(nent>=cent){ int4 c=cent*2+128; Ent *e=(Ent*)sub_463ff0(c*sizeof(Ent)); if(!e)break; if(ent){ __builtin_memcpy(e,ent,nent*sizeof(Ent)); PetzDelete(ent); } ent=e;cent=c; }
      { Ent *e=ent+nent++; SPR((int4)e->name,(int4)"%.255s",(int4)n); e->alt[0]=0; if(odd)SPR((int4)e->alt,(int4)"%.14s",(int4)alt); e->dir=dir; e->lo=fd[8];e->hi=fd[7];e->t0=fd[5];e->t1=fd[6]; } } while(((F2)kern("kernel32.dll","FindNextFileA"))(f,(int4)fd)); ((F1)kern("kernel32.dll","FindClose"))(f); }
  send(l,0x184,0,0); a=(Ent**)sub_463ff0(nent*8+16); if(a){ t=a+nent; for(i=0;i<nent;i++)a[i]=ent+i; fsort(a,t,nent); for(i=0;i<nent;i++){ int4 k=addrow(l,a[i]->name,-1); if(k>=0)P(l)->row[k].data=a[i]-ent; } PetzDelete(a); }
  h_setitemtext(h,F_PATH,(int4)fdir); h_setitemtext(h,F_SORT,(int4)(fnewest==2?"Largest First":fnewest?"Newest First":"By Name")); h_setitemtext(h,F_VIEW,(int4)(fview==2?"Large Pictures":fview?"Small Pictures":"Names Only")); h_enable(item(h,F_UP),len(fdir)>3);
  { int4 c=item(h,F_PLACES); for(i=0;i<nplace&&cmp(fplace[i],fdir);i++); P(c)->cur=i<nplace?i:-1; } fpic(h,-1);
}
static void fgo(int4 h,const char *d){ int4 l; char b[600]; SPR((int4)b,(int4)"%.590s",(int4)d); l=len(b); while(l>3&&(b[l-1]=='\\'||b[l-1]=='.'&&b[l-2]=='\\'))b[--l]=0; if(l==2&&b[1]==':'){ b[2]='\\';b[3]=0; } __builtin_memcpy(fdir,b,600); if(!fsave)h_setitemtext(h,F_NAME,(int4)""); ffill(h); }
static void fup(int4 h){ int4 i,l=len(fdir),at=item(h,FILES),k; char b[600],was[300]; if(l<=3)return; __builtin_memcpy(b,fdir,600); for(i=l-1;i>0&&b[i]!='\\';i--); SPR((int4)was,(int4)"%.290s",(int4)(b+i+1)); b[i<3?3:i]=0; fgo(h,b); k=P(at)->nrow?find(P(at),-1,was,1):-1; if(k>=0)send(at,0x186,k,0); }
static int4 fbox(int4 h,const char *s,int4 kind){ return ((F4)IAT(0x5a7520))(h,(int4)s,(int4)(fsave?"Save":"Open"),kind); }
static int4 fsel(int4 h){ Win *p=P(item(h,FILES)); int4 i,k=-1; if(multi(p)){ for(i=0;i<p->nrow;i++)if(p->row[i].sel){ if(k>=0)return p->cur>=0?p->row[p->cur].data:-1; k=i; } return k>=0?p->row[k].data:-1; } return p->cur>=0&&p->cur<p->nrow?p->row[p->cur].data:-1; }
static void fend(int4 h,int4 r){ P(h)->result=r; P(h)->ended=1; }
static void fwrite1(int4 h,const char *full)                           /* one file: the answer */
{ int4 i,b=0,e=0,n=len(full); if(n+1>fq[8]){ fbox(h,"This name is too long.",0x30); return; } __builtin_memcpy((char*)fq[7],full,n+1); for(i=0;i<n;i++){ if(full[i]=='\\'){b=i+1;e=0;} if(full[i]=='.')e=i+1; } ((uint2*)fq)[28]=b;((uint2*)fq)[29]=e; if(fq[9]&&fq[10]>0){ for(i=0;full[b+i]&&i<fq[10]-1;i++)((char*)fq[9])[i]=full[b+i]; ((char*)fq[9])[i]=0; } fend(h,1); }
static void fok(int4 h)
{
  Win *l=P(item(h,FILES)); char t[620],p[900],say[400]; int4 i,n=0,k=fsel(h),a;
  if(focus==item(h,FILES)&&fkind(k)==2){ fgo(h,fjoin(p,fdir,ent[k].alt[0]?ent[k].alt:ent[k].name)); return; }
  if(multi(l)){ for(i=0;i<l->nrow;i++)n+=l->row[i].sel&&fkind(l->row[i].data)==1;
    if(n>1){ char *o=(char*)fq[7]; int4 at=len(fdir); if(at+2>fq[8])return; __builtin_memcpy(o,fdir,at+1); ((uint2*)fq)[28]=++at; for(i=0;i<l->nrow;i++)if(l->row[i].sel&&fkind(l->row[i].data)==1){ Ent *e=ent+l->row[i].data; char *s=e->alt[0]?e->alt:e->name; int4 z=len(s)+1; if(at+z+1>fq[8]){ fbox(h,"These are too many files at once.",0x30); return; } __builtin_memcpy(o+at,s,z); at+=z; } o[at]=0; fend(h,1); return; } }
  t[0]=0; h_getitemtext(h,F_NAME,(int4)t,600); for(i=0;t[i]==' ';i++); if(i)__builtin_memmove(t,t+i,len(t+i)+1); for(i=len(t);i>0&&t[i-1]==' ';)t[--i]=0; if(!t[0])return; for(i=0;t[i];i++)if(t[i]=='/')t[i]='\\';
  if(!cmp(t,"..")){ fup(h); h_setitemtext(h,F_NAME,(int4)""); return; }
  if(fkind(k)==1&&ent[k].alt[0]&&!cmp(ent[k].name,t))SPR((int4)t,(int4)"%s",(int4)ent[k].alt);
  if(t[1]==':'||t[0]=='\\'&&t[1]=='\\')SPR((int4)p,(int4)"%s",(int4)t); else fjoin(p,fdir,t);
  if(isdir(p)){ fgo(h,p); h_setitemtext(h,F_NAME,(int4)""); return; }
  for(i=0;t[i];i++)if(t[i]=='<'||t[i]=='>'||t[i]=='"'||t[i]=='|'||t[i]=='*'||t[i]=='?'){ fbox(h,"A file name can't contain any of these:   \\ / : * ? \" < > |",0x30); return; }
  for(i=len(p)-1;i>0&&p[i]!='\\'&&p[i]!='.';i--); if(p[i]!='.'&&(fsave||fattr(p)==-1)){ const char *e=(char*)fq[15],*f=ftypes?fpat[fq[6]-1]:0; char x[12]; if(f&&f[0]=='*'&&f[1]=='.'&&f[2]!='*'&&(fsave||!e)){ for(i=0;f[2+i]&&f[2+i]!=';'&&i<10;i++)x[i]=f[2+i]; x[i]=0; e=x; } if(e&&*e)SPR((int4)(p+len(p)),(int4)".%.10s",(int4)e); }
  a=fattr(p); for(i=len(p)-1;i>0&&p[i]!='\\';i--);
  if(!fsave&&a==-1){ SPR((int4)say,(int4)"%.250s\nThis file was not found.",(int4)(p+i+1)); fbox(h,say,0x30); return; }
  if(fsave){ char c=p[i]; int4 ok; p[i<3?3:i]=0; ok=isdir(p); p[i<3?3:i]=i<3?p[3]:c; if(i<3){ ok=1; fjoin(p,fdir,t); } if(!ok){ fbox(h,"This folder does not exist.",0x30); return; }
    if(a!=-1&&(fq[13]&2)){ SPR((int4)say,(int4)"%.250s already exists.\nDo you want to replace it?",(int4)(p+i+1)); if(fbox(h,say,0x34)!=6)return; } }
  fwrite1(h,p);
}
static void addplace(int4 l,const char *name,const char *dir){ if(nplace<40&&isdir(dir)){ addrow(l,name,-1); SPR((int4)fplace[nplace++],(int4)"%.290s",(int4)dir); } }
/* phone: a file of the phone itself, chosen in the phone's own way.  It is copied into the game's folder; then this window is answered with it */
static int4 fopen_,fpick; void __cdecl dlx_file_tick(void)
{ if(fopen_&&is(fopen_))fthumbs(fopen_); static char got[520]; int4 r; if(!fpick)return; r=dlx_ask_at(12,got); if(!r)return; if(!is(fpick)){ fpick=0; return; } r=r==2?fpick:0; { int4 h=fpick; fpick=0; if(r)fwrite1(h,got); else dirt(h); } }
static int4 __stdcall fileproc(int4 h,int4 m,int4 a,int4 b)
{
  if(m==0x111&&(a&0xffff)==F_PHONE&&!((uint4)a>>16)){ fpick=h; dlx_ask_at(11,ftypes?fpat[fq[6]-1]:"*.*"); return 1; }
  int4 i,k,id=a&0xffff,what=(uint4)a>>16; char p[900];
  if(m==0x110){ static const struct { int4 id; const char *n; } PL[]={{0x10,"Desktop"},{0x27,"Pictures"},{5,"Documents"}}; int4 l=item(h,F_PLACES),d; F5 where5=(F5)kern("shell32.dll","SHGetFolderPathA"); char *s;
    nplace=0; addplace(l,"Petz Folder",(char*)(Get_ShlGlobals()+0x38)); for(i=0;i<3&&where5;i++)if(!where5(0,PL[i].id,0,0,(int4)p))addplace(l,PL[i].n,p); if(where5&&!where5(0,0x28,0,0,(int4)p)){ SPR((int4)(p+len(p)),(int4)"\\Downloads"); addplace(l,"Downloads",p); }
    d=((F0)kern("kernel32.dll","GetLogicalDrives"))(); for(i=2;i<26;i++)if(d>>i&1){ char r[8]={'A'+i,':','\\',0}; if(((F1)kern("kernel32.dll","GetDriveTypeA"))((int4)r)>=2&&nplace<40){ r[2]=0; k=addrow(l,r,-1); r[2]='\\'; SPR((int4)fplace[nplace++],(int4)"%s",(int4)r); } }
    l=item(h,F_TYPE); ftypes=0; for(s=(char*)fq[3];s&&*s&&ftypes<32;){ addrow(l,s,-1); s+=len(s)+1; fpat[ftypes++]=s; s+=len(s)+1; } if(fq[6]<1||fq[6]>ftypes)fq[6]=1; P(l)->cur=ftypes?fq[6]-1:-1;
    p[0]=0; if(fq[7])SPR((int4)p,(int4)"%.600s",(int4)fq[7]); for(i=len(p);i>0&&p[i-1]!='\\';i--); h_setitemtext(h,F_NAME,(int4)(p+i)); P(item(h,F_NAME))->limit=590; if(i>1&&p[1]==':'){ p[i>3?i-1:i]=0; if(isdir(p))SPR((int4)fdir,(int4)"%s",(int4)p); }
    if((fq[13]&0x200)&&!dlx_phone){ P(item(h,FILES))->st|=0x800; h_setitemtext(h,F_HINT,(int4)"Hold Ctrl to choose several."); }
    fopen_=h; fpicts=fpictures(); fview=dlx_get_int(fpicts?"Deluxe Picture View":"Deluxe File View",fpicts?1:0); if(fview<0||fview>2)fview=0;
    ffill(h); if(dlx_phone){ static const int4 OFF[]={F_PLACES,F_PATH,F_UP,F_NEW}; for(i=0;i<4;i++)P(item(h,OFF[i]))->st&=~0x10000000; } k=item(h,fsave?F_NAME:FILES); setfocus(k); if(fsave){ s=P(k)->t; for(i=len(s);i>0&&s[i]!='.';i--); P(k)->mark=0;P(k)->caret=i?i:len(s); } return 0; }
  if(m!=0x111)return 0;
  if(id==1){ fok(h); return 1; } if(id==2){ fend(h,0); return 1; } if(id==F_UP&&!what){ fup(h); return 1; } if(id==F_SORT&&!what){ fnewest=(fnewest+1)%3; ffill(h); return 1; }
  if(id==F_VIEW&&!what){ Win *l=P(item(h,FILES)); fview=(fview+1)%3; dlx_put_int(fpicts?"Deluxe Picture View":"Deluxe File View",fview); fnothumbs(); if(fview)gshow(item(h,FILES),l->cur); h_setitemtext(h,F_VIEW,(int4)(fview==2?"Large Pictures":fview?"Small Pictures":"Names Only")); dirt(h); dirt(item(h,FILES)); return 1; }
  if(id==F_NEW&&!what){ for(k=1;k<100;k++){ char n[40]; SPR((int4)n,(int4)(k>1?"New Folder %d":"New Folder"),k); if(fattr(fjoin(p,fdir,n))!=-1)continue; if(((F2)kern("kernel32.dll","CreateDirectoryA"))((int4)p,0)){ ffill(h); k=find(P(item(h,FILES)),-1,n,1); if(k>=0)send(item(h,FILES),0x186,k,0); } else fbox(h,"A folder can't be made here.",0x30); break; } return 1; }
  if(id==F_PLACES&&what==1){ k=P(item(h,F_PLACES))->cur; if(k>=0&&k<nplace){ if(isdir(fplace[k]))fgo(h,fplace[k]); else { fbox(h,"This drive can't be read right now.",0x30); ffill(h); } } return 1; }
  if(id==F_TYPE&&what==1){ fq[6]=P(item(h,F_TYPE))->cur+1; ffill(h); return 1; }
  if(id==FILES&&(what==1||what==2)){ k=fsel(h); if(what==1){ if(fkind(k)==1)h_setitemtext(h,F_NAME,(int4)ent[k].name); fpic(h,k); } else if(fkind(k)==2){ fgo(h,fjoin(p,fdir,ent[k].alt[0]?ent[k].alt:ent[k].name)); } else if(fkind(k)==1)fok(h); return 1; }
  return 0;
}
static uint2 *fput(uint2 *q,uint2 *t,int4 st,int4 x,int4 y,int4 w,int4 h,int4 id,int4 cls,const char *s){ if((q-t)&1)q++; *(int4*)q=st|0x50000000; q[2]=q[3]=0; q[4]=x;q[5]=y;q[6]=w;q[7]=h;q[8]=id;q[9]=0xffff;q[10]=cls; q+=11; while(*s)*q++=(uint1)*s++; *q++=0; *q++=0; t[4]++; return q; }
int4 __cdecl dlx_file(int4 *q,int4 save)
{
  static uint2 t[900]; uint2 *e=t; const char *s=q[12]?(char*)q[12]:save?"Save":"Open"; int4 h,r,f=focus,i,key=q[3]?(uint1)((char*)q[3])[0]|len((char*)q[3])<<8|(q[12]?len((char*)q[12]):0)<<20|save<<31:save; static int4 busy;
  if(busy||!dlx_on()||dlx_desk||!dlx_ready()||ntop>=10||!q[7]||q[8]<8)return -1; busy=1; fq=q; fsave=save; fpicbm=0;
  __builtin_memset(t,0,sizeof t); *(int4*)t=0x90c800c0; t[7]=dlx_phone?366:436;t[8]=dlx_phone?206:250; e=t+9; *e++=0; *e++=0; while(*s)*e++=(uint1)*s++; *e++=0; *e++=8; for(s="MS Sans Serif";*s;)*e++=*s++; *e++=0;
  if(dlx_phone){ static const int4 OFF[]={F_PLACES,F_PATH,F_UP,F_NEW}; for(i=0;i<4;i++)e=fput(e,t,0,0,0,1,1,OFF[i],i==0?0x83:i==1?0x82:0x80,"");
    e=fput(e,t,0x10001,8,24,262,136,FILES,0x83,""); e=fput(e,t,0x10000,8,7,70,13,F_VIEW,0x80,""); e=fput(e,t,0x10000,84,7,64,13,F_SORT,0x80,""); e=fput(e,t,0x80000e,276,24,82,76,F_PIC,0x82,""); e=fput(e,t,1,276,104,82,30,F_INFO,0x82,""); e=fput(e,t,1,276,136,82,8,F_HINT,0x82,"");
    if(!save)e=fput(e,t,0x10000,276,146,82,14,F_PHONE,0x80,"From This Phone..."); e=fput(e,t,2,8,169,40,9,0xffff,0x82,"File Name:"); e=fput(e,t,0x10080,52,167,218,13,F_NAME,0x81,""); e=fput(e,t,2,8,187,40,9,0xffff,0x82,"Kind:"); e=fput(e,t,0x10003,52,185,218,120,F_TYPE,0x85,""); e=fput(e,t,0x10001,276,167,82,14,1,0x80,save?"Save":"Open"); e=fput(e,t,0x10000,276,185,82,14,2,0x80,"Cancel"); } else {
  e=fput(e,t,0x10001,8,8,72,196,F_PLACES,0x83,""); e=fput(e,t,0x4080,88,10,142,9,F_PATH,0x82,""); e=fput(e,t,0x10000,234,7,20,13,F_UP,0x80,"Up"); e=fput(e,t,0x10000,258,7,52,13,F_SORT,0x80,""); e=fput(e,t,0x10000,314,7,58,13,F_VIEW,0x80,""); if(save)e=fput(e,t,0x10000,376,7,52,13,F_NEW,0x80,"New Folder");
  e=fput(e,t,0x10001,88,24,252,180,FILES,0x83,""); e=fput(e,t,0x80000e,346,24,82,76,F_PIC,0x82,""); e=fput(e,t,1,346,104,82,60,F_INFO,0x82,""); e=fput(e,t,1,346,176,82,28,F_HINT,0x82,"");
  e=fput(e,t,2,8,213,74,9,0xffff,0x82,"File Name:"); e=fput(e,t,0x10080,88,211,252,13,F_NAME,0x81,""); e=fput(e,t,2,8,231,74,9,0xffff,0x82,"Kind:"); e=fput(e,t,0x10003,88,229,252,120,F_TYPE,0x85,""); e=fput(e,t,0x10001,346,211,82,14,1,0x80,save?"Save":"Open"); e=fput(e,t,0x10000,346,229,82,14,2,0x80,"Cancel"); }
  fdir[0]=0; for(i=0;i<8;i++)if(fwas[i].key==key&&isdir(fwas[i].dir)){ SPR((int4)fdir,(int4)"%s",(int4)fwas[i].dir); break; } if(!fdir[0]&&q[11]&&isdir((char*)q[11])){ SPR((int4)fdir,(int4)"%.590s",(int4)q[11]); } if(!fdir[0])SPR((int4)fdir,(int4)"%.590s",Get_ShlGlobals()+0x38); if(dlx_phone&&!fwas[0].key){ char b[620]; fjoin(b,(char*)(Get_ShlGlobals()+0x38),"Pictures"); ftypes=0; if(isdir(b)&&q[3]&&fpicname((char*)q[3]))__builtin_memcpy(fdir,b,600); } i=len(fdir); while(i>3&&(fdir[i-1]=='\\'||fdir[i-1]=='.'&&fdir[i-2]=='\\'))fdir[--i]=0;
  dlx_note("choose a file",save); dlx_tip_off(); h=build(t,0,0,(int4)fileproc,0,1,is(q[1])?q[1]:0); if(!h){ busy=0; return -1; } r=run(h); fopen_=0; fnothumbs(); if(r&&save&&dlx_phone)dlx_ask_at(10,(char*)q[7]); fpick=0; if(fpicbm)((F1)IAT(0x5a70bc))(fpicbm); fpicbm=0; focus=is(f)?f:0;
  if(r){ for(i=0;i<7&&fwas[i].key&&fwas[i].key!=key;i++); fwas[i].key=key; SPR((int4)fwas[i].dir,(int4)"%s",(int4)fdir); } if(ent){ PetzDelete(ent); ent=0;cent=nent=0; } busy=0; return r;
}
extern int4 imp_save __asm__("__imp__GetSaveFileNameA"); static F1 o_savefile;
static int4 __stdcall h_savefile(int4 q){ int4 r=dlx_file((int4*)q,1); if(r>=0)return r; if(is(((int4*)q)[1]))((int4*)q)[1]=mainw(); return o_savefile(q); }
