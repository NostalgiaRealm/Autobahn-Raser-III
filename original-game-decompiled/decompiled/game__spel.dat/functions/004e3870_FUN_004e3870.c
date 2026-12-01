
/* ==== FUN_004e3870 @ 004e3870 ==== 
 * signature: undefined __cdecl FUN_004e3870(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004e3870-004e389b;004e389f-004e38bb;004e38bf-004e38e8;004e38ec-004e3915;004e3919-004e3946
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e389c-004e389e 004e38bc-004e38be 004e38e9-004e38eb 004e3916-004e3918
 */

void __cdecl FUN_004e3870(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (DAT_0079b7a8 == 0) {
    if (DAT_0079b7a4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____palette_was_not_initial_0060c178);
    }
    if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_palette_base_en_0060c204);
    }
    iVar2 = param_2 + param_3;
    if ((iVar2 < 0) || (0x100 < iVar2)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____trying_to_reference_an_i_0060c1c4);
    }
    if ((param_4 != 0) && ((param_4 != 0x40 && (param_4 != 0x80)))) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_flag_value__d_0060c230);
    }
    if (param_2 < iVar2) {
      puVar1 = (undefined1 *)(param_1 + 3 + param_2 * 4);
      iVar2 = iVar2 - param_2;
      do {
        *puVar1 = (char)param_4;
        puVar1 = puVar1 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (param_5 != 0) {
      FUN_004e36f0(param_1,param_2,param_3);
    }
  }
  return;
}


