
/* ==== FUN_00447708 @ 00447708 ==== 
 * signature: undefined4 __register FUN_00447708(int param_1)
 * body: 00447708-0044772e
 */

undefined4 FUN_00447708(int param_1)

{
  if (((*(char *)(param_1 + 500) == '\0') && (*(int *)(*(int *)(param_1 + 0x1ec) + 0x10) == 0)) &&
     (param_1 = *(int *)(param_1 + 0x1f0), *(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


