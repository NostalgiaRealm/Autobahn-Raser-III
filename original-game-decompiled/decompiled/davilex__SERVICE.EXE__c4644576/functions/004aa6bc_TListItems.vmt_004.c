
/* ==== TListItems.vmt_004 @ 004aa6bc ==== 
 * signature: undefined TListItems.vmt_004(void)
 * body: 004aa6bc-004aa700
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TListItems_vmt_004(undefined4 param_1,int *param_2)

{
  uint uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  TPersistent_vmt_004();
  pcVar3 = FUN_004aa714;
  pcVar2 = FUN_004aa920;
  uVar4 = param_1;
  uVar1 = FUN_004aa62c();
  (**(code **)(*param_2 + 8))(param_2,&DAT_004aa70c,uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


