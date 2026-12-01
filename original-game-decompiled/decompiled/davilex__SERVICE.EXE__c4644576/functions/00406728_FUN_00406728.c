
/* ==== FUN_00406728 @ 00406728 ==== 
 * signature: LONG __register FUN_00406728(void)
 * body: 00406728-0040674f
 */

LONG FUN_00406728(void)

{
  LONG LVar1;
  int *in_stack_00000004;
  
  LVar1 = InterlockedDecrement(in_stack_00000004 + 1);
  if (LVar1 == 0) {
    (**(code **)(*in_stack_00000004 + -4))(in_stack_00000004,1);
  }
  return LVar1;
}


