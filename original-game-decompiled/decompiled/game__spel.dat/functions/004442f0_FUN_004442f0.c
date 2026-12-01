
/* ==== FUN_004442f0 @ 004442f0 ==== 
 * signature: undefined __cdecl FUN_004442f0(int param_1)
 * body: 004442f0-00444406;0044440a-00444a19;00444a1d-00444a58;00444a5c-00444a9f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00444407-00444409 00444a1a-00444a1c 00444a59-00444a5b
 */

void __cdecl FUN_004442f0(int param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  uint uStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  float *local_e4;
  float local_e0;
  float local_dc;
  float *local_d8;
  float local_d4;
  float local_d0;
  float *local_cc;
  undefined4 local_c8;
  float local_c4;
  float *local_c0;
  float local_bc;
  float local_b8;
  uint local_b4;
  int local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c [4];
  undefined4 local_6c [5];
  float afStack_58 [3];
  undefined4 auStack_4c [16];
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bb788;
  pvStack_c = ExceptionList;
  iVar8 = param_1 * 0xf0;
  ExceptionList = &pvStack_c;
  iVar4 = FUN_004acc00(iVar8 + DAT_00770c00);
  FUN_0047bc60(local_7c);
  local_4 = 0;
  FUN_0047b560(local_6c);
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar5 = FUN_004aaeb0(*(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00),
                       *(int *)(iVar8 + 0x34 + DAT_00770c00));
  if (iVar5 < 6) {
    local_b0 = *(int *)(iVar8 + 0x40 + DAT_00770c00) * 0xa9;
    iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(local_b0 + 4 + DAT_00795e80) * 9 + 4 + DAT_00795f18)
                             + *(int *)(local_b0 + 8 + DAT_00795e80) * 4) * 0x10 + DAT_00795ed0) *
            0xac;
    if (*(int *)(DAT_00796378 + 0x84 + iVar5) != 4) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Object___d__has_a_shado_005f3070);
    }
    local_b4 = *(uint *)(iVar8 + 0x4c + DAT_00770c00);
    uVar7 = ((local_b4 >> 0x10 & 0xff) + (local_b4 >> 8 & 0xff) + (local_b4 & 0xff)) / 3;
    uVar7 = ((uVar7 << 8 | uVar7) << 8 | uVar7) << 8 | uVar7;
    *(uint *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x10) = uVar7;
    *(uint *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x30) = uVar7;
    *(uint *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x50) = uVar7;
    *(uint *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x70) = uVar7;
    iVar4 = DAT_00796378 + iVar4 * 0xac;
    local_94 = *(float *)(iVar4 + 0x4c);
    local_90 = *(undefined4 *)(iVar4 + 0x50);
    local_8c = *(undefined4 *)(iVar4 + 0x54);
    local_88 = *(float *)(iVar4 + 0x40);
    local_84 = *(undefined4 *)(iVar4 + 0x44);
    local_80 = *(undefined4 *)(iVar4 + 0x48);
    local_ac = *(float *)(iVar4 + 0x10);
    local_a8 = *(undefined4 *)(iVar4 + 0x14);
    local_a4 = *(undefined4 *)(iVar4 + 0x18);
    local_a0 = *(float *)(iVar4 + 0x1c);
    local_9c = *(undefined4 *)(iVar4 + 0x20);
    local_98 = *(undefined4 *)(iVar4 + 0x24);
    puVar6 = (undefined4 *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
    puVar9 = auStack_4c;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar6 = (undefined4 *)FUN_00443470((float *)&local_cc,&local_94,(int)auStack_4c);
    pfVar1 = (float *)*puVar6;
    uVar2 = puVar6[1];
    local_b8 = (float)puVar6[2];
    local_c0 = pfVar1;
    puVar6 = (undefined4 *)FUN_00443470((float *)&local_cc,&local_88,(int)auStack_4c);
    local_d8 = (float *)*puVar6;
    local_d4 = (float)puVar6[1];
    local_d0 = (float)puVar6[2];
    puVar6 = (undefined4 *)FUN_00443470((float *)&local_cc,&local_ac,(int)auStack_4c);
    local_e4 = (float *)*puVar6;
    local_e0 = (float)puVar6[1];
    local_dc = (float)puVar6[2];
    puVar6 = (undefined4 *)FUN_00443470(afStack_58,&local_a0,(int)auStack_4c);
    local_cc = (float *)*puVar6;
    local_c8 = puVar6[1];
    local_c4 = (float)puVar6[2];
    uStack_f4 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar8 + 0x34 + DAT_00770c00),(float)pfVar1,uVar2
                             ,local_b8);
    FUN_004b3230(&uStack_f4,2,pfVar1,uVar2,local_b8,&iStack_e8,&iStack_ec,&iStack_f0);
    fVar10 = FUN_004b2550(DAT_00770cb0 + uStack_f4 * 0x994,(float)pfVar1,uVar2,local_b8,iStack_ec,
                          iStack_f0);
    fVar3 = local_d4;
    pfVar1 = local_d8;
    local_bc = (float)(fVar10 + (float10)1.0);
    uStack_f4 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar8 + 0x34 + DAT_00770c00),(float)local_d8,
                             local_d4,local_d0);
    FUN_004b3230(&uStack_f4,2,pfVar1,fVar3,local_d0,&iStack_e8,&iStack_ec,&iStack_f0);
    fVar10 = FUN_004b2550(DAT_00770cb0 + uStack_f4 * 0x994,(float)pfVar1,fVar3,local_d0,iStack_ec,
                          iStack_f0);
    fVar3 = local_e0;
    pfVar1 = local_e4;
    local_d4 = (float)(fVar10 + (float10)1.0);
    uStack_f4 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar8 + 0x34 + DAT_00770c00),(float)local_e4,
                             local_e0,local_dc);
    FUN_004b3230(&uStack_f4,2,pfVar1,fVar3,local_dc,&iStack_e8,&iStack_ec,&iStack_f0);
    fVar10 = FUN_004b2550(DAT_00770cb0 + uStack_f4 * 0x994,(float)pfVar1,fVar3,local_dc,iStack_ec,
                          iStack_f0);
    uVar2 = local_c8;
    pfVar1 = local_cc;
    local_e0 = (float)(fVar10 + (float10)1.0);
    uStack_f4 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar8 + 0x34 + DAT_00770c00),(float)local_cc,
                             local_c8,local_c4);
    fVar3 = local_c4;
    FUN_004b3230(&uStack_f4,2,pfVar1,uVar2,local_c4,&iStack_e8,&iStack_ec,&iStack_f0);
    fVar10 = FUN_004b2550(DAT_00770cb0 + uStack_f4 * 0x994,(float)pfVar1,uVar2,fVar3,iStack_ec,
                          iStack_f0);
    iVar4 = local_b0;
    **(undefined4 **)(DAT_00796378 + 0x80 + iVar5) = local_c0;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 4) = local_bc;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 8) = local_b8;
    *(float **)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x20) = local_d8;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x24) = local_d4;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x28) = local_d0;
    *(float **)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x40) = local_e4;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x44) = local_e0;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x48) = local_dc;
    *(float **)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x60) = pfVar1;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 100) = (float)(fVar10 + (float10)1.0);
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x68) = fVar3;
    puVar6 = &DAT_007962e8;
    puVar9 = (undefined4 *)(local_b0 + 0x10 + DAT_00795e80);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    if ((DAT_007566f0 == 0) || (DAT_00756680 == 0)) {
      *(undefined4 *)(local_b0 + 0xa5 + DAT_00795e80) = 0;
    }
    else {
      *(undefined4 *)(local_b0 + 0xa5 + DAT_00795e80) = 1;
    }
    if (DAT_007566f0 != 0) {
      (**(code **)(*DAT_00796264 + 0x5c))
                (DAT_00796264,0x13,
                 *(undefined4 *)(&DAT_00604ef0 + *(int *)(local_b0 + 0xa5 + DAT_00795e80) * 8));
      (**(code **)(*DAT_00796264 + 0x5c))
                (DAT_00796264,0x14,
                 *(undefined4 *)(&DAT_00604ef4 + *(int *)(iVar4 + 0xa5 + DAT_00795e80) * 8));
    }
    iVar5 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x2f,1);
    if (iVar5 != 0) {
      FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____ZBUFFER__error_setting_005f30d0);
    }
    FUN_004c12a0(iVar4 + DAT_00795e80);
    iVar4 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x2f,0);
    if (iVar4 != 0) {
      FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____ZBUFFER__error_setting_005f3128);
    }
  }
  local_4 = local_4 & 0xffffff00;
  FUN_0047b580(local_6c);
  local_4 = 0xffffffff;
  FUN_0047bc80(local_7c);
  ExceptionList = pvStack_c;
  return;
}


