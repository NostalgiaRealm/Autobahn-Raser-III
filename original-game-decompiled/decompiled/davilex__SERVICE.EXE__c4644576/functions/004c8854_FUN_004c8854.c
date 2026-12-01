
/* ==== FUN_004c8854 @ 004c8854 ==== 
 * signature: undefined __register FUN_004c8854(int param_1, undefined4 param_2)
 * body: 004c8854-004c887b
 */

void FUN_004c8854(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x42) != 0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_2);
  }
  return;
}


