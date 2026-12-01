
/* ==== FUN_00404a7b @ 00404a7b ==== 
 * signature: undefined4 __cdecl FUN_00404a7b(int param_1)
 * body: 00404a7b-00404aa2;00404aa6-00404b32
 */

undefined4 __cdecl FUN_00404a7b(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x13)) {
    if (*(float *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00) <= 5.0) {
      *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00) = 0;
      *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xbc + DAT_00770c00) = 0;
      *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xcc + DAT_00770c00) = 0;
      return 1;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e534c);
}


