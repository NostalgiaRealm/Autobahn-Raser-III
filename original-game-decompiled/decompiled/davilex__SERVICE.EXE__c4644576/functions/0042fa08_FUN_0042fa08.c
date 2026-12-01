
/* ==== FUN_0042fa08 @ 0042fa08 ==== 
 * signature: undefined __register FUN_0042fa08(undefined4 * param_1, int * param_2)
 * body: 0042fa08-0042fa3f
 */

void FUN_0042fa08(undefined4 *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040dad0(&DAT_0042fa48,(undefined *)param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_00403f2c(param_2,param_1);
  }
  else {
    FUN_0040437c((int)param_1,(int)(pCVar1 + 1),0x7fffffff,param_2);
  }
  return;
}


