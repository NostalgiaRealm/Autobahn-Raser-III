
/* ==== FUN_004fa008 @ 004fa008 ==== 
 * signature: undefined FUN_004fa008(void)
 * body: 004fa008-004fa096
 */

void FUN_004fa008(undefined4 param_1)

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
  puStack_1c = &UNK_004fa0b4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_c = 0;
  puStack_24 = (undefined1 *)0x4fa03f;
  uStack_8 = param_1;
  piStack_10 = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004f9e28,'\x01',
                                          *(undefined4 *)(*(int *)PTR_DAT_0050a880 + 0x30));
  puStack_28 = &UNK_004fa097;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  iVar1 = (**(code **)(*piStack_10 + 0xcc))();
  if (iVar1 == 1) {
    TLabel_get_Caption(piStack_10[0xb7],&iStack_14);
    uStack_c = FUN_004d7e50(&PTR_LAB_0048bbdf_1_004d7d48,1,iStack_14);
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004fa09e;
  puStack_28 = (undefined *)0x4fa096;
  FUN_00403220(piStack_10);
  return;
}


