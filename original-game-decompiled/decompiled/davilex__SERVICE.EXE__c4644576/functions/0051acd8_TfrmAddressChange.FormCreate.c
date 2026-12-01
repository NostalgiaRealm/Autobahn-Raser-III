
/* ==== TfrmAddressChange.FormCreate @ 0051acd8 ==== 
 * signature: undefined __register TfrmAddressChange.FormCreate(int param_1)
 * body: 0051acd8-0051ad36
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmAddressChange_FormCreate(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  
  uVar1 = TAppObj_vmt_038((int *)&PTR_TAppObj_vmt_000_004e1f94,'\x01');
  *(undefined4 *)(param_1 + 0x388) = uVar1;
  FUN_004e6fcc(*(int **)(param_1 + 0x388),param_1,extraout_ECX);
  uVar1 = TAppObj_vmt_038((int *)&PTR_TAppObj_vmt_000_004e1f94,'\x01');
  *(undefined4 *)(param_1 + 0x38c) = uVar1;
  FUN_004956f4(*(int **)(param_1 + 0x38c),*(int **)(param_1 + 0x388));
  return;
}


