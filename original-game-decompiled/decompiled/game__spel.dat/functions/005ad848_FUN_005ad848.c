
/* ==== FUN_005ad848 @ 005ad848 ==== 
 * signature: undefined __stdcall FUN_005ad848(void)
 * body: 005ad848-005ad870
 */

void FUN_005ad848(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_005ad80a();
  return;
}


