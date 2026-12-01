
/* ==== FUN_004907a8 @ 004907a8 ==== 
 * signature: LONG __register FUN_004907a8(int param_1)
 * body: 004907a8-004907c6
 */

LONG FUN_004907a8(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 4));
  return LVar1;
}


