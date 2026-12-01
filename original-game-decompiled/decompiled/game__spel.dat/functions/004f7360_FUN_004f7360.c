
/* ==== FUN_004f7360 @ 004f7360 ==== 
 * signature: undefined __stdcall FUN_004f7360(undefined4 * param_1, undefined4 * param_2)
 * body: 004f7360-004f7381
 */

void FUN_004f7360(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    (**(code **)*param_1)(0);
  }
  return;
}


