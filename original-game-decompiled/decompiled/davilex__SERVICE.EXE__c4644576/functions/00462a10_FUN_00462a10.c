
/* ==== FUN_00462a10 @ 00462a10 ==== 
 * signature: undefined __register FUN_00462a10(void)
 * body: 00462a10-00462a82
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00462a10(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("ole32.dll");
  if (hModule != (HMODULE)0x0) {
    _DAT_00520cc0 = GetProcAddress(hModule,"CoCreateInstanceEx");
    DAT_00520cc4 = GetProcAddress(hModule,"CoInitializeEx");
    _DAT_00520cc8 = GetProcAddress(hModule,"CoAddRefServerProcess");
    _DAT_00520ccc = GetProcAddress(hModule,"CoReleaseServerProcess");
    _DAT_00520cd0 = GetProcAddress(hModule,"CoResumeClassObjects");
    _DAT_00520cd4 = GetProcAddress(hModule,"CoSuspendClassObjects");
  }
  return;
}


