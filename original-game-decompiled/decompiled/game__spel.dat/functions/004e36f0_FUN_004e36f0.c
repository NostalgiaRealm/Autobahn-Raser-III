
/* ==== FUN_004e36f0 @ 004e36f0 ==== 
 * signature: undefined4 __cdecl FUN_004e36f0(undefined4 param_1, int param_2, int param_3)
 * body: 004e36f0-004e3719;004e371d-004e373b;004e373f-004e3765;004e3769-004e379d;004e37a1-004e37a3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e371a-004e371c 004e373c-004e373e 004e3766-004e3768 004e379e-004e37a0
 */

undefined4 __cdecl FUN_004e36f0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0079b7a8 == 0) {
    if (DAT_0079b7a4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____palette_was_not_initial_0060c178);
    }
    if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____illegal_palette_base_en_0060c204);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____trying_to_reference_an_i_0060c1c4);
    }
    iVar1 = (**(code **)(*DAT_0079b79c + 0x18))(DAT_0079b79c,0,param_2,param_3,param_1);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_set_entries___s__0060c1a0);
    }
  }
  return 0;
}


