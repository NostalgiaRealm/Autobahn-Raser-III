
/* ==== FUN_00503a64 @ 00503a64 ==== 
 * signature: undefined __stdcall FUN_00503a64(undefined4 * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 00503a64-00503a84
 */

void FUN_00503a64(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int in_EAX;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
    }
    param_1 = param_1 + 1;
  }
  return;
}


