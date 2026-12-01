
/* ==== FUN_004370a8 @ 004370a8 ==== 
 * signature: int __register FUN_004370a8(int param_1)
 * body: 004370a8-004370bd
 */

int FUN_004370a8(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    iVar1 = FUN_0043726c(*(int **)(param_1 + 0x24));
    return iVar1;
  }
  return *(int *)(param_1 + 0x168);
}


