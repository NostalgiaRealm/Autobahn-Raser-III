
/* ==== FUN_004ca0ac @ 004ca0ac ==== 
 * signature: undefined __register FUN_004ca0ac(int param_1, undefined4 param_2)
 * body: 004ca0ac-004ca0d3
 */

void FUN_004ca0ac(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x42) != 0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_2);
  }
  return;
}


