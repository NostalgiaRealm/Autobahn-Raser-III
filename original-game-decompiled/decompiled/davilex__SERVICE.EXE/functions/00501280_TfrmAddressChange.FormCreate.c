
/* ==== TfrmAddressChange.FormCreate @ 00501280 ==== 
 * signature: undefined __register TfrmAddressChange.FormCreate(int param_1)
 * body: 00501280-005012de
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmAddressChange_FormCreate(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  
  uVar1 = TAppObj_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c566c,'\x01');
  *(undefined4 *)(param_1 + 0x37c) = uVar1;
  FUN_004ca2b4(*(int **)(param_1 + 0x37c),param_1,extraout_ECX);
  uVar1 = TAppObj_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c566c,'\x01');
  *(undefined4 *)(param_1 + 0x380) = uVar1;
  FUN_0048ba08(*(int **)(param_1 + 0x380),*(int **)(param_1 + 0x37c));
  return;
}


