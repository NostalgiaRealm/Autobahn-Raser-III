
/* ==== TField.vmt_004 @ 00464eec ==== 
 * signature: undefined __register TField.vmt_004(undefined4 param_1, undefined4 * param_2)
 * body: 00464eec-00464f72
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_004(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  code *pcVar5;
  
  pcVar5 = FUN_004656e8;
  pcVar4 = FUN_0046625c;
  uVar2 = param_1;
  uVar3 = param_1;
  bVar1 = FUN_00464e24();
  (**(code **)*param_2)(param_2,"AttributeSet",bVar1,pcVar4,uVar2,pcVar5,uVar3);
  pcVar5 = FUN_00465738;
  pcVar4 = FUN_00466268;
  uVar2 = param_1;
  uVar3 = param_1;
  bVar1 = FUN_00464e64();
  (**(code **)*param_2)(param_2,"Calculated",bVar1,pcVar4,uVar2,pcVar5,uVar3);
  pcVar5 = FUN_00465750;
  pcVar4 = FUN_00466274;
  uVar2 = param_1;
  bVar1 = FUN_00464ea8();
  (**(code **)*param_2)(param_2,"Lookup",bVar1,pcVar4,param_1,pcVar5,uVar2);
  return;
}


