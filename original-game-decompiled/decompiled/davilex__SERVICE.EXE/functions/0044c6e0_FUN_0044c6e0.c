
/* ==== FUN_0044c6e0 @ 0044c6e0 ==== 
 * signature: LRESULT __register FUN_0044c6e0(void)
 * body: 0044c6e0-0044c720
 */

LRESULT FUN_0044c6e0(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  WPARAM in_stack_00000008;
  LPARAM in_stack_0000000c;
  
  LVar1 = CallNextHookEx(DAT_0050b7ec,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if ((-1 < in_stack_00000004) && (DAT_0050b7b0 != 0)) {
    FUN_0044d918(DAT_0050b7b0,in_stack_0000000c);
  }
  return LVar1;
}


