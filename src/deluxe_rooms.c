#include "petz.h"
#include "dlx_bench.h"
/* DELUXE: view-dependent additions, owned until the Area is destroyed.
   Never put pointers in the original DLL objects' spare fields. */
extern int4 dlx_w,dlx_wide,dlx_desk;
extern uint4 dlx_scene_hash;
extern int4 __cdecl sub_463ff0(int4);
extern void __cdecl PetzDelete(void *);
extern int4 __thiscall Ledge__ctor(int4*,int4*,bool,bool);
extern void __thiscall Ledge__dtor(int4*);
extern int4 __thiscall Ledge__SetBounds(int4*,int4*);
extern void __thiscall Area__AddLedge(int4*,int4*);
extern void __thiscall Area__RemoveLedge(int4*,int4*);
/* An area can stay alive in the background while another one opens. */
typedef struct {int4 *area,*ledges[3],extension;} Room;
static Room rooms[32];
static Room *current;
#define owner (current->area)
#define extra (current->ledges)
#define previous (current->extension)
static Room *room_for(int4 *a,int4 create){
    Room *free=0;
    for(int i=0;i<32;i++){
        if(rooms[i].area==a)return rooms+i;
        if(!rooms[i].area)free=rooms+i;
    }
    if(!create||!free)return 0;
    free->area=a;
    return free;
}
static int contains24(char *name,const char *word){
  for(int i=0;name&&name[i];i++){
    int j=0;
    while(word[j]&&name[i+j]&&((name[i+j]|32)==word[j]))j++;
    if(!word[j])return 1;
  }
  return 0;
}
static int4 family(uint4 h){return h==0x9b3fcc8du||h==0x337b4254u||h==0xe2852d86u;}
static int4 kitchen(uint4 h){return h==0x69de81abu||h==0xa6d7c2cau;}
static int4 registered(int4 *l){
    int4 **v=(int4**)owner[0x196];
    if(v)for(int i=0;i<owner[0x197];i++)if(v[i]==l)return 1;
    return 0;
}
static void remove_extra(int4 slot){
    int4 *l=extra[slot];
    if(!l)return;
    extra[slot]=0;
    if(registered(l))Area__RemoveLedge(owner,l);
    if(!l[7])return;                                                  /* the room took it down already (when the game closes): nothing left to free */
    Ledge__dtor(l);
    PetzDelete(l);
}
void __cdecl dlx_room_end(int4 *a){
    if(!a)return;
    Room *saved=current;
    current=room_for(a,0);
    if(!current){current=saved;return;}
    /* the scene's own destructor ran first and destroyed every ledge of the room, ours too:
       they are only forgotten here, their memory must not even be looked at */
    for(int4 i=2;i>=0;i--)extra[i]=0;
    owner=0;previous=0;
    current=saved;
}
static void ledge(int4 slot,int4 left,int4 right,int4 top){
    int4 r[4]={left,top,right,top+6},*l=extra[slot];
    if(right-left<50){
        if(l && !l[11] && !l[8] && l[1]==(int4)l)remove_extra(slot);
        else if(l)*(uint1*)((char*)l+0x29)=0;
        return;
    }
    if(!l){
        l=(int4*)sub_463ff0(0x30);
        if(!l)return;
        Ledge__ctor(l,r,true,true);
        extra[slot]=l;
        Area__AddLedge(owner,l);
    }else{
        *(uint1*)((char*)l+0x29)=1;
        Ledge__SetBounds(l,r);
        if(!registered(l))Area__AddLedge(owner,l);
    }
}
/* Extend only regions that touch an original outer edge. These are the
   scene's interaction rectangles, separate from the floor material map.
   Keep the cached region bounds and random point weights in sync. */
static void regions(int4 *a,int4 extension){
    if(!a[0x19a]||a[0x19b]<1||a[0x19b]>31)return;
    for(int4 i=0;i<a[0x19b];i++){
        int4 *reg=(int4*)a[0x19a]+13*i;
        if(reg[11]||!reg[0]||!reg[3]||reg[1]!=reg[4])continue;
        for(int4 j=0;j<reg[1];j++){
            int4 *r=(int4*)reg[0]+4*j;
            if(r[2]<=r[0] || r[3]<=r[1])continue;
            if(r[0]==-previous || r[0]==0)r[0]=-extension;
            if(r[2]==1024+previous || r[2]==1024)r[2]=1024+extension;
            ((int4*)reg[3])[j]=(r[2]-r[0])*(r[3]-r[1]);
            if(j==0||r[0]<reg[7])reg[7]=r[0];
            if(j==0||r[2]>reg[9])reg[9]=r[2];
        }
    }
    previous=extension;
}
void __cdecl dlx_room_tick(void){
    int4 *a=*(int4**)A(0x66a820);
    if(!a||dlx_desk)return;
    current=room_for(a,dlx_wide);
    if(!current)return;
    int4 e=dlx_wide&&dlx_w>1024&&dlx_w<=1920?(dlx_w-1024)/2:0;
    extern int4 dlx_fishing_room(int4*);
    int location=dlx_fishing_room(a);
    if(location==1||location==2){
        if(!a[0x197]) {
            if(location==1)ledge(2,BENCH_L,BENCH_R,BENCH_Y);
            else ledge(2,400,624,332);
        }
        return;
    }
    if(e||previous)regions(a,e);
    int4 right=1024+e;
    int4 **list=(int4**)a[0x196];
    if(!list && a[0x197])return;
    /* A newly loaded or relit scene can replace the background hash.
       Verify the two native Kitchen ledges before using their geometry. */
    int4 counter=0,shelf=0;
    for(int i=0;i<a[0x197];i++){
        int4 *l=list[i];
        if(!l)continue;
        if(l[3]==641&&l[4]==175&&l[6]==178)counter=1;
        if((l[3]==755||l[3]==734)&&l[4]==85&&l[6]==89)shelf=1;
    }
    char *scene=(char*)a+0x32a;
    if(contains24(scene,"west")||contains24(scene,"wild")){
        if(e)ledge(0,1010,right,430);
        return;
    }
    if((counter&&shelf)||(!family(dlx_scene_hash)&&kitchen(dlx_scene_hash)&&counter)){
        for(int4 i=0;i<a[0x197];i++){
            int4 *l=list[i];
            if(!l)continue;
            /* Continue the counter across the stove, preserving the sink gap. */
            if(l[3]==641&&l[4]==175&&l[6]==178)
                Ledge__SetBounds(l,(int4[]){641,175,right,178});
            if(l[4]==85&&l[6]==89&&(l[3]==755||l[3]==734))
                Ledge__SetBounds(l,(int4[]){734,85,889,89});
        }
        ledge(0,-e,15,162);
        ledge(1,1260,right<1418?right:1418,85);
    }else if(family(dlx_scene_hash)){
        ledge(2,807,right<1100?right:1100,218);
    }
}
/* DELUXE: only the installed cushion can request the resting pose. */
int4 __cdecl dlx_on_cushion(int4 *l){
    extern int4 dlx_fishing_room(int4*);
    int4 *room=*(int4**)A(0x66a820);
    if(l && dlx_fishing_room(room)==1 && l[3]==BENCH_L && l[4]==BENCH_Y)return 1;
    return l && current && owner==*(int4**)A(0x66a820) && extra[2]==l &&
           family(dlx_scene_hash) && l[5]-l[3]>=100 && *(uint1*)((char*)l+0x29);
}
/* Woven blue sill pad in the room's 24-bit bottom-up drawing port. */
void __cdecl dlx_sill(uint1 *bits,uint4 h){
    if(!family(h))return;
    for(int4 x=802;x<1104;x++){
        int4 edge=x-802;if(1103-x<edge)edge=1103-x;
        int4 round=edge<8?(8-edge)*(8-edge)/8:0;
        for(int4 y=216+round;y<242-round;y++){
            uint1 *p=bits+((767-y)*1920+448+x)*3;
            int4 shade=(y<220?34:y<228?12:y<237?-10:-36);
            if(((x/8+y/5)&1))shade+=10;
            if(y==221||y==234||x%32<2)shade+=23;
            if(y==237&&x%6<4)shade+=70;
            if(edge==0||y==216+round||y==241-round)shade=-51;
            shade+=((x*13+y*31+x*y)%13)-6;
            int4 light=h==0x337b4254u?6:10;
            if(shade>86)shade=86;
            p[0]=(169+shade)*light/10;p[1]=(123+shade)*light/10;p[2]=(86+shade)*light/10;
        }
    }
}

/* DELUXE: side panels have no authored hanging region. Keep the center
   unchanged and check the entire footprint against the local floor. */
int4 __cdecl dlx_side_wall(int4 *r){
    int4 *a=*(int4**)A(0x66a820);
    if(!a||dlx_desk)return 0;
    extern int4 dlx_pond_open;
    char *name=(char*)a+0x32a;
    int x=(r[0]+r[2])/2,y=(r[1]+r[3])/2;
    int pond=dlx_pond_open || contains24(name,"the pond") || contains24(name,"the river");
    if(pond||contains24(name,"beach")||contains24(name,"snow"))return -1;
    if(contains24(name,"yard") && (y<95||x<0||x>1023))return -1;
    if(contains24(name,"circus")||contains24(name,"carnival")){
      if(y<314)return -1;
    }
    if(contains24(name,"temple")){
      if(y>=110&&y<=289&&((x>=76&&x<=297)||(x>=790&&x<=1023)))return 1;
      if(y<370&&(x<305||x>763))return -1;
    }
    if(contains24(name,"west")||contains24(name,"wild")){
      if(x<-5&&y>150&&y<454)return 1;
      if(x>1024&&y>=52&&y<441)return 1;
      if(x>=55&&x<=492&&y>=35&&y<420)return 1;
      if(x>=610&&x<=1014&&y>=240&&y<450)return 1;
    }
    if(contains24(name,"castle")&&x>=285&&x<=770&&y>=50&&y<=360)return 1;
    if(contains24(name,"haunted")&&x>=325&&x<=713&&y>=159&&y<322)return 1;
    if((contains24(name,"salon")||contains24(name,"parlor"))&&x>=345&&x<=687&&y>61&&y<335)return 1;
    if(contains24(name,"arab")&&x>=260&&x<=779&&y>50&&y<345)return 1;
    if(!a||dlx_desk||!dlx_wide||dlx_w<=1024||dlx_w>1920)return 0;
    int4 e=(dlx_w-1024)/2;
    if((r[0]>=0&&r[2]<=1024)||r[0]<-e||r[2]>1024+e||
       r[0]>=r[2]||r[1]<0||r[1]>=r[3]||r[3]>768)return 0;
    for(int4 x=r[0];x<r[2];x++){
        int4 pt[2]={x,r[3]};
        int4 floor=((int4(__thiscall*)(int4*,int4*))(*(int4*)(*a+0xbc)))(a,pt);
        if(r[3]>floor)return 0;
    }
    return 1;
}

/* DELUXE: DoorA stores height, width, then bottom-up scanlines. Add
   columns at the left of each row. Interior and handle use room coordinates.
   Leave the other filmstrip groups and all click masks in place. */
uint1 *dlx_fridge_rim(uint1 *b,int4 size,char *name){
    if(!b||size!=372002)return 0;
    if(*(int4*)b!=4 || *(int4*)(b+4)!=0 || *(int4*)(b+8)!=218802 ||
       *(int4*)(b+12)!=0x38ca5 || *(int4*)(b+16)!=0x44a75 ||
       *(int4*)(b+27)!=32 || *(int4*)(b+31)!=1 ||
       *(int4*)(b+35)!=0 || *(int2*)(b+43)!=366 || *(int2*)(b+45)!=236 ||
       *(int4*)(b+59)!=218759 || *(int4*)(b+63)!=218759)return 0;
    /* Environment modules can request this group by a qualified path. */
    if(!name)return 0;
    const char *part=name;
    for(int i=0;i<260 && name[i];i++)
      if(name[i]=='/'||name[i]==92)part=name+i+1;
    char *key="KITCHEN_CABINETA";
    for(int i=0;key[i];i++){
      int ch=(uint1)part[i];if(ch>='a'&&ch<='z')ch-=32;
      if(ch!=key[i])return 0;
    }
    enum { height=366,width=236,span=32,first=67,end=218822 };
    uint1 *dst=(uint1*)sub_463ff0(size+height*(span*3+2));
    if(!dst)return 0;
    int from=first,to=first;
    for(int i=0;i<first;i++)dst[i]=b[i];
    for(int row=0;row<height;row++){
        int begin=from;
        for(int x=0;x<width;){
            if(from>=end)goto invalid;
            int tag=b[from++],len=tag&127;
            if(tag==128){
                if(from>=end)goto invalid;
                len=b[from++];
            }else if(tag<128){
                if(!len)len=128;
                from+=3*len;
            }
            if(len<=0 || x+len>width || from>end)goto invalid;
            x+=len;
        }
        /* The door is a tilted slab.  In 2002 the edge of the screen cut off its left side from the 205th row up: its
           outline goes on in the same direction to the top and ends in a round corner like the one at the bottom. */
        int join=-1,n=0;
        if(row<205){ int out=(205-row)*143/1000-2,c=26-row; if(c>0){ int q=26*26-c*c,h=0; while((h+1)*(h+1)<=q)h++; out-=26-h; } n=out>span?span:out; }
        int seam=begin,skip=0;
        while(seam<from && b[seam]>=128){ int run=b[seam++]; skip+=run==128?b[seam++]:run-128; }
        if(n<2||skip>1||seam+6>=from)dst[to++]=128+span;
        else{
            int sample=seam; if(!skip&&(b[seam]==0||b[seam]>1)){ sample+=3; join=seam+1; }       /* the old outline becomes part of the door */
            int red=b[sample+3],green=b[sample+2],blue=b[sample+1];
            if(n<span)dst[to++]=128+span-n;
            dst[to++]=n;
            for(int u=0;u<n;u++){
                int d=(n-u)*256/n,k=256-d*d/256*90/256;
                if(u==0||row==0){ dst[to++]=7;dst[to++]=50;dst[to++]=54; }
                else{ dst[to++]=blue*k>>8; dst[to++]=green*k>>8; dst[to++]=red*k>>8; }
            }
        }
        for(int i=begin;i<from;i++){
            if(join>=0 && i>=join && i<join+3)dst[to++]=b[i+3];
            else dst[to++]=b[i];
        }
    }
    if(from!=end)goto invalid;
    int added=to-from;
    for(int i=end;i<size;i++)dst[i+added]=b[i];
    for(int i=8;i<=16;i+=4)*(int4*)(dst+i)+=added;
    *(int2*)(dst+35)=-span;
    *(int2*)(dst+45)+=span;
    *(int4*)(dst+59)+=added;
    *(int4*)(dst+63)+=added;
    return dst;
invalid:
    PetzDelete(dst);
    return 0;
}
/* DELUXE: project the original ship course across the visible sea.
   Translate the hull as a unit and keep the original script coordinates. */
int4 __cdecl dlx_is_ship(int4 *s){
    if(!dlx_wide||dlx_desk||dlx_w<=1024||dlx_w>1920||
       ((uint4)*s&65535)!=0x4640)return 0;
    int4 module=((int4(__stdcall*)(char*))(*(int4*)A(0x5a70d8)))("South Seas.env");
    return module && *s==module+0x4640;
}
void __cdecl dlx_ship_rect(int4 *s,int4 *r){
    if(!dlx_is_ship(s))return;
    int4 width=r[2]-r[0];
    if(width<=0||width>1024)return;
    int4 dx=(r[0]+r[2]-1024)*(dlx_w-1024+width+2)/2048;
    r[0]+=dx;r[2]+=dx;
}
/* Mr Knight's game (rock, paper, scissors): the score stands in the middle between the two alcoves, the three signs in a row under it.
   In 2002 they were in the left corner, half behind each other. */
void __cdecl dlx_knight(int4 *r,int4 sign){ int4 dx=sign?306:407,dy=sign?10:4; if(r[0]>=r[2]||r[2]>420)return; r[0]+=dx;r[2]+=dx;r[1]+=dy;r[3]+=dy; }
/* at the start of the game the waiting knight's head and arm stayed for a moment behind the new ones */
static int4 begins(const char *s,const char *t){ while(*t)if(*s++!=*t++)return 0; return 1; }
int4 dlx_knight_waits(int4 *s)
{
  int4 i,n; static int4 was; if(*(int2*)((char*)s+0x3694)<4000||!begins((char*)s+0x3696,"KnightHost"))return 0; n=*(int4*)A(0x66a860);
  for(i=0;i<n;i++){ int4 *t=(*(int4***)A(0x66a85c))[i]; if(!t||*(char*)((char*)t+0x136)||*(int2*)((char*)t+0x3694)<4000||t[0x50]>=t[0x52])continue; if(begins((char*)t+0x3696,"Knight_Arm")||begins((char*)t+0x3696,"Knight_Head"))break; }
  if((i<n)!=was){ extern void dlx_redraw(int4,int4,int4,int4); was=i<n; dlx_redraw(s[0x50]-60,s[0x51]-60,s[0x52]+60,s[0x53]+60); } return i<n;
}
