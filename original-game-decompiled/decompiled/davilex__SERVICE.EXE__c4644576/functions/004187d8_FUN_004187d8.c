
/* ==== FUN_004187d8 @ 004187d8 ==== 
 * signature: undefined __register FUN_004187d8(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004187d8-00418865
 */

void FUN_004187d8(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_4 + 8) + -4) + 0x1c);
  if (iVar1 == *(int *)(param_1 + 4)) {
    FUN_00403f2c(param_2,*(undefined4 **)(param_1 + 8));
  }
  else if (iVar1 == param_1) {
    FUN_00403f2c(param_2,(undefined4 *)"Owner");
  }
  else if (((*(int *)(param_1 + 4) == 0) || (*(int *)(*(int *)(param_1 + 4) + 8) == 0)) ||
          (*(int *)(param_1 + 8) == 0)) {
    if (*(int *)(param_1 + 8) == 0) {
      FUN_00403ed8(param_2);
    }
    else {
      FUN_004041c0(param_2,*(undefined4 **)(param_1 + 8),(undefined4 *)".Owner");
    }
  }
  else {
    FUN_00404234(param_2,3);
  }
  return;
}


