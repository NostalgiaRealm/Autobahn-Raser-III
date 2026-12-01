
/* ==== FUN_004ca14c @ 004ca14c ==== 
 * signature: undefined __register FUN_004ca14c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ca14c-004ca179
 */

void FUN_004ca14c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x62) != 0) {
    (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 100),param_2,param_3);
  }
  return;
}


