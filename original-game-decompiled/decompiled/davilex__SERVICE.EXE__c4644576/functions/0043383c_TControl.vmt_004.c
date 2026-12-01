
/* ==== TControl.vmt_004 @ 0043383c ==== 
 * signature: undefined __register TControl.vmt_004(undefined4 param_1, int * param_2)
 * body: 0043383c-00433875
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_004(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_004337ec;
  pcVar2 = FUN_00433800;
  uVar4 = param_1;
  uVar1 = FUN_0043380c();
  (**(code **)(*param_2 + 4))(param_2,"IsControl",uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


