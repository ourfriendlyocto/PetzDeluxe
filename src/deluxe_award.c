#include "petz.h"
#include "deluxe_awardicons.h"
/* PETZ DELUXE - achievements.
   DEF is the list, the save goes by the number: LIST and the B lines are closed since build 40, anything new only goes to the very end.
   Most are found by watching the petz once per step: BEH says which goal (G), plan (P) or state (S) of the game's own behavior
   counts, and for how many steps in a row (20 a second).  The rest comes in through dlx_award / dlx_award_to from the place where
   it happens.  Only the player's own petz count, never the guests or those in the Adoption Center.
   The first start with an old save counts what is there already (fish, petz, items) and says so in one line. */
#define IAT(a) (*(int4*)A(a))
#define VT(o,off) (*(int4*)(*(int4*)(o)+(off)))
#define PF(f,...) ((int4(__cdecl*)(int4,int4,...))IAT(0x5a7324))((int4)(f),__VA_ARGS__)
typedef int4 (__stdcall *F1)(int4); typedef int4 (__stdcall *F2)(int4,int4); typedef int4 (__stdcall *F5)(int4,int4,int4,int4,int4);
extern int4 __cdecl Get_ShlGlobals(void); extern int4 __cdecl RTDynamicCast(int4*,int4,int4,int4,int4); extern int4 *dlx_out_pet(int4); extern bool __thiscall PetzInfo__GetIsDependent(int4*); extern bool __thiscall PetzInfo__GetIsAtBreedableAge(int4*);
extern bool __thiscall PetSprite__AreWeAsleep(int4*); extern int4 __thiscall CDataFile__SetInstData(int4*,char*,void*,uint4,uint4); extern int4 __thiscall CDataFile__GetInstData(int4*,char*,void*,uint4,uint4,bool);
extern int4 __cdecl PetzInfo__GetBreedText(int4); extern int4 dlx_desk,dlx_pond_open,dlx_pond_sky; extern uint4 dlx_blue,dlx_line; extern uint4 __cdecl dlx_mix(uint4,uint4,int4); extern void __cdecl dlx_box(int4,int4,int4,int4,int4,uint4); extern void __cdecl dlx_flushgdi(void);
extern void __cdecl dlx_award_notice(char*,int4); extern void __cdecl dlx_notice(char*); extern int4 dlx_fish_stat(int4); extern int4 dlx_pond_wet(int4*); extern int4 dlx_guest_which(void); extern int4 __cdecl dlx_rate(void); extern const char *__cdecl dlx_ratename(int4);
extern int4 __cdecl XDrawPort__GetHFont(int4,int4);
enum { START,FAMILY,CARE,PAWS,PALS,FISH,WORLD,GAMES,CRAFT,SECRET,GROUPS };
static const char *GNAME[GROUPS+1]={"All","Getting Started","Family","Petz Care","Pet Behavior","Petz Together","Fishing","Exploring","Games & Items","Creative","Secrets"};
/* the numbers with a name; behavior ones follow after B0 in the order of BEH */
#define LIST(X) \
 X(ADOPT,START,0,1,"Welcome Home","Adopt your first pet.") \
 X(OUT,START,0,1,"Open Door Policy","Let a pet come out of the red door.") \
 X(PHOTO1,START,0,1,"Say Cheese","Take a photo.") \
 X(MEAL1,START,0,1,"Dinner Time","A pet eats or drinks from a bowl.") \
 X(BRUSH,START,0,1,"Good Hair Day","Brush a pet for a few seconds.") \
 X(DRESS1,START,0,1,"Snazzy Dresser","Dress a pet up.") \
 X(DAYS7,START,0,7,"Regular","Play on 7 different days.") \
 X(DAYS30,START,1,30,"Part of the Family","Play on 30 different days.") \
 X(DAYS100,START,2,100,"Old Friends","Play on 100 different days.") \
 X(BOTH,FAMILY,0,2,"Best of Both","Have at least one cat and one dog.") \
 X(CATS5,FAMILY,1,5,"Cat Person","Have 5 catz.") \
 X(DOGS5,FAMILY,1,5,"Dog Person","Have 5 dogz.") \
 X(PETS10,FAMILY,1,10,"Busy House","Have 10 petz.") \
 X(PETS25,FAMILY,2,25,"Is That Another One?","Have 25 petz.") \
 X(EIGHT,FAMILY,1,8,"Full House","Have 8 petz out at the same time.") \
 X(BREED5,FAMILY,0,5,"Breed Collector","Have petz of 5 different breeds.") \
 X(BREED15,FAMILY,2,15,"Breed Expert","Have petz of 15 different breeds.") \
 X(LITTER,FAMILY,1,1,"It's a...!","Have a pet that was born, not adopted.") \
 X(GROWN,FAMILY,1,1,"All Grown Up","A pet that was born to your petz becomes an adult.") \
 X(TREE3,FAMILY,2,3,"Family Tree","Have a pet with known parents and grandparents.") \
 X(PET1,CARE,0,1,"Good Boy! Good Girl!","Stroke a pet.") \
 X(PET10M,CARE,1,600,"Belly Rubs","Stroke your petz for 10 minutes in all.") \
 X(TREAT1,CARE,0,1,"Just One Treat","A pet eats out of your hand.") \
 X(TREAT50,CARE,1,50,"Spoiled Rotten","Petz eat out of your hand 50 times.") \
 X(MEAL50,CARE,1,50,"Never Hungry","Petz eat or drink from a bowl 50 times.") \
 X(TRICK1,CARE,0,1,"Teacher's Pet","Reward a pet for a trick.") \
 X(TRICKM,CARE,1,1,"Trick Master","A pet knows a trick perfectly.") \
 X(TRICK5,CARE,2,5,"The Great Performer","Petz learn 5 tricks perfectly.") \
 X(CARRY,CARE,0,1,"Free Ride","Pick a pet up and carry it for 5 seconds.") \
 X(SLEEP3,PALS,1,3,"Shh...","3 petz sleep at the same time.") \
 X(SLEEP6,PALS,2,6,"Pajama Party","6 petz sleep at the same time.") \
 X(BEH25,PAWS,1,25,"Pet Watcher","Get 25 achievements in Pet Behavior and Petz Together.") \
 X(BEH50,PAWS,2,50,"Animal Behaviorist","Get 50 achievements in Pet Behavior and Petz Together.") \
 X(F1,FISH,0,1,"First Catch","A pet catches a fish.") \
 X(F10,FISH,0,10,"Hooked","Catch 10 fish.") \
 X(F50,FISH,0,50,"Something Smells Fishy","Catch 50 fish.") \
 X(F100,FISH,1,100,"Hundred Club","Catch 100 fish.") \
 X(F500,FISH,2,500,"Master Angler","Catch 500 fish.") \
 X(F1000,FISH,2,1000,"Leave Some for the Others","Catch 1,000 fish.") \
 X(FPOND,FISH,2,0,"Pond Expert","Catch every kind of fish that lives in The Pond.") \
 X(FRIVER,FISH,2,0,"River Expert","Catch every kind of fish that lives in The River.") \
 X(FBEACH,FISH,2,0,"Beach Expert","Catch every kind of fish that lives at The Beach.") \
 X(FALL,FISH,2,0,"Plenty of Fish in the Sea","Catch every kind of fish there is.") \
 X(FHALF,FISH,1,0,"Halfway There","Catch half of all kinds of fish.") \
 X(FTHREE,FISH,0,3,"Fishing Trip","Catch a fish in The Pond, The River and at The Beach.") \
 X(FRARE,FISH,0,1,"Rare Find","Catch a fish that is Rare or better.") \
 X(FULTRA,FISH,2,1,"The Big One","Catch an Ultra Rare fish.") \
 X(FTIERS,FISH,1,5,"One of Each","Catch a Common, an Uncommon, a Rare, a Very Rare and an Ultra Rare fish.") \
 X(GOLD1,FISH,1,1,"Goldie","Catch a gold fish.") \
 X(GOLD10,FISH,2,10,"Midas Paws","Catch 10 different kinds of gold fish.") \
 X(FNIGHT,FISH,0,1,"Night Fishing","Catch a fish between 10 PM and 5 AM.") \
 X(FCLOCK,FISH,1,4,"Around the Clock","Catch fish in the morning, afternoon, evening and night.") \
 X(FSEASON,FISH,2,4,"Four Seasons","Catch fish in spring, summer, fall and winter.") \
 X(FRAIN,FISH,0,1,"Wet Either Way","Catch a fish in the rain.") \
 X(FSNOW,FISH,1,1,"Ice Fishing","Catch a fish while it snows.") \
 X(FSTORM,FISH,1,1,"Storm Chaser","Catch a fish in a storm.") \
 X(FDAY,FISH,1,20,"Gone Fishing","Catch 20 fish in one day.") \
 X(FTEAM,FISH,1,5,"Fishing Crew","5 different petz catch a fish.") \
 X(FJUNK,FISH,0,10,"Cleaning Up","Fish 10 pieces of trash out of the water.") \
 X(FJUNK3,FISH,1,3,"Lost Property","Fish up an Old Boot, a Slimy Sock and a Lost Tennis Ball.") \
 X(FTOY,FISH,1,1,"Sunken Treasure","Fish a toy out of the water.") \
 X(FMOUNT,FISH,0,1,"Look What I Caught!","Mount a fish on a board.") \
 X(FWALL,FISH,1,8,"Trophy Room","Have 8 fish mounted at the same time.") \
 X(FGIVE,FISH,0,1,"Fresh Fish Dinner","Give a fish to a pet.") \
 X(FFREE,FISH,0,1,"Catch and Release","Let a fish go.") \
 X(SWIM,FISH,0,60,"Doggy Paddle","Dogz swim for a minute in all.") \
 X(ROOMS,WORLD,1,15,"World Traveler","Visit every location on the Go To list.") \
 X(GUEST1,WORLD,0,1,"Visitor!","Meet a guest.") \
 X(GUEST9,WORLD,1,9,"Social Butterfly","Meet 9 different guests.") \
 X(GUEST18,WORLD,2,18,"Guest List","Meet every guest there is.") \
 X(DEER,WORLD,0,1,"Oh Deer","See a deer at The Pond.") \
 X(DUCK,WORLD,0,1,"Quack?","See ducks at The Pond.") \
 X(RAIN,WORLD,0,1,"Singin' in the Rain","Be outside with a pet while it rains.") \
 X(SNOW,WORLD,0,1,"Snow Day","Be outside with a pet while it snows.") \
 X(NIGHT,WORLD,0,1,"Night Owl","Play between midnight and 4 AM.") \
 X(EARLY,WORLD,0,1,"Early Bird","Play between 5 AM and 7 AM.") \
 X(DESK,WORLD,0,1,"Out of the Box","Let a pet out in Desktop Mode.") \
 X(DESK60,WORLD,1,60,"Coworker","Have petz on your desktop for 60 minutes in all.") \
 X(GBONE,GAMES,0,1,"Bone to Pick","Beat Mr. Bonez.") \
 X(GTTT,GAMES,0,1,"Three in a Row","Beat the prairie dog at tic-tac-toe.") \
 X(GKNIGHT,GAMES,0,1,"Outsmarted","Beat the knight at rock, paper, scissors.") \
 X(GSCARAB,GAMES,0,1,"Pest Control","Beat the scarabs.") \
 X(GCOURSE,GAMES,0,1,"Best in Show","Beat the obstacle course.") \
 X(GALL,GAMES,1,5,"Game Night","Beat all five mini-games.") \
 X(GWIN25,GAMES,2,25,"Prize Winner","Win 25 prizes.") \
 X(ITEM50,GAMES,0,50,"Toy Collector","Have 50 different items in your case.") \
 X(ITEM100,GAMES,1,100,"Toy Hoarder","Have 100 different items in your case.") \
 X(ITEMALL,GAMES,2,0,"Completionist","Unlock every item.") \
 X(LAYOUT,CRAFT,0,1,"Interior Designer","Save an item layout.") \
 X(LAYOUT5,CRAFT,1,5,"Room by Room","Save item layouts in 5 different locations.") \
 X(DECOR,CRAFT,1,20,"Not Enough Shelves","Have 20 items out in one room.") \
 X(FRAME,CRAFT,0,1,"Picture Perfect","Hang up a picture of your own.") \
 X(PAINT,CRAFT,0,1,"Wet Paint","Paint a pet.") \
 X(DRESS25,CRAFT,1,25,"Fashion Show","Dress petz up 25 times.") \
 X(PHOTO25,CRAFT,0,25,"Shutterbug","Take 25 photos.") \
 X(PHOTO100,CRAFT,1,100,"Paparazzi","Take 100 photos.") \
 X(OWNROOM,CRAFT,1,1,"Architect","Visit a custom scene.") \
 X(WAKE,SECRET,0,1,"Five More Minutes","Lift a pet that is fast asleep.") \
 X(FPS20,SECRET,0,1,"Like It's 2002","Set the frame rate to 20.") \
 X(XMAS,SECRET,0,1,"Santa Paws","Play on Christmas Day.") \
 X(HALLOW,SECRET,0,1,"Trick or Treat","Play on Halloween.") \
 X(VALEN,SECRET,0,1,"Puppy Love","Play on Valentine's Day.") \
 X(NEWYEAR,SECRET,0,1,"Party Animals","Play on New Year's Day.") \
 X(FRI13,SECRET,0,1,"Lucky Black Cat","Play on a Friday the 13th.") \
 X(SPIN8,SECRET,2,8,"Synchronized","8 petz do the same thing at the same time.") \
 X(LIFE,SECRET,2,170,"Petz for Life","Get 170 other achievements.")
enum {
#define X(n,...) A_##n,
 LIST(X)
#undef X
 B0 };
typedef struct { const char *name,*text; short group,tier,goal; char kind; short code,hold; } Def;
static const Def DEF[]={
#define X(n,g,t,v,a,b) {a,b,g,t,v},
 LIST(X)
#undef X
#define B(g,t,k,c,h,a,b) {a,b,g,t,1,k,c,h},
 /* one pet */
 B(PAWS,0,'G',69,25,"Go Get It!","A pet plays fetch.")
 B(PAWS,0,'S',58,8,"Tug of War","A pet pulls at a toy that somebody else won't let go.")
 B(PAWS,0,'S',61,6,"Give It Back!","Play tug of war with a pet yourself.")
 B(PAWS,0,'G',48,10,"Through the Hoop","A pet jumps through a hoop.")
 B(PAWS,0,'S',48,40,"King of the Castle","A pet sits up on a ledge.")
 B(PAWS,1,'S',46,5,"Spider Cat","A cat crawls along the ceiling.")
 B(PAWS,1,'S',50,2,"To the Moon","A cat jumps up to the ceiling.")
 B(PAWS,0,'G',17,15,"Up the Wall","A pet climbs the wall.")
 B(PAWS,0,'S',34,6,"Hang in There","A cat hangs from a toy by its claws.")
 B(PAWS,0,'S',32,2,"Pounce!","A cat stalks something and jumps on it.")
 B(PAWS,0,'G',83,20,"Manicure","A cat sharpens its claws.")
 B(PAWS,0,'S',40,6,"Peekaboo","A pet peeks out of a basket.")
 B(PAWS,0,'G',12,30,"Catnap","A pet takes a little nap.")
 B(PAWS,0,'G',86,100,"Sweet Dreams","A pet sleeps deeply.")
 B(PAWS,1,'G',88,20,"Sleepwalker","A pet walks in its sleep.")
 B(PAWS,0,'G',37,30,"Bath Time","A pet grooms itself.")
 B(PAWS,1,'G',40,4,"Hairball","A cat coughs up a hairball. Yuck!")
 B(PAWS,0,'G',55,5,"This Is Mine","A pet marks its territory.")
 B(PAWS,0,'G',9,20,"For Later","A pet buries something.")
 B(PAWS,0,'G',22,20,"Buried Treasure","A pet digs something up again.")
 B(PAWS,0,'G',41,30,"Little Hoarder","A pet gathers toyz in one place.")
 B(PAWS,0,'C',15,30,"Chew Toy","A pet chews on something.")
 B(PAWS,0,'G',73,15,"Nosy","A pet pushes something with its nose.")
 B(PAWS,0,'G',78,10,"Roll Over","A pet rolls on the ground.")
 B(PAWS,0,'G',79,20,"Zoomies","A pet runs around like mad.")
 B(PAWS,0,'S',7,4,"Meant to Do That","A pet trips and skids.")
 B(PAWS,0,'S',6,8,"Twinkle Toes","A pet spins around on one foot.")
 B(PAWS,1,'S',65,5,"Potato Bug","A pet curls up into a ball.")
 B(PAWS,0,'G',84,15,"Look at Me!","A pet shows off.")
 B(PAWS,0,'P',107,10,"Attention, Please","A pet wants your attention.")
 B(PAWS,0,'G',36,10,"Happy to See You","A pet greets you.")
 B(PAWS,0,'G',3,10,"Purr Machine","A pet is affectionate to you.")
 B(PAWS,0,'G',29,15,"For You","A pet brings a gift.")
 B(PAWS,1,'G',8,15,"I'm Sorry","A pet that was scolded brings you a toy.")
 B(PAWS,1,'G',61,20,"Not Me","A pet is up to no good.")
 B(PAWS,1,'P',58,10,"What a Mess","A pet makes a mess.")
 B(PAWS,1,'P',56,10,"Where Did Everything Go?","A pet hides all the toyz.")
 B(PAWS,1,'G',46,6,"Bananas","A pet goes completely crazy.")
 B(PAWS,0,'P',87,10,"Is This All?","A picky pet turns up its nose at something.")
 B(PAWS,0,'P',38,10,"You Can't See Me","A pet hides behind something.")
 B(PAWS,0,'G',99,30,"Sunbathing","A pet lies in the sun.")
 B(PAWS,0,'G',104,30,"That One Looks Like a Bone","A pet watches the clouds.")
 B(PAWS,0,'G',85,15,"Straight from the Tap","A pet drinks from the sink.")
 B(PAWS,0,'N',0,20,"Cozy","A pet watches the fire in the Family Room.")
 B(PAWS,0,'N',1,1,"Who's There?","A pet hears a dog barking far away.")
 B(PAWS,0,'G',26,15,"Catch the Wave","A pet explores the waves at The Beach.")
 B(PAWS,0,'N',2,1,"Music Lover","A pet dances to the Music Box.")
 B(PAWS,0,'N',3,1,"Dashing Through the Snow","A pet rides the sled.")
 B(PAWS,0,'N',4,1,"Brrr!","A pet is cold in the snow.")
 B(PAWS,0,'N',5,1,"Slip and Slide","A pet slides through the snow.")
 B(PAWS,0,'N',6,1,"Do You Know Him?","A pet looks at the snowman.")
 B(PAWS,0,'G',77,10,"Beep Beep!","A pet rides on something.")
 B(PAWS,0,'G',54,30,"Cat and Mouse","A pet waits for a mouse.")
 B(PAWS,0,'G',67,10,"My Beautiful Fur!","A pet notices that it was painted.")
 B(PAWS,0,'S',64,4,"Hey, That's Wet!","A pet gets sprayed.")
 B(PAWS,0,'G',63,20,"Tiny Paws","A newborn wriggles around.")
 /* two of them */
 B(PALS,0,'G',33,10,"Nice to Meet You","A pet says hello to another one.")
 B(PALS,0,'G',89,10,"Love at First Sniff","A pet sniffs another one.")
 B(PALS,0,'G',49,4,"Nose Kisses","Two petz touch noses.")
 B(PALS,1,'G',35,10,"Cats and Dogs","A pet meets one of the other kind for the first time.")
 B(PALS,0,'S',73,8,"Wrestling Match","Two petz wrestle.")
 B(PALS,0,'S',76,3,"Tag, You're It","A pet nips another one.")
 B(PALS,0,'S',80,3,"Up You Go","A pet gets tossed through the air.")
 B(PALS,1,'S',81,2,"Nice Catch","A pet catches something in the air.")
 B(PALS,0,'S',82,8,"Drama Queens","Two catz have a fight.")
 B(PALS,0,'G',82,10,"Boo!","A pet scares another one.")
 B(PALS,0,'P',3,10,"Surprise Attack","A pet lies in wait for another one.")
 B(PALS,0,'G',97,10,"Toy Thief","A pet steals a toy from another one.")
 B(PALS,0,'G',21,15,"Hands Off!","A pet defends its toy.")
 B(PALS,0,'G',16,10,"Ring Around the Rosie","Two petz run in circles together.")
 B(PALS,1,'G',87,60,"Cuddle Pile","Petz sleep side by side.")
 B(PALS,0,'G',39,15,"You Missed a Spot","A pet grooms another one.")
 B(PALS,1,'G',19,10,"There, There","A pet comforts another one.")
 B(PALS,0,'G',101,10,"Team Sport","Two petz throw a toy to each other.")
 B(PALS,1,'G',30,15,"A Little Something","Petz give each other presents.")
 B(PALS,0,'G',4,5,"Batting Eyes","A pet flirts.")
 B(PALS,0,'G',13,10,"Hard to Get","A pet chases its sweetheart.")
 B(PALS,1,'G',53,10,"Lovebirds","A pet is in love.")
 B(PALS,1,'G',58,20,"Mother's Love","A mother looks after her baby.")
 B(PALS,1,'G',66,20,"Milk Bar","A mother nurses her baby.")
 B(PALS,1,'G',10,10,"Hold Still, Kid","A pet carries a baby.")
 B(PALS,1,'G',74,10,"Bedtime","A pet puts a baby to bed.")
 B(PALS,1,'G',27,10,"Fierce Baby","A baby tries to be scary.")
 /* new ones only below here: the saved numbers go by the place in this list */
 B(PAWS,0,'X',-99,1,"Scratch That","A cat scratches a scratching post.")
};
#define N ((int4)(sizeof(DEF)/sizeof(*DEF)))
#define MAXN 400
static struct { int4 ver,n[MAXN]; uint4 when[MAXN]; uint4 rooms,guests,games,junk,tiers,places,clock,season,layrooms; int4 lastday,fishday,fishdaycount; uint4 crew[8]; int4 wins,photos; int4 spare[60]; } S;
/* who did it: up to six petz for each, the first ones stay.  A record of its own, so the old one keeps its form */
#define WHO 6
#define A_POST (N-1)
static struct { int4 ver; int2 id[MAXN][WHO]; } P; static int2 act[WHO]; static int4 nact,pdirty;
static void nobody(void){ nact=0; }
static void also(int4 id){ int4 i; if(id<3000||id>3999)return; for(i=0;i<nact;i++)if(act[i]==id)return; if(nact<WHO)act[nact++]=id; }
void __cdecl dlx_award_by(int4 id){ nobody(); also(id); }              /* the next one is because of this pet */
static void credit(int4 i){ int4 k,j; for(k=0;k<nact;k++){ for(j=0;j<WHO&&P.id[i][j]&&P.id[i][j]!=act[k];j++); if(j<WHO&&!P.id[i][j]){P.id[i][j]=act[k];pdirty=1;} } }
/* their faces, the last one ends at x1.  How many there are; dc 0 = only count them */
int4 __cdecl dlx_award_faces(int4 i,int4 dc,int4 x1,int4 y,int4 n,int4 most)
{ extern const uint4 *__cdecl dlx_face(int4,int4); extern int4 __cdecl dlx_face_dc(int4,int4,int4,int4,int4); int4 k,m=0,id[WHO]; if(i<0||i>=MAXN)return 0; for(k=0;k<WHO&&m<most;k++)if(P.id[i][k]&&dlx_face(P.id[i][k],dc==0))id[m++]=P.id[i][k];
  if(dc)for(k=0;k<m;k++)dlx_face_dc(dc,x1-(m-k)*(n+2),y,n,id[k]); return m; }
static int4 loaded,fresh,dirty,quiet,itemTotal,step,sticky;
static int4 fishTotal[5];
static int4 target(int4 i)
{ if(DEF[i].goal)return DEF[i].goal; switch(i){ case A_FPOND: return fishTotal[1]; case A_FRIVER: return fishTotal[2]; case A_FBEACH: return fishTotal[3]; case A_FALL: return fishTotal[0]; case A_FHALF: return (fishTotal[0]+1)/2; case A_ITEMALL: return itemTotal; } return 0; }
static void today(int2 *t){ ((F1)((F2)IAT(0x5a7114))(((F1)IAT(0x5a70d8))((int4)"kernel32.dll"),(int4)"GetLocalTime"))((int4)t); }   /* y m weekday d h m s */
static void write_(void){ if(pdirty){ pdirty=0; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Achievement Petz",&P,sizeof(P),3); } if(dirty){ dirty=0; CDataFile__SetInstData((int4*)A(0x6658d0),"Deluxe Achievements",&S,sizeof(S),3); } }
static void read_(void)
{ if(loaded)return; loaded=1; if(!CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Achievements",&S,sizeof(S),3,false)||S.ver!=1){ __builtin_memset(&S,0,sizeof(S)); S.ver=1; fresh=60; }
  if(!CDataFile__GetInstData((int4*)A(0x6658d0),"Deluxe Achievement Petz",&P,sizeof(P),3,false)||P.ver!=1){ __builtin_memset(&P,0,sizeof(P)); P.ver=1; }
  if(!(S.spare[20]&1)){ int4 i; S.spare[20]|=1; dirty=1; for(i=B0;i<N;i++)if(DEF[i].kind=='C'){S.when[i]=0;S.n[i]=0;} }      /* before build 43 the way to the toy was enough: once more */
  if(!(S.spare[20]&2)){ int4 i,k; S.spare[20]|=2; dirty=pdirty=1; for(i=B0;i<N;i++)if(DEF[i].kind=='N'){S.when[i]=0;S.n[i]=0;for(k=0;k<WHO;k++)P.id[i][k]=0;} } }      /* before build 56 these were given for something else: once more */
/* not looked at yet: green on the page until the mouse is over it */
static int4 isnew(int4 i){ return S.spare[i>>5]>>(i&31)&1; }
static int4 total(int4 g,int4 *all){ int4 i,k=0,a=0; for(i=0;i<N;i++)if(g<0||DEF[i].group==g){a++;k+=S.when[i]!=0;} if(all)*all=a; return k; }
static void done(int4 i)
{ int2 t[8]; today(t); S.when[i]=t[0]*10000+t[1]*100+t[3]; dirty=1; if(fresh>0)quiet++; else S.spare[i>>5]|=1u<<(i&31),dlx_award_notice((char*)DEF[i].name,i); write_(); }
void __cdecl dlx_award_to(int4 i,int4 v)
{ int4 g; read_(); if(i<0||i>=N||S.when[i])return; if(v>S.n[i]){S.n[i]=v;dirty=1;credit(i);} g=target(i); if(g>0&&S.n[i]>=g)done(i); }
void __cdecl dlx_award(int4 i,int4 n){ read_(); if(i>=0&&i<N&&!S.when[i])dlx_award_to(i,S.n[i]+n); }
static int4 bits(uint4 v){int4 n=0;for(;v;v&=v-1)n++;return n;}
static int4 mark(uint4 *set,int4 bit){ uint4 o=*set; *set|=1u<<bit; if(o!=*set)dirty=1; return bits(*set); }

/* ---- where things happen ---- */
void __cdecl dlx_award_photo(void){ extern int4 __cdecl dlx_petz_out(void); if(!dlx_petz_out())return; nobody(); dlx_award(A_PHOTO1,1);dlx_award(A_PHOTO25,1);dlx_award(A_PHOTO100,1); }
void __cdecl dlx_award_post(int4 *p,int4 *t){ extern int4 __cdecl dlx_scratcher(int4*); if(!dlx_scratcher(t))return; dlx_award_by(*(int2*)((char*)p+0x3694)); dlx_award(A_POST,1); nobody(); }
static void everybody(void){ int4 i; nobody(); for(i=0;i<*(int4*)A(0x66a860);i++){ int4 *p=dlx_out_pet(i); if(p&&!*(uint1*)((char*)p+0x136)&&p[0xed9]==*(int4*)A(0x66a820))also(*(int2*)((char*)p+0x3694)); } }
void __cdecl dlx_award_trick(int4 before,int4 after){ dlx_award(A_TRICK1,1); if(before<100&&after>=100){dlx_award(A_TRICKM,1);dlx_award(A_TRICK5,1);} nobody(); }
void __cdecl dlx_award_win(int4 kind)                                  /* 1 course, 3 bonez, 4 scarabs, 5 tic-tac-toe, 7 knight */
{ int4 k=kind==1?A_GCOURSE:kind==3?A_GBONE:kind==4?A_GSCARAB:kind==5?A_GTTT:kind==7?A_GKNIGHT:-1; read_(); if(k<0)return; if(kind!=7)everybody(); dlx_award(k,1); dlx_award_to(A_GALL,mark(&S.games,kind)); dlx_award(A_GWIN25,1); nobody(); }
void __cdecl dlx_award_items(int4 have,int4 all){ itemTotal=all; dlx_award_to(A_ITEM50,have);dlx_award_to(A_ITEM100,have);dlx_award_to(A_ITEMALL,have); }
static const char *ROOMS[]={"Family Room","Back Yard","Fantasy Castle","Haunted Mansion","Kitchen","Salon","Beach","The Pond","The River","Arabia","AsianTemple","Circus","Snow Scene","South Seas","Wild West"};
#define NROOM 15
static int4 same(const char *a,const char *b){ for(;*a||*b;a++,b++){ char x=*a,y=*b; if(x>='A'&&x<='Z')x+=32; if(y>='A'&&y<='Z')y+=32; if(x!=y)return 0; } return 1; }
static int4 roomno(void){ int4 *a=*(int4**)A(0x66a820),i; if(!a)return -1; for(i=0;i<NROOM;i++)if(same((char*)a+9,ROOMS[i]))return i; return -1; }
void __cdecl dlx_award_layout(void){ int4 r=roomno(); read_(); dlx_award(A_LAYOUT,1); dlx_award_to(A_LAYOUT5,mark(&S.layrooms,r<0?30:r)); }
/* what the book of fish says; also for catches from before */
static void fishes(void)
{
  int4 i,t; static const short C[]={A_F1,A_F10,A_F50,A_F100,A_F500,A_F1000}; for(i=0;i<4;i++)fishTotal[i]=dlx_fish_stat(20+i);
  t=dlx_fish_stat(0); for(i=0;i<6;i++)dlx_award_to(C[i],t); dlx_award_to(A_FALL,t=dlx_fish_stat(10)); dlx_award_to(A_FHALF,t); dlx_award_to(A_FPOND,dlx_fish_stat(11)); dlx_award_to(A_FRIVER,dlx_fish_stat(12)); dlx_award_to(A_FBEACH,dlx_fish_stat(13));
  t=dlx_fish_stat(1); dlx_award_to(A_GOLD1,t);dlx_award_to(A_GOLD10,t); t=dlx_fish_stat(2); dlx_award_to(A_FTIERS,bits(t)); if(t&0x1c)dlx_award_to(A_FRARE,1); if(t&0x10)dlx_award_to(A_FULTRA,1);
  t=dlx_fish_stat(3); dlx_award_to(A_FMOUNT,t); dlx_award_to(A_FWALL,t);
}
void __cdecl dlx_award_fish(int4 tier,int4 place,int4 sky,char *who)   /* place 1 pond, 2 river, 4 beach */
{
  int2 t[8]; int4 d,i; uint4 h=2166136261u; extern int4 __cdecl dlx_face_name(const char*,int4); read_(); dlx_award_by(dlx_face_name(who,1)); today(t); d=t[0]*10000+t[1]*100+t[3]; fishes();
  S.places|=place; dlx_award_to(A_FTHREE,bits(S.places&7)); if(t[4]>=22||t[4]<5)dlx_award(A_FNIGHT,1);
  dlx_award_to(A_FCLOCK,mark(&S.clock,t[4]<5||t[4]>=22?3:t[4]<12?0:t[4]<17?1:2)); dlx_award_to(A_FSEASON,mark(&S.season,t[1]%12/3));
  if(sky==3||sky==5)dlx_award(A_FRAIN,1); if(sky==4)dlx_award(A_FSNOW,1); if(sky==5)dlx_award(A_FSTORM,1);
  if(S.fishday!=d){S.fishday=d;S.fishdaycount=0;} dlx_award_to(A_FDAY,++S.fishdaycount);
  if(who&&*who){ for(;*who;who++)h=(h^(uint1)*who)*16777619u; for(i=0;i<8&&S.crew[i]&&S.crew[i]!=h;i++); if(i<8)S.crew[i]=h; for(i=0;i<8&&S.crew[i];i++); dlx_award_to(A_FTEAM,i); } dirty=1; nobody();
}
void __cdecl dlx_award_junk(int4 k){ read_(); if(k>=3){dlx_award(A_FTOY,1);return;} dlx_award(A_FJUNK,1); dlx_award_to(A_FJUNK3,mark(&S.junk,k)); }
void __cdecl dlx_award_gave(int4 free){ dlx_award(free?A_FFREE:A_FGIVE,1); }

/* ---- looking at the petz ---- */
#define NPETZ (*(int4*)A(0x66aa04))
#define INFO(i) (*(int4*)A(0x66aa00)+(i)*0x430)
#define PINFO(i) (*(int4**)(*(int4*)A(0x66aa10)+(i)*0x10+0xc))
typedef struct { int4 id,goal,plan,state,g,p,s,asleep,seen,chew; } Eye;    /* what it does, and for how many steps */
static Eye eye[16];
static int4 mine(int4 id){ int4 i; for(i=0;i<NPETZ;i++)if(*(int2*)INFO(i)==id)return PINFO(i)&&!*(int4*)(Get_ShlGlobals()+0x550)?i:i; return -1; }
static int4 depth(int4 *a,int4 n){ int4 m,f; if(!a||n>6)return 0; m=depth((int4*)a[0],n+1);f=depth((int4*)a[1],n+1); return 1+(m>f?m:f); }
static void family(void)
{
  int4 i,j,c=0,d=0,n=0,nb=0; static char *br[32]; if(!*(int4*)A(0x66aa00)||!*(int4*)A(0x66aa10))return;
  for(i=0;i<NPETZ;i++){ int4 *q=PINFO(i),*a; char *f=(char*)INFO(i)+0x202,*e=f,*b; if(!q)continue; a=(int4*)q[0x16eed]; if(!a)continue; dlx_award_by(*(int2*)INFO(i));
    if(a[0]||a[1]){ dlx_award_to(A_LITTER,1); if(PetzInfo__GetIsAtBreedableAge(q))dlx_award_to(A_GROWN,1); }
    if((j=depth(a,0))>=2)dlx_award_to(A_TREE3,j); if(PetzInfo__GetIsDependent(q))continue; n++; for(;*f;f++)if(*f=='.')e=f; if((e[1]|32)=='c')c++; else if((e[1]|32)=='d')d++;
    b=(char*)PetzInfo__GetBreedText(i); if(b!=(char*)A(0x66a9a8)&&b[0]&&nb<32){ for(j=0;j<nb&&!same(br[j],b);j++); if(j==nb)br[nb++]=b; } }
  nobody(); dlx_award_to(A_ADOPT,n);dlx_award_to(A_PETS10,n);dlx_award_to(A_PETS25,n);dlx_award_to(A_CATS5,c);dlx_award_to(A_DOGS5,d);dlx_award_to(A_BOTH,(c>0)+(d>0));dlx_award_to(A_BREED5,nb);dlx_award_to(A_BREED15,nb);
}
/* behaviors that a room or a toy brings along get the next free number when it is loaded, so the number says nothing: their class has a name.  -1 = none of these */
static int4 brought(int4 a)
{
  static const char *NAME[]={"WatchFire","DistantDogBarking","MusicBox","RideOnSled","ActCold","RunAndSlide","WatchSnowman"}; int4 *o,*c,i,k; const char *t; if(a<0||a>=*(int4*)A(0x66b0c4)||!(o=(*(int4***)A(0x66b0c0))[a]))return -1;
  c=((int4**)*o)[-1]; if(!c||!c[3])return -1; t=(char*)c[3]+8; for(k=0;k<8;k++)if(t[k]!=".?AVGoal"[k])return -1; t+=8;
  for(i=0;i<7;i++){ for(k=0;NAME[i][k]&&NAME[i][k]==t[k];k++); if(!NAME[i][k]&&t[k]=='@')return i; } return -1;
}
/* an open music box: in 2002 it was asked for only in the first seconds of a song, and then almost never.  Here whoever has nothing better to do comes and
   dances, dogz as well as catz (the box brings steps for both along) */
static void music(int4 **ps,int4 n)
{
  static int4 rest[16][2]; static uint4 seed=77; int4 i,k,g=-1,box=0,*p; for(i=0;i<16;i++)if(rest[i][1]>0)rest[i][1]-=40; if(!n||dlx_desk)return;
  for(i=0;i<*(int4*)A(0x66a860)&&!box;i++){ int4 *t=(*(int4***)A(0x66a85c))[i],*c; const char *z,*w="Sprite_MBox"; if(!t||*(int2*)((char*)t+0x3694)<100||*(int2*)((char*)t+0x3694)>999||t[0xed9]!=*(int4*)A(0x66a820)||t==*(int4**)A(0x66a094)||*(uint1*)((char*)t+0x136))continue;
    c=((int4**)*t)[-1]; if(!c||!c[3])continue; z=(char*)c[3]+12; for(k=0;w[k]&&z[k]==w[k];k++); if(!w[k]&&*((char*)t+0x3c74))box=(int4)t; }
  if(!box)return; for(i=0;i<*(int4*)A(0x66b0c4)&&g<0;i++)if(i>=100&&brought(i)==2)g=i; if(g<0)return;
  for(i=0;i<n;i++){ int4 id,s,q=-1; extern int4 __cdecl dlx_pet_leaving(int4); extern void __cdecl dlx_wish_on(int4*,int4,int4,int4); extern int4 __cdecl dlx_goal(int4*); extern bool __thiscall PetSprite__GetIsNewborn(int4*),PetSprite__GetIsInfant(int4*); p=ps[i]; id=*(int2*)((char*)p+0x3694); s=p[0xf41];
    seed=seed*1664525u+1013904223u; if((seed>>16)%100>=22)continue; if(dlx_goal(p)==g||dlx_pet_leaving(id)||s==9||s>=13&&s<=16||s==37||s==38||s==52||s==53||p[0x125a]||(int2)p[0x1240]!=-1||PetSprite__AreWeAsleep(p)||PetSprite__GetIsNewborn(p)||PetSprite__GetIsInfant(p)||dlx_pond_wet(p))continue;
    { extern int4 dlx_pond_busy(int4*); if(dlx_pond_busy(p))continue; }
    for(k=0;k<16;k++)if(rest[k][0]==id)q=k; if(q<0)for(k=0;k<16&&q<0;k++)if(rest[k][1]<=0)q=k; if(q<0||rest[q][0]==id&&rest[q][1]>0)continue; rest[q][0]=id;rest[q][1]=500; dlx_wish_on(p,g,0x63,box); { int4 *m=(int4*)p[0xf54]; if(dlx_goal(p)==g)((int4*)m[5])[0xe]=0x4b; }      /* once it dances, anything that matters more may come between */ }
}
static void looks(int4 *p,Eye *e)
{
  int4 *m=(int4*)p[0xf54],*g=m?(int4*)m[5]:0,a=g?g[1]:-1,b=g?g[0x11]:-1,s=p[0xf41],i,n; dlx_award_by(e->id);
  if(a!=e->goal){e->goal=a;e->g=0;} if(b!=e->plan){e->plan=b;e->p=0;}
  if(s!=e->state){ if(s==9&&e->asleep>40)dlx_award(A_WAKE,1); if(s==38){dlx_award(A_TREAT1,1);dlx_award(A_TREAT50,1);} if(s==37&&e->state!=37){dlx_award(A_MEAL1,1);dlx_award(A_MEAL50,1);} e->state=s;e->s=0; }
  if(a==18&&e->g==0){dlx_award(A_DRESS1,1);dlx_award(A_DRESS25,1);}
  e->chew=a==15&&g[0xe]>=4&&g[0xe]<8?e->chew+1:0;                     /* it really has it between its teeth (steps 4-7 of the plan), not only on the way there */
  e->g++;e->p++;e->s++; e->asleep=PetSprite__AreWeAsleep(p)&&s!=9?e->asleep+1:0;
  if(s==9&&e->s==100)dlx_award(A_CARRY,1); if(s==52||s==53){ static int4 stroked; if(++stroked%20==0){dlx_award(A_PET1,1);dlx_award(A_PET10M,1);} }
  if(a==67||s==66)dlx_award(A_PAINT,1);
  n=a>=100?brought(a):-1;
  for(i=B0;i<N;i++){ const Def *d=DEF+i; if(S.when[i]||d->kind=='G'&&d->code==26&&roomno()!=6)continue;   /* (they wander like that in other places, too) */ if(d->kind=='C'?e->chew==d->hold:d->kind=='S'?s==d->code&&e->s==d->hold:s==9||s>=13&&s<=16?0:d->kind=='G'?a==d->code&&e->g==d->hold:d->kind=='N'?n==d->code&&e->g==d->hold:b==d->code&&e->p==d->hold){ int4 k; if(d->group==PALS)for(k=0;k<16;k++)if(eye+k!=e&&eye[k].id&&(d->kind=='S'?eye[k].state==d->code:d->kind=='G'?eye[k].goal==d->code:eye[k].plan==d->code))also(eye[k].id); dlx_award(i,1); dlx_award_by(e->id); } }
}
static void brushing(int4 *p)
{ static int4 n,wait; int4 *t=*(int4**)A(0x66a094); if(S.when[A_BRUSH]||!t||!RTDynamicCast(t,0,A(0x63bf48),A(0x645718),0)){n=0;return;}
  if(t[0x50]<p[0x52]&&t[0x52]>p[0x50]&&t[0x51]<p[0x53]&&t[0x53]>p[0x51]&&++n>=60)dlx_award(A_BRUSH,1); }
static void room(int4 pets)                                            /* once in a second */
{
  int4 *a=*(int4**)A(0x66a820),r=roomno(),g,i,n=0; int2 t[8]; int4 d; char *nm; if(!a)return; nm=(char*)a+9; today(t); d=t[0]*10000+t[1]*100+t[3];
  if(S.lastday!=d){ S.lastday=d; dirty=1; dlx_award(A_DAYS7,1);dlx_award(A_DAYS30,1);dlx_award(A_DAYS100,1); }
  if(t[1]==12&&t[3]==25)dlx_award(A_XMAS,1); if(t[1]==10&&t[3]==31)dlx_award(A_HALLOW,1); if(t[1]==2&&t[3]==14)dlx_award(A_VALEN,1); if(t[1]==1&&t[3]==1)dlx_award(A_NEWYEAR,1); if(t[3]==13&&t[2]==5)dlx_award(A_FRI13,1);
  if(pets){ everybody(); if(t[4]<4)dlx_award(A_NIGHT,1); if(t[4]>=5&&t[4]<7)dlx_award(A_EARLY,1); nobody(); }
  { const char *f=dlx_ratename(dlx_rate()); if(f[0]=='2'&&f[1]=='0'&&(f[2]<'0'||f[2]>'9')&&step>200)dlx_award(A_FPS20,1); }
  if(dlx_desk){ if(pets){ everybody(); dlx_award(A_DESK,1); static int4 s; if(++s>=60){s=0;dlx_award(A_DESK60,1);} nobody(); } return; }
  if(r>=0)dlx_award_to(A_ROOMS,mark(&S.rooms,r));
  else if(nm[0]&&!same(nm,"Fullscreen")&&!same(nm,"Crib")&&!same(nm,"Adoption Center")&&!same(nm,"Editor")&&!same(nm,"Screen Saver")&&!same(nm,"Nursery")&&*(char*)(a+2)&&++sticky>8)dlx_award(A_OWNROOM,1);
  if(r>=0)sticky=0;
  if((g=dlx_guest_which())>=0&&g<18){ i=mark(&S.guests,g); dlx_award_to(A_GUEST1,i);dlx_award_to(A_GUEST9,i);dlx_award_to(A_GUEST18,i); if(g==0)dlx_award(A_DEER,1); if(g==1)dlx_award(A_DUCK,1); }
  if(pets){ int4 *w=(int4*)a[0x26e]; everybody(); if(r==7||r==8){ if(dlx_pond_sky==3||dlx_pond_sky==5)dlx_award(A_RAIN,1); if(dlx_pond_sky==4)dlx_award(A_SNOW,1); }
    else if(w&&(r==1||r==6||r==12)){ if(w[0]&&((char*)w)[0xd])dlx_award(A_SNOW,1); if(w[1]&&((char*)w)[0xc])dlx_award(A_RAIN,1);   /* [0] = Sprite_SnowMaker, [1] = the rain */ } nobody(); }
  if(!S.when[A_DECOR]||!S.when[A_FRAME]){ for(i=0;i<a[0x45];i++){ int4 *t=((int4**)a[0x44])[i]; if(!t||!(t=(int4*)RTDynamicCast(t,0,A(0x63bf48),A(0x6450a8),0))||!*((char*)t+0x3896)||t==*(int4**)A(0x66a094))continue; n++;
      if(t[0xedb]==-50000&&(t=(int4*)RTDynamicCast(t,0,A(0x63bf48),A(0x646540),0))){ extern int4 __cdecl dlx_fish_frame(char*); if(*(char*)(t+0xf1e)&&dlx_fish_frame((char*)(t+0xf1e))<0)dlx_award(A_FRAME,1); } }
    if(pets||n>=20)dlx_award_to(A_DECOR,n); }
}
void __cdecl dlx_award_tick(void)                                      /* with every step of the game */
{
  int4 i,k,n=0,zz=0,sync=0,*ps[16]; Eye *e; read_(); step++;
  if(*(int4*)(Get_ShlGlobals()+0x550))return;                         /* a window is open */
  for(i=0;i<16;i++)eye[i].seen=0;
  for(i=0;i<*(int4*)A(0x66a860)&&n<16;i++){ int4 *p=dlx_out_pet(i),id; if(!p||*(uint1*)((char*)p+0x136)||p[0xed9]!=*(int4*)A(0x66a820))continue; id=*(int2*)((char*)p+0x3694); if(mine(id)<0)continue; ps[n++]=p;
    for(e=0,k=0;k<16;k++)if(eye[k].id==id)e=eye+k; if(!e)for(k=0;k<16;k++)if(!eye[k].id){e=eye+k;__builtin_memset(e,0,sizeof(Eye));e->id=id;break;} if(!e)continue;
    e->seen=1; looks(p,e); brushing(p); zz+=e->asleep>40; if(step%20==0&&!(p[0xf41]==9)&&dlx_pond_wet(p))dlx_award(A_SWIM,1); nobody(); }
  for(i=0;i<16;i++)if(!eye[i].seen)eye[i].id=0;
  if(n){ everybody(); dlx_award(A_OUT,1); if(S.n[A_EIGHT]<n)dlx_award_to(A_EIGHT,n); nobody(); if(zz){ for(i=0;i<16;i++)if(eye[i].id&&eye[i].asleep>40)also(eye[i].id); dlx_award_to(A_SLEEP3,zz);dlx_award_to(A_SLEEP6,zz); nobody();}
    if(n>=2&&!S.when[A_SPIN8]&&step%5==0){ for(i=0;i<16;i++)if(eye[i].id&&eye[i].goal!=43&&eye[i].goal!=25&&eye[i].goal>=0&&eye[i].g>10){ for(k=0,zz=0;k<16;k++)zz+=eye[k].id&&eye[k].goal==eye[i].goal; if(zz>sync)sync=zz; } if(sync>=2){ everybody(); dlx_award_to(A_SPIN8,sync); nobody(); } } }
  if(step%20==0)room(n);
  if(step%40==7)music(ps,n);
  if(step%100==30){ family(); fishes(); { extern void __cdecl dlx_inv_counts(void); dlx_inv_counts(); }
    for(i=B0,k=0;i<N;i++)k+=S.when[i]!=0; dlx_award_to(A_BEH25,k);dlx_award_to(A_BEH50,k); dlx_award_to(A_LIFE,total(-1,0)); }
  if(fresh>0&&!--fresh){ dirty=1; if(quiet){ char t[80]; PF(t,(int4)(quiet==1?"You already have %d achievement":"You already have %d achievements"),quiet); dlx_notice(t); } }
  if(step%200==0||fresh==1)write_();
}
void __cdecl dlx_award_flush(void){ if(loaded)write_(); }

/* ---- the page in the inventory's window (deluxe_inv.c) ---- */
#define ROW 55
#define SEEN 8
static int4 list[MAXN],nlist,bold,small;
static int4 low(int4 c){return c>='A'&&c<='Z'?c+32:c;}
static int4 has(const char *s,const char *w){int4 i;for(;*s;s++){for(i=0;w[i]&&low(s[i])==w[i];i++);if(!w[i])return 1;}return 0;}
static int4 hidden(int4 i){return DEF[i].group==SECRET&&!S.when[i];}
static int4 parts(int4 i){ int4 g=target(i); return g>0?(int4)(S.n[i]*1000.0/g):0; }
/* by: 0 A-Z, 1 medal (gold first), 2 newest (what you have, then what is nearly done); down turns it round */
static int4 before(int4 a,int4 b,int4 by,int4 down)
{ int4 d=0; const char *x=DEF[a].name,*y=DEF[b].name; if(hidden(a)!=hidden(b))return hidden(b);
  if(by==1)d=DEF[b].tier-DEF[a].tier; else if(by==2){ if(!S.when[a]!=!S.when[b])return S.when[a]!=0; if(S.when[a])d=S.when[a]>S.when[b]?-1:S.when[a]<S.when[b]; else d=parts(b)-parts(a); }
  if(d)return down?d>0:d<0; if(by==1&&!S.when[a]!=!S.when[b])return S.when[a]!=0; if(by==2)return 0;
  while(*x&&low(*x)==low(*y)){x++;y++;} d=low(*x)-low(*y); return down&&!by?d>0:d<0; }
int4 __cdecl dlx_award_rows(int4 cat,char *find,int4 by,int4 down)
{
  int4 i,j; read_(); nlist=0; for(i=0;i<N;i++){ if(cat&&DEF[i].group!=cat-1)continue; if(find[0]&&(hidden(i)||!has(DEF[i].name,find)&&!has(DEF[i].text,find)))continue;
    for(j=nlist++;j>0&&before(i,list[j-1],by,down);j--)list[j]=list[j-1]; list[j]=i; } return nlist; }
int4 __cdecl dlx_award_row(int4 id){ int4 i; for(i=0;i<nlist;i++)if(list[i]==id)return i; return 0; }
int4 __cdecl dlx_award_over(int4 row){ int4 i; if(row<0||row>=nlist||!isnew(i=list[row]))return 0; S.spare[i>>5]&=~(1u<<(i&31)); dirty=1; return 1; }   /* the mouse is over it: 1 = it was new */
int4 __cdecl dlx_award_seen(void){return SEEN;}
static int4 cr(uint4 c){return (c&0xff)<<16|(c&0xff00)|(c>>16&0xff);}
static void text(int4 dc,const char *s,int4 x0,int4 y0,int4 x1,int4 y1,int4 how,uint4 c){ int4 r[4]={x0,y0,x1,y1}; ((F2)IAT(0x5a708c))(dc,1); ((F2)IAT(0x5a70a4))(dc,cr(c)); ((F5)IAT(0x5a75f0))(dc,(int4)s,-1,(int4)r,how|0x800); }
/* 40 x 40 dots: a round medal with the sign of its group, smooth edges */
void __cdecl dlx_award_medal(int4 i,uint4 *px,int4 w,int4 x,int4 y,int4 on)
{
  static const uint4 M[3][3]={{0xc98148,0x7a4520,0xf0b888},{0xb9c6d4,0x66788c,0xf2f8ff},{0xf2c030,0x9a6a08,0xfff0a0}}; int4 t=DEF[i].tier,u,v,a,b; const uint1 *q=SIGN[DEF[i].group];
  for(v=0;v<40;v++)for(u=0;u<40;u++){ int4 in=0,face=0; uint4 c,*d=px+(y+v)*w+x+u;
    for(b=0;b<4;b++)for(a=0;a<4;a++){ int4 X=u*8+a*2+1-160,Y=v*8+b*2+1-160,r=X*X+Y*Y; in+=r<156*156; face+=r<128*128; } if(!in)continue;
    c=dlx_mix(M[t][1],dlx_mix(M[t][0],v<20?M[t][2]:M[t][1],v<20?(20-v)*8:(v-20)*4),face*16); if(face<16)c=dlx_mix(dlx_mix(M[t][0],M[t][u+v<40?2:1],150),c,face*16);
    if(u>=9&&u<31&&v>=9&&v<31){ if(u>9&&v>9)c=dlx_mix(c,M[t][1],q[(v-10)*22+u-10]*3/4); c=dlx_mix(c,0xffffff,q[(v-9)*22+u-9]); }
    if(!on){ int4 l=((c>>16&255)*3+(c>>8&255)*6+(c&255))/10; c=dlx_mix(dlx_mix(dlx_blue,0,64),l*0x10101,85); }
    c=dlx_mix(*d&0xffffff,c,in*16); *d=c==0xff00ff?0xfe00fe:c; }
}
void __cdecl dlx_award_page(int4 dc,uint4 *px,int4 w,int4 gx,int4 gy,int4 gw,int4 gh,int4 top,int4 cat,int4 hotcat,int4 b0,int4 s0)
{
  static const char *MON[]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"}; uint4 back=dlx_mix(dlx_blue,0,64),soft=dlx_mix(dlx_blue,0xffffff,165); int4 i,k,y,a,n; char b[80]; bold=b0;small=s0;
  dlx_box(dc,8,30,170,gy+gh+7,back);
  for(i=0;i<=GROUPS;i++){ y=40+i*28; k=i==cat; dlx_box(dc,14,y,164,y+28,k?dlx_mix(dlx_blue,dlx_line,150):i==hotcat?dlx_mix(dlx_blue,dlx_line,70):dlx_blue); dlx_box(dc,14,y,164,y+1,dlx_line); dlx_box(dc,14,y,15,y+28,dlx_line);
    ((F2)IAT(0x5a7068))(dc,bold); text(dc,GNAME[i],22,y+1,140,y+28,0x24,0xffffff); n=total(i-1,&a); PF(b,(int4)"%d/%d",n,a); ((F2)IAT(0x5a7068))(dc,small); text(dc,b,100,y+1,158,y+28,0x26,n==a?0x9cf09c:dlx_mix(dlx_blue,0xffffff,150)); }
  if(!nlist)text(dc,"No achievement fits",gx,gy,gx+gw,gy+120,0x25,dlx_mix(dlx_blue,0xffffff,150));
  for(k=0;k<SEEN&&top+k<nlist;k++){
    int4 on,g,v,h,z; i=list[top+k]; z=hidden(i)?0:dlx_award_faces(i,0,0,0,0,WHO); on=S.when[i]!=0;h=hidden(i); y=gy+k*ROW; g=target(i);v=S.n[i]; if(v>g||on)v=g;
    dlx_box(dc,gx+1,y+1,gx+gw,y+ROW,isnew(i)?0x187545:on?dlx_mix(dlx_blue,0,20):back);
    ((F2)IAT(0x5a7068))(dc,bold); text(dc,h?"???":DEF[i].name,gx+56,y+6,gx+gw-130-z*28,y+24,0x8024,on?0xffe27a:dlx_mix(dlx_blue,0xffffff,205));
    ((F2)IAT(0x5a7068))(dc,small); text(dc,h?"A secret.":DEF[i].text,gx+56,y+24,gx+gw-130-z*28,y+52,0x10,on?0xffffff:soft);
    if(on){ uint4 d=S.when[i]; PF(b,(int4)"%s %d, %d",(int4)MON[(d/100%100+11)%12],d%100,d/10000); text(dc,b,gx+gw-124,y+1,gx+gw-10,y+ROW,0x26,0x9cf09c); }
    else if(!h&&g>1){ int4 x0=gx+gw-116,x1=gx+gw-12,m; m=g>0?(int4)((x1-x0-2)*(float8)v/g):0; if(i==A_PET10M)PF(b,(int4)"%d:%02d / 10:00",v/60,v%60); else PF(b,(int4)"%d / %d",v,g); text(dc,b,x0,y+12,x1,y+28,0x25,soft); dlx_box(dc,x0,y+31,x1,y+39,dlx_line); dlx_box(dc,x0+1,y+32,x1-1,y+38,dlx_mix(dlx_blue,0,170)); dlx_box(dc,x0+1,y+32,x0+1+m,y+38,0x70d060); } }
  for(k=0;k<SEEN&&top+k<nlist;k++){ i=list[top+k]; if(!hidden(i))dlx_award_faces(i,dc,gx+gw-128,gy+k*ROW+14,26,WHO); }
  dlx_flushgdi();
  for(k=0;k<SEEN&&top+k<nlist;k++){ i=list[top+k]; dlx_award_medal(i,px,w,gx+8,gy+k*ROW+8,S.when[i]!=0); }
}
int4 __cdecl dlx_award_cat(int4 x,int4 y){ return x>=14&&x<164&&y>=40&&y<40+28*(GROUPS+1)?(y-40)/28:-1; }
