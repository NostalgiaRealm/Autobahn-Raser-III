
/* ==== thunk_FUN_00434169 @ 00434164 ==== 
 * signature: bool __register thunk_FUN_00434169(int param_1, int param_2)
 * body: 00434164-00434165
 * thunk to: FUN_00434169
 */

bool thunk_FUN_00434169(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x24)) {
  }
  return param_2 != 0;
}


