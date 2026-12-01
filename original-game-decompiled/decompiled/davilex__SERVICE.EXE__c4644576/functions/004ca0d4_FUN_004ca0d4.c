
/* ==== FUN_004ca0d4 @ 004ca0d4 ==== 
 * signature: undefined __register FUN_004ca0d4(int param_1, undefined4 param_2)
 * body: 004ca0d4-004ca0fb
 */

void FUN_004ca0d4(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x4a) != 0) {
    (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x4c),param_2);
  }
  return;
}


