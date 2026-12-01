
/* ==== FUN_00401288 @ 00401288 ==== 
 * signature: undefined __register FUN_00401288(int param_1)
 * body: 00401288-0040128d
 */

void FUN_00401288(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


