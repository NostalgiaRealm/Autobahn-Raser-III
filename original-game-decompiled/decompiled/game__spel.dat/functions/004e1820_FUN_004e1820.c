
/* ==== FUN_004e1820 @ 004e1820 ==== 
 * signature: undefined __cdecl FUN_004e1820(int param_1, int param_2, int param_3, int param_4)
 * body: 004e1820-004e1844;004e1848-004e1868;004e186c-004e1884;004e1888-004e18a0;004e18a4-004e18ca
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e1845-004e1847 004e1869-004e186b 004e1885-004e1887 004e18a1-004e18a3
 */

void __cdecl FUN_004e1820(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____illegal_clipping_limit_t_0060bd90);
  }
  if ((-1 < param_2) && (param_2 <= param_4)) {
    if (DAT_006096c0 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_clipping_limit_b_0060bd3c);
    }
    if (DAT_006096c4 < param_4) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_clipping_limit_b_0060bd10);
    }
    DAT_0079b784 = param_4;
    DAT_0079b790 = param_2;
    DAT_0079b788 = param_3;
    DAT_0079b78c = param_1;
    DAT_0079b798 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_clipping_limit_t_0060bd68);
}


