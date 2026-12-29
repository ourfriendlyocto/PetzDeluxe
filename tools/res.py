"""res.py get program.exe dir : takes the pictures, dialogs, menus and icons out of a program (needed once)
res.py make dir out.s        : puts them together for the build. Each file is <kind>/<number or name>.<language>"""
import sys,os,struct
K={1:'cursor',2:'bitmap',3:'icon',4:'menu',5:'dialog',6:'string',9:'accel',10:'rcdata',12:'cursorgroup',14:'icongroup',16:'version'};R={v:k for k,v in K.items()}
def get(exe,d):
  import pefile;P=pefile.PE(exe);n=0
  for t in P.DIRECTORY_ENTRY_RESOURCE.entries:
    tn=K.get(t.id,'t%s'%t.id) if t.name is None else 'n_'+str(t.name)
    os.makedirs(f'{d}/{tn}',exist_ok=True)
    for i in t.directory.entries:
      for l in i.directory.entries:
        s=l.data.struct;open(f'{d}/{tn}/{i.id if i.name is None else "n_"+str(i.name)}.{l.id}','wb').write(P.get_data(s.OffsetToData,s.Size));n+=1
  print(n,'resources')
def make(d,out):
  T={}
  for tn in os.listdir(d):
    t=R[tn] if tn in R else tn[2:] if tn[:2]=='n_' else int(tn[1:])
    for f in os.listdir(f'{d}/{tn}'):
      n,l=f.rsplit('.',1);n=n[2:] if n[:2]=='n_' else int(n);T.setdefault(t,{}).setdefault(n,{})[int(l)]=f'{d}/{tn}/{f}'
  o=['\t.section .rsrc,"dr"','_rsrc:'];later=[];names=[];data=[];c=[0]
  order=lambda D:sorted([k for k in D if isinstance(k,str)],key=str.upper)+sorted(k for k in D if isinstance(k,int))
  def ent(k,lab,sub):
    if isinstance(k,str):
      c[0]+=1;names.append((c[0],k));a=f'0x80000000+rn{c[0]}-_rsrc'
    else:a=k
    return f'\t.long {a},{"0x80000000+" if sub else ""}{lab}-_rsrc'
  def head(D):return f'\t.long 0,0\n\t.short 0,0,{sum(isinstance(k,str) for k in D)},{sum(isinstance(k,int) for k in D)}'
  o.append(head(T))
  for t in order(T):c[0]+=1;L=f'rt{c[0]}';o.append(ent(t,L,1));later.append((L,T[t]))
  l2=[]
  for L,D in later:
    o+=[L+':',head(D)]
    for n in order(D):c[0]+=1;M=f'ri{c[0]}';o.append(ent(n,M,1));l2.append((M,D[n]))
  for L,D in l2:
    o+=[L+':',head(D)]
    for l in order(D):c[0]+=1;M=f'rd{c[0]}';o.append(ent(l,M,0));data.append((M,D[l]))
  for M,f in data:o.append(f'{M}:\t.rva {M}b\n\t.long {os.path.getsize(f)},0,0')
  for i,k in names:o.append(f'rn{i}:\t.short {",".join(map(str,[len(k)]+[ord(x) for x in k]))}')
  for M,f in data:o.append(f'\t.balign 8\n{M}b:\t.incbin "{f}"')
  open(out,'w').write('\n'.join(o)+'\n')
get(*sys.argv[2:]) if sys.argv[1]=='get' else make(*sys.argv[2:])
