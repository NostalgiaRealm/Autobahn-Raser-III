
/* ==== FUN_0048578c @ 0048578c ==== 
 * signature: undefined __register FUN_0048578c(int param_1, char param_2)
 * body: 0048578c-004857cf
 */

void FUN_0048578c(int param_1,char param_2)

{
  WPARAM WVar1;
  
  if (param_2 != *(char *)(param_1 + 0x1f9)) {
    if (param_2 == '\0') {
      WVar1 = FUN_00485608(param_1);
      *(undefined1 *)(param_1 + 0x1f9) = 0;
      FUN_00485b68(*(int **)(param_1 + 500),param_1,WVar1);
    }
    else {
      *(undefined1 *)(param_1 + 0x1f9) = 1;
      FUN_00485e80(*(int **)(param_1 + 500),param_1);
    }
  }
  return;
}


