
/* ==== FUN_004105e0 @ 004105e0 ==== 
 * signature: undefined1 * __stdcall FUN_004105e0(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 004105e0-00410617
 */

undefined1 * FUN_004105e0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00411020(param_3,param_1);
    param_1 = param_1 + 0x54;
    param_3 = param_3 + 0x54;
  } while (param_1 != param_2);
  return param_3;
}


