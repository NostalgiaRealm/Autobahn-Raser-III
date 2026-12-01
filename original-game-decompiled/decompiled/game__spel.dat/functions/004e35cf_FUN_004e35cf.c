
/* ==== FUN_004e35cf @ 004e35cf ==== 
 * signature: undefined __stdcall FUN_004e35cf(int param_1)
 * body: 004e35cf-004e35cf
 */

void FUN_004e35cf(int param_1)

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


