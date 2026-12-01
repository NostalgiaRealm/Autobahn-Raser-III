
/* ==== FUN_00498388 @ 00498388 ==== 
 * signature: undefined FUN_00498388(void)
 * body: 00498388-00498412
 */

void FUN_00498388(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x498394;
  uVar1 = FUN_0045f46c();
  puStack_10 = (undefined1 *)0x4983a4;
  FUN_0045fb90(uVar1,(undefined4 *)"ShowWheelSettingsDlg",0);
  puStack_10 = (undefined1 *)0x4983b2;
  piVar2 = (int *)TfrmCoolDialog_vmt_02c((int *)&PTR_TWinControl_vmt_000_00492b5c,'\x01',0);
  puStack_14 = &UNK_00498413;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  piVar2[0xc1] = param_2;
  puStack_10 = &stack0xfffffffc;
  TDaviGraphicSlider_set_Position((int *)piVar2[0xbf],*(int *)(param_2 + 0x2c));
  iVar3 = (**(code **)(*piVar2 + 0xd8))();
  if (iVar3 == 1) {
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(piVar2[0xbf] + 0x204);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0049841a;
  puStack_14 = (undefined *)0x498412;
  FUN_00402f9c(piVar2);
  return;
}


