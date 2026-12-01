
/* ==== FUN_0042ea4c @ 0042ea4c ==== 
 * signature: undefined __register FUN_0042ea4c(undefined * param_1, int * param_2)
 * body: 0042ea4c-0042ea83
 */

void FUN_0042ea4c(undefined *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040d534(&DAT_0042ea8c,param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_00403ec8(param_2,(int)param_1);
  }
  else {
    FUN_004042b0((int)param_1,(int)(pCVar1 + 1),0x7fffffff,param_2);
  }
  return;
}


