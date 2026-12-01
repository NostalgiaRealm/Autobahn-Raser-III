
/* ==== FUN_004ef4ac @ 004ef4ac ==== 
 * signature: undefined __register FUN_004ef4ac(int param_1, undefined2 param_2)
 * body: 004ef4ac-004ef4b7
 */

void FUN_004ef4ac(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x1a) = param_2;
  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x14) = param_2;
  return;
}


