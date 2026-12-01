
/* ==== FUN_0040b984 @ 0040b984 ==== 
 * signature: undefined4 __register FUN_0040b984(undefined * param_1)
 * body: 0040b984-0040b9d5
 */

undefined4 FUN_0040b984(undefined *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  PCNZCH pCVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 7;
  piVar4 = &DAT_0050b5c0;
  puVar5 = &DAT_0050b5dc;
  while( true ) {
    if (*piVar4 == 0) {
      return 0;
    }
    pcVar1 = FUN_00404270(param_1);
    pbVar2 = FUN_00404270((undefined *)*piVar4);
    pCVar3 = FUN_0040d684(pbVar2,pcVar1);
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


