
/* ==== FUN_0044f953 @ 0044f953 ==== 
 * signature: undefined __stdcall FUN_0044f953(void)
 * body: 0044f953-0044fa2f
 */

void FUN_0044f953(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  longlong lVar4;
  undefined4 uStack00000004;
  undefined4 uStack00000050;
  
  iVar1 = DAT_00770c00;
  if (unaff_ESI == DAT_00756808) {
    (&DAT_007568a0)[unaff_EDI] = (&DAT_007568a0)[unaff_EDI];
    uStack00000050 = FUN_004ac580(unaff_EBX + iVar1);
    lVar4 = __ftol();
    uStack00000004 = 0x44f99f;
    FUN_004ac5a0((void *)(DAT_00770c00 + unaff_EBX),unaff_EDI,(int)lVar4);
    (&DAT_007568c0)[unaff_EDI] = (int)lVar4;
    return;
  }
  if (DAT_00756714 != 0) {
    iVar2 = 0;
    if (0 < DAT_0062d860) {
      piVar3 = &DAT_005ed0bc;
      do {
        if (*piVar3 == unaff_ESI) break;
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 0x16;
      } while (iVar2 < DAT_0062d860);
    }
    if (iVar2 != DAT_0062d860) {
      iVar2 = unaff_EDI + iVar2 * 0x16;
      (&DAT_005ed0c8)[iVar2] = (&DAT_005ed0c8)[iVar2];
      uStack00000050 = FUN_004ac580(unaff_EBX + iVar1);
      lVar4 = __ftol();
      uStack00000004 = 0x44fa22;
      FUN_004ac5a0((void *)(unaff_EBX + DAT_00770c00),unaff_EDI,(int)lVar4);
      (&DAT_005ed0e8)[iVar2] = (int)lVar4;
    }
  }
  return;
}


