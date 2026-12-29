#include "pond.h"
/* The gold half of the save uses the same alphabetical index + 107. */
static const struct {char *name;int zone,rank,when,art;} catalog[POND_COUNT]={
  {"Anchovy",OCEAN,0,'A',52},
  {"Angelfish",RIVER,1,'M',45},
  {"Arapaima",RIVER,3,'M',43},
  {"Arowana",RIVER,2,'M',44},
  {"Axolotl*",POND,3,'N',42},
  {"Barbel Steed",RIVER,0,'A',16},
  {"Barred Knifejaw",OCEAN,1,'A',51},
  {"Barracuda*",OCEAN,1,'D',52},
  {"Barreleye",OCEAN,4,'N',53},
  {"Bass",RIVER,0,'A',7},
  {"Betta",RIVER,1,'D',41},
  {"Bitterling",RIVER,0,'A',14},
  {"Black Bass",RIVER,0,'A',8},
  {"Blobfish*",OCEAN,4,'N',9},
  {"Blowfish",OCEAN,2,'N',42},
  {"Blue Marlin",OCEAN,3,'A',57},
  {"Bluegill",RIVER,0,'D',0},
  {"Brook Trout",LAKE,0,'A',21},
  {"Brown Trout*",RIVER,1,'M',22},
  {"Butterfly Fish",OCEAN,0,'A',54},
  {"Carp",POND,0,'A',5},
  {"Catfish",POND,0,'M',10},
  {"Char (Large Char)",CLIFF,1,'F',34},
  {"Cherry Salmon",CLIFF,1,'F',21},
  {"Clownfish",OCEAN,0,'A',50},
  {"Cod*",OCEAN,0,'A',35},
  {"Coelacanth",OCEAN,4,'A',36},
  {"Crawfish",POND,0,'A',37},
  {"Crucian Carp",RIVER,0,'A',33},
  {"Dab",OCEAN,0,'A',19},
  {"Dace",RIVER,0,'M',14},
  {"Dorado",RIVER,4,'A',55},
  {"Eel",RIVER,0,'M',47},
  {"Electric Eel*",RIVER,3,'N',47},
  {"Flying Fish*",OCEAN,1,'D',29},
  {"Football Fish",OCEAN,1,'M',53},
  {"Freshwater Goby",RIVER,1,'M',9},
  {"Frog",POND,0,'A',42},
  {"Gar",POND,2,'M',30},
  {"Giant Catfish",LAKE,2,'M',39},
  {"Giant Snakehead",POND,2,'D',46},
  {"Giant Trevally",OCEAN,3,'A',31},
  {"Goblin Shark*",OCEAN,4,'N',49},
  {"Golden Trout",CLIFF,4,'M',20},
  {"Goldfish",POND,1,'A',6},
  {"Great White Shark",OCEAN,4,'M',59},
  {"Guppy",RIVER,1,'D',14},
  {"Hammerhead Shark",OCEAN,2,'M',59},
  {"Herabuna",LAKE,0,'A',18},
  {"Herring*",OCEAN,0,'A',11},
  {"Horse Mackerel",OCEAN,0,'A',52},
  {"Jellyfish",OCEAN,0,'A',42},
  {"Killifish",POND,0,'A',13},
  {"King Salmon",MOUTH,1,'A',22},
  {"Koi",POND,2,'M',5},
  {"Large Bass",RIVER,0,'A',7},
  {"Loach",RIVER,0,'A',17},
  {"Lobster",OCEAN,2,'A',39},
  {"Mahi-Mahi",OCEAN,3,'A',55},
  {"Manta Ray*",OCEAN,3,'D',58},
  {"Mitten Crab",RIVER,1,'M',33},
  {"Moray Eel",OCEAN,1,'A',47},
  {"Napoleonfish",OCEAN,3,'A',45},
  {"Neon Tetra",RIVER,0,'D',51},
  {"Nibble Fish",RIVER,1,'D',13},
  {"Oarfish",OCEAN,2,'A',47},
  {"Ocean Sunfish",OCEAN,2,'A',58},
  {"Octopus",OCEAN,0,'A',41},
  {"Olive Flounder",OCEAN,0,'A',3},
  {"Pale Chub",RIVER,0,'D',32},
  {"Parrotfish*",OCEAN,1,'D',56},
  {"Pike",RIVER,1,'A',23},
  {"Piranha",RIVER,1,'B',40},
  {"Pond Smelt",RIVER,0,'A',14},
  {"Pop-Eyed Goldfish",POND,1,'D',6},
  {"Puffer Fish (Balloonfish)",OCEAN,0,'A',42},
  {"Rainbow Trout",RIVER,1,'M',20},
  {"Rainbowfish",RIVER,1,'D',56},
  {"Ranchu Goldfish",POND,2,'D',6},
  {"Ray",OCEAN,1,'A',58},
  {"Red Snapper",OCEAN,1,'A',53},
  {"Ribbon Eel",OCEAN,1,'A',47},
  {"Saddled Bichir",RIVER,2,'N',38},
  {"Salmon",MOUTH,0,'A',21},
  {"Sardine*",OCEAN,0,'A',14},
  {"Saw Shark",OCEAN,3,'M',49},
  {"Sea Bass",OCEAN,0,'A',31},
  {"Sea Butterfly",OCEAN,0,'A',56},
  {"Seahorse",OCEAN,0,'A',42},
  {"Small Bass",RIVER,0,'A',8},
  {"Snapping Turtle",RIVER,1,'N',33},
  {"Soft-Shelled Turtle",RIVER,1,'M',33},
  {"Squid",OCEAN,0,'A',42},
  {"Stringfish",CLIFF,4,'M',34},
  {"Sturgeon",MOUTH,2,'A',45},
  {"Suckerfish",OCEAN,0,'A',28},
  {"Surgeonfish",OCEAN,0,'A',51},
  {"Sweetfish",RIVER,0,'A',13},
  {"Swordfish*",OCEAN,3,'N',57},
  {"Tadpole",POND,0,'A',15},
  {"Tiger Shark*",OCEAN,3,'N',59},
  {"Tilapia",RIVER,0,'A',11},
  {"Tuna",OCEAN,3,'A',52},
  {"Walleye*",RIVER|LAKE,1,'N',24},
  {"Whale Shark",OCEAN,3,'A',59},
  {"Yellow Perch",RIVER,0,'A',2},
  {"Zebra Turkeyfish",OCEAN,0,'A',53},
};
int4 fish_habitat=POND,fish_hour=12,fish_month=1;
char *pond_names[FISH_COUNT];
static char gilded[POND_COUNT][48];
char *pond_tiers[5]={"Common","Uncommon","Rare","Very Rare","Ultra Rare"};
void fish_init(void){
  if(pond_names[0])return;
  for(int i=0;i<POND_COUNT;i++){
    char *s=catalog[i].name,*t=gilded[i];
    pond_names[i]=s;
    for(char *p="Gold ";*p;p++)*t++=*p;
    while(*s)*t++=*s++;
    *t=0;pond_names[i+POND_COUNT]=gilded[i];
  }
}
int4 fish_art(int4 id){return catalog[id%POND_COUNT].art;}
/* where to go for it: 1 The Pond, 2 The River, 4 The Beach */
int4 fish_place(int4 id){ int z=catalog[id%POND_COUNT].zone; return ((z&(POND|LAKE))?1:0)|((z&(RIVER|CLIFF|MOUTH))?2:0)|((z&OCEAN)?4:0); }
char *fish_zone(int4 id){
  switch(catalog[id%POND_COUNT].zone){
    case POND:return "The Pond";
    case RIVER:return "The River";
    case CLIFF:return "The River, at the far left";
    case LAKE:return "The Pond, at the far right";
    case OCEAN:return "The Beach";
    case MOUTH:return "The River, at the far right";
    default:return "The River, The Pond";
  }
}
char *fish_period(int4 id){
  switch(catalog[id%POND_COUNT].when){
    case 'N':return "Night";
    case 'D':return "Day";
    case 'M':return "Morning, Night";
    case 'B':return "Day, Night";
    case 'F':return "Morning, Night or all autumn";
    default:return "Anytime";
  }
}
int4 pond_weather(int4 id){return id%POND_COUNT==26?RAIN:ANY_SKY;}
int4 pond_tier(int4 id){return id<0||id>=FISH_COUNT?-1:catalog[id%POND_COUNT].rank;}
int4 fish_allowed(int4 id,int4 zone,int4 hour,int4 month,int4 sky){
  if(id<0||id>=POND_COUNT||!(catalog[id].zone&zone))return 0;
  if(pond_weather(id)==RAIN&&sky!=RAIN&&sky!=STORM)return 0;
  int morning=hour>=5&&hour<10,day=hour>=10&&hour<18;
  switch(catalog[id].when){
    case 'F':return (month>=9&&month<=11)||!day;
    case 'M':return !day;
    case 'N':return !morning&&!day;
    case 'D':return day;
    case 'B':return !morning;
    default:return 1;
  }
}
char *pond_sky[SKY_COUNT]={"Any weather","Sunny","Cloudy","Rain","Snow","Storm"};
char *pond_junk[JUNK_COUNT]={"Old Boot","Lost Tennis Ball","Slimy Sock"};
/* Use a separate sequence so fishing never changes the personality rolls. */
static uint4 roll(uint4 *seed,uint4 count){
  uint4 value;
  do{
    value=*seed?*seed:0x83c5127d;
    value^=value<<13;
    value^=value>>17;
    value^=value<<5;
    *seed=value;
  }while(value>0xffffffffu-0xffffffffu%count);
  return value%count;
}
int4 pond_add(FishBook *book,int4 id){
  if(id<0||id>=FISH_COUNT)return -1;
  FishEntry *e=book->species+id;
  if(e->total==0xffffffffu)return -1;
  e->total++;
  e->kept++;
  return e->total==1;
}
/* A mount owns one catch. A release or meal also consumes one. */
int4 pond_move(FishBook *book,int4 id,int4 destination){
  if(id<0||id>=FISH_COUNT)return 0;
  FishEntry *e=book->species+id;
  if(destination==2 && e->mounted){
    e->mounted--;e->kept++;
  }else if((destination==0||destination==1) && e->kept){
    e->kept--;e->mounted+=destination;
  }else return 0;
  return 1;
}
int4 pond_begin(Fishing *session,uint4 *seed,int4 called){
  if(session->ticks || session->cooldown)return 0;
  if(!called && roll(seed,100)>=15){
    session->cooldown=30*POND_TICKS;
    return 0;
  }
  session->ticks=20*POND_TICKS+roll(seed,40*POND_TICKS+1);
  return 1;
}
Catch pond_step(Fishing *session,FishBook *book,uint4 *seed,int4 at_water,int4 sky){
  Catch result={POND_IDLE,0};
  if(session->cooldown>0)session->cooldown--;
  if(!at_water){session->ticks=0;return result;}
  if(!session->ticks || --session->ticks)return result;
  session->cooldown=45*POND_TICKS;
  int kind=roll(seed,100);                                            /* 10% something from the mini-games, 12% junk, 78% fish */
  if(kind<10){result.id=POND_JUNK+JUNK_COUNT;return result;}
  if(kind<22){
    int junk=roll(seed,JUNK_COUNT);
    result.id=POND_JUNK+junk;
    if(book->junk[junk]<0xffffffffu)book->junk[junk]++;
    return result;
  }
  /* Choose within an eligible rarity bucket. Empty tiers give their
     weight to the lower tiers, including a sparse river mouth at noon. */
  int pick=roll(seed,1000);
  int tier=pick<570?0:pick<840?1:pick<960?2:pick<996?3:4;
  int ids[POND_COUNT],n=0;
  for(int pass=0;pass<5&&!n;pass++){
    for(int i=0;i<POND_COUNT;i++)
      if(pond_tier(i)==tier && fish_allowed(i,fish_habitat,fish_hour,fish_month,sky))ids[n++]=i;
    tier=tier?tier-1:4;
  }
  if(!n && fish_habitat==CLIFF){
    for(int i=0;i<POND_COUNT;i++)
      if(fish_allowed(i,RIVER,fish_hour,fish_month,sky))ids[n++]=i;
  }
  if(!n)return result;
  result.id=ids[roll(seed,n)];
  if(roll(seed,100)==0)result.id+=POND_COUNT;
  result.first=pond_add(book,result.id);
  return result;
}
