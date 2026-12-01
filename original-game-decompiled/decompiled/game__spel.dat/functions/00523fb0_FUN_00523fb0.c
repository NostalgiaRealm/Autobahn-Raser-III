
/* ==== FUN_00523fb0 @ 00523fb0 ==== 
 * signature: undefined4 __stdcall FUN_00523fb0(undefined4 param_1, int param_2)
 * body: 00523fb0-00523fe4
 */

undefined4 FUN_00523fb0(undefined4 param_1,int param_2)

{
  if (DAT_007a6740 == DAT_007a673c) {
    FUN_005243b0(param_2);
    return 0;
  }
  DAT_007a6740 = DAT_007a6740 + 1;
  return 1;
}


