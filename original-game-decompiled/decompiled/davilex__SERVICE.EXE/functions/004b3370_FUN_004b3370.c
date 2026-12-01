
/* ==== FUN_004b3370 @ 004b3370 ==== 
 * signature: undefined __register FUN_004b3370(int param_1, undefined4 param_2)
 * body: 004b3370-004b33a0
 */

void FUN_004b3370(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x242) != 0) {
    (**(code **)(param_1 + 0x240))(*(undefined4 *)(param_1 + 0x244),param_2);
  }
  return;
}


