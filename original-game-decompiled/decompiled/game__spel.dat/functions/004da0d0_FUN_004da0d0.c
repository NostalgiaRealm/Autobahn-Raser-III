
/* ==== FUN_004da0d0 @ 004da0d0 ==== 
 * signature: undefined4 __cdecl FUN_004da0d0(int param_1)
 * body: 004da0d0-004da0f6;004da103-004da198;004da19c-004da1a4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da0f7-004da102 004da199-004da19b
 */

undefined4 __cdecl FUN_004da0d0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 auStack_6c [4];
  undefined4 local_5c;
  
  if (param_1 == 0) {
    piVar2 = DAT_0079b65c;
    if (DAT_0079b66c == 0) {
      return 0;
    }
  }
  else if (param_1 == 1) {
    piVar2 = DAT_0079b660;
    if (DAT_0079b670 == 0) {
      return 0;
    }
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
    }
    piVar2 = DAT_0079b640;
    if (DAT_0079b674 == 0) {
      return 0;
    }
  }
  FUN_004da500(piVar2);
  puVar3 = auStack_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_6c[0] = 0x6c;
  iVar1 = (**(code **)(*piVar2 + 100))(piVar2,0,auStack_6c,1,0);
  if (iVar1 == 0) {
    return local_5c;
  }
  FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____could_not_lock_surface___0060a1ac);
}


