
/* ==== FUN_00444c94 @ 00444c94 ==== 
 * signature: undefined __register FUN_00444c94(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 * param_5, int param_6)
 * body: 00444c94-00444cf6
 */

void FUN_00444c94(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5,
                 int param_6)

{
  int iVar1;
  
  for (; -1 < param_6; param_6 = param_6 + -1) {
  }
  FUN_00444728(param_1);
  if (-1 < param_4) {
    iVar1 = param_4 + 1;
    do {
      *param_5 = 0;
      param_5 = param_5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00440990(FUN_00444c48,*(int *)(*(int *)(param_1 + 0x28) + 0x5c),*(int *)(param_1 + 0x28));
  return;
}


