
/* ==== FUN_0044bbe0 @ 0044bbe0 ==== 
 * signature: int __register FUN_0044bbe0(int param_1)
 * body: 0044bbe0-0044bbf8
 */

int FUN_0044bbe0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)PTR_DAT_0050a6a0)();
    return iVar1;
  }
  return iVar1;
}


