
/* ==== FUN_0049add4 @ 0049add4 ==== 
 * signature: undefined FUN_0049add4(void)
 * body: 0049add4-0049adf2
 */

LONG FUN_0049add4(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedIncrement((LONG *)(param_1 + 4));
  return LVar1;
}


