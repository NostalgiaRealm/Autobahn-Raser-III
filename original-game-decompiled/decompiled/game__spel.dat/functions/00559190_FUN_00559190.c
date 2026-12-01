
/* ==== FUN_00559190 @ 00559190 ==== 
 * signature: undefined __stdcall FUN_00559190(int * param_1)
 * body: 00559190-005591ab
 */

void FUN_00559190(int *param_1)

{
  for (; *param_1 != 0; param_1 = (int *)((int)param_1 + *param_1)) {
    FUN_00559190(param_1 + 7);
  }
  return;
}


