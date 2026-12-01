
/* ==== FUN_0044f26c @ 0044f26c ==== 
 * signature: LRESULT __register FUN_0044f26c(void)
 * body: 0044f26c-0044f2ac
 */

LRESULT FUN_0044f26c(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  WPARAM in_stack_00000008;
  LPARAM in_stack_0000000c;
  
  LVar1 = CallNextHookEx(DAT_005257f0,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if ((-1 < in_stack_00000004) && (DAT_005257d4 != 0)) {
    FUN_004505ac(DAT_005257d4,in_stack_0000000c);
  }
  return LVar1;
}


