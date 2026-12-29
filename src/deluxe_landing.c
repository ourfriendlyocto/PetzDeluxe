#include "petz.h"
/* DELUXE: evaluate the path between two simulation steps, not render frames.
   Only positions are remembered. A ledge is always selected from the current
   area because a window can disappear while the pet is falling. */
extern int4 __cdecl dlx_fence_y(int4*,int4);
extern int4 __cdecl dlx_platform_hit(int4*,int4*,int4,int4);
extern int4 __cdecl dlx_is_shelf(int4*);
extern int4 dlx_desk,dlx_h;
#define VT(p,n) (*(int4*)(*(p)+(n)))
typedef struct {int4 *pet,x,y;} Drop;
static Drop drops[16];
static int4 *landing(int4 *p,int4 **list,int4 count,int4 x0,int4 y0,int4 x,int4 y,int4 first){
    if(!list || (!first && y<=y0))return 0;
    int4 *best=0,bestY=0;
    for(int4 i=0;i<count;i++){
        int4 *l=list[i];
        if(!l || !*(uint1*)((char*)l+0x29) || l[3]>=l[5] || l[4]>l[6])continue;
        int4 top=dlx_fence_y(l,x);
        int4 cx=x;
        if(!first && top>=y0 && top<y){
            cx=x0+(x-x0)*(top-y0)/(y-y0);
            top=dlx_fence_y(l,cx);
        }
        int4 desk=dlx_platform_hit(p,l,cx,y);
        if(desk<0 || cx<l[3]-8 || cx>=l[5]+8)continue;
        if(dlx_is_shelf(l)){
            /* Wait for contact. Starting the grab pose 36px above
               the shelf made the body stretch towards it. */
            int4 line=top+5;
            if(first?(line<y-8||line>y+8):(line<y0-4||line>y+4))continue;
        }else if(first){
            if(!desk && (top<y-8 || top>y+150))continue;
        }else if(top<y0-4 || top>y+36)continue;
        if(!best || top<bestY){best=l;bestY=top;}
    }
    return best;
}
int4 __cdecl dlx_drop_target(int4 *p,int4 first,int4 done){
    Drop *d=0,*freeSlot=0;
    for(int4 i=0;i<16;i++){
        if(drops[i].pet==p){d=drops+i;break;}
        if(!drops[i].pet)freeSlot=drops+i;
    }
    if(done){if(d)d->pet=0;return 0;}
    int4 *a=*(int4**)A(0x66a820);
    if(!a || (int2)p[0x1240]!=-1 || p[0xed9]!=(int4)a){
        if(d)d->pet=0;
        return 0;
    }
    if(!d){if(!first||!freeSlot)return 0;d=freeSlot;d->pet=p;}
    int4 foot[2],other[2];
    for(int i=0;i<2;i++){
        int4 part=((int4(__thiscall*)(int4*,int4))VT(p,0xe8))(p,i?6:8);
        ((int4(__thiscall*)(int4*,int4*,int4))VT(p,0xf8))(p,i?other:foot,part);
    }
    int4 x=(foot[0]+other[0])/2,y=foot[1];
    if(dlx_desk && p[0x53]>y && p[0x53]>p[0x51])y=p[0x53];
    int4 *l=landing(p,(int4**)a[0x196],a[0x197],d->x,d->y,x,y,first);
    d->x=x;d->y=y;
    /* The exit callback clears this slot after the landing is accepted. */
    return (int4)l;
}
/* A jump down starts within BeOnLedge. Its exit flag is set before
   the jump animation runs, several ticks before the state changes. */
int4 __cdecl dlx_planted(int4 *p){
    return p[0xf41]==0x30 && !*(uint1*)(p+0x12e2) &&
           !*(uint1*)(p+0x12db) && p!=*(int4**)A(0x66a094);
}
/* The desktop window covers the Windows work area. Its lower edge, in
   game coordinates, is dlx_h even at fractional desktop scales. */
void __cdecl dlx_taskbar_limit(int4 *p){
    if(!dlx_desk || dlx_h<1 || p==*(int4**)A(0x66a094) ||
       p[0xed9]!=*(int4*)A(0x66a820) || *(uint1*)(p+0xf83) ||
       *(uint1*)(p+0xca8) || (p[0xf41]>=13 && p[0xf41]<=16))return;
    int4 *r=p+0x50,limit=dlx_h,*l=0;
    /* Bound the last movement of a falling step before interpolation
       captures it. Look up live shelves again on the next state update. */
    if(p[0xf41]==10 && p[0xed9] && (int2)p[0x1240]==-1){
        int4 *a=(int4*)p[0xed9];
        for(int i=0;i<16;i++)if(drops[i].pet==p){
            Drop *d=drops+i;
            l=landing(p,(int4**)a[0x196],a[0x197],d->x,d->y,(r[0]+r[2])/2,r[3],0);
            break;
        }
    }else if(p[0xf41]==0x31||dlx_planted(p))l=(int4*)p[0x125a];
    int4 contact=dlx_is_shelf(l)&&l[4]+5<limit;
    if(contact)limit=l[4]+5;
    else if(dlx_desk && p[0xf41]==1 && !p[0x125a] && r[3]>dlx_h-22)limit=dlx_h-1;
    /* DELUXE: the front paw supports a hanging cat. */
    if(contact && dlx_planted(p) && p[0x12e4]>=100 && p[0x12e4]<=140){
        int4 paw[2],part=((int4(__thiscall*)(int4*,int4))VT(p,0xe8))(p,0x14);
        ((int4(__thiscall*)(int4*,int4*,int4))VT(p,0xf8))(p,paw,part);
        int4 dy=limit-paw[1];
        if(dy>12)dy=12;
        if(dy< -12)dy=-12;
        if(r[3]+dy>dlx_h)dy=dlx_h-r[3];
        if(dy){
            int4 moved[4]={r[0],r[1]+dy,r[2],r[3]+dy};
            ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,moved);
        }
        return;
    }
    /* Keep both halves of the landing animation on the same line.
       Do not constrain a jumping pet or a free fall above it. */
    int4 settle=contact&&(p[0xf41]==0x31||dlx_planted(p));
    if(!contact && dlx_desk && p[0xf41]==1 && r[3]>=dlx_h-18)settle=1;
    if(r[3]==limit||(!settle&&r[3]<limit) || r[1]>=r[3] || r[2]<=r[0] || r[3]-r[1]>dlx_h)return;
    int4 adjusted[4]={r[0],limit-(r[3]-r[1]),r[2],limit};
    ((void(__thiscall*)(int4*,int4*))VT(p,0x2c))(p,adjusted);
}

/* DELUXE: rendering only. Ignore small common sideways displacements
   of both paws on the same stationary ledge. Let changes of stance,
   walking and departure reset the reference. */
int4 __cdecl dlx_paw_shift(int4 *p,int4 *now,int4 *old){
    now[0]=0;
    /* DELUXE: an idle cat on the floor can also switch resting anchors.
       Require the idle script, a fixed root and no held object. */
    int floorPose=p[0xf41]==1 && !p[0x125a] && (int2)p[0x1240]==-1 &&
        !*(uint1*)(p+0xf83) && p!=*(int4**)A(0x66a094);
    if(!floorPose && (!dlx_planted(p)||!p[0x125a]||p[0x125a]!=p[0xd9f]))return 0;
    int4 *l=(int4*)p[0x125a];
    now[0]=floorPose?-1:(int4)l;
    now[1]=floorPose?p[0xed9]:l[3];
    now[2]=floorPose?p[0x53]:l[4];
    for(int i=0;i<2;i++){
        int4 pt[2],part=((int4(__thiscall*)(int4*,int4))VT(p,0xe8))(p,i?6:8);
        ((int4(__thiscall*)(int4*,int4*,int4))VT(p,0xf8))(p,pt,part);
        now[i+3]=pt[0];
    }
    if(!old||old[0]!=now[0]||old[1]!=now[1]||old[2]!=now[2])return 0;
    int4 a=old[3]-now[3],b=old[4]-now[4];
    int cap=floorPose?5:12;
    if(a-b>3||b-a>3||a>cap||a< -cap||b>cap||b< -cap)return 0;
    int4 dx=(a+b)/2;
    now[3]+=dx;now[4]+=dx;
    return dx;
}
