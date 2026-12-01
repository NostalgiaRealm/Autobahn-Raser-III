
/* ==== TfrmKeySettings.btnOkClick @ 004920c0 ==== 
 * signature: undefined __register TfrmKeySettings.btnOkClick(int param_1)
 * body: 004920c0-0049212d
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmKeySettings_btnOkClick(int param_1)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004036bc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_004926bc(param_1);
  uVar1 = FUN_00492774(param_1);
  if (uVar1 == 0) {
    FUN_00492718(param_1);
    *(undefined4 *)(param_1 + 0x234) = 1;
  }
  else {
    uVar1 = FUN_00492774(param_1);
    FUN_00491f30(param_1,uVar1,(int *)&local_8);
    FUN_004989c0(param_1,local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00492135;
  pcStack_14 = (code *)0x49212d;
  FUN_00403c5c((int *)&local_8);
  return;
}


