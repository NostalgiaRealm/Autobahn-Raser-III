
/* ==== TmsMailAddress.vmt_008 @ 004c01b8 ==== 
 * signature: undefined TmsMailAddress.vmt_008(void)
 * body: 004c01b8-004c0223
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMailAddress_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004bfe7c);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004bfe7c);
    FUN_00402d00((byte *)(param_1 + 1),(byte *)(iVar2 + 4));
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004bfe7c);
    FUN_00402d00((byte *)(param_1 + 0x41),(byte *)(iVar2 + 0x104));
  }
  return;
}


