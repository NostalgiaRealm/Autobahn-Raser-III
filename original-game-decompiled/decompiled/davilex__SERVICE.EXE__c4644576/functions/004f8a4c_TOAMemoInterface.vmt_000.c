
/* ==== TOAMemoInterface.vmt_000 @ 004f8a4c ==== 
 * signature: undefined TOAMemoInterface.vmt_000(void)
 * body: 004f8a4c-004f8ae7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAMemoInterface_vmt_000(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *puStack_c;
  int iStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_c = (uint *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x4c))();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(**(int **)(iStack_8 + 0xc) + 0x50))();
      if (cVar2 == '\0') {
        FUN_00498194(*(int **)(iStack_8 + 0xc),&puStack_c);
        puVar1 = puStack_c;
        iVar3 = FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_004f81b0);
        TGroupBox_set_Caption(iVar3,puVar1);
        goto LAB_004f8ad2;
      }
    }
    iVar3 = FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_004f81b0);
    TGroupBox_set_Caption(iVar3,(uint *)0x0);
  }
LAB_004f8ad2:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004f8aef;
  pcStack_14 = (code *)0x4f8ae7;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


