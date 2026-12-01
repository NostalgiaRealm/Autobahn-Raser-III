
/* ==== FUN_00455170 @ 00455170 ==== 
 * signature: undefined __register FUN_00455170(int param_1, int * param_2)
 * body: 00455170-0045518f
 */

void FUN_00455170(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (param_2[0x1f] == 0)) {
    FUN_00412758(*(int **)(param_1 + 4),(int)param_2);
    FUN_004031bc(param_2);
  }
  return;
}


