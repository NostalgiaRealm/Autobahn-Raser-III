
/* ==== FUN_004b185c @ 004b185c ==== 
 * signature: undefined __register FUN_004b185c(int param_1, undefined4 param_2)
 * body: 004b185c-004b1883
 */

void FUN_004b185c(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x4e) != 0) {
    (**(code **)(param_1 + 0x4c))(*(undefined4 *)(param_1 + 0x50),param_2);
  }
  return;
}


