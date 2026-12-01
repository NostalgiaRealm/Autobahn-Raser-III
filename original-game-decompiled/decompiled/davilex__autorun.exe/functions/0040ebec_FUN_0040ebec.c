
/* ==== FUN_0040ebec @ 0040ebec ==== 
 * signature: undefined __register FUN_0040ebec(int param_1)
 * body: 0040ebec-0040ec18
 */

void FUN_0040ebec(int param_1)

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
    FUN_00403358((int *)(param_1 + 0x10));
  }
  return;
}


