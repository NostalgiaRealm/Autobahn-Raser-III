
/* ==== TListItems.vmt_004 @ 004a1a38 ==== 
 * signature: undefined TListItems.vmt_004(void)
 * body: 004a1a38-004a1a7c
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
  pcVar3 = FUN_004a1a90;
  pcVar2 = FUN_004a1c28;
  uVar4 = param_1;
  uVar1 = FUN_004a19a8();
  (**(code **)(*param_2 + 4))(param_2,&DAT_004a1a88,uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


