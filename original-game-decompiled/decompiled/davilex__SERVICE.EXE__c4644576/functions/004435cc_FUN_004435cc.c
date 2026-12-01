
/* ==== FUN_004435cc @ 004435cc ==== 
 * signature: bool __register FUN_004435cc(undefined * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004435cc-004435f9
 */

bool FUN_004435cc(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040dad0(param_1,*(undefined **)(param_4 + -4));
  if (pCVar1 != (PCNZCH)0x0) {
    FUN_004043bc((int *)(param_4 + -4),(int)pCVar1,1);
  }
  return pCVar1 != (PCNZCH)0x0;
}


