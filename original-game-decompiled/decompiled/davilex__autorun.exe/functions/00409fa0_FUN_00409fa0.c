
/* ==== FUN_00409fa0 @ 00409fa0 ==== 
 * signature: undefined __register FUN_00409fa0(void)
 * body: 00409fa0-00409fd5
 */

void FUN_00409fa0(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00410120 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_00410120 == (FARPROC)0x0) {
    DAT_00410120 = (code *)0x4066d8;
  }
  return;
}


