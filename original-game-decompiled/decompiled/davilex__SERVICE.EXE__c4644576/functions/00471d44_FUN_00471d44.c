
/* ==== FUN_00471d44 @ 00471d44 ==== 
 * signature: undefined __register FUN_00471d44(int param_1, undefined1 param_2)
 * body: 00471d44-00471d54
 */

void FUN_00471d44(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x8d) = param_2;
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
  *(undefined1 *)(param_1 + 0x92) = 0;
  return;
}


