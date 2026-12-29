"""ehasm.py : turns every call in a compiled function with a catch body into one that can come back with an error (see eh_rt.c)"""
import re
def ehasm(s,tag):
  out=[];th=[];n=0
  for l in s.split('\n'):
    m=re.match(r'\s*call\s+(.*)$',l)
    if m and not re.search(r'chkstk|_EHin|_EHout|_EHagain',m[1]):
      t=m[1].strip();n+=1;g=f'EHc_{tag}_{n}'
      if t[0]=='*':
        o=t[1:];q=re.match(r'(-?\w*)\(%esp(.*)$',o)
        if q:o=f'{int(q[1] or 0,0)+4}(%esp{q[2]}'
        ld=f' movl {o},%eax\n' if o!='%eax' else ''
      else:ld=f' movl ${t},%eax\n'
      th.append(f'{g}:\n{ld} movl %fs:0,%edx\n popl 8(%edx)\n movl %ebx,12(%edx)\n movl %esi,16(%edx)\n movl %edi,20(%edx)\n movl %ebp,24(%edx)\n movl %esp,28(%edx)\n pushl _EHT\n popl 32(%edx)\n movl $0,_EHT\n pushl $EHb_{tag}_{n}\n jmp *%eax\nEHb_{tag}_{n}:\n movl %fs:0,%ecx\n movl $0,32(%ecx)\n jmp *8(%ecx)\n')
      l=f'\tcall\t{g}'
    out.append(l)
  return '\n'.join(out)+'\n.text\n'+''.join(th)
