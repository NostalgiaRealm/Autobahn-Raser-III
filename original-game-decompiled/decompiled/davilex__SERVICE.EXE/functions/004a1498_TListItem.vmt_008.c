
/* ==== TListItem.vmt_008 @ 004a1498 ==== 
 * signature: undefined TListItem.vmt_008(void)
 * body: 004a1498-004a152e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TListItem_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00499a5c);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_00499a5c);
    FUN_004a1174((int)param_1,*(undefined4 **)(iVar2 + 0x24));
    FUN_004a1214((int)param_1,*(undefined4 *)(iVar2 + 0xc));
    FUN_004a1318((int)param_1,0,*(int *)(iVar2 + 0x10));
    FUN_004a142c((int)param_1,*(int *)(iVar2 + 0x14));
    FUN_004a1318((int)param_1,1,*(int *)(iVar2 + 0x1c));
    FUN_004a1318((int)param_1,2,*(int *)(iVar2 + 0x20));
    FUN_004a1558((int)param_1,*(int *)(iVar2 + 8));
    uVar3 = FUN_004a108c(iVar2);
    FUN_004a10f0((int)param_1,uVar3);
    return;
  }
  TPersistent_vmt_008(param_1,param_2);
  return;
}


