
/* ==== FUN_004b23ec @ 004b23ec ==== 
 * signature: undefined __register FUN_004b23ec(int param_1)
 * body: 004b23ec-004b2453
 */

void FUN_004b23ec(int param_1)

{
  undefined1 local_9;
  
  local_9 = 0;
  do {
    if (*(int *)(param_1 + 0xc + (uint)local_9 * 4) != -1) {
      FUN_004b2120(*(uint *)(param_1 + 8),*(uint *)(param_1 + 0xc + (uint)local_9 * 4));
    }
    *(undefined4 *)(param_1 + 0xc + (uint)local_9 * 4) = 0xffffffff;
    local_9 = local_9 + 1;
  } while (local_9 != 4);
  FUN_004b2278(DAT_00522abc,*(int **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


