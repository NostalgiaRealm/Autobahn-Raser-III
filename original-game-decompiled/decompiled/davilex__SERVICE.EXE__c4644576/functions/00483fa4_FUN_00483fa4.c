
/* ==== FUN_00483fa4 @ 00483fa4 ==== 
 * signature: undefined __register FUN_00483fa4(void)
 * body: 00483fa4-00483fd8
 */

void FUN_00483fa4(void)

{
  FARPROC pFVar1;
  HMODULE in_stack_00000004;
  
  pFVar1 = GetProcAddress(in_stack_00000004,s_DLLEXITFUNCTION_0052252f);
  if (pFVar1 == (FARPROC)0x0) {
    pFVar1 = GetProcAddress(in_stack_00000004,s_DLLEXITFUNCTION2_0052253f);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)();
    }
  }
  else {
    (*pFVar1)();
  }
  return;
}


