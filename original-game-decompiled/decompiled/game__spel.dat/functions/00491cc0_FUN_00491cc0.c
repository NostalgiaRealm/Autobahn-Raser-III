
/* ==== FUN_00491cc0 @ 00491cc0 ==== 
 * signature: undefined __stdcall FUN_00491cc0(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 00491cc0-00491ce4
 */

void FUN_00491cc0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
    }
    param_1 = param_1 + 1;
  }
  return;
}


