
/* ==== FUN_0043420c @ 0043420c ==== 
 * signature: undefined FUN_0043420c(void)
 * body: 0043420c-0043422b
 */

undefined4 FUN_0043420c(int param_1)

{
  char cVar1;
  
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x20))();
    if (cVar1 != '\0') {
      return 0;
    }
  }
  return 1;
}


