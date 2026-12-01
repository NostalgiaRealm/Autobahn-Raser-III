
/* ==== FUN_00404bb1 @ 00404bb1 ==== 
 * signature: undefined4 __cdecl FUN_00404bb1(int param_1)
 * body: 00404bb1-00404be2;00404be6-00404c23
 */

undefined4 __cdecl FUN_00404bb1(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x13)) {
    if (*(float *)(*(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0 + 0xc4 + DAT_00770c00) < 0.0) {
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e541c);
}


