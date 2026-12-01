
/* ==== FUN_00412860 @ 00412860 ==== 
 * signature: int __register FUN_00412860(int param_1)
 * body: 00412860-00412874
 */

int FUN_00412860(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_00411f74(*(int *)(*(int *)(param_1 + 4) + 8),param_1);
    return iVar1;
  }
  return -1;
}


