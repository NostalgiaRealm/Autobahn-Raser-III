
/* ==== FUN_004cebe0 @ 004cebe0 ==== 
 * signature: undefined __cdecl FUN_004cebe0(int param_1)
 * body: 004cebe0-004cec0c;004cec10-004cec3c;004cec40-004cec65;004cec69-004cec87
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cec0d-004cec0f 004cec3d-004cec3f 004cec66-004cec68
 */

void __cdecl FUN_004cebe0(int param_1)

{
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((-1 < param_1) && (param_1 < DAT_0079637c)) {
    if (*(char *)(DAT_00796388 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    FUN_004cfbb0((int *)(DAT_00796378 + param_1 * 0xac));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


