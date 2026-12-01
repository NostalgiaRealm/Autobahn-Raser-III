
/* ==== thunk_FUN_00444182 @ 0044417c ==== 
 * signature: undefined __register thunk_FUN_00444182(int param_1, int param_2)
 * body: 0044417c-0044417d
 * thunk to: FUN_00444182
 */

void thunk_FUN_00444182(int param_1,int param_2)

{
  for (; (0 < param_2 && (param_1 != 0)); param_1 = *(int *)(param_1 + 0x58)) {
    param_2 = param_2 + -1;
  }
  return;
}


