
/* ==== FUN_0049c840 @ 0049c840 ==== 
 * signature: undefined __register FUN_0049c840(int param_1, char param_2)
 * body: 0049c840-0049c883
 */

void FUN_0049c840(int param_1,char param_2)

{
  WPARAM WVar1;
  
  if (param_2 != *(char *)(param_1 + 0x1f5)) {
    if (param_2 == '\0') {
      WVar1 = FUN_0049c67c(param_1);
      *(undefined1 *)(param_1 + 0x1f5) = 0;
      FUN_0049cb84(*(int **)(param_1 + 0x1f0),param_1,WVar1);
    }
    else {
      *(undefined1 *)(param_1 + 0x1f5) = 1;
      FUN_0049ce48(*(int **)(param_1 + 0x1f0),param_1);
    }
  }
  return;
}


