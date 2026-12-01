
/* ==== FUN_004e35d0 @ 004e35d0 ==== 
 * signature: undefined __cdecl FUN_004e35d0(int param_1)
 * body: 004e35d0-004e35f6;004e35fa-004e361d;004e3622-004e3661;004e3666-004e36a1;004e36a6-004e36e1;004e36e5-004e36e5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e35f7-004e35f9 004e361e-004e3621 004e3662-004e3665 004e36a2-004e36a5 004e36e2-004e36e4
 */

void __cdecl FUN_004e35d0(int param_1)

{
  int iVar1;
  
  if (DAT_0079b7a8 == 0) {
    if (DAT_0079b7a4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____palette_was_not_initial_0060c178);
    }
    if (param_1 == 0) {
      FUN_004da500(DAT_0079b65c);
      iVar1 = (**(code **)(*DAT_0079b65c + 0x7c))(DAT_0079b65c,DAT_0079b79c);
      if (iVar1 != 0) {
        FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____could_not_set_the_palet_0060c128);
      }
    }
    else if (param_1 == 1) {
      FUN_004da500(DAT_0079b660);
      iVar1 = (**(code **)(*DAT_0079b660 + 0x7c))(DAT_0079b660,DAT_0079b79c);
      if (iVar1 != 0) {
        FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____could_not_set_the_palet_0060c128);
      }
    }
    else {
      if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____unknown_focus_defined_0060c154);
      }
      FUN_004da500(DAT_0079b640);
      iVar1 = (**(code **)(*DAT_0079b640 + 0x7c))(DAT_0079b640,DAT_0079b79c);
      if (iVar1 != 0) {
        FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____could_not_set_the_palet_0060c128);
      }
    }
  }
  return;
}


