
/* ==== FUN_00409444 @ 00409444 ==== 
 * signature: bool __register FUN_00409444(undefined * param_1, undefined * param_2)
 * body: 00409444-0040947e
 */

bool FUN_00409444(undefined *param_1,undefined *param_2)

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
  return iVar1 == 2;
}


