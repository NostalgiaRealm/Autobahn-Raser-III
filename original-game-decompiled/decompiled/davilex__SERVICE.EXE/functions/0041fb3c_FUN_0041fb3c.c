
/* ==== FUN_0041fb3c @ 0041fb3c ==== 
 * signature: undefined __register FUN_0041fb3c(int * param_1, int param_2, undefined4 param_3)
 * body: 0041fb3c-0041fb74
 */

void FUN_0041fb3c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (param_1[6] == 0) {
    FUN_0041f6d8((int)param_1);
    param_3 = extraout_ECX;
  }
  iVar1 = param_1[6];
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  if (param_2 != *(int *)(iVar1 + 0xc)) {
    FUN_0041fc50((int)param_1,0,param_3);
    *(int *)(param_1[6] + 0xc) = param_2;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


