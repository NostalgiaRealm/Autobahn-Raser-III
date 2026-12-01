
/* ==== FUN_004343b8 @ 004343b8 ==== 
 * signature: int __register FUN_004343b8(int param_1)
 * body: 004343b8-004343d6
 */

int FUN_004343b8(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x128) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x128) + 8);
  }
  if (*(int *)(param_1 + 0x184) != 0) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 0x184) + 8);
  }
  return iVar1;
}


