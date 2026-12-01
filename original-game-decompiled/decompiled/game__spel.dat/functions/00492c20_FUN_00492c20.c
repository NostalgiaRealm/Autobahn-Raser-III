
/* ==== FUN_00492c20 @ 00492c20 ==== 
 * signature: undefined __stdcall FUN_00492c20(undefined1 * param_1, int param_2, undefined1 * param_3)
 * body: 00492c20-00492c4b
 */

void FUN_00492c20(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00493200(param_1,param_3);
    param_1 = param_1 + 0x114;
  }
  return;
}


