
/* ==== FUN_00492c90 @ 00492c90 ==== 
 * signature: undefined __stdcall FUN_00492c90(undefined4 * param_1, int param_2, int param_3)
 * body: 00492c90-00492cb8
 */

void FUN_00492c90(undefined4 *param_1,int param_2,int param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00493360(param_1,param_3);
    param_1 = param_1 + 0x1e;
  }
  return;
}


