
/* ==== FUN_004b180c @ 004b180c ==== 
 * signature: undefined __register FUN_004b180c(int param_1, undefined4 param_2)
 * body: 004b180c-004b1833
 */

void FUN_004b180c(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x3e) != 0) {
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),param_2);
  }
  return;
}


