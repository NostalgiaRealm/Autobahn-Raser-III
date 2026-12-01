
/* ==== FUN_005138cc @ 005138cc ==== 
 * signature: undefined FUN_005138cc(void)
 * body: 005138cc-0051395a
 */

void FUN_005138cc(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_14 = 0;
  puStack_1c = &UNK_00513978;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_c = 0;
  puStack_24 = (undefined1 *)0x513903;
  uStack_8 = param_1;
  piStack_10 = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_005136e0,'\x01',
                                          *(undefined4 *)(*(int *)PTR_DAT_00524514 + 0x38));
  puStack_28 = &UNK_0051395b;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  iVar1 = (**(code **)(*piStack_10 + 0xd8))();
  if (iVar1 == 1) {
    TGroupBox_get_Caption(piStack_10[0xba],&iStack_14);
    uStack_c = FUN_004ef964(&PTR_TAppObj_vmt_000_004ef848,1,iStack_14);
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_00513962;
  puStack_28 = (undefined *)0x51395a;
  FUN_004031bc(piStack_10);
  return;
}


