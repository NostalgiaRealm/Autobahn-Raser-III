
/* ==== FUN_0040e3b8 @ 0040e3b8 ==== 
 * signature: undefined __register FUN_0040e3b8(void)
 * body: 0040e3b8-0040e3ed
 */

void FUN_0040e3b8(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00520190 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_00520190 == (FARPROC)0x0) {
    DAT_00520190 = FUN_00409df8;
  }
  return;
}


