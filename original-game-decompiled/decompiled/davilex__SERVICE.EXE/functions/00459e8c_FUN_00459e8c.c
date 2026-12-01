
/* ==== FUN_00459e8c @ 00459e8c ==== 
 * signature: undefined FUN_00459e8c(void)
 * body: 00459e8c-00459eeb
 */

void FUN_00459e8c(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x1ec)) {
    if (*(short *)(param_1 + 0x1fe) != 0) {
      (**(code **)(param_1 + 0x1fc))(*(undefined4 *)(param_1 + 0x200),param_1);
    }
  }
  else if (*(short *)(param_1 + 0x206) != 0) {
    (**(code **)(param_1 + 0x204))(*(undefined4 *)(param_1 + 0x208),param_1);
  }
  return;
}


