
/* ==== FUN_00483f6e @ 00483f6e ==== 
 * signature: undefined __register FUN_00483f6e(void)
 * body: 00483f6e-00483fa3
 */

void FUN_00483f6e(void)

{
  FARPROC pFVar1;
  HMODULE in_stack_00000008;
  
  pFVar1 = GetProcAddress(in_stack_00000008,s_DLLINITFUNCTION_00522513);
  if (pFVar1 != (FARPROC)0x0) {
    (*pFVar1)();
  }
  return;
}


