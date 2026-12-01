
/* ==== FUN_00410620 @ 00410620 ==== 
 * signature: undefined __stdcall FUN_00410620(undefined1 * param_1, int param_2, undefined1 * param_3)
 * body: 00410620-00410648
 */

void FUN_00410620(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00411020(param_1,param_3);
    param_1 = param_1 + 0x54;
  }
  return;
}


