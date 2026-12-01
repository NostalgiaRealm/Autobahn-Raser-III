
/* ==== FUN_0045ef14 @ 0045ef14 ==== 
 * signature: undefined __register FUN_0045ef14(int param_1)
 * body: 0045ef14-0045ef5c
 */

void FUN_0045ef14(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      RegFlushKey(*(HKEY *)(param_1 + 4));
    }
    else {
      RegCloseKey(*(HKEY *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_00403ed8((int *)(param_1 + 0x10));
  }
  return;
}


