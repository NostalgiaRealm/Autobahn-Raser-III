
/* ==== FUN_004da2a0 @ 004da2a0 ==== 
 * signature: undefined4 __cdecl FUN_004da2a0(int * param_1)
 * body: 004da2a0-004da2f8;004da311-004da322
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da2f9-004da310
 */

undefined4 __cdecl FUN_004da2a0(int *param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 *puVar2;
  undefined4 local_6c [4];
  undefined4 uStack_5c;
  undefined4 *puStack_c;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  FUN_004da500(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_6c,1,0);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_lock_surface___0060a1ac);
  }
  *puStack_c = unaff_ESI;
  return uStack_5c;
}


