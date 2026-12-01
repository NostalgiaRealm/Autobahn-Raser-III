
/* ==== FUN_00479688 @ 00479688 ==== 
 * signature: undefined __register FUN_00479688(void)
 * body: 00479688-004796bc
 */

void FUN_00479688(void)

{
  FARPROC pFVar1;
  HMODULE in_stack_00000004;
  
  pFVar1 = GetProcAddress(in_stack_00000004,s_DLLEXITFUNCTION_005093f7);
  if (pFVar1 == (FARPROC)0x0) {
    pFVar1 = GetProcAddress(in_stack_00000004,s_DLLEXITFUNCTION2_00509407);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)();
    }
  }
  else {
    (*pFVar1)();
  }
  return;
}


