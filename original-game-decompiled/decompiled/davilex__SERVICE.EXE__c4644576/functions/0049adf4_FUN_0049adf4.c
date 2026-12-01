
/* ==== FUN_0049adf4 @ 0049adf4 ==== 
 * signature: LONG __register FUN_0049adf4(int param_1)
 * body: 0049adf4-0049ae12
 */

LONG FUN_0049adf4(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 4));
  return LVar1;
}


