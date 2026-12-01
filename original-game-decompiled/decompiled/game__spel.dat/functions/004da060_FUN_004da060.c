
/* ==== FUN_004da060 @ 004da060 ==== 
 * signature: undefined4 __cdecl FUN_004da060(int * param_1)
 * body: 004da060-004da0b5;004da0b9-004da0c0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da0b6-004da0b8
 */

undefined4 __cdecl FUN_004da060(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  FUN_004da4e0(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,1,0);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_lock_surface___0060a1ac);
  }
  return uStack_5c;
}


