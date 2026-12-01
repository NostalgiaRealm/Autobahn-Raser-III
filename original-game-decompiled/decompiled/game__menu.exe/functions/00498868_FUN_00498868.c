
/* ==== FUN_00498868 @ 00498868 ==== 
 * signature: undefined FUN_00498868(void)
 * body: 00498868-004988c5
 */

void FUN_00498868(void)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_10 = (undefined1 *)0x498873;
  uVar1 = FUN_0045f46c();
  puStack_10 = (undefined1 *)0x498883;
  FUN_0045fb90(uVar1,(undefined4 *)"ShowNoMoneyDlg",2);
  puStack_10 = (undefined1 *)0x498891;
  piStack_c = (int *)TfrmCoolDialog_vmt_02c((int *)&PTR_TWinControl_vmt_000_004970c0,'\x01',0);
  puStack_14 = &UNK_004988c6;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  uStack_8 = (**(code **)(*piStack_c + 0xd8))();
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_004988cd;
  puStack_14 = (undefined *)0x4988c5;
  FUN_00402f9c(piStack_c);
  return;
}


