"""mkpatch.py "Petz 5.exe of the disc" PetzDeluxe.exe OUT : what has to change in the 2002 program to get Deluxe (port/.../Disc.java puts it together).
OUT contains the rebuilt program without the game's data. It is for your own use: don't put it on the internet without thinking about the Legal part of the README."""
import sys,struct,gzip,hashlib
a,b=(open(p,'rb').read() for p in sys.argv[1:3]); N=24; at={}
for i in range(0,len(a)-N,8):
    k=a[i:i+N]
    if k not in at and len(set(k))>2: at[k]=i
ops=[]; o=done=0; end=len(b)-N
while o<end:
    i=at.get(b[o:o+N])
    if i is None: o+=1; continue
    s=0
    while o-s>done and i-s>0 and a[i-s-1]==b[o-s-1]: s+=1
    n=N; m=min(len(a)-i,len(b)-o)
    while n+4096<=m and a[i+n:i+n+4096]==b[o+n:o+n+4096]: n+=4096
    while n<m and a[i+n]==b[o+n]: n+=1
    ops.append((b[done:o-s],i-s,n+s)); o+=n; done=o
ops.append((b[done:],0,0))
r=struct.pack('>II',0x504c5831,len(b))+hashlib.sha1(b).digest()+b''.join(struct.pack('>III',len(f),i,n)+f for f,i,n in ops)
open(sys.argv[3],'wb').write(gzip.compress(r,9)); print(len(ops),'pieces,',sum(n for _,_,n in ops),'bytes from the disc,',sum(len(f) for f,_,_ in ops),'new')
