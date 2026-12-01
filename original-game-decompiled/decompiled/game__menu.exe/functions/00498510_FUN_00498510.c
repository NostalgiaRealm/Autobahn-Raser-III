
/* ==== FUN_00498510 @ 00498510 ==== 
 * signature: undefined FUN_00498510(void)
 * body: 00498510-00498574
 */

void FUN_00498510(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x49851c;
  uVar1 = FUN_0045f46c();
  puStack_10 = (undefined1 *)0x49852c;
  FUN_0045fb90(uVar1,(undefined4 *)"ShowKeySettingsDlg",0);
  puStack_10 = (undefined1 *)0x49853a;
  piVar2 = (int *)TfrmCoolDialog_vmt_02c((int *)&PTR_TWinControl_vmt_000_00491b8c,'\x01',0);
  puStack_14 = &UNK_00498575;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  piVar2[0xcd] = param_1;
  puStack_10 = &stack0xfffffffc;
  (**(code **)(*piVar2 + 0xd8))();
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0049857c;
  puStack_14 = (undefined *)0x498574;
  FUN_00402f9c(piVar2);
  return;
}


