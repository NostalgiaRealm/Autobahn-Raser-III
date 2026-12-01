
/* ==== FUN_0040de18 @ 0040de18 ==== 
 * signature: undefined FUN_0040de18(void)
 * body: 0040de18-0040de4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040de18(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    _DAT_00507188 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (_DAT_00507188 == (FARPROC)0x0) {
    _DAT_00507188 = (code *)0x409a08;
  }
  return;
}


