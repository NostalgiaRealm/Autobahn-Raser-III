
/* ==== Fatal @ 004d95e0 ==== 
 * signature: noreturn undefined __stdcall Fatal(byte * param_1)
 * body: 004d95e0-004d965b
 * note: ANALYST: Formats a message, shows MessageBoxExA, calls ExitProcess(1). Never returns. [confidence: confirmed] [evidence: code of the function; carried over from A2 Racer 4 0x004c4150 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d965c-004d9964 004d99e0-004d99e5
 */

/* ANALYST: Formats a message, shows MessageBoxExA, calls ExitProcess(1). Never returns.
   [confidence: confirmed] [evidence: code of the function; carried over from A2 Racer 4 0x004c4150
   by function start, exact] */

void Fatal(byte *param_1)

{
  int iVar1;
  CHAR local_190 [400];
  
  FUN_005a878e(local_190,param_1,(undefined4 *)&stack0x00000008);
  FUN_004d9340(0,1);
  FUN_004d9360((byte *)s___d___s_0060990c);
  ShowWindow(DAT_0079b654,6);
  iVar1 = FUN_004e9430();
  while (iVar1 != 0) {
    iVar1 = FUN_004e9430();
  }
  MessageBoxExA((HWND)0x0,local_190,&DAT_00609904,0x51010,0);
                    /* WARNING: Subroutine does not return */
  ExitProcess(1);
}


