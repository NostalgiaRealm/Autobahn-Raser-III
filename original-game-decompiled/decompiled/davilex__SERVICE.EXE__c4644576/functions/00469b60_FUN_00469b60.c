
/* ==== FUN_00469b60 @ 00469b60 ==== 
 * signature: undefined __register FUN_00469b60(int param_1)
 * body: 00469b60-00469b95
 */

void FUN_00469b60(int param_1)

{
  int *piVar1;
  
  while (0 < (int)(*(undefined4 **)(param_1 + 4))[2]) {
    piVar1 = (int *)FUN_004126a8(*(undefined4 **)(param_1 + 4));
    piVar1[10] = 0;
    FUN_004031bc(piVar1);
    FUN_00412460(*(int **)(param_1 + 4),(*(int **)(param_1 + 4))[2] + -1);
  }
  FUN_00469a80(param_1);
  return;
}


