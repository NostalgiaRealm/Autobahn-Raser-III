
/* ==== switchD_0044f843::caseD_fffffff6 @ 0044f862 ==== 
 * signature: undefined __cdecl caseD_fffffff6(undefined4 param_1, int param_2)
 * body: 0044f862-0044f879
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl switchD_0044f843::caseD_fffffff6(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  longlong lVar4;
  int in_stack_00000040;
  
  FUN_004d9360((byte *)s_l_zone____d__005f7bfc);
  FUN_004d9360((byte *)s_Applying_regional_damage_to_obje_005f7d34);
  iVar1 = DAT_00770c00;
  if (in_stack_00000040 == DAT_00756808) {
    FUN_004ac580(unaff_EBX + DAT_00770c00);
    lVar4 = __ftol();
    FUN_004ac5a0((void *)(DAT_00770c00 + unaff_EBX),6,(int)lVar4);
    DAT_007568d8 = (int)lVar4;
    return;
  }
  if (DAT_00756714 != 0) {
    iVar2 = 0;
    if (0 < DAT_0062d860) {
      piVar3 = &DAT_005ed0bc;
      do {
        if (*piVar3 == in_stack_00000040) break;
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 0x16;
      } while (iVar2 < DAT_0062d860);
    }
    if (iVar2 != DAT_0062d860) {
      iVar2 = iVar2 * 0x16 + 6;
      (&DAT_005ed0c8)[iVar2] = (&DAT_005ed0c8)[iVar2];
      FUN_004ac580(unaff_EBX + iVar1);
      lVar4 = __ftol();
      FUN_004ac5a0((void *)(unaff_EBX + DAT_00770c00),6,(int)lVar4);
      (&DAT_005ed0e8)[iVar2] = (int)lVar4;
    }
  }
  return;
}


