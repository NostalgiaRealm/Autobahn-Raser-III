
/* ==== FUN_0042ea08 @ 0042ea08 ==== 
 * signature: undefined __register FUN_0042ea08(undefined * param_1, int * param_2)
 * body: 0042ea08-0042ea3f
 */

void FUN_0042ea08(undefined *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040d534(&DAT_0042ea48,param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_00403ec8(param_2,(int)param_1);
  }
  else {
    FUN_004042b0((int)param_1,1,(uint)(pCVar1 + -1),param_2);
  }
  return;
}


