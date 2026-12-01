
/* ==== FUN_0048d410 @ 0048d410 ==== 
 * signature: undefined __register FUN_0048d410(int * param_1, int * param_2, int param_3)
 * body: 0048d410-0048d484
 */

void FUN_0048d410(int *param_1,int *param_2,int param_3)

{
  if ((char)param_1[0x26] == '\0') {
    if (*param_2 != 0) {
      thunk_FUN_00480e87(param_1[0x5a]);
    }
    *param_2 = param_3;
  }
  else {
    FUN_00473a84((int)param_1);
    (**(code **)(*param_1 + 600))();
    thunk_FUN_004816d4(param_1[0x5a]);
    if (*param_2 != 0) {
      thunk_FUN_00480e87(param_1[0x5a]);
    }
    *param_2 = param_3;
    if (*param_2 != 0) {
      thunk_FUN_00480e81(param_1[0x5a]);
    }
  }
  return;
}


