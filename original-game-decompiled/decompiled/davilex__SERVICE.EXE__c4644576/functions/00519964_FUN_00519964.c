
/* ==== FUN_00519964 @ 00519964 ==== 
 * signature: undefined FUN_00519964(void)
 * body: 00519964-00519a36
 */

void FUN_00519964(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined1 uStack_11;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_28 = &stack0xfffffffc;
  iStack_20 = 0;
  iStack_1c = 0;
  puStack_2c = &UNK_00519a59;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_11 = 0;
  puStack_34 = (undefined1 *)0x51999a;
  piStack_10 = param_3;
  piStack_c = param_2;
  uStack_8 = param_1;
  piStack_18 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',param_3);
  puStack_38 = &UNK_00519a37;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  uVar1 = FUN_00403334(piStack_c,(int)&PTR_TAppObj_vmt_000_004e1e74);
  if ((char)uVar1 == '\0') {
    (**(code **)(*(int *)piStack_c[8] + 0x6c))((int *)piStack_c[8],&iStack_1c);
  }
  else {
    FUN_004503b0(*(int *)PTR_DAT_00524514,&iStack_1c);
  }
  FUN_004f0b9c(iStack_1c,&iStack_20);
  FUN_00403f70(&iStack_1c,iStack_20);
  (**(code **)(*piStack_10 + 0x38))(piStack_10,iStack_1c,piStack_18);
  iVar2 = (**(code **)(*piStack_18 + 0x14))();
  if (0 < iVar2) {
    uStack_11 = FUN_005194e4(uStack_8,piStack_c,piStack_10,iStack_1c);
  }
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &UNK_00519a3e;
  puStack_38 = (undefined *)0x519a36;
  FUN_004031bc(piStack_18);
  return;
}


