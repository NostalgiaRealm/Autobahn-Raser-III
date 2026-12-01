
/* ==== FUN_00492af0 @ 00492af0 ==== 
 * signature: undefined __stdcall FUN_00492af0(undefined4 * param_1, undefined4 * param_2)
 * body: 00492af0-00492b11
 */

void FUN_00492af0(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x1e) {
    (**(code **)*param_1)(0);
  }
  return;
}


