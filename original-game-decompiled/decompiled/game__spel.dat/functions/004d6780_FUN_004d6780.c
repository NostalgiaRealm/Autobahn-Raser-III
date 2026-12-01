
/* ==== FUN_004d6780 @ 004d6780 ==== 
 * signature: int __stdcall FUN_004d6780(void)
 * body: 004d6780-004d67b3;004d67b7-004d67de;004d67e2-004d6807;004d680b-004d681f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d67b4-004d67b6 004d67df-004d67e1 004d6808-004d680a
 */

int FUN_004d6780(void)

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
    return DAT_007965de * 0xb0 + 0x48 + DAT_00796588;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


