
/* ==== FUN_004ff358 @ 004ff358 ==== 
 * signature: undefined __register FUN_004ff358(int param_1)
 * body: 004ff358-004ff3a0
 */

void FUN_004ff358(int param_1)

{
  if (*(int *)(param_1 + 0x60c) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x60c));
    *(undefined4 *)(param_1 + 0x60c) = 0;
  }
  FUN_004031bc(*(int **)(param_1 + 0x610));
  *(undefined4 *)(param_1 + 0x610) = 0;
  return;
}


