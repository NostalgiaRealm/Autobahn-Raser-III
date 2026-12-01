
/* ==== FUN_004b33a4 @ 004b33a4 ==== 
 * signature: undefined __register FUN_004b33a4(int param_1, undefined4 param_2)
 * body: 004b33a4-004b33d4
 */

void FUN_004b33a4(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x24a) != 0) {
    (**(code **)(param_1 + 0x248))(*(undefined4 *)(param_1 + 0x24c),param_2);
  }
  return;
}


