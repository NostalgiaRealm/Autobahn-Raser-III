
/* ==== FUN_00401544 @ 00401544 ==== 
 * signature: undefined __register FUN_00401544(int * param_1)
 * body: 00401544-0040155b
 */

void FUN_00401544(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_00525454;
  DAT_00525454 = param_1;
  return;
}


