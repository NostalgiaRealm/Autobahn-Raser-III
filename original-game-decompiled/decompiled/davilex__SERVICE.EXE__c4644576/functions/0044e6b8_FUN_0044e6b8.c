
/* ==== FUN_0044e6b8 @ 0044e6b8 ==== 
 * signature: int __register FUN_0044e6b8(int param_1)
 * body: 0044e6b8-0044e6d0
 */

int FUN_0044e6b8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)PTR_DAT_00524334)();
    return iVar1;
  }
  return iVar1;
}


