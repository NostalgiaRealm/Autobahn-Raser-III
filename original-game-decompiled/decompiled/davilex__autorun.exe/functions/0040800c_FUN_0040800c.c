
/* ==== FUN_0040800c @ 0040800c ==== 
 * signature: undefined4 __register FUN_0040800c(undefined * param_1)
 * body: 0040800c-0040805d
 */

undefined4 FUN_0040800c(undefined *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  PCNZCH pCVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 7;
  piVar4 = &DAT_004115b4;
  puVar5 = &DAT_004115d0;
  while( true ) {
    if (*piVar4 == 0) {
      return 0;
    }
    pcVar1 = FUN_00403774(param_1);
    pbVar2 = FUN_00403774((undefined *)*piVar4);
    pCVar3 = FUN_00409988(pbVar2,pcVar1);
    if (pCVar3 != (PCNZCH)0x0) break;
    puVar5 = puVar5 + 1;
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return 0;
    }
  }
  return *puVar5;
}


