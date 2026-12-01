
/* ==== TNestedTable.vmt_250 @ 0048e648 ==== 
 * signature: undefined TNestedTable.vmt_250(void)
 * body: 0048e648-0048e749
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNestedTable_vmt_250(int param_1)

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
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar2 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x78) == 0) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524434,(int *)apuStack_c);
    FUN_004681ec(apuStack_c[0],param_1);
    puVar2 = puStack_1c;
  }
  puStack_1c = puVar2;
  piVar3 = (int *)FUN_0040334c(*(int **)(*(int *)(param_1 + 0x78) + 0x28),
                               (int)&PTR_TPersistent_vmt_000_004856d0);
  *(int **)(param_1 + 0x20c) = piVar3;
  FUN_00472048(param_1,piVar3);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x168);
  piVar3 = *(int **)(param_1 + 0x78);
  if ((char)piVar3[0xd] == '\x1d') {
    uVar4 = (**(code **)(*piVar3 + 0x74))();
    uVar5 = thunk_FUN_00480664(uVar4);
    FUN_00487318(uVar5);
  }
  else {
    uVar4 = (**(code **)(*piVar3 + 0x74))();
    uVar5 = thunk_FUN_00480658(uVar4);
    FUN_00487318(uVar5);
  }
  FUN_00469370(*(int *)(param_1 + 0x2c),
               *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x20c) + 0x2c) + 0x3c));
  if (*(char *)(*(int *)(param_1 + 0x78) + 0xf0) == '\0') {
    *(undefined4 *)(param_1 + 0x88) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = 1;
  }
  *in_FS_OFFSET = uVar1;
  FUN_00403ed8((int *)apuStack_c);
  return;
}


