
/* ==== TIniFile.vmt_040 @ 0040e7c4 ==== 
 * signature: undefined TIniFile.vmt_040(void)
 * body: 0040e7c4-0040e895
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_040(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined *puStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_2c = &stack0xfffffffc;
  uStack_18 = 0;
  puStack_1c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00402e18;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x40e7f8;
  piStack_10 = param_3;
  uStack_c = param_2;
  piStack_8 = param_1;
  piStack_14 = (int *)FUN_00402974((int *)&PTR_TPersistent_vmt_000_0040b60c,'\x01',param_3);
  pcStack_3c = thunk_FUN_00402e18;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_44 = (code *)0x40e817;
  puStack_38 = &stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x38))(piStack_8,uStack_c,piStack_14);
  pcStack_44 = (code *)0x40e81f;
  FUN_0040bfd8(piStack_10);
  pcStack_48 = thunk_FUN_00402e18;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_44 = (code *)&stack0xfffffffc;
  iVar1 = (**(code **)(*piStack_14 + 0x14))();
  if (-1 < iVar1 + -1) {
    iVar2 = 0;
    do {
      (**(code **)(*piStack_14 + 0xc))(piStack_14,iVar2,&puStack_1c,&uStack_18);
      (**(code **)*piStack_8)(piStack_8,uStack_c,puStack_1c);
      (**(code **)(*piStack_14 + 0xc))(piStack_14,iVar2,&puStack_1c,uStack_18);
      FUN_0040c9c4(piStack_10,puStack_1c,0);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_0040e89d;
  pcStack_48 = (code *)0x40e895;
  FUN_0040c094(piStack_10);
  return;
}


