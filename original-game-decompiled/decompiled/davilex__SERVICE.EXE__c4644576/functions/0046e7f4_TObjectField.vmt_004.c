
/* ==== TObjectField.vmt_004 @ 0046e7f4 ==== 
 * signature: undefined __register TObjectField.vmt_004(undefined4 param_1, int * param_2)
 * body: 0046e7f4-0046e838
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_004(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  TField_vmt_004(param_1,param_2);
  pcVar3 = FUN_0046e790;
  pcVar2 = FUN_0046e7ac;
  uVar4 = param_1;
  uVar1 = FUN_0046e7bc();
  (**(code **)(*param_2 + 4))(param_2,"UnNamed",uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


