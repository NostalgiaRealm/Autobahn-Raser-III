
/* ==== FUN_004a4f24 @ 004a4f24 ==== 
 * signature: undefined __register FUN_004a4f24(int param_1, char param_2)
 * body: 004a4f24-004a4f67
 */

void FUN_004a4f24(int param_1,char param_2)

{
  WPARAM WVar1;
  
  if (param_2 != *(char *)(param_1 + 0x1f9)) {
    if (param_2 == '\0') {
      WVar1 = FUN_004a4da0(param_1);
      *(undefined1 *)(param_1 + 0x1f9) = 0;
      FUN_004a5300(*(int **)(param_1 + 500),param_1,WVar1);
    }
    else {
      *(undefined1 *)(param_1 + 0x1f9) = 1;
      FUN_004a5618(*(int **)(param_1 + 500),param_1);
    }
  }
  return;
}


