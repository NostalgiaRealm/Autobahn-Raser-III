
/* ==== thunk_FUN_004353cd @ 004353c8 ==== 
 * signature: bool __register thunk_FUN_004353cd(int param_1, int param_2)
 * body: 004353c8-004353c9
 * thunk to: FUN_004353cd
 */

bool thunk_FUN_004353cd(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x24)) {
  }
  return param_2 != 0;
}


