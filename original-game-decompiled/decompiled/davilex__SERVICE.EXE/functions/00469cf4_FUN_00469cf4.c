
/* ==== FUN_00469cf4 @ 00469cf4 ==== 
 * signature: undefined __register FUN_00469cf4(int param_1, char param_2, undefined4 param_3)
 * body: 00469cf4-00469d62
 */

void FUN_00469cf4(int param_1,char param_2,undefined4 param_3)

{
  if (param_2 == '\x06') {
    FUN_00469c58(param_1);
  }
  else if (*(char *)(param_1 + 0x2e) != '\0') {
    FUN_00469ccc(param_1,param_2,param_3);
    if (param_2 == '\0') {
      if (*(short *)(param_1 + 0x3a) != 0) {
        (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),param_1,param_3);
      }
    }
    else if ((byte)(param_2 - 1U) < 4) {
      if (*(short *)(param_1 + 0x3a) != 0) {
        (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),param_1,0);
      }
    }
    else if (((byte)(param_2 - 1U) == 4) && (*(short *)(param_1 + 0x42) != 0)) {
      (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_1);
    }
  }
  return;
}


