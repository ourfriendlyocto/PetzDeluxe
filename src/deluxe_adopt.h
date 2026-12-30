/* PETZ DELUXE - Pick a Pet: the screen for the two places in the Adoption Center (and Adopt a Pet, when opened by itself) (part of deluxe_inv.c).
   Catz, Dogz and Other with a picture of every breed; at the right the very animal that would move in - a real pet of the game,
   made like the ones in the Adoption Center, kept out of sight in a room nobody is in.  Adopting takes the same steps as
   Sprite_Adpt::RunAdoptCertificate.  Breed files (.cat, .dog) can be added here: they are copied into Resource\Catz or \Dogz. */
#define ADOPT 7
#define BREED(i) (*(int4*)A(0x66a598)+(i)*0x430)
#define NBREED (*(int4*)A(0x66a59c))
#define AX 14
#define AY 72
#define AW 109
#define AH 110
#define ACOLS 4
#define AROWS 4
#define AB (AX+ACOLS*AW+5)
#define AP 478
#define AR (IW-14)
#define TW 104
#define TH 82
#define MW (AR-AP-2)
#define MH 186
extern int4 __cdecl dlx_look_breed(int4,int4,uint4*,int4,int4,int4,uint4); extern int4 __cdecl dlx_look_sprite(int4,uint4*,int4,int4,int4,uint4);
extern int2 __cdecl GetNewSessionID(int2); extern int4 __thiscall sub_46cfa0(int4*); extern int4 __thiscall Oberon__GetArea(int4*,char*); extern int4 __thiscall sub_4ceb10(int4*,int4); extern int4 __cdecl PetzInfo__GetJuvenileAge(void);
extern int4 __thiscall sub_41e080(int4*,int4); extern int4 __stdcall sub_41e140(int4,int4); extern int4 __thiscall sub_41e1d0(int4*,int4); extern int4 __stdcall sub_41b3a0(int4,int4); extern int4 __thiscall sub_41b350(int4*,int4);
extern bool __cdecl PetzInfo__SaveAnAdoptedPet(int4*,int4*,bool); extern int4 __cdecl Get_SSvGlobals(void); extern void __thiscall CSSvGlobals__SetNumAdoptedPetz(int4*); extern void __thiscall DirSpyTask__UpdateDownloadedPets(int4*,char*,int4);
extern int4 __thiscall TextInfo__AdoptText(int4*,char*,int4); extern char *dlx_finder; extern int4 __cdecl dlx_petz_out(void); static int4 para(int4,char*,int4,int4,int4,uint4); static void adoptNote(const char*); static int dlx_pass(int); extern void __cdecl dlx_notice(char*); void __cdecl dlx_inv_close(void); void __cdecl dlx_adopt_open(void);
extern bool __thiscall Sprite_Adpt__LoadPetz(int4*,int4,bool,bool);
static int4 *pickFor,pickSlot; static uint4 candDice,useDice;       /* the Adoption Center and its place that wants a pet; the dice of the animal shown */
static int4 atab,asel=-1,*cand,wantsex=-1,atry,aturn,ahot=-1,alist[256],goHome,sizesWas; static char aname[34],amsg[120]; static uint4 *abig;
static struct { char file[64]; uint4 *px; } athumb[256]; static int4 nthumb;
static struct { uint4 key; int4 tab; } amoved[128]; static int4 movedRead;
/* the breeds of the 2002 game; all others belong to Other until the player says something else */
static const char *OLDB="|Bulldog.dog|Chihuahua.dog|Dachshund.dog|Dalmatian.dog|German Shepherd.dog|Golden Retriever.dog|Great Dane.dog|Jack Russell.dog|Labrador.dog|Mutt.dog|Papillon.dog|Poodle.dog|Pug.dog|Scottie.dog|Sheepdog.dog"
 "|Alley Cat.cat|B+W Shorthair.cat|Calico.cat|Chinchilla Persian.cat|Desert Lynx.cat|Egyptian Mau.cat|Honey Bear.cat|Japanese Bobtail.cat|Maine Coon.cat|Orange Shorthair.cat|Persian.cat|Russian Blue.cat|Scottish Fold.cat|Siamese.cat|Tabby.cat|";
static int4 inlist(const char *l,char *f){ for(;*l;l++)if(*l=='|'){ int4 i=0; while(f[i]&&low(l[1+i])==low(f[i]))i++; if(!f[i]&&l[1+i]=='|')return 1; } return 0; }
static uint4 bkey(char *f){ uint4 h=2166136261u; for(f=base(f);*f;f++)h=(h^(uint4)low(*f))*16777619u; return h?h:1; }
static int4 ours(char *f){ return inlist("|Deer.cat|Duck.dog|Bunny.cat|Pig.dog|",base(f)); }
static int4 btab(int4 i)
{ char *f=(char*)BREED(i)+0x202; int4 k; uint4 h; if(inlist(OLDB,base(f)))return *(int4*)(BREED(i)+0x310)==1; if(ours(f))return 2;
  if(!movedRead){ movedRead=1; CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Breed Groups",amoved,sizeof amoved,3,false); } h=bkey(f); for(k=0;k<128;k++)if(amoved[k].key==h)return amoved[k].tab; return 2; }
static void bmove(int4 i,int4 tab){ uint4 h=bkey((char*)BREED(i)+0x202); int4 k,e=-1; btab(i); for(k=127;k>=0;k--){ if(!amoved[k].key&&(e<0||amoved[e].key!=h))e=k; if(amoved[k].key==h)e=k; } if(e<0)e=127; amoved[e].key=h;amoved[e].tab=tab; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Breed Groups",amoved,sizeof amoved,3); }
static int4 bsame(int4 i,char *f){ return !same(base((char*)BREED(i)+0x202),base(f)); }
static void bfilter(void)
{ int4 i,j,n=0; for(i=0;i<NBREED&&n<256;i++)if(btab(i)==atab){ for(j=n++;j>0&&same((char*)BREED(alist[j-1])+0x330,(char*)BREED(i)+0x330)>0;j--)alist[j]=alist[j-1]; alist[j]=i; } nshow=n; }
static int4 amax(void){ int4 m=(nshow+ACOLS-1)/ACOLS-AROWS; return m>0?m:0; }
static uint4 *thumb(int4 i,int4 make)
{
  int4 k; char *f=base((char*)BREED(i)+0x202); for(k=0;k<nthumb;k++)if(!same(athumb[k].file,f))return athumb[k].px; if(!make||nthumb==256)return 0;
  extern uint4 __cdecl dlx_file_id(char*); extern uint1 *__cdecl dlx_thumbs_read(int4*); extern void __cdecl dlx_thumbs_add(void*,int4);
  typedef struct { char file[64]; uint4 id,px[TW*TH]; } Rec; static Rec *kept,rec; static int4 nkept=-1; uint4 id=dlx_file_id((char*)BREED(i)+0x202);
  if(nkept<0){ nkept=0; kept=(Rec*)dlx_thumbs_read(&nkept); nkept=kept?nkept/(int4)sizeof(Rec):0; }
  for(k=nkept-1;k>=0;k--)if(kept[k].id==id&&!same(kept[k].file,f)){ int4 j; for(j=0;j<64;j++)athumb[nthumb].file[j]=kept[k].file[j]; athumb[nthumb++].px=kept[k].px; return kept[k].px; }
  { static uint4 two[TW*TH*4]; uint4 *p=(uint4*)sub_463ff0(TW*TH*4),bg=0xff000000; int4 x,y,ok; for(k=0;k<63&&f[k];k++)athumb[nthumb].file[k]=f[k]; athumb[nthumb].file[k]=0;
    for(k=0;k<TW*TH*4;k++)two[k]=bg; ok=dlx_look_breed(BREED(i),0,two,TW*2,TH*2,-28&255,bg);
    for(y=0;y<TH;y++)for(x=0;x<TW;x++){ int4 u,r=0,g=0,b=0,n=0; for(u=0;u<4;u++){ uint4 c=two[(y*2+(u>>1))*TW*2+x*2+(u&1)]; if(c==bg)continue; r+=c>>16&255;g+=c>>8&255;b+=c&255;n++; } p[y*TW+x]=n?(uint4)n<<24|(r/n)<<16|(g/n)<<8|b/n:0; }
    if(!ok)for(k=0;k<TW*TH;k++)p[k]=0; else { for(k=0;k<64;k++)rec.file[k]=athumb[nthumb].file[k]; rec.id=id; __builtin_memcpy(rec.px,p,TW*TH*4); dlx_thumbs_add(&rec,sizeof rec); } athumb[nthumb++].px=p; return p; }
}
/* the animal */
static void candEnd(void){ int4 *p=cand; cand=0; if(p)((int4(__attribute__((thiscall))*)(int4*,int4))VT(p,0x6c))(p,1); }
static int4 candSex(void){ return *(int4*)(cand[0x12d9]+0x5bbb0)&1; }                                     /* 1 = female */
static int4 candNew(int4 i)
{
  int4 li[0x10c],k,*p,here=*(int4*)A(0x66a820),host; for(k=0;k<0x10c;k++)li[k]=((int4*)BREED(i))[k]; *(uint2*)li=(uint2)GetNewSessionID(3000); sub_46cfa0(li+0xc8);                                          /* a number that no other pet in the world has */
  { static uint4 n; int4 t=((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"GetTickCount"); n+=7919; candDice=((int4(__stdcall*)(void))t)()*31u+n; ((int4(__cdecl*)(uint4))IAT(0x5a73d4))(candDice); }   /* loading a body sets the dice to a fixed place: without this the same few come again and again */
  p=(int4*)RTDynamicCast((int4*)XDownload__DLLNew(0,(char*)li+0x202,li[0xc2]),0,A(0x63bf48),A(0x6477a0),0); if(!p)return 0;
  ((int4(__attribute__((thiscall))*)(int4*,int4,int4))VT(p,0x468))(p,(int4)li,1); p[0xe6a]|=0x200;
  host=Oberon__GetArea((int4*)A(0x66a810),"Adoption Center"); if(!host||host==here)host=Oberon__GetArea((int4*)A(0x66a810),"Kitchen");
  if(host)Oberon__MoveAlpoToHost((int4*)A(0x66a810),p,(int4*)host,-1); cand=p; return 1;
}
static void adoptNote(const char *s){ int4 i; for(i=0;s[i]&&i<119;i++)amsg[i]=s[i]; amsg[i]=0; }
static void pickBreed(int4 i){ int4 k; char *n; if(asel==i)return; candEnd(); asel=i; atry=0; wantsex=-1; amsg[0]=0; n=(char*)BREED(i)+2; for(k=0;k<30&&n[k];k++)aname[k]=n[k]; aname[k]=0; }
static int4 there_(char *name){ char p[400]; ((int4(__cdecl*)(int4,int4,int4,int4))IAT(0x5a7324))((int4)p,(int4)"%s\\Adopted Petz\\%s.pet",Get_ShlGlobals()+0x38,(int4)name);
  { int4 f=((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"GetFileAttributesA"); return ((F1)f)((int4)p)!=-1; } }
static int4 adoptNow(void)                                             /* id of the new pet, 0 = not possible */
{
  int4 *p=cand,*info,*rec,*spy=*(int4**)A(0x6597e4),st[2],k,n,id,age; char *s=aname; if(!p)return 0;
  while(*s==' ')s++; for(n=0;s[n];n++)aname[n]=s[n]; while(n&&(aname[n-1]==' '||aname[n-1]=='.'))n--; aname[n]=0;
  if(!n){adoptNote("Your pet needs a name.");return 0;} for(k=0;k<*(int4*)A(0x66aa04);k++)if(!same((char*)(*(int4*)A(0x66aa00)+k*0x430)+2,aname))break; if(k<*(int4*)A(0x66aa04)||there_(aname)){adoptNote("You already have a pet with this name.");return 0;}
  for(k=0;k<=n;k++)((char*)p)[0x3696+k]=aname[k]; ((int4(__attribute__((thiscall))*)(int4*,int4))VT(p,0x474))(p,0xf3); info=(int4*)p[0x12d9];
  *((char*)info+0x5bbb2)=0; ((F1)IAT(0x5a7150))((int4)st); info[0x9bc/4]=st[0]; *(int4*)(info[0x5bbb4/4]+0x18)=((int4(__cdecl*)(int4))IAT(0x5a740c))(0);
  TextInfo__AdoptText((int4*)info[0x5bbb8/4],(char*)Get_ShlGlobals()+0x240,-1);
  age=info[0x9b0/4]+0x160; ((int4(__attribute__((thiscall))*)(int4,int4))VT(age,0x10))(age,PetzInfo__GetJuvenileAge());
  if(p[0x39a8/4]>>3&1)*((char*)info+0x5bbb1)=1; p[0xe6a]&=~0x200;
  n=*(int4*)A(0x66aa04)+1; sub_41e080((int4*)A(0x66aa00),n); *(int4*)A(0x66aa04)=n; rec=(int4*)(*(int4*)A(0x66aa00)+(n-1)*0x430); sub_41e140((int4)rec,1); for(k=0;k<0x10c;k++)rec[k]=p[0x3694/4+k];
  n=*(int4*)A(0x66aa14)+1; sub_41e1d0((int4*)A(0x66aa10),n); *(int4*)A(0x66aa14)=n; k=*(int4*)A(0x66aa10)+(n-1)*0x10; sub_41b3a0(k,1); sub_41b350((int4*)k,(int4)info);
  if(spy){ ((char*)spy)[0x14]=1; ((F1)IAT(0x5a71ec))(*spy); } PetzInfo__SaveAnAdoptedPet(rec,info,true); if(spy){ ((char*)spy)[0x15]=1; ((F1)IAT(0x5a71f0))(*spy); ((char*)spy)[0x14]=0; }
  id=*(int2*)rec; CSSvGlobals__SetNumAdoptedPetz((int4*)Get_SSvGlobals()); candEnd(); return id;
}
/* breed files from anywhere.  The game takes a file only under the name of the breed inside it (Foo.cat, not "Foo (1).cat") and
   only one breed for each number: both are read first, as plain data (nothing in the file runs), and the copy gets the right name. */
static int4 k32(const char *n){ return ((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)n); }
static int4 insideOf(char *path,char *name)                            /* its breed number, 0 = not a breed */
{ int4 m=((F3)k32("LoadLibraryExA"))((int4)path,0,2),h,g,n=0; char *p; name[0]=0; if(!m)return 0;
  if((h=((F3)k32("FindResourceA"))(m,1003,10))&&(g=((F2)k32("LoadResource"))(m,h))&&(p=(char*)((F1)k32("LockResource"))(g))&&*(int4*)p>0)n=*(int4*)(p+68);
  if(((int4(__stdcall*)(int4,int4,int4,int4))IAT(0x5a7524))(m,1001,(int4)name,58)<1)n=0; for(p=name;*p;p++)if(*p=='\\'||*p=='/'||*p==':')n=0;
  ((F1)k32("FreeLibrary"))(m); return n; }
#define PR(...) ((int4(__cdecl*)(int4,...))IAT(0x5a7324))(__VA_ARGS__)
static void addFiles(void)
{
  static char names[8192]; int4 of[19],n,k,was=NBREED,good=0,id,dog; char *dir=names,*f,from[600],to[600],in[64],last[70],say[120]; extern int4 imp_open __asm__("__imp__GetOpenFileNameA"),dlx_adopt_dialog;
  for(n=0;n<19;n++)of[n]=0; names[0]=0; of[0]=76; of[1]=*(int4*)(Get_ShlGlobals()+0x540); of[3]=(int4)"Petz species (*.cat, *.dog)\0*.cat;*.dog\0"; of[7]=(int4)names; of[8]=sizeof names; of[12]=(int4)"Add Species Files"; of[13]=0x81a0c; /* explorer, several, must exist, stay in this folder */
  dlx_adopt_dialog=1; n=((F1)imp_open)((int4)of); dlx_adopt_dialog=0; if(!n)return; candEnd(); asel=-1; last[0]=say[0]=0;
  for(n=0;dir[n];n++); f=dir+n+1; if(!*f){ f=base(names); f[-1]=0; }                            /* one file: folder and name in one */
  while(*f){ int4 l,e; char *ext; for(l=0;f[l];l++); ext=f+(l>4?l-4:0); dog=!same(ext,".dog"); e=dog||!same(ext,".cat"); PR((int4)from,(int4)"%s\\%s",(int4)dir,(int4)f); id=e?insideOf(from,in):0;
    if(!id)PR((int4)say,(int4)"%.40s is not a Petz species.",(int4)f);
    else { for(k=-1,n=0;n<NBREED;n++)if(*(int2*)BREED(n)==(int2)id||!same((char*)BREED(n)+0x330,in))k=n;
      PR((int4)last,(int4)"%s%s",(int4)in,(int4)(dog?".dog":".cat"));
      if(k>=0&&!same((char*)BREED(k)+0x330,in))PR((int4)say,(int4)"You already have the species %.40s.",(int4)in);
      else if(k>=0)PR((int4)say,(int4)"%.32s has the same breed number as your %.32s. The game can only have one of them.",(int4)in,BREED(k)+0x330);
      else { PR((int4)to,(int4)"%s\\Resource\\%s\\%s",Get_ShlGlobals()+0x38,(int4)(dog?"Dogz":"Catz"),(int4)last); if(((F3)k32("CopyFileA"))((int4)from,(int4)to,1))good++; else PR((int4)say,(int4)"%.40s could not be copied.",(int4)f); } }
    f+=l+1; }
  if(good){ int4 *c=*(int4**)A(0x6597f4),*d=*(int4**)A(0x6597f0); if(c)DirSpyTask__UpdateDownloadedPets(c,(char*)A(0x63bd7c),0); if(d)DirSpyTask__UpdateDownloadedPets(d,(char*)A(0x63bd8c),1); }
  for(n=0;n<NBREED;n++)if(last[0]&&bsame(n,last)){ atab=btab(n); bfilter(); pickBreed(n); for(k=0;k<nshow;k++)if(alist[k]==n)top=k/ACOLS-1; if(top>amax())top=amax(); if(top<0)top=0; }
  n=NBREED-was; if(say[0])adoptNote(say); else if(n>0)PR((int4)amsg,(int4)(n==1?"New species added!":"%d new species added!"),n); else adoptNote("The game could not use this file.");
}
int4 dlx_adopt_dialog;
static void adoptStart(void){ asel=-1; amsg[0]=0; aname[0]=0; ahot=-1; cand=0; }
static void adoptEnd(void){ candEnd(); asel=-1; pickFor=0; }
/* what is under the mouse: 0.. a breed, 100-102 groups, 110 add, 120/121 male/female, 122 another one, 123 adopt, 130-132 move */
static int4 aat(int4 x,int4 y)
{
  int4 k; if(y>=36&&y<64){ if(x>=14&&x<14+3*100)return 100+(x-14)/100; if(x>=322&&x<AB+12)return 110; }
  if(x>=AX&&x<AX+ACOLS*AW&&y>=AY&&y<AY+AROWS*AH){ k=((y-AY)/AH+top)*ACOLS+(x-AX)/AW; return k<nshow?k:-1; }
  if(asel>=0&&x>=AP&&x<AR){ if(y>=256&&y<282)return 120+(x>=(AP+AR)/2); if(y>=286&&y<312)return 122; if(pickFor?y>=326&&y<366:y>=376&&y<410)return 123; if(y>=486&&y<510&&!inlist(OLDB,base((char*)BREED(asel)+0x202))&&!ours((char*)BREED(asel)+0x202))return 130+(x-AP)*3/(AR-AP); }
  return -1;
}
static void abutton(int4 dc,int4 x0,int4 y0,int4 x1,int4 y1,char *s,int4 on,int4 hotnow,uint4 c){ dlx_box(dc,x0,y0,x1,y1,dlx_line); dlx_box(dc,x0+1,y0+1,x1-1,y1-1,on?dlx_mix(dlx_blue,dlx_line,150):hotnow?dlx_mix(dlx_blue,dlx_line,80):dlx_blue); text(dc,s,x0+2,y0+1,x1-2,y1-1,0x25,c); }
static void put(uint4 *p,int4 w,int4 h,int4 x,int4 y,int4 how)
{ int4 a,b; for(b=0;b<h;b++)for(a=0;a<w;a++){ uint4 v=p[b*w+a],*d=&wpx[(y+b)*IW+x+a]; if(how){ int4 n=v>>24; if(!n)continue; v=n==4?v&0xffffff:dlx_mix(*d&0xffffff,v&0xffffff,n*63); } *d=v==0xff00ff?0xfe00fe:v; } }
static void adoptDraw(int4 dc,uint4 back,uint4 field)
{
  static char *T[]={"Catz","Dogz","Other"}; int4 i,k,x,y,n; uint4 deep=dlx_mix(dlx_blue,0,150),soft=dlx_mix(dlx_blue,0xffffff,165),white=0xffffff; char b[64];
  if(!abig)abig=(uint4*)sub_463ff0(MW*MH*4); bfilter(); if(top>amax())top=amax();
  dlx_flushgdi(); for(y=0;y<29;y++)for(x=0;x<IW;x++)wpx[y*IW+x]=0xff00ff; dlx_frame(dc,0,0,IW,IH); dlx_box(dc,7,29,IW-7,IH-7,back); dlx_box(dc,7,28,IW-7,29,dlx_mix(dlx_shell,0,110)); ((F2)IAT(0x5a7068))(dc,bold);
  i=((dlx_shell>>16&255)*3+(dlx_shell>>8&255)*6+(dlx_shell&255))/10; text(dc,pickFor?"Pick a Pet":"Adopt a Pet",14,2,300,29,0x24,i>120?0x082840:white);
  dlx_box(dc,IW-28,8,IW-11,23,dlx_line);dlx_box(dc,IW-27,9,IW-11,23,dlx_blue); for(i=0;i<7;i++){dlx_box(dc,IW-23+i,12+i,IW-21+i,13+i,white);dlx_box(dc,IW-17-i,12+i,IW-15-i,13+i,white);}
  for(i=0;i<3;i++)abutton(dc,14+i*100,36,114+i*100,64,T[i],atab==i,ahot==100+i,white); abutton(dc,322,36,AB+12,64,"Add Species Files",0,ahot==110,white);
  dlx_box(dc,AX,AY,AX+ACOLS*AW+1,AY+AROWS*AH+1,field);
  for(k=0;k<ACOLS*AROWS&&top*ACOLS+k<nshow;k++){ i=alist[top*ACOLS+k]; x=AX+k%ACOLS*AW;y=AY+k/ACOLS*AH; dlx_box(dc,x+1,y+1,x+AW,y+AH,i==asel?dlx_mix(dlx_blue,dlx_line,150):ahot==top*ACOLS+k?dlx_mix(dlx_blue,dlx_line,90):back); text(dc,(char*)BREED(i)+0x330,x+3,y+TH+5,x+AW-2,y+AH-2,0x8025,white); }
  if(amax()){ int4 h=AROWS*AH,b0=h*AROWS/((nshow+ACOLS-1)/ACOLS),y0; if(b0<24)b0=24; y0=AY+(h-b0)*top/amax(); dlx_box(dc,AB,AY,AB+12,AY+h,field); dlx_box(dc,AB,y0,AB+12,y0+b0,dlx_line); dlx_box(dc,AB+1,y0+1,AB+12,y0+b0,dlx_blue); }
  dlx_box(dc,AP,36,AR,36+MH+2,dlx_line); dlx_box(dc,AP+1,37,AR-1,37+MH,deep);
  if(asel<0)text(dc,"Choose a breed",AP,36,AR,36+MH,0x25,soft);
  else { text(dc,(char*)BREED(asel)+0x330,AP,228,AR,252,0x8025,0xffe27a);
    abutton(dc,AP,256,(AP+AR)/2+1,282,"Male",cand&&!candSex(),ahot==120,white); abutton(dc,(AP+AR)/2,256,AR,282,"Female",cand&&candSex(),ahot==121,white); abutton(dc,AP,286,AR,312,"Show Me Another One",0,ahot==122,white);
    if(pickFor){ dlx_box(dc,AP,326,AR,366,0x93f6ac); dlx_box(dc,AP+1,327,AR-1,365,ahot==123?0x239a5c:0x187545); text(dc,"Bring Out",AP+4,327,AR-4,365,0x25,cand?white:0x90c0a0); }
    else { text(dc,"Name",AP,318,AR,338,0x24,soft); dlx_box(dc,AP,340,AR,368,dlx_line); dlx_box(dc,AP+1,341,AR-1,367,field); { int4 q[4]={0,0,0,0}; text(dc,aname,AP+8,341,AR-6,367,0x24,white); if(aname[0])((F5)IAT(0x5a75f0))(dc,(int4)aname,-1,(int4)q,0xc20); if(!(blink&8))dlx_box(dc,AP+9+q[2],346,AP+10+q[2],362,white); }
    dlx_box(dc,AP,376,AR,410,0x93f6ac); dlx_box(dc,AP+1,377,AR-1,409,ahot==123?0x239a5c:0x187545); for(i=0,n=0;(b[n]="Adopt "[i]);i++)n++; for(i=0;aname[i]&&n<60;)b[n++]=aname[i++]; b[n]=0; text(dc,b,AP+4,377,AR-4,409,0x8025,cand?white:0x90c0a0); } }
  ((F2)IAT(0x5a7068))(dc,small); if(amsg[0])text(dc,amsg,AP,416,AR,462,0x11,0xffe27a);
  if(asel>=0&&!inlist(OLDB,base((char*)BREED(asel)+0x202))&&!ours((char*)BREED(asel)+0x202)){ text(dc,"Show it under",AP,466,AR,484,0x24,soft); for(i=0;i<3;i++)abutton(dc,AP+i*(AR-AP)/3,486,AP+(i+1)*(AR-AP)/3+(i<2),510,T[i],atab==i,ahot==130+i,white); }
  if(asel<0){ para(dc,"Every pet is one of a kind. Choose a breed and see who is waiting.\n\nAdd Species Files takes .cat and .dog files made for Petz. Only add files from people you trust: they are little programs.",AP,236,AR-AP,soft); }
  dlx_flushgdi();
  for(k=0;k<ACOLS*AROWS&&top*ACOLS+k<nshow;k++){ uint4 *p=thumb(alist[top*ACOLS+k],0); if(p)put(p,TW,TH,AX+k%ACOLS*AW+3,AY+k/ACOLS*AH+3,1); }
  if(cand&&dlx_look_sprite((int4)cand,abig,MW,MH,aturn&255,deep))put(abig,MW,MH,AP+1,37,0);
}
static int4 adoptTick(void)                                            /* 1 = draw again */
{
  int4 k; aturn+=2; if(dlx_adopt_dialog)return 0;
  { int4 t0=((int4(__stdcall*)(void))IAT(0x5a71f4))(),any=0; for(k=0;k<ACOLS*AROWS&&top*ACOLS+k<nshow;k++)if(!thumb(alist[top*ACOLS+k],0)){ thumb(alist[top*ACOLS+k],1); any=1; if(((int4(__stdcall*)(void))IAT(0x5a71f4))()-t0>60)return 1; } if(any)return 1; }
  if(asel>=0&&!cand&&atry<40){ atry++; if(!candNew(asel)){atry=99;adoptNote("The game can't open this species.");} else if(wantsex>=0&&candSex()!=wantsex){ if(atry<40)candEnd(); else adoptNote(wantsex?"There are no females here.":"There are no males here."); } }
  return asel>=0;
}
static int4 movedIn;
static void adoptGo(void)
{
  int4 id; char was[34]; int4 i;
  if(pickFor){ int4 *a=pickFor,k=pickSlot,b=asel; if(!cand)return; useDice=candDice; dlx_inv_close(); a[0xf41]=k; if(Sprite_Adpt__LoadPetz(a,3000+b,true,true)&&(b=a[0xf3c+k*4])){ extern int4 __cdecl dlx_name_for(int4*,int4,char*); dlx_name_for((int4*)(b+0x3694),*(int4*)(*(int4*)(b+0x4b64)+0x5bbb0)&1,(char*)b+0x3696); } useDice=0; return; }   /* comes out here as it always did; the certificate does the rest */
  if(!cand||!(id=adoptNow()))return; for(i=0;(was[i]=aname[i]);i++); dlx_inv_close();
  if(*(int4*)A(0x66a820)==Oberon__GetArea((int4*)A(0x66a810),"Adoption Center"))sub_4ceb10((int4*)A(0x66a810),A(0x63aebc));
  movedIn=id; { static char line[80]; ((int4(__cdecl*)(int4,int4,int4))IAT(0x5a7324))((int4)line,(int4)"%s has moved in!",(int4)was); dlx_notice(line); }
}
/* also when the window is closed: the new pet comes out of the door */
static void adoptAlways(void)
{
  if(movedIn&&!dlx_pet_sprite(movedIn)){ int4 id=movedIn; movedIn=0; if(dlx_petz_out()<8)dlx_pet_toggle(id); }
}
int4 __cdecl dlx_adopt_pick(int4 *a,int4 slot){ if(!dlx_on())return 0; dlx_adopt_open(); if(!open||fishTab!=ADOPT)return 0; pickFor=a; pickSlot=slot; draw(); return 1; }
void __cdecl dlx_adopt_dice(void){ if(useDice)((int4(__cdecl*)(uint4))IAT(0x5a73d4))(useDice); }
int4 dlx_debug_adopt(int4 i,int4 sex,char *name){ int4 k; if(i<0){dlx_adopt_open();return NBREED;} if(!open)dlx_adopt_open(); atab=btab(i); pickBreed(i); wantsex=sex; for(k=0;k<30&&name[k];k++)aname[k]=name[k]; if(k)aname[k]=0; return 1; }
static int4 adoptMessage(uint4 msg,uint4 wp,int4 x,int4 y)
{
  int4 k,n; if(msg==0x100&&dlx_pass(wp))return 0;
  switch(msg){
  case 0x200: if(drag){ top=(y-AY)*(amax()+1)/(AROWS*AH); if(top<0)top=0; if(top>amax())top=amax(); draw(); return 0; } k=aat(x,y); if(k!=ahot){ahot=k;draw();} return 0;
  case 0x202: drag=0; return 1;
  case 0x20a: k=top+((int4)wp>0?-1:1); if(k<0)k=0; if(k>amax())k=amax(); if(k!=top){top=k;ahot=aat(x,y);draw();} return 1;
  case 0x204: if(x<0||y<0||x>=IW||y>=IH){dlx_inv_close();return 2;} return 1;
  case 0x201: case 0x203:
    if(x<0||y<0||x>=IW||y>=IH||(x>=IW-30&&y<26)){dlx_inv_close();return 2;} if(x>=AB-3&&x<AB+14&&y>=AY&&amax()){drag=1;return 1;}
    k=aat(x,y); if(k<0)return 1;
    if(k<100)pickBreed(alist[k]); else if(k<103){ if(atab!=k-100){atab=k-100;top=0;} } else if(k==110)addFiles();
    else if(k==120||k==121){ wantsex=k-120; atry=0; amsg[0]=0; if(cand&&candSex()!=wantsex)candEnd(); } else if(k==122){ candEnd(); atry=0; amsg[0]=0; }
    else if(k==123)adoptGo(); else if(k>=130){ bmove(asel,k-130); atab=k-130; bfilter(); for(n=0;n<nshow;n++)if(alist[n]==asel)top=n/ACOLS; if(top>amax())top=amax(); }
    if(open)draw(); return 1;
  case 0x100: if(wp==0x1b)dlx_inv_close(); else if(wp==13&&asel>=0){ adoptGo(); if(open)draw(); } else if(wp==0x21||wp==0x22){ top+=wp==0x22?AROWS:-AROWS; if(top>amax())top=amax(); if(top<0)top=0; draw(); } return 1;
  case 0x102: if(asel<0||pickFor)return 1; for(n=0;aname[n];n++); if(wp==8){ if(n)aname[n-1]=0; } else if(wp>=32&&n<28&&wp!=127&&!inlist("|\\|/|:|*|?|\"|<|>|",(char[2]){(char)wp,0})&&wp!='|'){ aname[n]=wp;aname[n+1]=0; } blink=0; draw(); return 1;
  }
  return 1;
}
