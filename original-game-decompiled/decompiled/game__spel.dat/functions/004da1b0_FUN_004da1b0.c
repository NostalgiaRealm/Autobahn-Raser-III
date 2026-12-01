
/* ==== FUN_004da1b0 @ 004da1b0 ==== 
 * signature: undefined4 __cdecl FUN_004da1b0(int param_1)
 * body: 004da1b0-004da1d9;004da1e6-004da27b;004da27f-004da291
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da1da-004da1e5 004da27c-004da27e
 */

undefined4 __cdecl FUN_004da1b0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 auStack_6c [4];
  undefined4 local_5c;
  undefined4 *puStack_c;
  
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
  puVar3 = auStack_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_6c[0] = 0x6c;
  FUN_004da500(piVar2);
  iVar1 = (**(code **)(*piVar2 + 100))(piVar2,0,auStack_6c,1,0);
  if (iVar1 == 0) {
    *puStack_c = unaff_ESI;
    return local_5c;
  }
  FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____could_not_lock_surface___0060a1ac);
}


