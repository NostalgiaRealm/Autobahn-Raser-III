
/* ==== FUN_00404870 @ 00404870 ==== 
 * signature: bool __cdecl FUN_00404870(int param_1)
 * body: 00404870-00404892;00404896-004048b6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404893-00404895
 */

bool __cdecl FUN_00404870(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar1 = FUN_00429470(*(int *)(&DAT_006297e4 + param_1 * 0x294));
    return (bool)('\x01' - (iVar1 != 0));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e5220);
}


