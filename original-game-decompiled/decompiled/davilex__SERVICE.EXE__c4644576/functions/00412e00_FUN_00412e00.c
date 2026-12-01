
/* ==== FUN_00412e00 @ 00412e00 ==== 
 * signature: int __register FUN_00412e00(int param_1)
 * body: 00412e00-00412e14
 */

int FUN_00412e00(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0041261c(*(int *)(*(int *)(param_1 + 4) + 8),param_1);
    return iVar1;
  }
  return -1;
}


