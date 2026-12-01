
/* ==== TOAEditInterface.vmt_000 @ 0049bb40 ==== 
 * signature: undefined TOAEditInterface.vmt_000(void)
 * body: 0049bb40-0049bbdb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAEditInterface_vmt_000(int param_1)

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
        iVar3 = FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_00426794);
        TGroupBox_set_Caption(iVar3,puVar1);
        goto LAB_0049bbc6;
      }
    }
    iVar3 = FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_00426794);
    TGroupBox_set_Caption(iVar3,(uint *)0x0);
  }
LAB_0049bbc6:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0049bbe3;
  pcStack_14 = (code *)0x49bbdb;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


