"""items.py : makes src/deluxe_itemtab.h (name, group, what it does, where to get it) from the texts here and the .toy files"""
import json,glob,os,re
R='game/Resource/Toyz/';w=json.load(open('tools/where.json'))
KIND="Tort8Crab8FBug8Fish8Flea8Bugs8SnkB8Pill5Post5Crpt5Stol5Bask5SBox7WCan7Cloc6Pict6XBox6Xmas6Jack6Flag6Vase6Long6MBox6PCan4Brus4Spra4Botl4Ball2SnwB2Conf2TBox1Bowl1Food1Milk1HotC1Chew3Fthr3Danc3Toss3Auto3Plan3Stic3Bone3Tugs3Hoop3Blln3Sled3Flte3Shel9Tcst9Arrw9Foss9GLmp9Bttl9Rtle9"
KIND=[(KIND[i:i+4],int(KIND[i+4])) for i in range(0,len(KIND),5)]
T='''Arrowhead|An old stone arrowhead from the desert. A keepsake for your collection.
Art Deco Clock|A stylish clock that shows the time of your computer. Hang it on a wall.
Auto-Rolling Ball|A ball that rolls along by itself. Petz love to chase it.
Bacon Treat Box|A box of bacon treats. Take a treat out and hold it near a pet, great as a reward when you teach tricks.
Beach Ball|A big, light ball. Throw it and your petz will chase it.
Beef Treat Box|A box of beef treats. Take a treat out and give it to a pet as a reward.
Bird Feeder|Hang it up and birds come by to eat. Catz like to watch them.
Blue Carpet|A soft carpet to put on the floor. Petz can rest on it.
Blue Dog Brush|Brush your petz to groom them. Most of them enjoy it.
Blue Dog Food Bowl|A bowl of dog food. Put it down when your dogz are hungry.
Blue Picture Frame|Put your own picture in it: right-click the frame when it is out. Hang it on a wall.
Blue Pillow|A pillow for naps. Put it on the floor for a tired pet.
Blue Tasselled Pillow|A fancy pillow with tassels. Put it on the floor for a tired pet.
Bone|A bone to carry around and chew on. Dogz love it.
Bone Treat Box|A box of bone-shaped treats. Take a treat out and give it to a pet as a reward.
Brown Picture Frame|Put your own picture in it: right-click the frame when it is out. Hang it on a wall.
Brown Water Bowl|Fresh water for thirsty petz.
Bug Barn|A little barn for bugs, with someone living inside.
Burlap Scratching Post|A post for catz to scratch their claws on.
Candy Hearts|A box of candy hearts. Share one with a pet to put it in a romantic mood.
Carnation Seeds|Shake the box over soil to plant carnations, then water them.
Carrot Seeds|Shake the box over soil to plant carrots, then water them. Petz can eat what grows.
Cat Night Light|A cat-shaped night light for the wall.
Catnip Plant|Catz go wild for this plant.
Catz Plush|A soft toy cat to carry, chew and cuddle.
Cheese|A piece of cheese. Petz like it, and it leaves crumbs.
Chewy Sneaker|An old sneaker to chew on.
Chicken Treat Box|A box of chicken treats. Take a treat out and give it to a pet as a reward.
Coal Bag|A bag of coal. Take pieces out to decorate the snowman.
Confetti Ball|A ball full of confetti. Drop it into the circus cannon and watch it burst.
Cotton Candy Treat Box|A box of cotton candy treats. Take one out and give it to a pet as a reward.
Cuckoo Clock|A ticking clock with a cuckoo that shows the time of your computer. Hang it on a wall.
Daisy Seeds|Shake the box over soil to plant daisies, then water them.
Dogz Plush|A soft toy dog to carry, chew and cuddle.
Driftwood|A piece of wood from the sea. Throw it and let a pet fetch it.
Enchanted Box|Open the lid and it plays an enchanting tune.
Fish Bone|What is left of a fish. Catz like to play with it.
Fish Food|Shake it over the goldfish bowl to feed the fish.
Fish Treat Box|A box of fish treats. Take a treat out and give it to a pet as a reward.
Flea Circus|A tiny circus where the stars are fleas.
Flea Spray Bottle|Spray it on a pet with fleas to get rid of them. It also drives the bugs out of the Kitchen.
Flowers|A pot of flowers that butterflies like to visit.
Flute|A flute that plays music. Goes well with the snake basket.
Fossil|The remains of something very old. A keepsake for your collection.
Genie Lamp|An old oil lamp. Rub it and see what happens.
Gold Hoop|Hold it up and let your petz jump through it.
Goldfish Bowl|A bowl with a goldfish. Feed it with fish food, and keep an eye on your catz.
Gray Dog Food Bowl|A bowl of dog food. Put it down when your dogz are hungry.
Green Carpet|A soft carpet to put on the floor. Petz can rest on it.
Green Cat Food Bowl|A bowl of cat food. Put it down when your catz are hungry.
Green Flying Disk|Throw it and let your petz catch it in the air.
Green Picture Frame|Put your own picture in it: right-click the frame when it is out. Hang it on a wall.
Green Shell|A shell from the beach. A keepsake for your collection.
Hair Ball|Something a cat left behind. Petz play with it like a ball.
Haunted Box|Open it if you dare: it plays a spooky tune and a ghost lives inside.
Healthy Treat Box|A box of healthy treats. Take a treat out and give it to a pet as a reward.
Hearts Mug|A mug with a warm drink for cold days. Petz can drink from it.
Hermit Crab|A small crab that walks around by itself. Petz are curious about it.
Jack O'Lantern|A carved pumpkin that makes spooky Halloween sounds.
Jingle Ball|A ball with a bell inside. Catz love the sound.
Leprechaun|A squeaky leprechaun toy to carry and chew on.
Longhorn Skull|A skull from the desert to decorate your walls.
Love Potion Bottle|Spray it on grown petz to put them in a romantic mood.
Marble Vase|A marble vase for flowers.
Medicine Bottle|Medicine for a sick pet. Add it to the food or water so the pet takes it.
Milk Bottle|Warm milk for hungry babies.
Music Box|Open the lid and it plays a love song. It helps to put petz in a romantic mood.
Nest Bed|A cosy nest to sleep in.
Olive Treat Dish|A dish of olives. Take one out and give it to a pet as a treat.
Paint Can|Paint your petz: right-click the can to pick a color, take the brush and move it over the fur.
Parrot Plush|A squawking toy parrot to carry and chew on.
Paw Night Light|A paw-shaped night light for the wall.
Perfume Spray Bottle|Spray it on a pet to make it smell nice. It also helps to put petz in a romantic mood.
Plate of Leftovers|Leftovers from dinner. Any hungry pet will eat them.
Popcorn Treat Box|A box of popcorn treats. Take one out and give it to a pet as a reward.
Propeller Plane|A toy plane that flies around the room. Petz chase it.
Purple Shell|A shell from the beach. A keepsake for your collection.
Rattlesnake Tail|A rattle from a rattlesnake. Shake it to hear the sound.
Red And Yellow Circus Ball|A circus ball to push, roll and chase.
Red Boomerang|Throw it and let your petz go after it.
Red Cat Food Bowl|A bowl of cat food. Put it down when your catz are hungry.
Red Picture Frame|Put your own picture in it: right-click the frame when it is out. Hang it on a wall.
Red Pillow|A pillow for naps. Put it on the floor for a tired pet.
Red Round Pillow|A round pillow for naps. Put it on the floor for a tired pet.
Red Shell|A shell from the beach. A keepsake for your collection.
Red Toy Car|A toy car that drives around and beeps. Petz chase it.
Rose Seeds|Shake the box over soil to plant roses, then water them.
Rubber Duo Ball|A rubber ball in two colors. Throw it and play fetch.
Rubber Star Ball|A rubber ball with a star. Throw it and play fetch.
Satin Pillow|A shiny satin pillow. Put it on the floor for a tired pet.
Scarecrow Ragdoll|A giggling rag doll stuffed with hay, to carry and chew on.
School Clock|A plain round clock that shows the time of your computer. Hang it on a wall.
Short Stool|A low stool that petz can jump on.
Silver Hoop|Hold it up and let your petz jump through it.
Soccer Ball|A soccer ball to push, roll and chase.
Spider Snacks Box|A box of spider snacks. Take one out and give it to a pet as a treat.
Stars Mug|A mug with a warm drink for cold days. Petz can drink from it.
Stick|A simple stick, the best thing in the world to a dog. Throw it and play fetch.
Striped Circus Ball|A circus ball to push, roll and chase.
Striped Mug|A mug with a warm drink for cold days. Petz can drink from it.
Surprise|A present with a bubble machine inside. Take off the lid and pump out bubbles.
Tall Stool|A high stool that petz can jump on.
Tennis Ball|A bouncy ball. Throw it and play fetch.
Tug Toy|Hold one end and let a pet pull at the other.
Tulip Seeds|Shake the box over soil to plant tulips, then water them.
Unicorn|A neighing toy unicorn to carry and chew on.
Violet Seeds|Shake the box over soil to plant violets, then water them.
Water Spray Bottle|A squirt of water tells a pet to stop what it is doing. Do not overdo it, or the pet gets hurt and angry.
Watering Can|Tilt it over seeds and plants to water them, so they grow.
White Pillow|A pillow for naps. Put it on the floor for a tired pet.
White Shell|A shell from the beach. A keepsake for your collection.
White Water Bowl|Fresh water for thirsty petz.
Wicker Basket|A basket to sleep in. Petz also hide in it and peek out.
Wood Cat Brush|Brush your petz to groom them. Most of them enjoy it.
Wool Chew Doll|A woollen doll to carry and chew on.
Wool Scratching Post|A post for catz to scratch their claws on.
Xmas Light Box|A box of Christmas lights to decorate the tree with.
Xmas Ornament Box|A box of ornaments to decorate the Christmas tree with.
Xmas Tree|A Christmas tree. Decorate it with ornaments and lights.
Yarn Ball|A ball of yarn. Catz can't leave it alone.
Yellow Cat Dancer|A pom-pom on a string. Dangle it in front of a pet.
Yellow Flying Disk|Throw it and let your petz catch it in the air.
Yellow Picture Frame|Put your own picture in it: right-click the frame when it is out. Hang it on a wall.'''
START={'Auto-Rolling Ball','Tennis Ball','Daisy Seeds','Jingle Ball','Music Box','Tulip Seeds','Water Spray Bottle','Cheese'}
CAB={'Plate of Leftovers':'in the fridge','Milk Bottle':'in the fridge','Cheese':'in the fridge','Flea Spray Bottle':'in a cabinet','Bone':'in a cabinet','Fish Treat Box':'in a cabinet','Chicken Treat Box':'in a cabinet'}
P=set(json.load(open('tools/prizes.json')))
SPEC={'Hair Ball':'Catz cough these up now and then. Wait for one, then put it into the case.'}
PL={'Wild West':'in the Wild West','Haunted Mansion':'in the Haunted Mansion','Kitchen':'in the Kitchen','Family Room':'in the Family Room','Beach':'on the Beach','Back Yard':'in the Back Yard','Salon':'in the Salon','Nursery':'in the Nursery','Circus':'in the Circus','Adoption Center':'in the Adoption Center','Snow Scene':'in the Snow Scene','South Seas':'in the South Seas','Fantasy Castle':'in the Fantasy Castle','Asian Temple':'in the Asian Temple'}
SN={'AsianTemple':'Asian Temple'}
def cat(n):
    if n in('Enchanted Box','Haunted Box','Surprise'):return 3
    if n=='Coal Bag':return 6
    if re.search('feeder|flowers|catnip',n.lower()):return 7
    c=set(x.decode() for x in re.findall(rb'\.\?AVSprite_([A-Za-z]{4})',open(R+n+'.toy','rb').read()));c|=set(x.decode() for x in re.findall(rb'\.\?A.S.p.....__?([A-Za-z]{4})',b''))
    for k,g in KIND:
        if k in c:return g
    return 10
o=['/* made by tools/items.py - do not edit */','static const struct { const char *name; int4 cat; const char *what,*where; } ITEMTAB[]={'];miss=[];seen=set()
for l in T.split('\n'):
    n,d=l.split('|');seen.add(n);sc=[SN.get(x,x) for x in w.get(n,[]) if x not in('_exe','Haunted Mansion')]
    if n in('Haunted Box','Paw Night Light','Scarecrow Ragdoll','Spider Snacks Box'):sc=['Haunted Mansion']
    h=[]
    if n in START:h.append('In the case from the start.')
    if n in SPEC:h.append(SPEC[n])
    if n in CAB:h.append('Find it in the Kitchen, %s, and put it into the case.'%CAB[n])
    elif sc:h.append('Find it %s and put it into the case.'%' or '.join(PL.get(x,'in '+x) for x in sc))
    if n in P or n in('Wicker Basket','Beef Treat Box','Blue Dog Food Bowl','Yellow Flying Disk'):h.append('%s any of the five mini-games: the prize is a random toy. Put it into the case.'%('Or win' if h else 'Win'))
    if not h:miss.append(n)
    o.append('{%s,%d,%s,%s},'%(json.dumps(n),cat(n),json.dumps(d),json.dumps(' '.join(h))))
o.append('{0,0,0,0}};');open('src/deluxe_itemtab.h','w').write('\n'.join(o)+'\n')
print('no place:',miss);allt=set(json.load(open('tools/casetoys.json')));print('without text:',sorted(allt-seen),'not a case item:',sorted(seen-allt));import collections;print(collections.Counter(int(x.split('",')[1].split(',')[0]) for x in o[2:-1]),[x.split('"')[1] for x in o[2:-1] if '",10,' in x])
