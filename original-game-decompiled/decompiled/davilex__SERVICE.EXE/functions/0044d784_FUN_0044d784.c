
/* ==== FUN_0044d784 @ 0044d784 ==== 
 * signature: undefined __register FUN_0044d784(int param_1, undefined4 * param_2)
 * body: 0044d784-0044d7b3
 */

void FUN_0044d784(int param_1,undefined4 *param_2)

{
  LPCSTR lpString;
  
  if (*(char *)(param_1 + 0x8c) != '\0') {
    lpString = FUN_00404270((undefined *)param_2);
    SetWindowTextA(*(HWND *)(param_1 + 0x24),lpString);
    return;
  }
  FUN_00403e84((int *)(param_1 + 0x74),param_2);
  return;
}


