
/* ==== FUN_004df990 @ 004df990 ==== 
 * signature: uint __cdecl FUN_004df990(char * param_1, int param_2, uint param_3)
 * body: 004df990-004dfaa9;004dfaad-004dfbb0;004dfbb4-004dfbca
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dfaaa-004dfaac 004dfbb1-004dfbb3
 */

uint __cdecl FUN_004df990(char *param_1,int param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 uVar7;
  undefined3 extraout_var_00;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  
  if (DAT_0079b700 == 0) {
    return 0xffffffff;
  }
  uVar4 = FUN_004de6c0(param_1,0,0,0);
  if (uVar4 == 0xffffffff) {
    uVar5 = FUN_004de780(0);
    if (uVar5 == 0xffffffff) {
      uVar5 = FUN_004de7e0(0xffffffff);
    }
    FUN_004d9360((byte *)s_new_buffer_used__d_0060b910);
    iVar6 = FUN_004df530(param_1,uVar5);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(uVar5 * 0x44 + 0x30 + DAT_0079b6e4) = 1;
    uVar4 = 0xffffffff;
    do {
      pcVar10 = param_1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar10;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar10 = pcVar10 + -uVar4;
    pcVar11 = (char *)(DAT_0079b6e4 + uVar5 * 0x44);
    for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar11 = pcVar11 + 1;
    }
  }
  else {
    bVar3 = FUN_004de1f0(uVar4);
    uVar5 = uVar4;
    if ((CONCAT31(extraout_var,bVar3) != 0) &&
       (uVar5 = FUN_004de6c0(param_1,0,uVar4 + 1,1), uVar5 == 0xffffffff)) {
      uVar5 = FUN_004de780(0);
      if (uVar5 == 0xffffffff) {
        uVar5 = FUN_004de7e0(uVar4);
      }
      if (uVar5 == uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____duplicate_buffers_0060b8f0);
      }
      FUN_004d9360((byte *)s_duplicate_used__d_0060b8dc);
      iVar6 = uVar5 * 0x44;
      *(undefined4 *)(iVar6 + 0x30 + DAT_0079b6e4) = 1;
      uVar8 = 0xffffffff;
      do {
        pcVar10 = param_1;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar10 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar10 = pcVar10 + -uVar8;
      pcVar11 = (char *)(DAT_0079b6e4 + iVar6);
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar11 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = FUN_004de1b0(*(undefined4 *)(DAT_0079b6e4 + 0x28 + uVar4 * 0x44));
      *(undefined4 *)(iVar6 + 0x28 + DAT_0079b6e4) = uVar7;
    }
  }
  if ((param_3 & 4) == 0) {
    *(undefined4 *)(uVar5 * 0x44 + 0x38 + DAT_0079b6e4) = DAT_0079b6d8;
  }
  else {
    param_3 = param_3 - 4;
    *(undefined4 *)(uVar5 * 0x44 + 0x38 + DAT_0079b6e4) = 1000000;
  }
  bVar3 = FUN_004de1f0(uVar5);
  if (CONCAT31(extraout_var_00,bVar3) == 0) {
    FUN_004df110(uVar5,param_2);
    piVar2 = *(int **)(uVar5 * 0x44 + 0x28 + DAT_0079b6e4);
    iVar6 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,param_3);
    if (iVar6 != 0) {
      FUN_004dda90(iVar6);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_playing_sound__d___0060b89c);
    }
  }
  FUN_004d9360((byte *)s_playing__s_buffer__d_0060b8c4);
  return uVar5;
}


