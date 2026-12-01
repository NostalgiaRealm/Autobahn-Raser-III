
/* ==== FUN_005006a3 @ 005006a3 ==== 
 * signature: undefined4 * __stdcall FUN_005006a3(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 005006a3-005006af
 */

undefined4 * FUN_005006a3(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}


