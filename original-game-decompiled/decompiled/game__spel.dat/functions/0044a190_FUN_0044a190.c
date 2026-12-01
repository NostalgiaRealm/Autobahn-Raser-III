
/* ==== FUN_0044a190 @ 0044a190 ==== 
 * signature: undefined __stdcall FUN_0044a190(void)
 * body: 0044a190-0044a1dc;0044a1e0-0044a287;0044a28b-0044a2be;0044a2c2-0044a2fe
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044a1dd-0044a1df 0044a288-0044a28a 0044a2bf-0044a2c1
 */

void FUN_0044a190(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR aCStack_10c [12];
  CHAR aCStack_100 [256];
  
  iVar3 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005f55ec);
  pcVar4 = *(char **)(iVar3 + 4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar4);
  if ((DAT_00756640 < 0) || (5 < DAT_00756640)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Unknown_resolution__Reso_005f561c);
  }
  iVar3 = 0;
  if (0 < DAT_00755338) {
    pcVar4 = (char *)&DAT_00726cac;
    do {
      FUN_005a7df9(aCStack_10c,&DAT_005f564c);
      if ((DAT_00756644 == 0) || (DAT_00756640 == 1)) {
        pcVar9 = s_wait_hi_005f55e4;
      }
      else {
        pcVar9 = s_wait_lo_005f55dc;
      }
      FUN_004d90d0(pcVar9,aCStack_10c,aCStack_100,199);
      iVar2 = DAT_00755338;
      iVar5 = -1;
      pcVar9 = aCStack_100;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (iVar5 == -2) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s___d__No_fname_found_for_PCX__E_005f5670);
      }
      uVar6 = 0xffffffff;
      pcVar9 = aCStack_100;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0xc < (int)(~uVar6 - 1)) {
        iVar3 = -1;
        pcVar4 = aCStack_100;
        goto code_r0x0044a2a5;
      }
      uVar6 = 0xffffffff;
      pcVar9 = aCStack_100;
      do {
        pcVar8 = pcVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar9 = pcVar8 + -uVar6;
      pcVar8 = pcVar4;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar8 = pcVar8 + 4;
      }
      iVar3 = iVar3 + 1;
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar8 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar8 = pcVar8 + 1;
      }
      pcVar4 = pcVar4 + 0xd;
    } while (iVar3 < iVar2);
  }
  return;
  while( true ) {
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\0') break;
code_r0x0044a2a5:
    if (iVar3 == 0) break;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Filename_too_long_in_ini_005f56cc);
}


