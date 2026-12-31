/* PETZ DELUXE - the sound of the weather.  The game of 2002 had none, so it is made here from noise: 0 rain, 1 a downpour, 2 wind with snow (all three run round),
   3 and 4 thunder, near and far.  22050 a second, 16 bits. */
#define SNDRATE 22050
static int sndlen(int k){ return k<3?SNDRATE*4:SNDRATE*(k==3?5:6); }
static void sndmake(int k,short *o)
{
  static float ring[SNDRATE/4]; int n=sndlen(k),i,m=SNDRATE/4,N=k<3?n+m:n; unsigned r=0x2545f491u+k*77777u; float a=0,b=0,c=0,d=0,e=0,drop=0,dv=0,roll=0,rt=0,g=1;
  for(i=0;i<N;i++){ float w,v,t=(float)i/SNDRATE; r=r*1664525u+1013904223u; w=(int)(r>>8&0xffff)/32768.f-1;
    if(k<2){                                                          /* a hiss without the deepest and the sharpest part, and single drops in it */
      a+=(w-a)*.55f; b+=(a-b)*.045f; v=(a-b)*(k?.44f:.30f); c+=(w-c)*.012f; if(k)v+=c*1.5f; { unsigned q=r>>5&0xffff; if(q<(k?70u:52u)){ drop=.10f+(q&15)*.012f; dv=.12f+(q>>4&7)*.035f; e=0; } } e+=dv; if(e>1)e-=2; drop*=.988f; v+=drop*(e<0?-e*2-1:e*2-1)*.55f; }
    else if(k==2){ float s=(t-(int)(t/4)*4)/4,u=s*2-1; u=1-u*u; a+=(w-a)*(.035f+.03f*u); b+=(a-b)*.02f; c+=(a-b-c)*.25f; v=c*(1.1f+1.3f*u); }
    else { float crack; a+=(w-a)*(k==3?.09f:.035f); b+=(a-b)*(k==3?.05f:.022f); c+=(b-c)*.0035f; if(i%2600==0){ rt=.25f+((r>>16)&255)/255.f*.95f; } roll+=(rt-roll)*.0006f; g=t<.03f?t/.03f:1; { float left=1-t/((float)n/SNDRATE); g*=left*left; } crack=k==3?(t<.55f?(1-t/.55f)*(1-t/.55f):0):0; v=((b-c)*(k==3?5.2f:6.5f)*roll+(a-b)*crack*3.2f+w*crack*crack*.35f)*g*1.5f; }
    if(v>.95f)v=.95f; if(v<-.95f)v=-.95f; if(k<3&&i<m)ring[i]=v; else { int at=k<3?i-m:i; if(k<3&&i>=n){ float f=(float)(i-n)/m; v=v*(1-f)+ring[i-n]*f; } o[at]=(short)(v*32000); } }
}
