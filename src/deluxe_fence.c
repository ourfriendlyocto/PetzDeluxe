#include "petz.h"
/* DELUXE: Back Yard. Scene DLL owns the original horizontal rail and
   the branch. Only the short rail beyond the trunk belongs to Deluxe. */
extern int4 dlx_w, dlx_wide, dlx_desk, dlx_yard;
extern int4 __cdecl sub_463ff0(int4);
extern void __cdecl PetzDelete(void *);
extern int4 __thiscall Ledge__ctor(int4 *, int4 *, bool, bool);
extern void __thiscall Ledge__dtor(int4 *);
extern int4 __thiscall Ledge__SetBounds(int4 *, int4 *);
extern void __thiscall Area__AddLedge(int4 *, int4 *);
extern void __thiscall Area__RemoveLedge(int4 *, int4 *);

static int4 *owner, *rail, *side;
void __cdecl dlx_fence_forget(int4 *area){ if(owner&&owner==area)owner=rail=side=0; }    /* the room is gone and has destroyed the rail itself */
void __cdecl dlx_fence_release(int4 *area)
{
    if (!owner || owner != area) return;
    int4 *extra = side;
    owner = rail = side = 0;
    if (extra) {
        Area__RemoveLedge(area, extra);
        if(extra[7]){ Ledge__dtor(extra); PetzDelete(extra); }
    }
}

/* Top edge of the angled rail in the wide picture. */
int4 __cdecl dlx_fence_y(int4 *ledge, int4 x)
{
    if (side && ledge == side) {
        if (x < 912) x = 912;
        if (x > 1472) x = 1472;
        return 137 - ((x-912)*78+280)/560;
    }
    return ledge[4];
}

void __cdecl dlx_fence_tick(void)
{
    int4 *area = *(int4**)A(0x66a820);
    if (!area || dlx_desk || (owner && area != owner)) return;
    int4 wide = dlx_yard && dlx_wide && dlx_w > 1024 && dlx_w <= 1920;
    if (!wide && !owner) return;
    int4 **list = (int4**)area[0x196], *found = 0;
    for (int4 i=0; i<area[0x197]; ++i) {
        int4 *l = list[i];
        if (l && l[4]==147 && l[6]==152 &&
            (l==rail || (l[3]==40 && l[5]==480))) {found=l; break;}
    }
    if (!found) {dlx_fence_release(area); return;}
    int4 extension = (dlx_w-1024)/2;
    int4 mainRect[4] = {wide ? -extension : 40,147,wide ? 810 : 480,152};
    Ledge__SetBounds(found,mainRect);
    if (!wide) {
        /* Keep the object alive while a pet is on it or targeting it. */
        if (side && (side[11] || side[8] || side[1]!=(int4)side)) {
            int4 narrow[4]={912,129,1024,134};
            Ledge__SetBounds(side,narrow);
            return;
        }
        dlx_fence_release(area);
        return;
    }
    owner=area;
    rail=found;
    int4 right=1024+extension;
    int4 rect[4]={912,137-(right-912)*39/560,right,142-(right-912)*39/560};
    if (!side) {
        side=(int4*)sub_463ff0(0x30);
        if (!side) return;
        Ledge__ctor(side,rect,true,true);
        Area__AddLedge(area,side);
    } else Ledge__SetBounds(side,rect);
}

