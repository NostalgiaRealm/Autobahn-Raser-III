
/* ==== FUN_004139a8 @ 004139a8 ==== 
 * signature: undefined __register FUN_004139a8(int * param_1, undefined4 param_2, int * param_3)
 * body: 004139a8-004139e4
 */

void FUN_004139a8(int *param_1,undefined4 param_2,int *param_3)

{
  PCNZCH pCVar1;
  
  (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
  pCVar1 = FUN_0040dad0(&DAT_004139f0,(undefined *)*param_3);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_004044a8(param_3,0);
  }
  else {
    FUN_004044a8(param_3,(uint)(pCVar1 + -1));
  }
  return;
}


