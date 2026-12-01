
/* ==== FUN_00486f48 @ 00486f48 ==== 
 * signature: undefined4 __register FUN_00486f48(int param_1, int param_2, undefined4 param_3)
 * body: 00486f48-00486f74
 */

undefined4 FUN_00486f48(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == *(int *)(param_1 + 0xc)) {
    uVar1 = (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_3);
  }
  else {
    uVar1 = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = (**(code **)(param_1 + 0x1c))();
  }
  return uVar1;
}


