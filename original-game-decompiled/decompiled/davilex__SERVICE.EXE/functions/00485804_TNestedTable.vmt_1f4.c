
/* ==== TNestedTable.vmt_1f4 @ 00485804 ==== 
 * signature: undefined TNestedTable.vmt_1f4(void)
 * body: 00485804-0048590e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNestedTable_vmt_1f4(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *apuStack_c [2];
  
  puStack_1c = &stack0xfffffffc;
  apuStack_c[0] = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar2 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x78) == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a79c,(int *)apuStack_c);
    FUN_004632bc(apuStack_c[0],param_1);
    puVar2 = puStack_1c;
  }
  puStack_1c = puVar2;
  piVar3 = (int *)FUN_004033b0(*(int **)(*(int *)(param_1 + 0x78) + 0x24),
                               (int)&PTR_TPersistent_vmt_000_0047db0c);
  *(int **)(param_1 + 0x1f0) = piVar3;
  FUN_0046a5b8(piVar3);
  FUN_0046bc8c(*(int **)(param_1 + 0x1f0));
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1f0) + 0x14c);
  piVar3 = *(int **)(param_1 + 0x78);
  if ((char)piVar3[0xc] == '\x1d') {
    uVar4 = (**(code **)(*piVar3 + 0x6c))();
    uVar5 = thunk_FUN_00475d48(uVar4);
    FUN_0047edf8(uVar5);
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x6c))();
    uVar5 = thunk_FUN_00475d3c(uVar4);
    FUN_0047edf8(uVar5);
  }
  FUN_00463fe0(*(int *)(param_1 + 0x2c),
               *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x1f0) + 0x2c) + 0x34));
  if (*(char *)(*(int *)(param_1 + 0x78) + 0xe4) == '\0') {
    *(undefined4 *)(param_1 + 0x88) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = 1;
  }
  *in_FS_OFFSET = uVar1;
  FUN_00403e30((int *)apuStack_c);
  return;
}


