
/* ==== FUN_004d0380 @ 004d0380 ==== 
 * signature: undefined __fastcall FUN_004d0380(int * param_1)
 * body: 004d0380-004d047d;004d0481-004d04c2;004d04c6-004d0504;004d0508-004d0530;004d0534-004d054d;004d0551-004d0575;004d0579-004d05ae;004d05b2-004d05cb;004d05cf-004d05f7;004d05fb-004d062d;004d0631-004d064a;004d064e-004d0676;004d067a-004d06cd;004d06d1-004d06ea;004d06ee-004d0716;004d071a-004d074f;004d0753-004d076c;004d0770-004d0798;004d079c-004d07ce;004d07d2-004d07eb;004d07ef-004d0817;004d081b-004d086e;004d0872-004d088b;004d088f-004d08b7;004d08bb-004d08f0;004d08f4-004d090d;004d0911-004d0939;004d093d-004d0c86
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d047e-004d0480 004d04c3-004d04c5 004d0505-004d0507 004d0531-004d0533 004d054e-004d0550 004d0576-004d0578 004d05af-004d05b1 004d05cc-004d05ce 004d05f8-004d05fa 004d062e-004d0630 004d064b-004d064d 004d0677-004d0679 004d06ce-004d06d0 004d06eb-004d06ed 004d0717-004d0719 004d0750-004d0752 004d076d-004d076f 004d0799-004d079b 004d07cf-004d07d1 004d07ec-004d07ee 004d0818-004d081a 004d086f-004d0871 004d088c-004d088e 004d08b8-004d08ba 004d08f1-004d08f3 004d090e-004d0910 004d093a-004d093c
 */

void __fastcall FUN_004d0380(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float10 fVar12;
  int local_20c;
  int *local_208;
  float local_200;
  float local_1fc;
  float local_1f8;
  int *local_1f4;
  int iStack_1f0;
  float fStack_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  float local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  float fStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float afStack_18c [3];
  float afStack_180 [3];
  undefined1 auStack_174 [12];
  float afStack_168 [3];
  float afStack_15c [3];
  float afStack_150 [3];
  float afStack_144 [3];
  float afStack_138 [3];
  undefined1 local_12c [12];
  undefined4 auStack_120 [8];
  undefined4 auStack_100 [8];
  undefined4 auStack_e0 [8];
  float local_c0 [8];
  undefined4 local_a0 [8];
  float afStack_80 [8];
  undefined4 local_60 [8];
  undefined4 local_40 [8];
  undefined4 local_20 [8];
  
  if ((param_1[0x22] != 0) && (param_1[0x23] == param_1[0x21])) {
    local_1f4 = operator_new(param_1[0x23] << 2);
    iVar2 = 0;
    if (0 < param_1[0x23]) {
      local_200 = 0.0;
      local_1fc = 0.0;
      local_1f8 = 0.0;
      iVar3 = 0;
      do {
        puVar10 = (undefined4 *)(iVar3 + param_1[0x22]);
        iVar2 = iVar2 + 1;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        iVar3 = iVar3 + 0xc;
      } while (iVar2 < param_1[0x23]);
    }
    iVar2 = 0;
    piVar6 = local_1f4;
    if (0 < param_1[0x23]) {
      do {
        *piVar6 = 0;
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < param_1[0x23]);
    }
    if (0 < param_1[0x25]) {
      local_208 = (int *)0x2;
      local_20c = 4;
      do {
        FUN_004d1ea0((int)param_1);
        if (((int)local_208 + -2 < 0) || (param_1[0x25] <= (int)local_208 + -2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____getting_index____d___is_00608160);
        }
        iVar2 = (int)*(short *)(param_1[0x24] + -4 + local_20c);
        iStack_1f0 = iVar2;
        FUN_004d1ea0((int)param_1);
        if (((int)local_208 + -1 < 0) || (param_1[0x25] <= (int)local_208 + -1)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____getting_index____d___is_00608160);
        }
        iVar3 = (int)*(short *)(param_1[0x24] + -2 + local_20c);
        FUN_004d1ea0((int)param_1);
        if (((int)local_208 < 0) || (param_1[0x25] <= (int)local_208)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____getting_index____d___is_00608160);
        }
        iVar4 = (int)*(short *)(param_1[0x24] + local_20c);
        if (*param_1 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
        }
        if (param_1[1] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if ((iVar2 < 0) || (param_1[0x21] <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
        }
        iVar8 = *param_1;
        iVar2 = iVar2 * 0x20;
        puVar10 = (undefined4 *)(iVar2 + param_1[0x20]);
        puVar9 = auStack_120;
        for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        if (iVar8 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
        }
        if (param_1[1] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if ((iStack_1f0 < 0) || (param_1[0x21] <= iStack_1f0)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
        }
        iVar8 = *param_1;
        puVar10 = (undefined4 *)(iVar2 + param_1[0x20]);
        puVar9 = local_60;
        for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        if (iVar8 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
        }
        if (param_1[1] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if ((iStack_1f0 < 0) || (param_1[0x21] <= iStack_1f0)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
        }
        iVar8 = *param_1;
        pfVar5 = (float *)(iVar2 + param_1[0x20]);
        pfVar11 = afStack_80;
        for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar11 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar11 = pfVar11 + 1;
        }
        fStack_1ec = afStack_80[0];
        uStack_1e8 = local_60[1];
        local_1e4 = auStack_120[2];
        if (iVar8 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
        }
        if (param_1[1] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if ((iVar3 < 0) || (param_1[0x21] <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
        }
        iVar2 = *param_1;
        iVar7 = iVar3 * 0x20;
        puVar10 = (undefined4 *)(iVar7 + param_1[0x20]);
        puVar9 = auStack_100;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
        }
        if (param_1[1] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if ((iVar3 < 0) || (param_1[0x21] <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
        }
        iVar2 = *param_1;
        puVar10 = (undefined4 *)(iVar7 + param_1[0x20]);
        puVar9 = local_40;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
        }
        if (param_1[1] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if ((iVar3 < 0) || (param_1[0x21] <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
        }
        iVar2 = *param_1;
        pfVar5 = (float *)(iVar7 + param_1[0x20]);
        pfVar11 = local_c0;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar11 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar11 = pfVar11 + 1;
        }
        local_1e0 = local_c0[0];
        uStack_1dc = local_40[1];
        uStack_1d8 = auStack_100[2];
        if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
        }
        if (param_1[1] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if ((iVar4 < 0) || (param_1[0x21] <= iVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
        }
        iVar2 = *param_1;
        puVar10 = (undefined4 *)(iVar4 * 0x20 + param_1[0x20]);
        puVar9 = local_a0;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____mesh_is_not_of_requeste_005ed940);
        }
        if (param_1[1] != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____vertices_were_not__yet__005ed910);
        }
        if ((iVar4 < 0) || (param_1[0x21] <= iVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____index__d_is_out_of_LVER_005ed8d8);
        }
        puVar10 = (undefined4 *)(iVar4 * 0x20 + param_1[0x20]);
        puVar9 = auStack_e0;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        pfVar5 = (float *)FUN_004d21e0(param_1,local_20,iVar4);
        fStack_1d4 = *pfVar5;
        uStack_1d0 = auStack_e0[1];
        uStack_1cc = local_a0[2];
        pfVar5 = (float *)FUN_004d0cf0(afStack_138,&local_1e0,&fStack_1ec);
        fStack_1c8 = *pfVar5;
        fStack_1c4 = pfVar5[1];
        fStack_1c0 = pfVar5[2];
        pfVar5 = (float *)FUN_004d0cf0(afStack_15c,&fStack_1d4,&fStack_1ec);
        fStack_1bc = *pfVar5;
        fStack_1b8 = pfVar5[1];
        fStack_1b4 = pfVar5[2];
        puVar10 = (undefined4 *)FUN_004d0cf0(afStack_144,&local_1e0,&fStack_1d4);
        uStack_1b0 = *puVar10;
        uStack_1ac = puVar10[1];
        uStack_1a8 = puVar10[2];
        pfVar5 = (float *)FUN_00406710(auStack_174,0,0,0);
        iVar2 = FUN_004d0d40(&fStack_1c8,pfVar5);
        if (iVar2 == 0) {
          fVar12 = (float10)FUN_0041e220();
          pfVar5 = (float *)FUN_00467850(afStack_150,&fStack_1c8,(float)SQRT(fVar12));
          fStack_198 = *pfVar5;
          fStack_194 = pfVar5[1];
          fStack_190 = pfVar5[2];
          fVar12 = (float10)FUN_0041e220();
          pfVar5 = (float *)FUN_00467850(afStack_168,&fStack_1bc,(float)SQRT(fVar12));
          fStack_1a4 = *pfVar5;
          fStack_1a0 = pfVar5[1];
          fStack_19c = pfVar5[2];
          pfVar5 = (float *)FUN_004d0d80(afStack_18c,&fStack_1a4,&fStack_198);
          fVar12 = (float10)FUN_0041e220();
          pfVar5 = (float *)FUN_00467850(afStack_180,pfVar5,(float)SQRT(fVar12));
        }
        else {
          pfVar5 = (float *)FUN_00406710(local_12c,0,0x3f800000,0);
        }
        iVar2 = iStack_1f0;
        local_200 = *pfVar5;
        local_1fc = pfVar5[1];
        local_1f8 = pfVar5[2];
        FUN_004d0c90((void *)(param_1[0x22] + iStack_1f0 * 0xc),&local_200);
        piVar6 = local_1f4;
        local_1f4[iVar2] = local_1f4[iVar2] + 1;
        FUN_004d0c90((void *)(param_1[0x22] + iVar3 * 0xc),&local_200);
        piVar6[iVar3] = piVar6[iVar3] + 1;
        FUN_004d0c90((void *)(param_1[0x22] + iVar4 * 0xc),&local_200);
        piVar6[iVar4] = piVar6[iVar4] + 1;
        iVar2 = (int)local_208 + 1;
        local_20c = local_20c + 6;
        local_208 = (int *)((int)local_208 + 3);
      } while (iVar2 < param_1[0x25]);
    }
    iVar2 = 0;
    if (0 < param_1[0x23]) {
      iVar3 = 0;
      local_208 = local_1f4;
      do {
        if (*local_208 != 0) {
          fVar1 = (float)*local_208;
          pfVar5 = (float *)FUN_00406710(afStack_180,fVar1,fVar1,fVar1);
          FUN_004d0cc0((void *)(iVar3 + param_1[0x22]),pfVar5);
          iVar4 = param_1[0x22];
          fVar12 = (float10)FUN_0041e220();
          puVar10 = (undefined4 *)
                    FUN_00467850(afStack_18c,(float *)(iVar3 + iVar4),(float)SQRT(fVar12));
          puVar9 = (undefined4 *)(iVar3 + param_1[0x22]);
          *puVar9 = *puVar10;
          puVar9[1] = puVar10[1];
          puVar9[2] = puVar10[2];
        }
        iVar2 = iVar2 + 1;
        local_208 = local_208 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar2 < param_1[0x23]);
    }
    FUN_00599079(local_1f4);
  }
  return;
}


