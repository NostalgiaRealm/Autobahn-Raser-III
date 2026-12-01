
/* ==== FUN_005094d0 @ 005094d0 ==== 
 * signature: undefined __register FUN_005094d0(int param_1, int param_2, undefined4 param_3)
 * body: 005094d0-00509513
 */

void FUN_005094d0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0xc2) == 0) {
    uVar1 = FUN_00502e08((int *)&DAT_00502660,'\x01',param_3);
    FUN_00403954(uVar1);
  }
  else {
    uVar1 = FUN_00509c4c(param_1,param_2);
    (**(code **)(param_1 + 0xc0))(*(undefined4 *)(param_1 + 0xc4),param_1,uVar1,param_3);
  }
  return;
}


