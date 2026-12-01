
/* ==== FUN_00409950 @ 00409950 ==== 
 * signature: PCNZCH __register FUN_00409950(undefined * param_1, undefined * param_2)
 * body: 00409950-00409984
 */

PCNZCH FUN_00409950(undefined *param_1,undefined *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  PCNZCH pCVar3;
  PCNZCH pCVar4;
  
  pCVar4 = (PCNZCH)0x0;
  pcVar1 = FUN_00403774(param_1);
  pbVar2 = FUN_00403774(param_2);
  pCVar3 = FUN_00409988(pbVar2,pcVar1);
  if (pCVar3 != (PCNZCH)0x0) {
    pCVar4 = pCVar3 + (1 - (int)pbVar2);
  }
  return pCVar4;
}


