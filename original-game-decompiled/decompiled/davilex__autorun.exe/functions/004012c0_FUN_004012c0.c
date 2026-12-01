
/* ==== FUN_004012c0 @ 004012c0 ==== 
 * signature: undefined __register FUN_004012c0(int * param_1)
 * body: 004012c0-004012d7
 */

void FUN_004012c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0041144c;
  DAT_0041144c = param_1;
  return;
}


