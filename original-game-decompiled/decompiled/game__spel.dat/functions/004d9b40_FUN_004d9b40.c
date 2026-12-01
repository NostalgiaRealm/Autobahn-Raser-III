
/* ==== FUN_004d9b40 @ 004d9b40 ==== 
 * signature: undefined4 __cdecl FUN_004d9b40(int param_1, uint param_2, int param_3)
 * body: 004d9b40-004d9b65;004d9b6c-004d9bc0;004d9bc4-004d9c03
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d9b66-004d9b6b 004d9bc1-004d9bc3
 */

undefined4 __cdecl FUN_004d9b40(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if ((-1 < (int)param_2) && ((int)param_2 < 0x15)) {
      DAT_006096bc = param_2;
      DAT_006096c0 = (&DAT_006096d8)[param_2 * 5];
      DAT_006096c4 = (&DAT_006096dc)[param_2 * 5];
      DAT_006096c8 = (&DAT_006096e0)[param_2 * 5];
      DAT_0079b690 = *(undefined4 *)(&DAT_006096e4 + param_2 * 0x14);
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_predefined_screen_006099cc);
  }
  if (param_1 == 1) {
    if (param_3 == 1) {
      DAT_006096cc = DAT_006096cc | param_2;
      return 0;
    }
    DAT_006096cc = param_2;
    return 0;
  }
  if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____unknown_variable___d__r_00609a10);
  }
  DAT_006096d4 = param_2;
  return 0;
}


