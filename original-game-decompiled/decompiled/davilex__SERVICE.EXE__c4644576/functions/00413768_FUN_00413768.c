
/* ==== FUN_00413768 @ 00413768 ==== 
 * signature: undefined __register FUN_00413768(int * param_1)
 * body: 00413768-00413778
 */

void FUN_00413768(int *param_1)

{
  param_1[1] = param_1[1] + -1;
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,0);
  }
  return;
}


