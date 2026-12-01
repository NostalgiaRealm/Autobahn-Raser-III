
/* ==== TOAEditInterface.vmt_004 @ 0049bbe8 ==== 
 * signature: undefined __register TOAEditInterface.vmt_004(int param_1)
 * body: 0049bbe8-0049bc94
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOAEditInterface_vmt_004(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_20;
  _union_2683 local_1c;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_c = 0;
  local_1c._12_4_ = 0;
  local_1c._8_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._0_4_ = 0;
  local_20 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_0040334c(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_00426794);
    TGroupBox_get_Caption(iVar1,&local_c);
    if (local_c == 0) {
      FUN_00499cdc(local_8,*(int **)(local_8 + 0xc));
    }
    else {
      iVar1 = FUN_0040334c(*(int **)(local_8 + 8),(int)&PTR_TWinControl_vmt_000_00426794);
      TGroupBox_get_Caption(iVar1,(int *)&local_20);
      FUN_004053e0((VARIANTARG *)&local_1c.n2,local_20);
      FUN_00497fb0(*(int **)(local_8 + 0xc),(undefined4 *)&local_1c);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0049bc9c;
  pcStack_28 = (code *)0x49bc84;
  FUN_00403ed8((int *)&local_20);
  pcStack_28 = (code *)0x49bc8c;
  FUN_0040575c((VARIANTARG *)&local_1c.n2);
  pcStack_28 = (code *)0x49bc94;
  FUN_00403ed8(&local_c);
  return;
}


