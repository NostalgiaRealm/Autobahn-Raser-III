
/* ==== FUN_00464170 @ 00464170 ==== 
 * signature: undefined __cdecl FUN_00464170(int param_1)
 * body: 00464170-00464194;00464198-004641c4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00464195-00464197
 */

void __cdecl FUN_00464170(int param_1)

{
  if ((-1 < param_1) && (param_1 < DAT_0076ceb8)) {
    if ((&DAT_00764ff4)[param_1 * 0xd0] != -1) {
      FUN_004ae9c0((&DAT_00764ff4)[param_1 * 0xd0]);
      FUN_004ab7f0((&DAT_00764ff4)[param_1 * 0xd0]);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Path_does_not_exist__Pat_005fbd18);
}


