
/* ==== FUN_004d6820 @ 004d6820 ==== 
 * signature: undefined4 __stdcall FUN_004d6820(void)
 * body: 004d6820-004d6853;004d6857-004d687e;004d6882-004d68a7;004d68ab-004d68bf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d6854-004d6856 004d687f-004d6881 004d68a8-004d68aa
 */

undefined4 FUN_004d6820(void)

{
  if (DAT_00796594 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((-1 < DAT_007965de) && (DAT_007965de < DAT_0079658c)) {
    if (*(char *)(DAT_00796598 + DAT_007965de) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    return *(undefined4 *)(DAT_007965de * 0xb0 + 0x6c + DAT_00796588);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


