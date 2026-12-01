
/* ==== TField.vmt_004 @ 0046a284 ==== 
 * signature: undefined __register TField.vmt_004(undefined4 param_1, int * param_2)
 * body: 0046a284-0046a30d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_004(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  code *pcVar5;
  
  pcVar5 = FUN_0046aa64;
  pcVar4 = FUN_0046b5ec;
  uVar2 = param_1;
  uVar3 = param_1;
  bVar1 = FUN_0046a1bc();
  (**(code **)(*param_2 + 4))(param_2,"AttributeSet",bVar1,pcVar4,uVar2,pcVar5,uVar3);
  pcVar5 = FUN_0046aab4;
  pcVar4 = FUN_0046b5f8;
  uVar2 = param_1;
  uVar3 = param_1;
  bVar1 = FUN_0046a1fc();
  (**(code **)(*param_2 + 4))(param_2,"Calculated",bVar1,pcVar4,uVar2,pcVar5,uVar3);
  pcVar5 = FUN_0046aacc;
  pcVar4 = FUN_0046b604;
  uVar2 = param_1;
  bVar1 = FUN_0046a240();
  (**(code **)(*param_2 + 4))(param_2,"Lookup",bVar1,pcVar4,param_1,pcVar5,uVar2);
  return;
}


