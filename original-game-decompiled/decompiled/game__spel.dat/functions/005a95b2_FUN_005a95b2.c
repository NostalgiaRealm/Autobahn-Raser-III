
/* ==== FUN_005a95b2 @ 005a95b2 ==== 
 * signature: undefined __cdecl FUN_005a95b2(undefined4 * param_1, undefined4 * param_2)
 * body: 005a95b2-005a95cb
 */

void __cdecl FUN_005a95b2(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


