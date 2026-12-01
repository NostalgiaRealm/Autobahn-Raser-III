
/* ==== FUN_00404cd4 @ 00404cd4 ==== 
 * signature: undefined4 __stdcall FUN_00404cd4(int param_1)
 * body: 00404cd4-00404cdf
 */

undefined4 FUN_00404cd4(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x13)) {
    if (2.0 < *(float *)(&DAT_00629804 + param_1 * 0x294)) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e54dc);
}


