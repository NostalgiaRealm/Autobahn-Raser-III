
/* ==== FUN_00468d80 @ 00468d80 ==== 
 * signature: undefined4 __register FUN_00468d80(int param_1)
 * body: 00468d80-00468d9f
 */

undefined4 FUN_00468d80(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = FUN_00413138(*(int *)(param_1 + 0x10));
    if (0 < iVar1) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return 0;
}


