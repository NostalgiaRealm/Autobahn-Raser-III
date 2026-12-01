
/* ==== FUN_004662d0 @ 004662d0 ==== 
 * signature: undefined __cdecl FUN_004662d0(int param_1)
 * body: 004662d0-00466312;00466316-00466316
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00466313-00466315
 */

void __cdecl FUN_004662d0(int param_1)

{
  if ((-1 < param_1) && (param_1 < DAT_0076ceb8)) {
    if ((&DAT_00764ff4)[param_1 * 0xd0] != -1) {
      FUN_004ab7f0((&DAT_00764ff4)[param_1 * 0xd0]);
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Invalid_Path_Index___d__005fc9f8);
}


