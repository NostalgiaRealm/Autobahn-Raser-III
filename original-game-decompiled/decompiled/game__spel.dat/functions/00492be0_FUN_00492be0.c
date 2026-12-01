
/* ==== FUN_00492be0 @ 00492be0 ==== 
 * signature: undefined1 * __stdcall FUN_00492be0(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 00492be0-00492c1d
 */

undefined1 * FUN_00492be0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00493200(param_3,param_1);
    param_1 = param_1 + 0x114;
    param_3 = param_3 + 0x114;
  } while (param_1 != param_2);
  return param_3;
}


