
/* ==== FUN_0041341c @ 0041341c ==== 
 * signature: undefined __register FUN_0041341c(int * param_1, undefined4 param_2, int * param_3)
 * body: 0041341c-00413458
 */

void FUN_0041341c(int *param_1,undefined4 param_2,int *param_3)

{
  PCNZCH pCVar1;
  
  (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
  pCVar1 = FUN_0040d534(&DAT_00413464,(undefined *)*param_3);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_004043dc(param_3,0);
  }
  else {
    FUN_004043dc(param_3,(uint)(pCVar1 + -1));
  }
  return;
}


