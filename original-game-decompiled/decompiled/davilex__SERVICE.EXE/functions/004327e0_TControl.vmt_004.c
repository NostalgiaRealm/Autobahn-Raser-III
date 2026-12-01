
/* ==== TControl.vmt_004 @ 004327e0 ==== 
 * signature: undefined __register TControl.vmt_004(undefined4 param_1, undefined4 * param_2)
 * body: 004327e0-00432818
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_004(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_00432790;
  pcVar2 = FUN_004327a4;
  uVar4 = param_1;
  uVar1 = FUN_004327b0();
  (**(code **)*param_2)(param_2,"IsControl",uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


