# the little signs on the medals (src/deluxe_awardicons.h): white shapes, 22 x 22, one byte per dot
from PIL import Image,ImageDraw
import math
S=22;K=8;N=S*K
def new(): im=Image.new('L',(N,N),0); return im,ImageDraw.Draw(im)
def el(d,x,y,rx,ry,f=255): d.ellipse([(x-rx)*K,(y-ry)*K,(x+rx)*K,(y+ry)*K],fill=f)
def po(d,p,f=255): d.polygon([(x*K,y*K) for x,y in p],fill=f)
def bx(d,a,b,c,e,f=255): d.rectangle([a*K,b*K,c*K-1,e*K-1],fill=f)
def star(d,cx,cy,r,q=.45,f=255): po(d,[(cx+(r if i%2==0 else r*q)*math.sin(i*math.pi/5),cy-(r if i%2==0 else r*q)*math.cos(i*math.pi/5)) for i in range(10)],f)
def heart(d,cx,cy,s,f=255): po(d,[(cx+s*16*math.sin(t)**3/17,cy-s*(13*math.cos(t)-5*math.cos(2*t)-2*math.cos(3*t)-math.cos(4*t))/17) for t in [i*math.pi/60 for i in range(120)]],f)
I=[]
im,d=new(); po(d,[(6,2.5),(8.5,2.5),(8.5,19.5),(6,19.5)]); po(d,[(8.5,3),(18,7),(8.5,11.5)]); I.append(im)                       # start: flag
im,d=new(); po(d,[(11,2),(20.5,11),(17.5,11),(17.5,19.5),(4.5,19.5),(4.5,11),(1.5,11)]); heart(d,11,13,4.2,0); I.append(im)      # family: house
im,d=new(); heart(d,11,11,9.6); I.append(im)                                                                                       # care
im,d=new(); el(d,11,14.6,5.4,4.6); el(d,4.4,10,2.1,2.8); el(d,17.6,10,2.1,2.8); el(d,8,5.4,2.2,3); el(d,14,5.4,2.2,3); I.append(im) # behavior: paw
im,d=new(); heart(d,8,8.6,6.2); heart(d,14.6,14.2,5.4+1.4,0); heart(d,14.6,14.2,5.4); I.append(im)                                 # friends
im,d=new(); el(d,9.4,11,7.6,4.9); po(d,[(15,11),(20.8,5.6),(20.8,16.4)]); po(d,[(7,7),(12,3.4),(13,8)]); el(d,5.2,9.8,1,1,0); I.append(im) # fish
im,d=new(); el(d,11,11,9.4,9.4); el(d,11,11,7.6,7.6,0); po(d,[(15.8,6.2),(12.6,12.6),(9.4,9.4)]); po(d,[(6.2,15.8),(9.4,9.4),(12.6,12.6)],150); I.append(im) # compass
im,d=new(); bx(d,6,3,16,5); po(d,[(6,5),(16,5),(15,10.5),(12.5,13),(9.5,13),(7,10.5)]); d.arc([2*K,4*K,8*K,10.5*K],0,360,fill=255,width=int(1.5*K)); d.arc([14*K,4*K,20*K,10.5*K],0,360,fill=255,width=int(1.5*K)); bx(d,10,12,12,16.5); bx(d,6.6,16.5,15.4,19.4); I.append(im) # cup
im,d=new(); po(d,[(18.6,1.6),(20.6,3.6),(11.4,13.2),(9,10.8)]); po(d,[(8,11.8),(10.6,14.4),(8.6,18.4),(3,19.8),(4.6,15.4)]); I.append(im) # brush
im,d=new(); star(d,11,11.6,10); I.append(im)                                                                                       # secret: star
o='/* made by tools/award_icons.py */\nstatic const uint1 SIGN[%d][%d]={\n'%(len(I),S*S)
for im in I: o+='{'+','.join(str(v) for v in im.resize((S,S),Image.BOX).tobytes())+'},\n'
open('src/deluxe_awardicons.h','w').write(o+'};\n')
