
/* ==== TObjectList.vmt_028 @ 0046d644 ==== 
 * signature: undefined TObjectList.vmt_028(void)
 * body: 0046d644-0046d66f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TObjectList_vmt_028(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  (**(code **)(*param_1 + 0x10))(param_1,uVar1);
  return uVar1;
}


