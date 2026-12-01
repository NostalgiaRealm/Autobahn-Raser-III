
/* ==== FUN_004ef4b8 @ 004ef4b8 ==== 
 * signature: undefined __register FUN_004ef4b8(int param_1, undefined2 param_2)
 * body: 004ef4b8-004ef4c3
 */

void FUN_004ef4b8(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x18) = param_2;
  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x12) = param_2;
  return;
}


