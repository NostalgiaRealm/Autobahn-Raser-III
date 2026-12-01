
/* ==== TOATimeSpinEditInterface.vmt_004 @ 004f6ae8 ==== 
 * signature: undefined __register TOATimeSpinEditInterface.vmt_004(int param_1)
 * body: 004f6ae8-004f6b5c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOATimeSpinEditInterface_vmt_004(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_1c;
  _union_2683 local_18;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_18._12_4_ = 0;
  local_18._8_4_ = 0;
  local_18.decVal.Hi32 = 0;
  local_18._0_4_ = 0;
  local_1c = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_0040334c(*(int **)(param_1 + 8),(int)&PTR_TWinControl_vmt_000_0045c120);
    TTimeSpinEdit_get_Text(iVar1,(int *)&local_1c);
    FUN_004053e0((VARIANTARG *)&local_18.n2,local_1c);
    FUN_00497fb0(*(int **)(local_8 + 0xc),(undefined4 *)&local_18);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004f6b64;
  pcStack_24 = (code *)0x4f6b54;
  FUN_00403ed8((int *)&local_1c);
  pcStack_24 = (code *)0x4f6b5c;
  FUN_0040575c((VARIANTARG *)&local_18.n2);
  return;
}


