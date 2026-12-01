
/* ==== FUN_004b33d8 @ 004b33d8 ==== 
 * signature: undefined __register FUN_004b33d8(int param_1, undefined4 param_2)
 * body: 004b33d8-004b3408
 */

void FUN_004b33d8(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x252) != 0) {
    (**(code **)(param_1 + 0x250))(*(undefined4 *)(param_1 + 0x254),param_2);
  }
  return;
}


