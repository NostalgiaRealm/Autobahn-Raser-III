
/* ==== FUN_004e07d7 @ 004e07d7 ==== 
 * signature: int __cdecl FUN_004e07d7(LPCSTR param_1, undefined4 param_2)
 * body: 004e07d7-004e09d7
 */

int __cdecl FUN_004e07d7(LPCSTR param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_EBP;
  char *pcVar9;
  LPCSTR pCVar10;
  char *pcVar11;
  undefined4 unaff_retaddr;
  
  if (DAT_0079b700 == 0) {
    return -1;
  }
  iVar4 = FUN_004de780(1);
  if (iVar4 == -1) {
    return -1;
  }
  FUN_004d9360((byte *)s_new_3d_buffer_used__d_0060bb64);
  iVar5 = FUN_004df530(param_1,iVar4);
  if (iVar5 != 0) {
    return -1;
  }
  iVar5 = iVar4 * 0x44;
  *(undefined4 *)(iVar5 + 0x30 + DAT_0079b6e4) = 1;
  uVar7 = 0xffffffff;
  pCVar10 = param_1;
  do {
    pcVar9 = pCVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar9 = pCVar10 + 1;
    cVar2 = *pCVar10;
    pCVar10 = pcVar9;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar9 + -uVar7;
  pcVar11 = (char *)(iVar5 + DAT_0079b6e4);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  piVar1 = (int *)(iVar5 + 0x38 + DAT_0079b6e4);
  *piVar1 = *piVar1 + 1;
  bVar3 = FUN_004de1f0(iVar4);
  if (CONCAT31(extraout_var,bVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____sound_buffer__d_type__d_0060bb00);
  }
  piVar1 = *(int **)(iVar5 + 0x28 + DAT_0079b6e4);
  iVar6 = (**(code **)(*piVar1 + 0x30))(piVar1,0,0,param_2);
  if (iVar6 != 0) {
    FUN_004dda90(iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_playing_sound__d___0060b89c);
  }
  piVar1 = *(int **)(iVar5 + 0x2c + DAT_0079b6e4);
  iVar6 = (**(code **)(*piVar1 + 0x4c))(piVar1,unaff_EBP,unaff_retaddr,param_1,0);
  if (iVar6 != 0) {
    FUN_004dda90(iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_position___0060bb38);
  }
  piVar1 = *(int **)(iVar5 + 0x2c + DAT_0079b6e4);
  iVar6 = (**(code **)(*piVar1 + 0x44))(piVar1,0x41200000,0);
  if (iVar6 != 0) {
    FUN_004dda90(iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_position___0060bb38);
  }
  piVar1 = *(int **)(iVar5 + 0x2c + DAT_0079b6e4);
  iVar6 = (**(code **)(*piVar1 + 0x40))(piVar1,0x461c4000,0);
  if (iVar6 != 0) {
    FUN_004dda90(iVar6);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_position___0060bb38);
  }
  piVar1 = *(int **)(iVar5 + 0x2c + DAT_0079b6e4);
  iVar5 = (**(code **)(*piVar1 + 0x48))(piVar1,1,0);
  if (iVar5 != 0) {
    FUN_004dda90(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_position___0060bb38);
  }
  return iVar4;
}


