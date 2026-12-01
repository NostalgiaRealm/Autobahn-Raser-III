
/* ==== FUN_00479652 @ 00479652 ==== 
 * signature: undefined __register FUN_00479652(void)
 * body: 00479652-00479687
 */

void FUN_00479652(void)

{
  FARPROC pFVar1;
  HMODULE in_stack_00000008;
  
  pFVar1 = GetProcAddress(in_stack_00000008,s_DLLINITFUNCTION_005093db);
  if (pFVar1 != (FARPROC)0x0) {
    (*pFVar1)();
  }
  return;
}


