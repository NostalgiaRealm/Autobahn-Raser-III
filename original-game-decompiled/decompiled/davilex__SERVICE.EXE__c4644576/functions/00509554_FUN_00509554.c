
/* ==== FUN_00509554 @ 00509554 ==== 
 * signature: undefined __register FUN_00509554(int param_1, int param_2, undefined4 param_3)
 * body: 00509554-00509597
 */

void FUN_00509554(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0xd2) == 0) {
    uVar1 = FUN_00502e90((int *)&DAT_005026c0,'\x01',param_3);
    FUN_00403954(uVar1);
  }
  else {
    uVar1 = FUN_00509c4c(param_1,param_2);
    (**(code **)(param_1 + 0xd0))(*(undefined4 *)(param_1 + 0xd4),param_1,uVar1,param_3);
  }
  return;
}


