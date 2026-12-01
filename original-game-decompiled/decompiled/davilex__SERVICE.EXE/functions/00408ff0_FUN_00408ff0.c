
/* ==== FUN_00408ff0 @ 00408ff0 ==== 
 * signature: int __register FUN_00408ff0(undefined * param_1, undefined * param_2)
 * body: 00408ff0-00409027
 */

int FUN_00408ff0(undefined *param_1,undefined *param_2)

{
  int iVar1;
  PCNZCH lpString2;
  int cchCount1;
  PCNZCH lpString1;
  
  iVar1 = FUN_004040ac((int)param_2);
  lpString2 = FUN_00404270(param_2);
  cchCount1 = FUN_004040ac((int)param_1);
  lpString1 = FUN_00404270(param_1);
  iVar1 = CompareStringA(0x400,0,lpString1,cchCount1,lpString2,iVar1);
  return iVar1 + -2;
}


