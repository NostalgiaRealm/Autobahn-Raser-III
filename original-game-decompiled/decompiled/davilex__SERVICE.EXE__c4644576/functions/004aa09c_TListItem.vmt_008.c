
/* ==== TListItem.vmt_008 @ 004aa09c ==== 
 * signature: undefined TListItem.vmt_008(void)
 * body: 004aa09c-004aa132
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TListItem_vmt_008(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined3 extraout_var;
  
  uVar2 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004a1b48);
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004a1b48);
    FUN_004a9d5c((int)param_1,*(undefined4 **)(iVar3 + 0x24));
    FUN_004a9dfc((int)param_1,*(undefined4 *)(iVar3 + 0xc));
    FUN_004a9f00((int)param_1,0,*(int *)(iVar3 + 0x10));
    FUN_004aa030((int)param_1,*(int *)(iVar3 + 0x14));
    FUN_004a9f00((int)param_1,1,*(int *)(iVar3 + 0x1c));
    FUN_004a9f00((int)param_1,2,*(int *)(iVar3 + 0x20));
    FUN_004aa15c((int)param_1,*(int *)(iVar3 + 8));
    bVar1 = FUN_004a9cbc(iVar3);
    FUN_004a9d00((int)param_1,CONCAT31(extraout_var,bVar1));
    return;
  }
  TPersistent_vmt_008(param_1,param_2);
  return;
}


