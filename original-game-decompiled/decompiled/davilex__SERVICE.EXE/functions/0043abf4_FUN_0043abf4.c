
/* ==== FUN_0043abf4 @ 0043abf4 ==== 
 * signature: undefined FUN_0043abf4(void)
 * body: 0043abf4-0043ac0e
 */

void FUN_0043abf4(int param_1,int param_2)

{
  if (((param_2 != 0) && (param_2 != *(int *)(param_1 + 0x60))) &&
     (*(char *)(*(int *)(param_2 + 0x14) + 0x10) == *(char *)(param_1 + 0x44))) {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)(param_1 + 0x48);
  }
  return;
}


