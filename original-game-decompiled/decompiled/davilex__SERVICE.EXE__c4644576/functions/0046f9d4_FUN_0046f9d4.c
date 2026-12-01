
/* ==== FUN_0046f9d4 @ 0046f9d4 ==== 
 * signature: undefined __register FUN_0046f9d4(int param_1, char param_2, undefined4 param_3)
 * body: 0046f9d4-0046fa42
 */

void FUN_0046f9d4(int param_1,char param_2,undefined4 param_3)

{
  if (param_2 == '\x06') {
    FUN_0046f938(param_1);
  }
  else if (*(char *)(param_1 + 0x2e) != '\0') {
    FUN_0046f9ac(param_1,param_2,param_3);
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


