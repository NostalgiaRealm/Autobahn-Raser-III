
/* ==== FUN_0043bf34 @ 0043bf34 ==== 
 * signature: int __register FUN_0043bf34(int param_1)
 * body: 0043bf34-0043bf48
 */

int FUN_0043bf34(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = FUN_00411f74(*(int *)(*(int *)(param_1 + 0x44) + 0x24),param_1);
    return iVar1;
  }
  return -1;
}


