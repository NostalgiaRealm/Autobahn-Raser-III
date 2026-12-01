
/* ==== FUN_0045cdb0 @ 0045cdb0 ==== 
 * signature: undefined FUN_0045cdb0(void)
 * body: 0045cdb0-0045ce0f
 */

void FUN_0045cdb0(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x1f0)) {
    if (*(short *)(param_1 + 0x202) != 0) {
      (**(code **)(param_1 + 0x200))(*(undefined4 *)(param_1 + 0x204),param_1);
    }
  }
  else if (*(short *)(param_1 + 0x20a) != 0) {
    (**(code **)(param_1 + 0x208))(*(undefined4 *)(param_1 + 0x20c),param_1);
  }
  return;
}


