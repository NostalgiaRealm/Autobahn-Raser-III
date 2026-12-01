
/* ==== FUN_00465418 @ 00465418 ==== 
 * signature: undefined __register FUN_00465418(int param_1, int * param_2)
 * body: 00465418-0046543d
 */

void FUN_00465418(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00403ec8(param_2,*(int *)(param_1 + 0x44));
    return;
  }
  FUN_00403ec8(param_2,*(int *)(param_1 + 0x28));
  return;
}


