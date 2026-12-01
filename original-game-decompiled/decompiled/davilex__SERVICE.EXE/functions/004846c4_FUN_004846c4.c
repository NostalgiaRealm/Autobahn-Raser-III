
/* ==== FUN_004846c4 @ 004846c4 ==== 
 * signature: undefined __register FUN_004846c4(int * param_1, int * param_2, int param_3)
 * body: 004846c4-00484738
 */

void FUN_004846c4(int *param_1,int *param_2,int param_3)

{
  if ((char)param_1[0x26] == '\0') {
    if (*param_2 != 0) {
      thunk_FUN_0047656b(param_1[0x53]);
    }
    *param_2 = param_3;
  }
  else {
    FUN_0046bca0((int)param_1);
    (**(code **)(*param_1 + 0x1fc))();
    thunk_FUN_00476db8(param_1[0x53]);
    if (*param_2 != 0) {
      thunk_FUN_0047656b(param_1[0x53]);
    }
    *param_2 = param_3;
    if (*param_2 != 0) {
      thunk_FUN_00476565(param_1[0x53]);
    }
  }
  return;
}


