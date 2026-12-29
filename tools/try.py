"""try.py in.s out.s : prepares a compiled file with try/catch (see rt/eh_rt.c)"""
import sys,os;from ehasm import ehasm
open(sys.argv[2],'w').write(ehasm(open(sys.argv[1]).read(),os.path.basename(sys.argv[1])[:-2].replace('.','_')))
