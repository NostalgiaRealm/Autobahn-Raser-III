
/* ==== FUN_004c7680 @ 004c7680 ==== 
 * signature: undefined __cdecl FUN_004c7680(int param_1)
 * body: 004c7680-004c76a6;004c76af-004c76d7;004c76e0-004c7702;004c7706-004c772a;004c772e-004c7749
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c76a7-004c76ae 004c76d8-004c76df 004c7703-004c7705 004c772b-004c772d
 */

void __cdecl FUN_004c7680(int param_1)

{
  if ((param_1 < 0) || (DAT_00795f64 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_texture_number___00607704);
  }
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < param_1) && (param_1 < DAT_00795f64)) {
    if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    FUN_004da2a0(*(int **)(DAT_00795f60 + 4 + param_1 * 0x48));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


