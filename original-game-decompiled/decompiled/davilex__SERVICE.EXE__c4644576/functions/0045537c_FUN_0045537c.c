
/* ==== FUN_0045537c @ 0045537c ==== 
 * signature: undefined __register FUN_0045537c(int param_1, char param_2)
 * body: 0045537c-004553a1
 */

void FUN_0045537c(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x20)) && (param_2 != '\0')) {
    FUN_0045528c(param_1);
    *(char *)(param_1 + 0x20) = param_2;
    FUN_004552d4(param_1,*(int **)(param_1 + 4));
  }
  return;
}


