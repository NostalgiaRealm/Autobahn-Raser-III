
/* ==== FUN_004b1834 @ 004b1834 ==== 
 * signature: undefined __register FUN_004b1834(int param_1, undefined4 param_2)
 * body: 004b1834-004b185b
 */

void FUN_004b1834(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x46) != 0) {
    (**(code **)(param_1 + 0x44))(*(undefined4 *)(param_1 + 0x48),param_2);
  }
  return;
}


