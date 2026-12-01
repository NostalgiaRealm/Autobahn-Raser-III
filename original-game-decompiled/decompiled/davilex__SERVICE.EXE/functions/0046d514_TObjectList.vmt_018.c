
/* ==== TObjectList.vmt_018 @ 0046d514 ==== 
 * signature: undefined TObjectList.vmt_018(void)
 * body: 0046d514-0046d53f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TObjectList_vmt_018(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  (**(code **)(*param_1 + 0x14))(param_1,uVar1);
  return uVar1;
}


