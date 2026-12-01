
/* ==== FUN_0045c00c @ 0045c00c ==== 
 * signature: undefined __register FUN_0045c00c(int param_1, HKEY param_2)
 * body: 0045c00c-0045c035
 */

void FUN_0045c00c(int param_1,HKEY param_2)

{
  if (param_2 != *(HKEY *)(param_1 + 8)) {
    if (*(char *)(param_1 + 0x14) != '\0') {
      RegCloseKey(*(HKEY *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    *(HKEY *)(param_1 + 8) = param_2;
    FUN_0045bfdc(param_1);
  }
  return;
}


