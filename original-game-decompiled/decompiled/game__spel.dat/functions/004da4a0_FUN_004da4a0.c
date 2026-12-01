
/* ==== FUN_004da4a0 @ 004da4a0 ==== 
 * signature: undefined __cdecl FUN_004da4a0(int * param_1, undefined4 param_2)
 * body: 004da4a0-004da4db;004da4df-004da4df
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da4dc-004da4de
 */

void __cdecl FUN_004da4a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004da4e0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_unlock_surfac_0060a21c);
  }
  return;
}


