
/* ==== FUN_004181fc @ 004181fc ==== 
 * signature: undefined __register FUN_004181fc(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004181fc-0041826d
 */

void FUN_004181fc(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_4 + 8) + -4) + 0x18);
  if (iVar1 == *(int *)(param_1 + 4)) {
    FUN_00403ec8(param_2,*(int *)(param_1 + 8));
  }
  else if (iVar1 == param_1) {
    FUN_00403ec8(param_2,0x418278);
  }
  else if (*(int *)(param_1 + 4) == 0) {
    FUN_004040f8(param_2,*(undefined4 **)(param_1 + 8),(undefined4 *)".Owner");
  }
  else {
    FUN_0040416c(param_2,3);
  }
  return;
}


