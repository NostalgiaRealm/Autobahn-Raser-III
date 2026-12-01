
/* ==== FUN_004b2278 @ 004b2278 ==== 
 * signature: undefined __register FUN_004b2278(int param_1, int * param_2)
 * body: 004b2278-004b22ac
 */

void FUN_004b2278(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (param_2[0x1f] == 0)) {
    FUN_00412758(*(int **)(param_1 + 4),(int)param_2);
    FUN_004031bc(param_2);
  }
  return;
}


