
/* ==== FUN_00469e4c @ 00469e4c ==== 
 * signature: undefined FUN_00469e4c(void)
 * body: 00469e4c-00469ea4
 */

void FUN_00469e4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0041261c(*(int *)(param_1 + 4),param_2);
  if (-1 < iVar2) {
    iVar1 = (*(int **)(param_1 + 4))[2];
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (iVar1 <= param_3) {
      param_3 = iVar1 + -1;
    }
    if (iVar2 != param_3) {
      FUN_00412460(*(int **)(param_1 + 4),iVar2);
      FUN_0041263c(*(int **)(param_1 + 4),param_3,param_2);
      FUN_0046aa2c(param_2,1);
      FUN_00469a80(param_1);
    }
  }
  return;
}


