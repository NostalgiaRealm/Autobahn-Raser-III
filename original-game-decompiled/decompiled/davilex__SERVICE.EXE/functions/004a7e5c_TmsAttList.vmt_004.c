
/* ==== TmsAttList.vmt_004 @ 004a7e5c ==== 
 * signature: undefined __register TmsAttList.vmt_004(int param_1, undefined4 * param_2)
 * body: 004a7e5c-004a7e98
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsAttList_vmt_004(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  
  pcVar3 = FUN_004a7c90;
  pcVar2 = FUN_004a7d8c;
  iVar4 = param_1;
  iVar1 = FUN_004a7c10(param_1);
  (**(code **)*param_2)(param_2,"Items",0 < iVar1,pcVar2,param_1,pcVar3,iVar4);
  return;
}


