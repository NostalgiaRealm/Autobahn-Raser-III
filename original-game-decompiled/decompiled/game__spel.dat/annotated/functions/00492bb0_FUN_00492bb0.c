
/* ==== FUN_00492bb0 @ 00492bb0 ==== 
 * signature: undefined __stdcall FUN_00492bb0(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 00492bb0-00492bd4
 */

void FUN_00492bb0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
    }
    param_1 = param_1 + 1;
  }
  return;
}


