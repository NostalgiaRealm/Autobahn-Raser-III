
/* ==== TOAComboBoxInterface.vmt_004 @ 0049e57c ==== 
 * signature: undefined TOAComboBoxInterface.vmt_004(void)
 * body: 0049e57c-0049e658
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAComboBoxInterface_vmt_004(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  iStack_c = 0;
  iStack_10 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_0040334c(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_0049dcc8);
    TGroupBox_get_Caption(iVar1,&iStack_c);
    if (iStack_c == 0) {
      FUN_00499cdc(iStack_8,*(int **)(iStack_8 + 0xc));
    }
    else {
      uVar2 = FUN_00403334(*(int **)(iStack_8 + 0xc),(int)&PTR_TAppObjBase_vmt_000_0049cdf4);
      if ((char)uVar2 == '\0') {
        iVar1 = FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_0049dcc8);
        TGroupBox_get_Caption(iVar1,&iStack_10);
        (**(code **)(**(int **)(iStack_8 + 0xc) + 0x38))(*(int **)(iStack_8 + 0xc),iStack_10);
      }
      else {
        piVar3 = (int *)FUN_0040334c(*(int **)(iStack_8 + 8),(int)&PTR_TWinControl_vmt_000_0049dcc8)
        ;
        uVar2 = FUN_0042b728(piVar3);
        piVar3 = (int *)FUN_0040334c(*(int **)(iStack_8 + 0xc),
                                     (int)&PTR_TAppObjBase_vmt_000_0049cdf4);
        FUN_0049d534(piVar3,uVar2);
      }
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0049e660;
  pcStack_18 = (code *)0x49e658;
  FUN_00403efc(&iStack_10,2);
  return;
}


