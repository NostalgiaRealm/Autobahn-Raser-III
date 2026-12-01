
/* ==== FUN_004e87b0 @ 004e87b0 ==== 
 * signature: int __cdecl FUN_004e87b0(int param_1)
 * body: 004e87b0-004e87e1;004e87e5-004e8820
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e87e2-004e87e4
 */

int __cdecl FUN_004e87b0(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    DAT_0079bb94 = 0;
    return 1;
  }
  iVar1 = DAT_0079bb94;
  if (DAT_0079bb84 != 0) {
    while( true ) {
      if (iVar1 == DAT_0079bb34) {
        DAT_0079bb94 = 0;
        return -1;
      }
      if (*(int *)(DAT_0079bb30 + 4 + iVar1 * 8) == 3) break;
      iVar1 = iVar1 + 1;
    }
    DAT_0079bb94 = iVar1 + 1;
    return iVar1 + 0x41;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_s__d____error_attempting_to_find_0060cc04);
}


