
/* ==== FUN_004cf078 @ 004cf078 ==== 
 * signature: undefined __register FUN_004cf078(int param_1, int * param_2)
 * body: 004cf078-004cf0ac
 */

void FUN_004cf078(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (param_2[0x1d] == 0)) {
    FUN_00412134(*(int **)(param_1 + 4),(int)param_2);
    FUN_00403220(param_2);
  }
  return;
}


