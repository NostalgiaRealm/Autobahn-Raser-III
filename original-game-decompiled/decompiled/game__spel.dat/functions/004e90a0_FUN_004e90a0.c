
/* ==== FUN_004e90a0 @ 004e90a0 ==== 
 * signature: undefined4 __stdcall FUN_004e90a0(void)
 * body: 004e90a0-004e90e1;004e90e5-004e90f4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e90e2-004e90e4
 */

undefined4 FUN_004e90a0(void)

{
  int iVar1;
  
  FUN_004d9360((byte *)s_getting_screen_mode_info_0060d05c);
  iVar1 = (**(code **)(*DAT_0079b63c + 0x20))(DAT_0079b63c,0,0,0,FUN_004e9050);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_get_mode_info_0060d02c);
  }
  FUN_004d9360((byte *)s_done_getting_screen_mode_info_0060d00c);
  return 0;
}


