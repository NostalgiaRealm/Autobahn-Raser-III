
/* ==== FUN_004ca124 @ 004ca124 ==== 
 * signature: undefined __register FUN_004ca124(int param_1, undefined4 param_2)
 * body: 004ca124-004ca14b
 */

void FUN_004ca124(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x5a) != 0) {
    (**(code **)(param_1 + 0x58))(*(undefined4 *)(param_1 + 0x5c),param_2);
  }
  return;
}


