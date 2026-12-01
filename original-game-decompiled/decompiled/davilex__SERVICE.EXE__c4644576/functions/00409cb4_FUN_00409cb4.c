
/* ==== FUN_00409cb4 @ 00409cb4 ==== 
 * signature: undefined __register FUN_00409cb4(undefined * param_1, int * param_2)
 * body: 00409cb4-00409cef
 */

void FUN_00409cb4(undefined *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00409ad0(&DAT_00409cf8,param_1);
  if ((iVar1 < 1) || (param_1[iVar1 + -1] != '.')) {
    FUN_00403ed8(param_2);
  }
  else {
    FUN_0040437c((int)param_1,iVar1,0x7fffffff,param_2);
  }
  return;
}


