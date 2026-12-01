
/* ==== FUN_0042f9c4 @ 0042f9c4 ==== 
 * signature: undefined __register FUN_0042f9c4(undefined4 * param_1, int * param_2)
 * body: 0042f9c4-0042f9fb
 */

void FUN_0042f9c4(undefined4 *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040dad0(&DAT_0042fa04,(undefined *)param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_00403f2c(param_2,param_1);
  }
  else {
    FUN_0040437c((int)param_1,1,(uint)(pCVar1 + -1),param_2);
  }
  return;
}


