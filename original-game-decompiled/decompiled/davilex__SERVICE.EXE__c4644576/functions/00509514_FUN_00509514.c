
/* ==== FUN_00509514 @ 00509514 ==== 
 * signature: undefined FUN_00509514(void)
 * body: 00509514-00509553
 */

void FUN_00509514(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0xca) != 0) {
    uVar1 = FUN_00509c4c(param_1,param_2);
    (**(code **)(param_1 + 200))(*(undefined4 *)(param_1 + 0xcc),param_1,uVar1);
    return;
  }
  uVar1 = FUN_00502e08((int *)&DAT_00502660,'\x01',param_3);
  FUN_00403954(uVar1);
  return;
}


