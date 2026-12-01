
/* ==== FUN_00464a70 @ 00464a70 ==== 
 * signature: undefined __cdecl FUN_00464a70(float * param_1, int param_2, int param_3, int param_4, float param_5, int param_6)
 * body: 00464a70-00464ad0;00464ad4-00464e75
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00464ad1-00464ad3
 */

void __cdecl
FUN_00464a70(float *param_1,int param_2,int param_3,int param_4,float param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  int iStack_364;
  int iStack_360;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  undefined4 local_340 [7];
  float afStack_324 [201];
  
  iVar1 = FUN_004646d0(param_2);
  puVar5 = &DAT_00764cb8 + iVar1 * 0xd0;
  puVar6 = local_340;
  for (iVar3 = 0xd0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar1 = FUN_004646d0(param_2);
  if (*(int *)(&DAT_00764ccc + iVar1 * 0x340) < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Path_contains_no_points__005fc0a8);
  }
  iVar1 = FUN_004646d0(param_2);
  if (*(int *)(&DAT_00764ccc + iVar1 * 0x340) == 1) {
    *param_1 = afStack_324[0];
    param_1[1] = afStack_324[1];
    param_1[2] = afStack_324[2];
    return;
  }
  if (param_6 == 0) {
    iVar1 = FUN_004646d0(param_2);
    iStack_360 = *(int *)(&DAT_00764ccc + iVar1 * 0x340) + -1;
  }
  else {
    iVar1 = FUN_004646d0(param_2);
    iStack_360 = *(int *)(&DAT_00764ccc + iVar1 * 0x340);
  }
  iStack_360 = param_3 / iStack_360;
  iVar1 = param_4 / iStack_360;
  if (param_6 == 0) {
    iVar3 = FUN_004646d0(param_2);
    if (*(int *)(&DAT_00764ccc + iVar3 * 0x340) + -2 < iVar1) {
      iVar1 = FUN_004646d0(param_2);
      iVar1 = *(int *)(&DAT_00764ccc + iVar1 * 0x340) + -2;
    }
  }
  else {
    iVar3 = FUN_004646d0(param_2);
    if (*(int *)(&DAT_00764ccc + iVar3 * 0x340) + -1 < iVar1) {
      iVar1 = FUN_004646d0(param_2);
      iVar1 = *(int *)(&DAT_00764ccc + iVar1 * 0x340) + -1;
    }
  }
  iStack_364 = param_4 - iVar1 * iStack_360;
  if (iStack_364 < 0) {
    iStack_364 = 0;
  }
  if (iStack_360 <= iStack_364) {
    iStack_360 = iStack_364 + 1;
  }
  iVar3 = iVar1 + -1;
  iVar4 = iVar1 + 1;
  iVar7 = iVar1 + 2;
  if (param_6 == 0) {
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    iVar2 = FUN_004646d0(param_2);
    if (*(int *)(&DAT_00764ccc + iVar2 * 0x340) + -1 < iVar4) {
      iVar4 = FUN_004646d0(param_2);
      iVar4 = *(int *)(&DAT_00764ccc + iVar4 * 0x340) + -1;
    }
    iVar2 = FUN_004646d0(param_2);
    if (*(int *)(&DAT_00764ccc + iVar2 * 0x340) + -1 < iVar7) {
      iVar7 = FUN_004646d0(param_2);
      iVar7 = *(int *)(&DAT_00764ccc + iVar7 * 0x340) + -1;
    }
  }
  else {
    if (iVar3 < 0) {
      iVar3 = FUN_004646d0(param_2);
      iVar3 = *(int *)(&DAT_00764ccc + iVar3 * 0x340) + -1;
    }
    iVar2 = FUN_004646d0(param_2);
    if (*(int *)(&DAT_00764ccc + iVar2 * 0x340) + -1 < iVar4) {
      iVar4 = 0;
      iVar7 = 1;
    }
    else {
      iVar2 = FUN_004646d0(param_2);
      if (*(int *)(&DAT_00764ccc + iVar2 * 0x340) + -1 < iVar7) {
        iVar7 = 0;
      }
    }
  }
  local_348 = (afStack_324[iVar4 * 4] - afStack_324[iVar3 * 4]) * param_5;
  local_350 = afStack_324[iVar1 * 4];
  local_34c = afStack_324[iVar4 * 4];
  local_344 = (afStack_324[iVar7 * 4] - afStack_324[iVar1 * 4]) * param_5;
  fVar8 = FUN_00464e80(&local_350,iStack_364,iStack_360);
  local_350 = afStack_324[iVar1 * 4 + 1];
  local_34c = afStack_324[iVar4 * 4 + 1];
  local_348 = (afStack_324[iVar4 * 4 + 1] - afStack_324[iVar3 * 4 + 1]) * param_5;
  local_344 = (afStack_324[iVar7 * 4 + 1] - afStack_324[iVar1 * 4 + 1]) * param_5;
  fVar9 = FUN_00464e80(&local_350,iStack_364,iStack_360);
  local_350 = afStack_324[iVar1 * 4 + 2];
  local_348 = (afStack_324[iVar4 * 4 + 2] - afStack_324[iVar3 * 4 + 2]) * param_5;
  local_34c = afStack_324[iVar4 * 4 + 2];
  local_344 = (afStack_324[iVar7 * 4 + 2] - afStack_324[iVar1 * 4 + 2]) * param_5;
  fVar10 = FUN_00464e80(&local_350,iStack_364,iStack_360);
  *param_1 = (float)fVar8;
  param_1[1] = (float)fVar9;
  param_1[2] = (float)fVar10;
  return;
}


