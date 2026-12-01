
/* ==== TfrmAbout.FormShow @ 004f7190 ==== 
 * signature: undefined TfrmAbout.FormShow(void)
 * body: 004f7190-004f7208
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmAbout_FormShow(int param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  int *piStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_18 = (uint *)0x0;
  puStack_20 = &UNK_004f727e;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x4f71bb;
  uStack_14 = param_2;
  iStack_8 = param_1;
  piStack_c = (int *)TAppObj_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c566c,'\x01');
  puStack_2c = &UNK_004f7209;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_004ca2b4(piStack_c,extraout_EDX,extraout_ECX);
  (**(code **)(*(int *)piStack_c[9] + 0x6c))((int *)piStack_c[9],&puStack_18);
  TLabel_set_Caption(*(int *)(iStack_8 + 0x2d8),puStack_18);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_004f7210;
  puStack_2c = (undefined *)0x4f7208;
  FUN_00403220(piStack_c);
  return;
}


