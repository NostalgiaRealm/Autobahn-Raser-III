
/* ==== FUN_00402d50 @ 00402d50 ==== 
 * signature: undefined __stdcall FUN_00402d50(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00402d50-00402d79
 */

void FUN_00402d50(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  if (-1 < param_3 + -1) {
    do {
      (*(code *)param_4)();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


