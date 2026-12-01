
/* ==== FUN_00433214 @ 00433214 ==== 
 * signature: undefined FUN_00433214(void)
 * body: 00433214-00433233
 */

undefined4 FUN_00433214(int param_1)

{
  char cVar1;
  
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x1c))();
    if (cVar1 != '\0') {
      return 0;
    }
  }
  return 1;
}


