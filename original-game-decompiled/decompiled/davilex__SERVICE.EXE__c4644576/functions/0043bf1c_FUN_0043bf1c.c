
/* ==== FUN_0043bf1c @ 0043bf1c ==== 
 * signature: undefined FUN_0043bf1c(void)
 * body: 0043bf1c-0043bf36
 */

void FUN_0043bf1c(int param_1,int param_2)

{
  if (((param_2 != 0) && (param_2 != *(int *)(param_1 + 100))) &&
     (*(char *)(*(int *)(param_2 + 0x14) + 0x10) == *(char *)(param_1 + 0x48))) {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)(param_1 + 0x4c);
  }
  return;
}


