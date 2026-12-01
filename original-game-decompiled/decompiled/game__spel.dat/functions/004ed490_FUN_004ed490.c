
/* ==== FUN_004ed490 @ 004ed490 ==== 
 * signature: undefined __cdecl FUN_004ed490(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004ed490-004ed4ce;004ed4d2-004ed4fc;004ed500-004ed541;004ed545-004ed549
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ed4cf-004ed4d1 004ed4fd-004ed4ff 004ed542-004ed544
 */

void __cdecl FUN_004ed490(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  if ((((param_2 < 0) || (param_3 < 0)) || (DAT_006096c0 < param_2)) || (DAT_006096c4 < param_3)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____check_control_position_0060eabc);
  }
  if ((param_4 < 1) || (param_5 < 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____check_control_position_0060ea58);
  }
  if (((param_4 <= DAT_006096c0) &&
      ((param_5 <= DAT_006096c4 && (param_2 + param_4 <= DAT_006096c0)))) &&
     (param_5 + param_3 <= DAT_006096c4)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____check_control_position_0060e9e4);
}


