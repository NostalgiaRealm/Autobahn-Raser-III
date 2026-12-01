
/* ==== TStrings.vmt_020 @ 00413958 ==== 
 * signature: undefined __register TStrings.vmt_020(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00413958-00413986
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_020(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  (**(code **)(*param_1 + 0x44))(param_1,param_2);
  FUN_00413778(param_1,param_2,param_3,uVar1);
  return;
}


