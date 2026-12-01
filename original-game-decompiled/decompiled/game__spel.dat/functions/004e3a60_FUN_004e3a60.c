
/* ==== FUN_004e3a60 @ 004e3a60 ==== 
 * signature: undefined4 __cdecl FUN_004e3a60(int param_1)
 * body: 004e3a60-004e3ac3
 */

undefined4 __cdecl FUN_004e3a60(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x100)) {
    if (*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + 8 + param_1 * 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____character_not_available_0060c2ac);
    }
    return *(undefined4 *)(*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + param_1 * 0xc) + 8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_character_refer_0060c2e0);
}


