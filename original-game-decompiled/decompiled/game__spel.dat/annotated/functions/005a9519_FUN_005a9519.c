
/* ==== FUN_005a9519 @ 005a9519 ==== 
 * signature: undefined __cdecl FUN_005a9519(UINT param_1, int param_2, int param_3)
 * body: 005a9519-005a95b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_005a9519(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_007a8a58 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_007a8a54 = 1;
  DAT_007a8a50 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_007ab180 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_007ab17c - 4), DAT_007ab180 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_007ab180 <= puVar1);
    }
    FUN_005a95b2((undefined4 *)&DAT_005e3cc0,(undefined4 *)&DAT_005e3ccc);
  }
  FUN_005a95b2((undefined4 *)&DAT_005e3cd0,(undefined4 *)&DAT_005e3cd8);
  if (param_3 != 0) {
    return;
  }
  DAT_007a8a58 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}


