
/* ==== FUN_0040e340 @ 0040e340 ==== 
 * signature: undefined4 __cdecl FUN_0040e340(int param_1, int param_2)
 * body: 0040e340-0040e38a
 */

undefined4 __cdecl FUN_0040e340(int param_1,int param_2)

{
  if ((param_2 < param_1) && (param_1 - param_2 < DAT_00770008 / 2)) {
    return 1;
  }
  if ((param_1 < param_2) && (DAT_00770008 / 2 < param_2 - param_1)) {
    return 1;
  }
  return 0;
}


