/* made by a script: what the game or its C library names but does not need here */
#include "sys.h"
#undef NOTYET
static void once(char *k,const char *n){ if(!*k){ *k=1; say("not done: %s",n); } }
__asm__(".globl _CLSIDFromString@8; _CLSIDFromString@8: call 1f; .asciz \"CLSIDFromString\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $8");
__asm__(".globl _CreateFileMappingA@24; _CreateFileMappingA@24: call 1f; .asciz \"CreateFileMappingA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $24");
__asm__(".globl _CreatePipe@16; _CreatePipe@16: call 1f; .asciz \"CreatePipe\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $16");
__asm__(".globl _CreateProcessA@40; _CreateProcessA@40: call 1f; .asciz \"CreateProcessA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $40");
__asm__(".globl _CreateProcessW@40; _CreateProcessW@40: call 1f; .asciz \"CreateProcessW\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $40");
__asm__(".globl _DelayLoadFailureHook@8; _DelayLoadFailureHook@8: call 1f; .asciz \"DelayLoadFailureHook\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $8");
__asm__(".globl _GetConsoleMode@8; _GetConsoleMode@8: call 1f; .asciz \"GetConsoleMode\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $8");
__asm__(".globl _GetExitCodeProcess@8; _GetExitCodeProcess@8: call 1f; .asciz \"GetExitCodeProcess\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $8");
__asm__(".globl _GetFileVersionInfoA@16; _GetFileVersionInfoA@16: call 1f; .asciz \"GetFileVersionInfoA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $16");
__asm__(".globl _GetFileVersionInfoSizeA@8; _GetFileVersionInfoSizeA@8: call 1f; .asciz \"GetFileVersionInfoSizeA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $8");
__asm__(".globl _GetNumberOfConsoleInputEvents@8; _GetNumberOfConsoleInputEvents@8: call 1f; .asciz \"GetNumberOfConsoleInputEvents\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $8");
__asm__(".globl _MapViewOfFile@20; _MapViewOfFile@20: call 1f; .asciz \"MapViewOfFile\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $20");
__asm__(".globl _OpenFileMappingA@12; _OpenFileMappingA@12: call 1f; .asciz \"OpenFileMappingA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $12");
__asm__(".globl _OpenProcess@12; _OpenProcess@12: call 1f; .asciz \"OpenProcess\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $12");
__asm__(".globl _PeekConsoleInputA@16; _PeekConsoleInputA@16: call 1f; .asciz \"PeekConsoleInputA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $16");
__asm__(".globl _PeekNamedPipe@24; _PeekNamedPipe@24: call 1f; .asciz \"PeekNamedPipe\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $24");
__asm__(".globl _ReadConsoleA@20; _ReadConsoleA@20: call 1f; .asciz \"ReadConsoleA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $20");
__asm__(".globl _ReadConsoleInputA@16; _ReadConsoleInputA@16: call 1f; .asciz \"ReadConsoleInputA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $16");
__asm__(".globl _ReadConsoleInputW@16; _ReadConsoleInputW@16: call 1f; .asciz \"ReadConsoleInputW\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $16");
__asm__(".globl _ResolveDelayLoadedAPI@24; _ResolveDelayLoadedAPI@24: call 1f; .asciz \"ResolveDelayLoadedAPI\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $24");
__asm__(".globl _SetConsoleMode@8; _SetConsoleMode@8: call 1f; .asciz \"SetConsoleMode\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $8");
__asm__(".globl _UnmapViewOfFile@4; _UnmapViewOfFile@4: call 1f; .asciz \"UnmapViewOfFile\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $4");
__asm__(".globl _VerQueryValueA@16; _VerQueryValueA@16: call 1f; .asciz \"VerQueryValueA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $16");
__asm__(".globl _VerifyConsoleIoHandle@4; _VerifyConsoleIoHandle@4: call 1f; .asciz \"VerifyConsoleIoHandle\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $4");
__asm__(".globl _WinExec@8; _WinExec@8: call 1f; .asciz \"WinExec\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $8");
__asm__(".globl _WinHelpA@16; _WinHelpA@16: call 1f; .asciz \"WinHelpA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $16");
__asm__(".globl _WriteConsoleA@20; _WriteConsoleA@20: call 1f; .asciz \"WriteConsoleA\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $20");
__asm__(".globl _WriteConsoleW@20; _WriteConsoleW@20: call 1f; .asciz \"WriteConsoleW\"; 1: call _stubcall; add $4,%esp; xor %eax,%eax; ret $20");
void stubcall(const char *n){ static const char *seen[400]; int i; for(i=0;i<400&&seen[i];i++)if(seen[i]==n)return; if(i<400)seen[i]=n; say("not done: %s",n); }
