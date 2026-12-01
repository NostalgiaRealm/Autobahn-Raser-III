
/* ==== FUN_0050f040 @ 0050f040 ==== 
 * signature: undefined FUN_0050f040(void)
 * body: 0050f040-0050f078
 */

void FUN_0050f040(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004ad824(param_1);
  if (iVar1 == 0) {
    FUN_00406654(param_2);
  }
  else {
    iVar1 = FUN_004ad824(param_1);
    FUN_0040666c(param_2,*(int **)(iVar1 + 0xc));
  }
  return;
}


