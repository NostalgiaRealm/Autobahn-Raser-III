
/* ==== FUN_004e37b0 @ 004e37b0 ==== 
 * signature: undefined4 __cdecl FUN_004e37b0(undefined4 param_1, int param_2, int param_3)
 * body: 004e37b0-004e37d9;004e37dd-004e37fb;004e37ff-004e3825;004e3829-004e385d;004e3861-004e3863
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e37da-004e37dc 004e37fc-004e37fe 004e3826-004e3828 004e385e-004e3860
 */

undefined4 __cdecl FUN_004e37b0(undefined4 param_1,int param_2,int param_3)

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
    iVar1 = (**(code **)(*DAT_0079b79c + 0x10))(DAT_0079b79c,0,param_2,param_3,param_1);
    if (iVar1 != 0) {
      FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_set_entries___s__0060c1a0);
    }
  }
  return 0;
}


