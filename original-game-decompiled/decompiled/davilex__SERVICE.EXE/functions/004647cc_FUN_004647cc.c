
/* ==== FUN_004647cc @ 004647cc ==== 
 * signature: undefined __register FUN_004647cc(int param_1)
 * body: 004647cc-00464801
 */

void FUN_004647cc(int param_1)

{
  int *piVar1;
  
  while (0 < (*(int **)(param_1 + 4))[2]) {
    piVar1 = (int *)FUN_00412034(*(int **)(param_1 + 4));
    piVar1[9] = 0;
    FUN_00403220(piVar1);
    FUN_00411d60(*(int **)(param_1 + 4),(*(int **)(param_1 + 4))[2] + -1);
  }
  FUN_004646f0(param_1);
  return;
}


