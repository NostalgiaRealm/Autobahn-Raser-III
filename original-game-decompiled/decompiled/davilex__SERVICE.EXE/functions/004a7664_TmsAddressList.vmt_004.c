
/* ==== TmsAddressList.vmt_004 @ 004a7664 ==== 
 * signature: undefined TmsAddressList.vmt_004(void)
 * body: 004a7664-004a76a0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsAddressList_vmt_004(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  
  pcVar3 = FUN_004a75a4;
  pcVar2 = FUN_004a74e8;
  iVar4 = param_1;
  iVar1 = FUN_004a74cc(param_1);
  (**(code **)*param_2)(param_2,"Items",0 < iVar1,pcVar2,param_1,pcVar3,iVar4);
  return;
}


