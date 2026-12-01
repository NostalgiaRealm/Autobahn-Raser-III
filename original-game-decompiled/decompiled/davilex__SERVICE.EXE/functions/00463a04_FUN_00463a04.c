
/* ==== FUN_00463a04 @ 00463a04 ==== 
 * signature: undefined4 __register FUN_00463a04(int param_1)
 * body: 00463a04-00463a23
 */

undefined4 FUN_00463a04(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = FUN_00412bc8(*(int *)(param_1 + 0x10));
    if (0 < iVar1) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return 0;
}


