
/* ==== FUN_004cf2d0 @ 004cf2d0 ==== 
 * signature: undefined __register FUN_004cf2d0(int param_1)
 * body: 004cf2d0-004cf337
 */

void FUN_004cf2d0(int param_1)

{
  undefined1 local_9;
  
  local_9 = 0;
  do {
    if (*(int *)(param_1 + 0xc + (uint)local_9 * 4) != -1) {
      FUN_004cef20(*(uint *)(param_1 + 8),*(undefined4 **)(param_1 + 0xc + (uint)local_9 * 4));
    }
    *(undefined4 *)(param_1 + 0xc + (uint)local_9 * 4) = 0xffffffff;
    local_9 = local_9 + 1;
  } while (local_9 != 4);
  FUN_004cf078(DAT_00509c68,*(int **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


