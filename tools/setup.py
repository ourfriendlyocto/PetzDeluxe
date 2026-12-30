"""setup.py "path/to/Petz 5.exe" : takes the data, pictures, dialogs and menus that the build needs out of YOUR OWN copy of the game.
Nothing of that is in this repository. It writes data/petz5.dat and res/, which git ignores. Needed once; python3 only, no packages.
setup.py --toyz "path/to/your copy of the game folder" : adds the new toyz to it."""
import sys,os,struct,hashlib,json,base64,shutil
SHA1='609e75ea89b44950343c4127432f5683d6a6b706'      # "Petz 5.exe" as it is on the Catz 5 / Dogz 5 disc (8,679,424 bytes)
K={1:'cursor',2:'bitmap',3:'icon',4:'menu',5:'dialog',6:'string',9:'accel',10:'rcdata',12:'cursorgroup',14:'icongroup',16:'version'}
u=lambda f,b,o:struct.unpack_from('<'+f,b,o)

def sections(b):
  pe=u('I',b,0x3c)[0]
  if b[:2]!=b'MZ' or b[pe:pe+4]!=b'PE\0\0':sys.exit('This is not a Windows program.')
  n=u('H',b,pe+6)[0];t=pe+24+u('H',b,pe+20)[0];S={}
  for i in range(n):
    o=t+40*i;_,va,size,raw=u('4I',b,o+8);S[b[o:o+8].rstrip(b'\0').decode('latin1')]=(va,raw,size)
  return S,u('I',b,pe+24+96+16)[0]                    # 16 = the third data directory: resources

def resources(b,S,root,out):
  va,raw,_=next(s for s in S.values() if s[0]<=root<s[0]+s[2]);base=raw+root-va;n=0
  def ents(o):
    a,c=u('2H',b,base+o+12)
    for i in range(a+c):
      k,v=u('2I',b,base+o+16+8*i)
      if k>>31:p=base+(k&0x7fffffff);l=u('H',b,p)[0];k=b[p+2:p+2+2*l].decode('utf-16le')
      yield k,v&0x7fffffff
  for t,o in ents(0):
    d=os.path.join(out,'n_'+t if isinstance(t,str) else K.get(t,'t%d'%t));os.makedirs(d,exist_ok=True)
    for i,o2 in ents(o):
      for l,o3 in ents(o2):
        rva,size=u('2I',b,base+o3);p=raw+rva-va
        open(os.path.join(d,f'{"n_"+i if isinstance(i,str) else i}.{l}'),'wb').write(b[p:p+size]);n+=1
  return n

def changes(fn,out):                                   # Petz Deluxe: a few menus and dialogs differ; only the differences are stored
  for name,ops in json.load(open(fn)).items():
    p=os.path.join(out,name);old=open(p,'rb').read() if os.path.exists(p) else b'';new=b''
    for o in ops:new+=old[o[0]:o[0]+o[1]] if isinstance(o,list) else base64.b64decode(o)
    open(p,'wb').write(new)

def toyz(game):                                         # setup.py --toyz "game folder" : the new toyz, made from four of your own
  import gzip
  d=os.path.join(game,'Resource','Toyz');q=os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))),'port','deluxe','toyz')
  a=b''.join(open(os.path.join(d,n+'.toy'),'rb').read() for n in('Driftwood','Wool Chew Doll','Green Cat Food Bowl','Rubber Star Ball'))
  for f in sorted(os.listdir(q)):
    b=gzip.open(os.path.join(q,f)).read();o=28;new=b''
    while o<len(b):
      n,at,m=struct.unpack_from('>3I',b,o);o+=12;new+=b[o:o+n]+a[at:at+m];o+=n
    if hashlib.sha1(new).digest()!=b[8:28]:sys.exit(f+' did not come out right: are the toyz in that folder those of the disc?')
    open(os.path.join(d,f[:-4]+'.toy'),'wb').write(new);print('made',f[:-4])

def main():
  if len(sys.argv)==3 and sys.argv[1]=='--toyz':return toyz(sys.argv[2])
  if len(sys.argv)!=2:sys.exit(__doc__)
  root=os.path.dirname(os.path.dirname(os.path.abspath(__file__)));b=open(sys.argv[1],'rb').read()
  if hashlib.sha1(b).hexdigest()!=SHA1:
    sys.exit('This "Petz 5.exe" is not the version this source was made from.\nUse the original file from the Catz 5 / Dogz 5 disc: 8,679,424 bytes, SHA-1 '+SHA1)
  S,rs=sections(b);os.makedirs(root+'/data',exist_ok=True)
  dat=b''.join(b[S[n][1]:S[n][1]+S[n][2]] for n in('.rdata','.data'))
  open(root+'/data/petz5.dat','wb').write(bytes(1616)+dat[1616:])     # the table of Windows functions is filled in when the program starts (rt/start.c)
  shutil.rmtree(root+'/res',ignore_errors=True);n=resources(b,S,rs,root+'/res')
  d=root+'/tools/res_changes.json'
  if os.path.exists(d):
    changes(d,root+'/res');g=root+'/src/guestpics.bin'  # small pictures of the guests, made from the game's art and so not in here: empty ones do
    if not os.path.exists(g):open(g,'wb').write(bytes(204288))
  print(f'Done: data/petz5.dat and {n} resources. Now run: make -j4')
if __name__=='__main__':main()
