
/* ==== FUN_00439508 @ 00439508 ==== 
 * signature: undefined __register FUN_00439508(int param_1)
 * body: 00439508-0043951b
 */

void FUN_00439508(int param_1)

{
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
  if (*(int *)(param_1 + 0x68) < 1) {
    *(undefined4 *)(param_1 + 0x68) = 0;
    FUN_0043ace8(param_1);
  }
  return;
}


