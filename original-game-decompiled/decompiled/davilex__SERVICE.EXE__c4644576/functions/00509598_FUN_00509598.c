
/* ==== FUN_00509598 @ 00509598 ==== 
 * signature: undefined __register FUN_00509598(int param_1, int param_2, undefined4 param_3)
 * body: 00509598-005095df
 */

void FUN_00509598(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_1 + 0xda) == 0) {
    uVar2 = FUN_00502e90((int *)&DAT_005026c0,'\x01',param_3);
    FUN_00403954(uVar2);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_00509c4c(param_1,param_2);
    (**(code **)(param_1 + 0xd8))(*(undefined4 *)(param_1 + 0xdc),param_1,uVar1,uVar2,param_3);
  }
  return;
}


