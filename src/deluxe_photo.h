/* PETZ DELUXE - the photo window (part of deluxe_dlg.c): a switch for every pet that is out, with or without the room, one button.
   The petz that will be in the picture have a green line around them in the game (deluxe_fps.c); the picture itself never has it.
   Pictures are .png files in PetzPix; without the room everything around the petz is see-through. */
enum { PH_PET=28600,PH_BG=28620,PH_TAKE,PH_PIC,PH_SAY,PH_CARD,PH_NONE };
#define MAXPH 8
int4 dlx_photo; static int4 phid[MAXPH],phn=-1,phoff[24],phnoff,phbm,phlast; extern int4 *dlx_out_pet(int4);
extern uint4 *__cdecl dlx_shoot(int4 room,int4 *w,int4 *h); extern int4 __cdecl dlx_png(const char*,const uint4*,int4,int4,int4); extern void __cdecl dlx_notice(char*); extern void dlx_redraw(int4,int4,int4,int4);
extern void __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4);
int4 __cdecl dlx_photo_has(int4 id){ int4 i; for(i=0;i<phnoff;i++)if(phoff[i]==id)return 0; return 1; }
static void phswitch(int4 id,int4 on){ int4 i; for(i=0;i<phnoff;i++)if(phoff[i]==id)break; if(on){ if(i<phnoff)phoff[i]=phoff[--phnoff]; } else if(i==phnoff){ if(phnoff==24){ for(i=1;i<24;i++)phoff[i-1]=phoff[i]; phnoff--; } phoff[phnoff++]=id; } dlx_redraw(-4000,-4000,4000,4000); }
static void phlist(int4 h)                                             /* who is out now */
{ int4 i,n=0,id[MAXPH],same; char *nm[MAXPH]; for(i=0;i<400&&n<MAXPH;i++){ int4 *p=dlx_out_pet(i); if(!p)continue; id[n]=*(int2*)((char*)p+0x3694); nm[n++]=(char*)p+0x3696; } same=n==phn; for(i=0;i<n&&same;i++)same=id[i]==phid[i]; if(same)return;
  phn=n; for(i=0;i<MAXPH;i++){ int4 c=item(h,PH_PET+i); if(i<n){ phid[i]=id[i]; settext(P(c),nm[i]); P(c)->check=dlx_photo_has(id[i]); P(c)->st|=0x10000000; } else P(c)->st&=~0x10000000; } { int4 c=item(h,PH_NONE); if(n)P(c)->st&=~0x10000000; else P(c)->st|=0x10000000; } dirt(h); }
/* the picture, smaller if it has to be, in the field of the window */
static void phshow(int4 h,const uint4 *px,int4 w,int4 ht)
{
  int4 c=item(h,PH_PIC),mw=P(c)->w-2,mh=P(c)->h-2,x,y,k,a,b,sw,sh,dc,bm; uint4 *q; if(phbm)((F1)IAT(0x5a70bc))(phbm); phbm=0; dc=dlx_dib(P(c)->w,P(c)->h,&q); bm=((F2)kern("gdi32.dll","GetCurrentObject"))(dc,7); ((F1)IAT(0x5a70b4))(dc); if(!bm)return; sw=w;sh=ht; if(sw>mw){sh=sh*mw/sw;sw=mw;} if(sh>mh){sw=sw*mh/sh;sh=mh;} if(sw<1)sw=1; if(sh<1)sh=1;
  for(y=0;y<P(c)->h;y++)for(x=0;x<P(c)->w;x++){ int4 X=x-1-(mw-sw)/2,Y=y-1-(mh-sh)/2,s[4]={0,0,0,0},n=0,edge=!x||!y||x==P(c)->w-1||y==P(c)->h-1; uint4 back=edge?dlx_line:((x>>3)+(y>>3))&1?0xd8d8d8:0xf4f4f4; if(!edge&&X>=0&&Y>=0&&X<sw&&Y<sh){ int4 x0=X*w/sw,x1=(X+1)*w/sw,y0=Y*ht/sh,y1=(Y+1)*ht/sh; if(x1<=x0)x1=x0+1; if(y1<=y0)y1=y0+1;
      for(b=y0;b<y1;b++)for(a=x0;a<x1;a++){ uint4 v=px[b*w+a],al=v>>24; s[0]+=(v&255)*al;s[1]+=(v>>8&255)*al;s[2]+=(v>>16&255)*al;s[3]+=al; n++; } { uint4 r=0; for(k=0;k<3;k++)r|=(uint4)((s[k]+(back>>k*8&255)*(255*n-s[3]))/(255*n))<<k*8; back=r; } } q[y*P(c)->w+x]=back; }
  dlx_flushgdi(); phbm=bm; P(c)->img=bm; P(c)->imgkind=0; dirt(h);
}
/* for the postcards of 2002: a picture they can hold, on white */
static void phdib(const uint4 *px,int4 w,int4 h)
{
  int4 mw=w,mh=h,x,y,st,g,*b; if(mw>430){mh=mh*430/mw;mw=430;} if(mh>304){mw=mw*304/mh;mh=304;} if(mw<1)mw=1; if(mh<1)mh=1; st=(mw*3+3)&~3; if(*(int4*)A(0x65975c)){ ((F1)IAT(0x5a71d0))(*(int4*)A(0x65975c)); *(int4*)A(0x65975c)=0; }
  g=((F2)kern("kernel32.dll","GlobalAlloc"))(0x42,40+st*mh); if(!g)return; b=(int4*)((F1)kern("kernel32.dll","GlobalLock"))(g); b[0]=40;b[1]=mw;b[2]=mh;b[3]=1|24<<16;b[5]=st*mh;
  for(y=0;y<mh;y++)for(x=0;x<mw;x++){ uint4 v=px[(y*h/mh)*w+x*w/mw],a=v>>24; uint1 *o=(uint1*)(b+10)+(mh-1-y)*st+x*3; o[0]=((v&255)*a+255*(255-a))/255;o[1]=((v>>8&255)*a+255*(255-a))/255;o[2]=((v>>16&255)*a+255*(255-a))/255; }
  ((F1)kern("kernel32.dll","GlobalUnlock"))(g); *(int4*)A(0x65975c)=g;
}
static int4 phexists(const char *f){ return ((F1)kern("kernel32.dll","GetFileAttributesA"))((int4)f)!=-1; }
static void phtake(int4 h)
{
  char f[700],s[80]; int4 w,ht,n,i,room=P(item(h,PH_BG))->check; uint4 *px; for(n=i=0;i<phn;i++)n+=dlx_photo_has(phid[i]); if(!n){ h_setitemtext(h,PH_SAY,(int4)(phn?"Choose at least one pet.":"Bring a pet out first.")); return; }
  px=dlx_shoot(room,&w,&ht); if(!px){ h_setitemtext(h,PH_SAY,(int4)"These petz can't be seen right now."); return; }
  SPR((int4)f,(int4)"%s\\PetzPix",Get_ShlGlobals()+0x38); ((F2)kern("kernel32.dll","CreateDirectoryA"))((int4)f,0);
  for(n=phlast;n<100000;n++){ SPR((int4)f,(int4)"%s\\PetzPix\\petz%d.png",Get_ShlGlobals()+0x38,n); if(phexists(f))continue; SPR((int4)f,(int4)"%s\\PetzPix\\petz%d.bmp",Get_ShlGlobals()+0x38,n); if(!phexists(f))break; } phlast=n+1; SPR((int4)f,(int4)"%s\\PetzPix\\petz%d.png",Get_ShlGlobals()+0x38,n);
  if(dlx_png(f,px,w,ht,!room)){ extern void __cdecl dlx_award_photo(void); extern void __cdecl PushEventToAllPetz(int4,int4*,int4*,int4*); extern int4 __cdecl Get_g_CursorSprite(void),Get_EmptySprite(void); SPR((int4)s,(int4)(dlx_phone?"petz%d.png is in your gallery":"Saved as petz%d.png in PetzPix"),n); h_setitemtext(h,PH_SAY,(int4)s); phshow(h,px,w,ht); phdib(px,w,ht); h_enable(item(h,PH_CARD),1); dlx_award_photo(); PushEventToAllPetz(0x30,(int4*)Get_EmptySprite(),(int4*)Get_g_CursorSprite(),0); if(dlx_phone)dlx_ask_at(10,f); }
  else { h_setitemtext(h,PH_SAY,(int4)"The picture could not be saved."); }
  PetzDelete(px); dlx_redraw(-4000,-4000,4000,4000);
}
static void phclose(int4 h){ dlx_photo=0; phn=-1; ending(h); if(phbm)((F1)IAT(0x5a70bc))(phbm); phbm=0; dlx_redraw(-4000,-4000,4000,4000); }
extern char fn_417010[] __asm__("_sub_417010@16");
static int4 __stdcall photoproc(int4 h,int4 m,int4 a,int4 b)
{
  int4 id=a&0xffff,g=Get_ShlGlobals(); if(m==0x110){ P(item(h,PH_BG))->check=*(char*)(g+0x3e5)!=0; h_enable(item(h,PH_CARD),*(int4*)A(0x65975c)!=0); phn=-1; phlist(h); return 1; }
  if(m==0x10||m==0x111&&id==2){ phclose(h); return 1; } if(m!=0x111||(uint4)a>>16)return 0;
  if(id>=PH_PET&&id<PH_PET+MAXPH&&id-PH_PET<phn){ phswitch(phid[id-PH_PET],P(item(h,id))->check); return 1; }
  if(id==PH_BG){ *(char*)(g+0x3e5)=P(item(h,PH_BG))->check!=0; CDataFile__SetInstData((int4*)A(0x6658d0),(char*)A(0x63bacc),(void*)(g+0x3e5),1,3); return 1; }
  if(id==PH_TAKE||id==1){ phtake(h); return 1; }
  if(id==PH_CARD&&*(int4*)A(0x65975c)){ phclose(h); ((F5)IAT(0x5a74bc))(*(int4*)(g+0x518),0xe1,*(int4*)(g+0x540),(int4)fn_417010,0); return 1; }
  return 0;
}
void __cdecl dlx_photo_tick(void){ dlx_file_tick(); if(dlx_photo){ if(!is(dlx_photo)){ dlx_photo=0; return; } phlist(dlx_photo); } }
/* 1 = this window is there; 0 = the one of 2002 has to do it (Desktop Mode) */
int4 __cdecl dlx_photo_open(void)
{
  static uint2 t[900]; uint2 *e=t; const char *s="Petz Photo"; int4 h,i; if(!dlx_on()||dlx_desk||!dlx_ready()||ntop>=10)return 0; if(dlx_photo&&is(dlx_photo)){ phtake(dlx_photo); return 1; }
  __builtin_memset(t,0,sizeof t); *(int4*)t=0x90c800c0; t[7]=292;t[8]=158; e=t+9; *e++=0; *e++=0; while(*s)*e++=(uint1)*s++; *e++=0; *e++=8; for(s="MS Sans Serif";*s;)*e++=*s++; *e++=0;
  e=fput(e,t,0x7,6,4,118,130,0xffff,0x80,"Petz in the Picture"); for(i=0;i<MAXPH;i++)e=fput(e,t,0x10003,14,16+i*14,104,12,PH_PET+i,0x80,""); e=fput(e,t,0,14,18,104,20,PH_NONE,0x82,"No petz are out.");
  e=fput(e,t,0x80000e,130,8,154,94,PH_PIC,0x82,""); e=fput(e,t,0x10003,132,106,150,12,PH_BG,0x80,"Include Background"); e=fput(e,t,1,130,122,154,10,PH_SAY,0x82,"");
  e=fput(e,t,0x10001,130,137,154,16,PH_TAKE,0x80,"Take Picture"); e=fput(e,t,0x10000,6,138,58,14,PH_CARD,0x80,"Postcards..."); e=fput(e,t,0x10000,68,138,56,14,2,0x80,"Close");
  dlx_note("photo",0); dlx_tip_off(); h=build(t,0,0,(int4)photoproc,0,0,0); if(!h)return 0; P(h)->shown=1; P(h)->st|=0x10000000; P(h)->dirty=1; P(h)->born=now(); dlx_photo=h; { int4 *q=(int4*)A(0x66a820); (void)q; } dlx_dlg_tick(); P(h)->ox=dlx_w-P(h)->W-12; P(h)->oy=12; P(h)->dirty=1; dlx_redraw(-4000,-4000,4000,4000); dlx_dlg_tick(); return 1;
}
