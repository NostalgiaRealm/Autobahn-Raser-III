
/* ==== FUN_004c774a @ 004c774a ==== 
 * signature: undefined __cdecl FUN_004c774a(int param_1, undefined4 param_2)
 * body: 004c774a-004c7776;004c777f-004c77a7;004c77b0-004c77d2;004c77d6-004c77fa;004c77fe-004c784a;004c784e-004c7875;004c7879-004c789e;004c78a2-004c78ba
 */

void __cdecl FUN_004c774a(int param_1,undefined4 param_2)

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
    FUN_004da460(*(int **)(param_1 * 0x48 + 4 + DAT_00795f60),param_2);
    if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((-1 < param_1) && (param_1 < DAT_00795f64)) {
      if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      if (*(int *)(param_1 * 0x48 + 0x2c + DAT_00795f60) == 0) {
        FUN_004c78c0(param_1);
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


