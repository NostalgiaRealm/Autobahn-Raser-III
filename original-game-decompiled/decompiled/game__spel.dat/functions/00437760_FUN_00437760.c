
/* ==== FUN_00437760 @ 00437760 ==== 
 * signature: undefined __cdecl FUN_00437760(int param_1)
 * body: 00437760-0043779f;004377a3-004379f4;004379f8-00437a2c;00437a30-00437a73;00437a77-00437c46
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004377a0-004377a2 004379f5-004379f7 00437a2d-00437a2f 00437a74-00437a76
 */

void __cdecl FUN_00437760(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iStack_e4;
  int iStack_e0;
  float fStack_dc;
  float fStack_d8;
  float local_d4;
  float *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  int local_80;
  float local_7c;
  float local_70;
  float afStack_64 [3];
  undefined1 local_58 [12];
  float local_4c [3];
  undefined4 local_40 [16];
  
  iVar8 = param_1 * 0xf0;
  local_80 = iVar8;
  if (*(int *)(iVar8 + 0xac + DAT_00770c00) < 9) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____object___d__doesn_t_hav_005ef324);
  }
  local_84 = FUN_004ac4f0((void *)(iVar8 + DAT_00770c00),8);
  local_84 = local_84 * 0xa9;
  if (*(int *)(local_84 + DAT_00795e80) == 1) {
    iStack_e4 = *(int *)(local_84 + 0x99 + DAT_00795e80);
  }
  else if (*(int *)(local_84 + DAT_00795e80) == 2) {
    iStack_e4 = *(int *)(*(int *)(*(int *)(*(int *)(local_84 + 4 + DAT_00795e80) * 9 + 4 +
                                          DAT_00795f18) + 8) * 0x10 + DAT_00795ed0);
  }
  else {
    iStack_e4 = *(int *)(local_84 + 0x99 + DAT_00795e80);
  }
  iVar5 = FUN_004ac4f0((void *)(iVar8 + DAT_00770c00),8);
  piVar6 = (int *)(iVar5 * 0xa9 + DAT_00795e80);
  if (*piVar6 == 1) {
    iStack_e0 = *(int *)((int)piVar6 + 0x99);
  }
  else if (*piVar6 == 2) {
    iStack_e0 = *(int *)(*(int *)(*(int *)(piVar6[1] * 9 + 4 + DAT_00795f18) + 8) * 0x10 +
                        DAT_00795ed0);
  }
  else {
    iStack_e0 = *(int *)((int)piVar6 + 0x99);
  }
  puVar10 = (undefined4 *)(*(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80 + 0x10);
  puVar11 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  iVar5 = *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + DAT_00795e80;
  local_9c = *(float *)(iVar5 + 0x50);
  local_98 = *(float *)(iVar5 + 0x54);
  local_94 = *(float *)(iVar5 + 0x58);
  pfVar7 = (float *)(DAT_00774900 + 8 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178);
  local_a8 = *pfVar7;
  local_a4 = pfVar7[1];
  local_a0 = pfVar7[2];
  if ((param_1 == DAT_00756808) || (iStack_e4 != iStack_e0)) {
    iVar5 = 0;
    iVar12 = iStack_e4 * 0xac;
    if (0 < *(int *)(iVar12 + 0x84 + DAT_00796378)) {
      iVar9 = 0;
      iStack_e4 = 0;
      do {
        iVar8 = *(int *)(iVar12 + 0x80 + DAT_00796378);
        local_d4 = *(float *)(iVar8 + 8 + iVar9);
        fStack_d8 = *(float *)(iVar8 + 4 + iVar9);
        fStack_dc = *(float *)(iVar8 + iVar9);
        pfVar7 = (float *)FUN_004bdee0(local_4c,&fStack_dc,(int)local_40);
        fStack_dc = local_9c + *pfVar7;
        fStack_d8 = pfVar7[1] + local_98;
        piVar6 = (int *)(iVar12 + DAT_00796378);
        local_d4 = pfVar7[2] + local_94;
        if ((piVar6[1] != 1) && (piVar6[1] != 2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if (*piVar6 == 1) {
          if ((iStack_e4 < 0) || (piVar6[0x1f] <= iVar5)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_VERT_005ef358);
          }
          local_b4 = *(float *)(piVar6[0x1e] + 0xc + iVar9);
          iVar8 = piVar6[0x1e] + iVar9;
          local_b0 = *(float *)(iVar8 + 0x10);
          local_ac = *(float *)(iVar8 + 0x14);
          local_90 = local_b4;
          local_8c = local_b0;
          local_88 = local_ac;
LAB_00437aa7:
          local_d0 = &local_b4;
        }
        else if (*piVar6 == 2) {
          if ((iStack_e4 < 0) || (piVar6[0x21] <= iVar5)) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_VERT_005ef358);
          }
          pfVar7 = (float *)(piVar6[0x22] + iStack_e4);
          local_b4 = *pfVar7;
          local_b0 = pfVar7[1];
          local_ac = pfVar7[2];
          goto LAB_00437aa7;
        }
        pfVar7 = (float *)FUN_004bdee0(afStack_64,local_d0,(int)local_40);
        fVar1 = fStack_dc - local_a8;
        fVar4 = fStack_d8 - local_a4;
        fVar3 = local_d4 - local_a0;
        fStack_c0 = *pfVar7;
        fStack_bc = pfVar7[1];
        fStack_b8 = pfVar7[2];
        fVar2 = SQRT(fVar1 * fVar1 + fVar4 * fVar4 + fVar3 * fVar3);
        pfVar7 = (float *)FUN_00406710(local_58,fVar1 / fVar2,fVar4 / fVar2,fVar3 / fVar2);
        local_cc = *pfVar7;
        local_c8 = pfVar7[1];
        local_c4 = pfVar7[2];
        fVar1 = local_cc * fStack_c0 + local_c8 * fStack_bc + local_c4 * fStack_b8;
        fVar1 = fVar1 + fVar1;
        local_7c = fStack_c0 * fVar1;
        local_70 = local_cc - local_7c;
        *(float *)(*(int *)(iVar12 + 0x80 + DAT_00796378) + 0x18 + iVar9) = local_70 * 0.5 + 0.5;
        iVar5 = iVar5 + 1;
        iStack_e4 = iStack_e4 + 0xc;
        iVar9 = iVar9 + 0x20;
        *(float *)(*(int *)(iVar12 + 0x80 + DAT_00796378) + -4 + iVar9) =
             (local_c4 - fVar1 * fStack_b8) * 0.5 + 0.5;
        iVar8 = local_80;
      } while (iVar5 < *(int *)(iVar12 + 0x84 + DAT_00796378));
    }
  }
  FUN_004c0f00(local_84 + DAT_00795e80);
  if ((DAT_007566f0 == 0) || (DAT_00756680 == 0)) {
    iVar8 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar8),8);
    *(undefined1 *)(DAT_00795e80 + iVar8 * 0xa9 + 0x90) = 0;
  }
  return;
}


