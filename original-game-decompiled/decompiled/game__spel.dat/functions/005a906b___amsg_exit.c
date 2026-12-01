
/* ==== __amsg_exit @ 005a906b ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 005a906b-005a908c
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 005a908d-005a908f
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_007a8a08 == 1) {
    FUN_005b199a();
  }
  FUN_005b19d3(param_1);
  (*(code *)PTR___exit_00622980)(0xff);
  return;
}


