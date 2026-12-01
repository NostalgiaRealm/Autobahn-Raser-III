
/* ==== FUN_004353cd @ 004353cd ==== 
 * signature: bool __register FUN_004353cd(int param_1, int param_2)
 * body: 004353ca-004353da
 */

bool FUN_004353cd(int param_1,int param_2)

{
  for (; (param_2 != 0 && (param_1 != param_2)); param_2 = *(int *)(param_2 + 0x24)) {
  }
  return param_2 != 0;
}


