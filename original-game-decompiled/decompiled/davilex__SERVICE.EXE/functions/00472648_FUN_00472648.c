
/* ==== FUN_00472648 @ 00472648 ==== 
 * signature: undefined FUN_00472648(void)
 * body: 00472648-00472657
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00472648(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  HMODULE hModule;
  
  pcVar1 = (char *)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(0x9c,(char)param_2 - *param_1))
                   + 0x71d3400);
  *pcVar1 = *pcVar1 + (char)((uint)param_3 >> 8);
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


