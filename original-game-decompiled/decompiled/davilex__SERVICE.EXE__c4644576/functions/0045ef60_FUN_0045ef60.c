
/* ==== FUN_0045ef60 @ 0045ef60 ==== 
 * signature: undefined __register FUN_0045ef60(int param_1, int param_2)
 * body: 0045ef60-0045efa7
 */

void FUN_0045ef60(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) != param_2) {
    if (*(char *)(param_1 + 0x14) != '\0') {
      RegCloseKey(*(HKEY *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    *(int *)(param_1 + 8) = param_2;
    FUN_0045ef14(param_1);
  }
  return;
}


