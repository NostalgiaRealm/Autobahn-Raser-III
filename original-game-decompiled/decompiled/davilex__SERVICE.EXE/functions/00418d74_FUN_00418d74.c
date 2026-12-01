
/* ==== FUN_00418d74 @ 00418d74 ==== 
 * signature: undefined __register FUN_00418d74(int param_1)
 * body: 00418d74-00418d9e
 */

void FUN_00418d74(int param_1)

{
  int *piVar1;
  
  while (*(int **)(param_1 + 0x10) != (int *)0x0) {
    piVar1 = (int *)FUN_00412034(*(int **)(param_1 + 0x10));
    FUN_00418cb8(param_1,(int)piVar1);
    (**(code **)(*piVar1 + -4))(piVar1,1);
  }
  return;
}


