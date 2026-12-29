#include "petz.h"
/* PETZ DELUXE - names for new petz (the game knew one for each breed: every Calico began as Jester), and the little pictures
   of the four species that are neither cat nor dog in the list of petz. */
#define IAT(a) (*(int4*)A(a))
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F6)(int4,int4,int4,int4,int4,int4);
extern int4 __cdecl Get_ShlGlobals(void);
/* tom, she-cat, dog, bitch, deer, duck, bunny, pig, everybody; each name ends with 0, each list with an empty one */
static const char *const LIST[9]={
  "Oliver\0Milo\0Simba\0Felix\0Jasper\0Oscar\0Leo\0Smokey\0Shadow\0Boots\0Chester\0Dexter\0Fitz\0Gus\0Hobbes\0Ivan\0Jinx\0Klaus\0Loki\0Mosley\0Nimbus\0Otis\0Percy\0Quincy\0Romeo\0Salem\0Theo\0Ulysses\0Vincent\0Winston\0Atlas\0Biscuit\0Casper\0Domino\0Ember\0Figaro\0Garnet\0Harvey\0Inky\0Kipper\0Marlow\0Noodle\0Orion\0Pesto\0Rusty\0Socks\0Tofu\0Waffles\0Yoda\0Ziggy\0",
  "Luna\0Misty\0Cleo\0Willow\0Pepper\0Hazel\0Olive\0Pearl\0Sasha\0Tabitha\0Minnow\0Clementine\0Duchess\0Fern\0Juniper\0Lilac\0Marigold\0Nutmeg\0Opal\0Paisley\0Saffron\0Tansy\0Velvet\0Winnie\0Zelda\0Mittens\0Pumpkin\0Cricket\0Dottie\0Echo\0Freya\0Ivy\0Josie\0Kiki\0Maple\0Nova\0Persimmon\0Queenie\0Rosie\0Sable\0Twyla\0Violet\0Whimsy\0Yuki\0Ziggy\0Apricot\0Button\0Cinnamon\0Dahlia\0Figgy\0",
  "Max\0Buddy\0Charlie\0Cooper\0Duke\0Rocky\0Bear\0Tucker\0Toby\0Murphy\0Archie\0Bandit\0Chip\0Digger\0Elmo\0Fergus\0Gizmo\0Hank\0Iggy\0Jake\0Koda\0Louie\0Moose\0Nacho\0Ollie\0Patches\0Ranger\0Sarge\0Teddy\0Wally\0Ace\0Barkley\0Cosmo\0Diesel\0Finn\0Goose\0Huck\0Jasper\0Knox\0Lincoln\0Monty\0Newton\0Oakley\0Pretzel\0Rufus\0Sparky\0Tank\0Waffles\0Yogi\0Ziggy\0",
  "Bella\0Daisy\0Molly\0Sadie\0Lola\0Ruby\0Penny\0Rosie\0Stella\0Ginger\0Abby\0Birdie\0Clover\0Dixie\0Ellie\0Flora\0Gracie\0Honey\0Indie\0Junebug\0Koko\0Lady\0Mabel\0Nellie\0Olive\0Peaches\0Roxy\0Scout\0Tilly\0Una\0Violet\0Willow\0Xena\0Zoey\0Annie\0Biscuit\0Cookie\0Dolly\0Fable\0Goldie\0Hattie\0Izzy\0Kona\0Lulu\0Maisie\0Nala\0Piper\0Sugar\0Trixie\0Wren\0",
  "Bramble\0Fern\0Hazel\0Willow\0Aspen\0Acorn\0Birch\0Briar\0Cedar\0Clover\0Dapple\0Elder\0Fawnly\0Forrest\0Hawthorn\0Juniper\0Larkspur\0Linden\0Maple\0Meadow\0Moss\0Nettle\0Rowan\0Sorrel\0Thistle\0Thicket\0Timber\0Twig\0Buttercup\0Autumn\0Bracken\0Chestnut\0Dawn\0Heather\0Sage\0",
  "Quackers\0Waddles\0Paddle\0Pip\0Drizzle\0Marsh\0Reed\0Lily\0Pebble\0Ripple\0Splash\0Bill\0Webster\0Mallow\0Feather\0Puddle\0Bubbles\0Dabble\0Bobbin\0Cattail\0Delta\0Drake\0Eider\0Teal\0Skipper\0Sailor\0Muffin\0Nugget\0Ducky\0Noodle\0River\0Brook\0Sir Quacks\0Misty\0Cove\0",
  "Thumper\0Clover\0Cocoa\0Hopscotch\0Nibbles\0Marshmallow\0Snowball\0Biscuit\0Binky\0Parsley\0Radish\0Turnip\0Carrot\0Basil\0Bramble\0Butterscotch\0Cottontail\0Dandelion\0Flopsy\0Hazel\0Honeybun\0Jellybean\0Lettuce\0Mochi\0Peaches\0Pipkin\0Poppy\0Powder\0Skippy\0Tulip\0Velvet\0Whiskers\0Sprout\0Pepper\0Buttons\0",
  "Hamlet\0Truffles\0Pinky\0Petunia\0Bacon Bit\0Olive\0Piglet\0Rosie\0Snuffles\0Tater\0Dumpling\0Curly\0Muddy\0Pickles\0Pudge\0Sir Oinks\0Tulip\0Acorn\0Biscuit\0Bubbles\0Clementine\0Gravy\0Hoggle\0Mudpie\0Penelope\0Porkchop\0Portia\0Radish\0Sprinkles\0Squiggles\0Turnip\0Waddles\0Winnie\0Butternut\0Cupcake\0",
  "Sunny\0Peanut\0Pickle\0Pixel\0Comet\0Mocha\0Cocoa\0Toffee\0Marble\0Dusty\0Skittles\0Bubbles\0Nugget\0Snickers\0Sprinkles\0Storm\0Frosty\0Pebbles\0Sesame\0Cheddar\0Blossom\0Bean\0Dumpling\0Muffin\0Ripley\0Quest\0Rocket\0Sprout\0Tumble\0Zephyr\0Blue\0Caramel\0Doodle\0Fidget\0Jellybean\0Kiwi\0Mango\0Pippin\0Scribble\0Taffy\0"};
static int4 low(int4 c){ return c>='A'&&c<='Z'?c+32:c; }
static int4 same(const char *a,const char *b){ while(*a&&low(*a)==low(*b)){a++;b++;} return !*a&&!*b; }
static const char *base(const char *f){ const char *b=f; for(;*f;f++)if(*f=='\\')b=f+1; return b; }
/* 0 deer, 1 duck, 2 bunny, 3 pig, -1 something else; li = a pet's or a breed's record */
int4 __cdecl dlx_species(int4 *li)
{ static const char *const F[4]={"Deer.cat","Duck.dog","Bunny.cat","Pig.dog"}; const char *b=base((char*)li+0x202); int4 i; for(i=0;i<4;i++)if(same(b,F[i]))return i; return -1; }
static int4 taken(const char *n)
{ int4 i; char p[400]; for(i=0;i<*(int4*)A(0x66aa04);i++)if(same((char*)(*(int4*)A(0x66aa00)+i*0x430)+2,n))return 1;
  for(i=0;i<*(int4*)A(0x66a860);i++){ char *s=(char*)(*(int4**)A(0x66a85c))[i]; int4 k; if(s&&(k=*(int2*)(s+0x3694))>=3000&&k<4000&&same(s+0x3696,n))return 1; }
  ((int4(__cdecl*)(int4,int4,int4,int4))IAT(0x5a7324))((int4)p,(int4)"%s\\Adopted Petz\\%s.pet",Get_ShlGlobals()+0x38,(int4)n);
  { int4 f=((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"GetFileAttributesA"); return ((F1)f)((int4)p)!=-1; } }
/* a name that nobody has yet; 0 = none was free, the old one stays.  Has its own dice: the ones of the game stay where they are */
int4 __cdecl dlx_name_for(int4 *li,int4 female,char *out)
{
  static uint4 r; int4 sp=dlx_species(li),own=sp>=0?4+sp:(li[0x310/4]==1?2:0)+(female!=0),t,i,n; const char *l;
  r+=((int4(__stdcall*)(void))IAT(0x5a71f4))()*2654435761u+977;
  for(t=0;t<60;t++){ r=r*1664525u+1013904223u; l=LIST[(r>>24)%100<(sp>=0?85u:75u)?own:8]; for(i=n=0;l[i];n++){while(l[i])i++;i++;} r=r*1664525u+1013904223u; n=(r>>8)%n; for(i=0;n;n--){while(l[i])i++;i++;}
    if(!taken(l+i)){ for(n=0;l[i+n];n++)out[n]=l[i+n]; out[n]=0; return 1; } }
  return 0;
}
/* 16 x 16 like the cat and the dog of 2002 */
static const uint2 ART[4][16]={
  {0x5280,0x7380,0x1200,0x1e00,0x7f00,0xfe00,0xfe00,0x1f02,0x0ffe,0x0ffe,0x0ffc,0x07fc,0x060c,0x0514,0x0514,0x0514},
  {0x0000,0x1e00,0x3f00,0x3700,0xff00,0xff00,0x1f02,0x0e06,0x1ffe,0x3ffe,0x3ffc,0x3ff8,0x1ff0,0x07c0,0x0280,0x06c0},
  {0x0cc0,0x0cc0,0x0cc0,0x06c0,0x07c0,0x1fc0,0x3fe0,0x3ff8,0x1ffc,0x07fe,0x07fe,0x0fff,0x0fff,0x0dff,0x1dfe,0x0000},
  {0x0000,0x0000,0x2400,0x3c02,0x7ff5,0x7ffa,0xfffc,0xfffc,0xfffc,0x7ffc,0x3ffc,0x1ff8,0x1b6c,0x1b6c,0x1830,0x0000}};
int4 __cdecl dlx_species_icon(int4 *li)
{
  static int4 bm[4]; int4 s=dlx_species(li),b[11]={40,16,-16,0x200001,0,0,0,0,0,0,0},dc,x,y; uint4 *px; if(s<0)return 0; if(bm[s])return bm[s];
  dc=((F1)IAT(0x5a70ac))(0); bm[s]=((F6)IAT(0x5a704c))(dc,(int4)b,0,(int4)&px,0,0); ((F1)IAT(0x5a70b4))(dc); if(bm[s])for(y=0;y<16;y++)for(x=0;x<16;x++)px[y*16+x]=ART[s][y]>>(15-x)&1?0:0xffffff; return bm[s];
}
/* the same little figure on the buttons of the Adoption Center, pink or blue like the cat and the dog of 2002; 0 = one of those two */
int4 __cdecl dlx_species_draw(int4 *pet,int4 *port,int4 *r)
{
  int4 s=dlx_species((int4*)((char*)pet+0x3694)),x,y,f,st=port[7],X=(r[0]+r[2])/2-8+port[3],Y=(r[1]+r[3])/2-8+port[4]; uint1 *bits; if(s<0)return 0;
  bits=(uint1*)((int4(__attribute__((thiscall))*)(int4*))(*(int4*)(*port+4)))(port); if(!bits)return 1; f=*(int4*)(pet[0x12d9]+0x5bbb0)&1;
  for(y=0;y<16;y++)for(x=0;x<16;x++)if(ART[s][y]>>(15-x)&1&&X+x>=0&&X+x<port[5]&&Y+y>=0&&Y+y<port[6]){ uint1 *q=bits+(port[6]-(Y+y)-1)*st+(X+x)*3; q[0]=f?0xc6:0xff; q[1]=f?0xa0:0xc4; q[2]=f?0xf7:0x8c; }
  return 1;
}
