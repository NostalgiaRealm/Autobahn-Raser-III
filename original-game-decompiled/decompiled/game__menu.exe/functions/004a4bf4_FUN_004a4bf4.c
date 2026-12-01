
/* ==== FUN_004a4bf4 @ 004a4bf4 ==== 
 * signature: undefined FUN_004a4bf4(void)
 * body: 004a4bf4-004a4c87
 */

void FUN_004a4bf4(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_34;
  undefined *puStackY_30;
  undefined1 *puStackY_2c;
  int iVar2;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 *puStack_14;
  undefined1 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  puStack_18 = (undefined1 *)0x4a4c05;
  puStack_8 = param_1;
  FUN_00404090((int)param_1);
  puStack_1c = &UNK_004a4ca5;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_14 = puStack_8;
  uStack_10 = 0xb;
  iVar2 = 0;
  puStackY_2c = (undefined1 *)0x4a4c28;
  puStack_18 = &stack0xfffffffc;
  uVar1 = FUN_0045f46c();
  puStackY_2c = (undefined1 *)0x4a4c38;
  FUN_0045fa3c(uVar1,0x4a4cbc,2,iVar2);
  puStackY_2c = (undefined1 *)0x4a4c46;
  piStack_c = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004a4a5c,'\x01',0);
  puStackY_30 = &UNK_004a4c88;
  uStackY_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_34;
  puStackY_2c = &stack0xfffffffc;
  FUN_00403cb0(piStack_c + 0xb5,puStack_8);
  (**(code **)(*piStack_c + 0xd8))();
  *in_FS_OFFSET = uStackY_34;
  puStackY_2c = &UNK_004a4c8f;
  puStackY_30 = (undefined *)0x4a4c87;
  FUN_00402f9c(piStack_c);
  return;
}


