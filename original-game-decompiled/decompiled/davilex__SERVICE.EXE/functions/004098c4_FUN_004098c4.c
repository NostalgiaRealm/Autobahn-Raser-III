
/* ==== FUN_004098c4 @ 004098c4 ==== 
 * signature: undefined __register FUN_004098c4(undefined * param_1, int * param_2)
 * body: 004098c4-004098ff
 */

void FUN_004098c4(undefined *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004096e0(&DAT_00409908,param_1);
  if ((iVar1 < 1) || (param_1[iVar1 + -1] != '.')) {
    FUN_00403e30(param_2);
  }
  else {
    FUN_004042b0((int)param_1,iVar1,0x7fffffff,param_2);
  }
  return;
}


