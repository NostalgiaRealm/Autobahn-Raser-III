
/* ==== FUN_00431080 @ 00431080 ==== 
 * signature: undefined __register FUN_00431080(int * param_1, int param_2)
 * body: 00431080-0043109e
 */

void FUN_00431080(int *param_1,int param_2)

{
  FUN_00412758((int *)*param_1,param_2);
  if (*(int *)(*param_1 + 8) == 0) {
    FUN_004031bc((int *)*param_1);
    *param_1 = 0;
  }
  return;
}


