
/* ==== FUN_00498b24 @ 00498b24 ==== 
 * signature: undefined FUN_00498b24(void)
 * body: 00498b24-00498b81
 */

void FUN_00498b24(void)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_10 = (undefined1 *)0x498b2f;
  uVar1 = FUN_0045f46c();
  puStack_10 = (undefined1 *)0x498b3f;
  FUN_0045fb90(uVar1,(undefined4 *)"ShowOptionsDlg",0);
  puStack_10 = (undefined1 *)0x498b4d;
  piStack_c = (int *)TfrmCoolDialog_vmt_02c((int *)&PTR_TWinControl_vmt_000_004951e4,'\x01',0);
  puStack_14 = &UNK_00498b82;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  uStack_8 = (**(code **)(*piStack_c + 0xd8))();
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_00498b89;
  puStack_14 = (undefined *)0x498b81;
  FUN_00402f9c(piStack_c);
  return;
}


