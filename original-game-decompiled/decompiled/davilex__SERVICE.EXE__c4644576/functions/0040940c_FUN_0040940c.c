
/* ==== FUN_0040940c @ 0040940c ==== 
 * signature: int __register FUN_0040940c(undefined * param_1, undefined * param_2)
 * body: 0040940c-00409443
 */

int FUN_0040940c(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_00404174((int)param_2);
  lpString2 = FUN_00404338(param_2);
  cchCount1 = FUN_00404174((int)param_1);
  lpString1 = FUN_00404338(param_1);
  iVar1 = CompareStringA(0x400,1,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 + -2;
}


