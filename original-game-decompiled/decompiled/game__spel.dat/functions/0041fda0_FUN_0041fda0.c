
/* ==== FUN_0041fda0 @ 0041fda0 ==== 
 * signature: undefined __thiscall FUN_0041fda0(undefined4 param_1_00, float param_2)
 * body: 0041fda0-0041fdc6;0041fdca-004201d6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041fdc7-0041fdc9
 */

void __thiscall FUN_0041fda0(undefined4 param_1_00,float param_2)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005eadc0);
  }
  iVar2 = (int)param_2 * 0x294;
  piVar3 = &DAT_00629798 + (int)param_2 * 0xa5;
  iVar10 = *(int *)(&DAT_00629994 + iVar2);
  iVar11 = *(int *)(&DAT_0062986c + iVar2);
  puVar7 = FUN_0040ec30();
  if (iVar11 < 0) {
LAB_0041fe15:
    iVar8 = 0;
  }
  else {
    iVar8 = (*(code *)**(undefined4 **)(puVar7 + 0x24))();
    if (iVar8 <= iVar11) goto LAB_0041fe15;
    iVar8 = 1;
  }
  FUN_004aa350(iVar8,(byte *)s__s__d____Invalid_object_index____005e5c24);
  iVar8 = *(int *)(*(int *)(puVar7 + 0x28) + 4);
  if ((&DAT_006297a8)[iVar2] != '\0') {
    (&DAT_006297a8)[iVar2] = 0;
    *(undefined4 *)(&DAT_006299ec + iVar2) = 3;
    uVar9 = FUN_005a7c65();
    *(float *)(&DAT_006299d8 + iVar2) = (float)((int)uVar9 % 3 + 2);
    *(undefined4 *)(&DAT_00629884 + iVar2) = 0;
    *(undefined4 *)(&DAT_00629888 + iVar2) = 0;
    (&DAT_0062988c)[iVar2] = 0;
    (&DAT_0062988d)[iVar2] = 0;
  }
  fVar12 = *(float *)(iVar8 + iVar11 * 0x54 + 0x30);
  pfVar1 = (float *)(&DAT_006299a4 + iVar2);
  *(float *)(&DAT_006299b0 + iVar2) = *pfVar1;
  *(undefined4 *)(&DAT_006299b4 + iVar2) = *(undefined4 *)(&DAT_006299a8 + iVar2);
  *(undefined4 *)(&DAT_006299b8 + iVar2) = *(undefined4 *)(&DAT_006299ac + iVar2);
  fVar12 = fVar12 * 28.0 + 4.0;
  iVar11 = DAT_00795e80 +
           *(int *)(*(int *)((iVar10 + 2) * 0x10 + iVar2 + 0x629874) * 0xf0 + 0x24 + DAT_00770c00) *
           0xa9;
  *pfVar1 = *(float *)(iVar11 + 0x50);
  *(undefined4 *)(&DAT_006299a8 + iVar2) = *(undefined4 *)(iVar11 + 0x54);
  *(undefined4 *)(&DAT_006299ac + iVar2) = *(undefined4 *)(iVar11 + 0x58);
  iVar10 = *(int *)(&DAT_006299ec + iVar2);
  if (iVar10 == 0) {
    if (*(float *)(&DAT_006299d8 + iVar2) <= 0.0) {
LAB_00420164:
      uVar9 = FUN_005a7c65();
      *(undefined4 *)(&DAT_006299ec + iVar2) = 1;
      *(undefined4 *)(&DAT_006299f0 + iVar2) = 3;
      *(float *)(&DAT_006299d8 + iVar2) = (float)((int)uVar9 % 3 + 2);
    }
    else {
      iVar10 = *(int *)(*piVar3 * 0xf0 + 0x24 + DAT_00770c00);
      iVar11 = DAT_00795e80 + iVar10;
      fVar4 = *pfVar1 - *(float *)(iVar11 + 0x50 + iVar10 * 0xa8);
      fVar6 = *(float *)(&DAT_006299a8 + iVar2) - *(float *)(iVar11 + 0x54 + iVar10 * 0xa8);
      fVar5 = *(float *)(&DAT_006299ac + iVar2) - *(float *)(iVar11 + iVar10 * 0xa8 + 0x58);
      if (300.0 <= SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5)) goto LAB_00420164;
      *(undefined4 *)(&DAT_00629880 + iVar2) = 0;
      *(undefined4 *)(&DAT_00629884 + iVar2) = 0;
      *(float *)(&DAT_00629888 + iVar2) = fVar12 * 0.6 + *(float *)(&DAT_00629888 + iVar2);
    }
    fVar12 = *(float *)(&DAT_00629880 + iVar2);
  }
  else {
    if (iVar10 != 1) {
      if (iVar10 == 3) {
        if (0.0 < *(float *)(&DAT_006299d8 + iVar2)) {
          iVar10 = *(int *)(*piVar3 * 0xf0 + 0x24 + DAT_00770c00);
          iVar8 = DAT_00795e80 + iVar10;
          fVar4 = *pfVar1 - *(float *)(iVar8 + 0x50 + iVar10 * 0xa8);
          fVar5 = *(float *)(&DAT_006299a8 + iVar2) - *(float *)(iVar8 + 0x54 + iVar10 * 0xa8);
          fVar6 = *(float *)(&DAT_006299ac + iVar2) - *(float *)(iVar8 + iVar10 * 0xa8 + 0x58);
          if (40.0 <= SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6)) {
            FUN_00403ac0(param_2,*(float *)(iVar11 + 0x50),*(float *)(iVar11 + 0x54),
                         *(float *)(iVar11 + 0x58));
            *(float *)(&DAT_00629884 + iVar2) = fVar12 + *(float *)(&DAT_00629884 + iVar2);
            *(undefined4 *)(&DAT_00629888 + iVar2) = 0;
            FUN_0041efb0(param_2);
            return;
          }
        }
        uVar9 = FUN_005a7c65();
        *(undefined4 *)(&DAT_006299ec + iVar2) = 1;
        *(undefined4 *)(&DAT_006299f0 + iVar2) = 0;
        *(float *)(&DAT_006299d8 + iVar2) = (float)((int)uVar9 % 3 + 2);
        FUN_0041efb0(param_2);
        return;
      }
      goto LAB_004201c4;
    }
    *(undefined4 *)(&DAT_00629880 + iVar2) = 0;
    fVar12 = *(float *)(*piVar3 * 0xf0 + 0xc4 + DAT_00770c00) * 3.6;
    if (fVar12 <= 0.0) {
      *(undefined4 *)(&DAT_00629884 + iVar2) = 0x42c80000;
      *(undefined4 *)(&DAT_00629888 + iVar2) = 0;
    }
    else {
      *(undefined4 *)(&DAT_00629884 + iVar2) = 0;
      *(undefined4 *)(&DAT_00629888 + iVar2) = 0x42c80000;
    }
    if (ABS(fVar12) < 2.0) {
      *(undefined4 *)(&DAT_00629884 + iVar2) = 0;
      *(undefined4 *)(&DAT_00629888 + iVar2) = 0;
      if (*(int *)(&DAT_006299f0 + iVar2) == 3) {
        uVar9 = FUN_005a7c65();
        iVar10 = (int)uVar9 % 3 + 0xb;
      }
      else {
        uVar9 = FUN_005a7c65();
        iVar10 = (int)uVar9 % 3 + 2;
      }
      *(float *)(&DAT_006299d8 + iVar2) = (float)iVar10;
      *(undefined4 *)(&DAT_006299ec + iVar2) = *(undefined4 *)(&DAT_006299f0 + iVar2);
    }
    fVar12 = *(float *)(&DAT_00629880 + iVar2);
  }
  FUN_00402e30(&DAT_0062982c + iVar2,fVar12);
LAB_004201c4:
  FUN_0041efb0(param_2);
  return;
}


