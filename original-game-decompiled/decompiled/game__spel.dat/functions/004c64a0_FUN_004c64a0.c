
/* ==== FUN_004c64a0 @ 004c64a0 ==== 
 * signature: undefined __cdecl FUN_004c64a0(int param_1)
 * body: 004c64a0-004c64cc;004c64d0-004c64fc;004c6500-004c6525;004c6529-004c6566;004c656a-004c6596;004c65a6-004c65b0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c64cd-004c64cf 004c64fd-004c64ff 004c6526-004c6528 004c6567-004c6569 004c6597-004c65a5
 */

void __cdecl FUN_004c64a0(int param_1)

{
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((param_1 < 0) || (DAT_00795f64 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00795f70 + param_1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  FUN_004c7620(DAT_00795f60 + param_1 * 0x48);
  if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__free__s__d__of_00606c54);
  }
  if ((-1 < param_1) && (param_1 < DAT_00795f64)) {
    *(undefined1 *)(DAT_00795f70 + param_1) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__free_illegal_i_00606c10);
}


