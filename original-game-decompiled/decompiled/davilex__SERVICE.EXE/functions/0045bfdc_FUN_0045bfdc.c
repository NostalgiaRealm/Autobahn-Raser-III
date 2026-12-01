
/* ==== FUN_0045bfdc @ 0045bfdc ==== 
 * signature: undefined __register FUN_0045bfdc(int param_1)
 * body: 0045bfdc-0045c008
 */

void FUN_0045bfdc(int param_1)

{
  HKEY hKey;
  
  hKey = *(HKEY *)(param_1 + 4);
  if (hKey != (HKEY)0x0) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      RegFlushKey(hKey);
    }
    else {
      RegCloseKey(hKey);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00403e30((int *)(param_1 + 0x10));
  }
  return;
}


