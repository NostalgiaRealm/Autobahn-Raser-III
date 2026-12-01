
/* ==== FUN_00408400 @ 00408400 ==== 
 * signature: undefined __register FUN_00408400(void)
 * body: 00408400-00408435
 */

void FUN_00408400(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0040d104 = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_0040d104 == (FARPROC)0x0) {
    DAT_0040d104 = FUN_0040669c;
  }
  return;
}


