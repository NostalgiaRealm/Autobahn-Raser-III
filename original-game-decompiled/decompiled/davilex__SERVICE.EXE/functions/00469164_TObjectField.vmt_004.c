
/* ==== TObjectField.vmt_004 @ 00469164 ==== 
 * signature: undefined __register TObjectField.vmt_004(undefined4 param_1, undefined4 * param_2)
 * body: 00469164-004691a7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_004(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  TField_vmt_004(param_1,param_2);
  pcVar3 = FUN_00469100;
  pcVar2 = FUN_0046911c;
  uVar4 = param_1;
  uVar1 = FUN_0046912c();
  (**(code **)*param_2)(param_2,"UnNamed",uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


