
/* ==== FUN_00401534 @ 00401534 ==== 
 * signature: undefined __register FUN_00401534(int param_1)
 * body: 00401534-00401539
 */

void FUN_00401534(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


