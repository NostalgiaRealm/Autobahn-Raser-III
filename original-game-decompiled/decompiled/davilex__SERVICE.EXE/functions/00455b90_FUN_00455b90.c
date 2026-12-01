
/* ==== FUN_00455b90 @ 00455b90 ==== 
 * signature: undefined __register FUN_00455b90(int param_1, int param_2, char param_3, int * param_4)
 * body: 00455b90-00455bd4
 */

void FUN_00455b90(int param_1,int param_2,char param_3,int *param_4)

{
  if (param_3 == '\0') {
    FUN_00454120(*(undefined **)(param_1 + 0x204),param_2,0x20,param_4);
  }
  else {
    FUN_00454120(*(undefined **)(param_1 + 0x204),param_2,*(undefined1 *)(param_1 + 0x208),param_4);
  }
  return;
}


