
/* ==== FUN_004ce328 @ 004ce328 ==== 
 * signature: undefined __stdcall FUN_004ce328(int param_1)
 * body: 004ce328-004ce32f
 */

void FUN_004ce328(int param_1)

{
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_0079637c <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  FUN_004cedd0(DAT_00796378 + param_1 * 0xac);
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__free__s__d__of_00606c54);
  }
  if ((-1 < param_1) && (param_1 < DAT_0079637c)) {
    *(undefined1 *)(DAT_00796388 + param_1) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__free_illegal_i_00606c10);
}


