
/* ==== FUN_004aa7f0 @ 004aa7f0 ==== 
 * signature: int __cdecl FUN_004aa7f0(int param_1, int param_2, int param_3)
 * body: 004aa7f0-004aa817;004aa81b-004aa83c;004aa840-004aa85c;004aa860-004aa8fe
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa818-004aa81a 004aa83d-004aa83f 004aa85d-004aa85f
 */

int __cdecl FUN_004aa7f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_00770cb4 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_chunk___d_00604db0);
  }
  if ((param_3 < 0) || (1 < param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_side___d_00604de8);
  }
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_lane___d_00604dcc);
  }
  if (param_3 == 0) {
    iVar1 = *(int *)(DAT_00770004 + param_1 * 4);
    if (*(int *)(DAT_00770cb0 + 0xf4 + iVar1 * 0x994) <= param_2) {
      return 0;
    }
    return *(int *)(DAT_00770cb0 + 0x134 + (param_2 + iVar1 * 0x265) * 4);
  }
  if (param_3 != 1) {
    return param_1;
  }
  iVar1 = *(int *)(DAT_00770004 + param_1 * 4);
  if (*(int *)(DAT_00770cb0 + 0xf8 + iVar1 * 0x994) <= param_2) {
    return 0;
  }
  return *(int *)(DAT_00770cb0 + 0x164 + (param_2 + iVar1 * 0x265) * 4);
}


