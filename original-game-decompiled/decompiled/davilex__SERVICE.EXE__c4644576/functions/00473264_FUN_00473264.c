
/* ==== FUN_00473264 @ 00473264 ==== 
 * signature: undefined __register FUN_00473264(int param_1)
 * body: 00473264-00473280
 */

void FUN_00473264(int param_1)

{
  if (*(int *)(param_1 + 100) == 0) {
    *(undefined1 *)(param_1 + 0x8f) = *(undefined1 *)(param_1 + 0x8d);
    *(undefined1 *)(param_1 + 0x8e) = 2;
  }
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  return;
}


