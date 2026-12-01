
/* ==== FUN_004ce330 @ 004ce330 ==== 
 * signature: undefined __cdecl FUN_004ce330(int param_1)
 * body: 004ce330-004ce35c;004ce360-004ce38c;004ce390-004ce3b5;004ce3b9-004ce403;004ce407-004ce433;004ce442-004ce44d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ce35d-004ce35f 004ce38d-004ce38f 004ce3b6-004ce3b8 004ce404-004ce406 004ce434-004ce441
 */

void __cdecl FUN_004ce330(int param_1)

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


