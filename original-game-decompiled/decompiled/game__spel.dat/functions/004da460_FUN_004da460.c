
/* ==== FUN_004da460 @ 004da460 ==== 
 * signature: undefined __cdecl FUN_004da460(int * param_1, undefined4 param_2)
 * body: 004da460-004da49b;004da49f-004da49f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da49c-004da49e
 */

void __cdecl FUN_004da460(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004da500(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_unlock_surfac_0060a21c);
  }
  return;
}


