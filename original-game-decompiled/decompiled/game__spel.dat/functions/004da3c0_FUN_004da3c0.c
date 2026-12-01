
/* ==== FUN_004da3c0 @ 004da3c0 ==== 
 * signature: undefined __cdecl FUN_004da3c0(int param_1, undefined4 param_2)
 * body: 004da3c0-004da3e6;004da3f0-004da456;004da45a-004da45b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da3e7-004da3ef 004da457-004da459
 */

void __cdecl FUN_004da3c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0079b65c;
  iVar2 = DAT_0079b66c;
  if (((param_1 != 0) && (piVar1 = DAT_0079b660, iVar2 = DAT_0079b670, param_1 != 1)) &&
     (piVar1 = DAT_0079b640, iVar2 = DAT_0079b674, param_1 != 2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
  }
  if (iVar2 != 0) {
    FUN_004da500(piVar1);
    iVar2 = (**(code **)(*piVar1 + 0x80))(piVar1,param_2);
    if (iVar2 != 0) {
      FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____could_not_unlock_surfac_0060a21c);
    }
  }
  return;
}


