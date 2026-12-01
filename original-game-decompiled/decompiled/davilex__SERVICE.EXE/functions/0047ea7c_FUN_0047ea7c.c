
/* ==== FUN_0047ea7c @ 0047ea7c ==== 
 * signature: undefined4 __register FUN_0047ea7c(int param_1, int param_2, undefined4 param_3)
 * body: 0047ea7c-0047eaa8
 */

undefined4 FUN_0047ea7c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == *(int *)(param_1 + 0xc)) {
    uVar1 = (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),param_3);
  }
  else {
    uVar1 = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = (**(code **)(param_1 + 0x1c))();
  }
  return uVar1;
}


