
/* ==== FUN_00434169 @ 00434169 ==== 
 * signature: bool __register FUN_00434169(int param_1, int param_2)
 * body: 00434166-00434176
 */

bool FUN_00434169(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x24)) {
  }
  return param_2 != 0;
}


