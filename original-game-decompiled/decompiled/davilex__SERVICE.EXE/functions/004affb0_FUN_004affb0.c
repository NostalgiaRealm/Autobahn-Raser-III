
/* ==== FUN_004affb0 @ 004affb0 ==== 
 * signature: undefined __register FUN_004affb0(int param_1, undefined4 param_2)
 * body: 004affb0-004affd7
 */

void FUN_004affb0(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x42) != 0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_2);
  }
  return;
}


