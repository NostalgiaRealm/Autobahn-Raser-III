
/* ==== FUN_0040156c @ 0040156c ==== 
 * signature: undefined __register FUN_0040156c(int * param_1)
 * body: 0040156c-00401583
 */

void FUN_0040156c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0050b454;
  DAT_0050b454 = param_1;
  return;
}


