
/* ==== FUN_00472658 @ 00472658 ==== 
 * signature: undefined __register FUN_00472658(void)
 * body: 00472658-004726ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00472658(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("ole32.dll");
  if (hModule != (HMODULE)0x0) {
    _DAT_005087b8 = GetProcAddress(hModule,"CoCreateInstanceEx");
    DAT_005087bc = GetProcAddress(hModule,"CoInitializeEx");
    _DAT_005087c0 = GetProcAddress(hModule,"CoAddRefServerProcess");
    _DAT_005087c4 = GetProcAddress(hModule,"CoReleaseServerProcess");
    _DAT_005087c8 = GetProcAddress(hModule,"CoResumeClassObjects");
    _DAT_005087cc = GetProcAddress(hModule,"CoSuspendClassObjects");
  }
  return;
}


