
/* ==== FUN_004442e1 @ 004442e1 ==== 
 * signature: undefined __stdcall FUN_004442e1(int param_1)
 * body: 004442e1-004442ef
 */

void FUN_004442e1(int param_1)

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
  float *pfStack_e4;
  float fStack_e0;
  float fStack_dc;
  float *pfStack_d8;
  float fStack_d4;
  float fStack_d0;
  float *pfStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  float *pfStack_c0;
  float fStack_bc;
  float fStack_b8;
  uint uStack_b4;
  int iStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 auStack_7c [4];
  undefined4 auStack_6c [5];
  float afStack_58 [3];
  undefined4 auStack_4c [16];
  void *pvStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb788;
  pvStack_c = ExceptionList;
  iVar8 = param_1 * 0xf0;
  ExceptionList = &pvStack_c;
  iVar4 = FUN_004acc00(iVar8 + DAT_00770c00);
  FUN_0047bc60(auStack_7c);
  uStack_4 = 0;
  FUN_0047b560(auStack_6c);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  iVar5 = FUN_004aaeb0(*(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00),
                       *(int *)(iVar8 + 0x34 + DAT_00770c00));
  if (iVar5 < 6) {
    iStack_b0 = *(int *)(iVar8 + 0x40 + DAT_00770c00) * 0xa9;
    iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(iStack_b0 + 4 + DAT_00795e80) * 9 + 4 + DAT_00795f18
                                      ) + *(int *)(iStack_b0 + 8 + DAT_00795e80) * 4) * 0x10 +
                    DAT_00795ed0) * 0xac;
    if (*(int *)(DAT_00796378 + 0x84 + iVar5) != 4) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Object___d__has_a_shado_005f3070);
    }
    uStack_b4 = *(uint *)(iVar8 + 0x4c + DAT_00770c00);
    uVar7 = ((uStack_b4 >> 0x10 & 0xff) + (uStack_b4 >> 8 & 0xff) + (uStack_b4 & 0xff)) / 3;
    uVar7 = ((uVar7 << 8 | uVar7) << 8 | uVar7) << 8 | uVar7;
    *(uint *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x10) = uVar7;
    *(uint *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x30) = uVar7;
    *(uint *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x50) = uVar7;
    *(uint *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x70) = uVar7;
    iVar4 = DAT_00796378 + iVar4 * 0xac;
    fStack_94 = *(float *)(iVar4 + 0x4c);
    uStack_90 = *(undefined4 *)(iVar4 + 0x50);
    uStack_8c = *(undefined4 *)(iVar4 + 0x54);
    fStack_88 = *(float *)(iVar4 + 0x40);
    uStack_84 = *(undefined4 *)(iVar4 + 0x44);
    uStack_80 = *(undefined4 *)(iVar4 + 0x48);
    fStack_ac = *(float *)(iVar4 + 0x10);
    uStack_a8 = *(undefined4 *)(iVar4 + 0x14);
    uStack_a4 = *(undefined4 *)(iVar4 + 0x18);
    fStack_a0 = *(float *)(iVar4 + 0x1c);
    uStack_9c = *(undefined4 *)(iVar4 + 0x20);
    uStack_98 = *(undefined4 *)(iVar4 + 0x24);
    puVar6 = (undefined4 *)(DAT_00795e80 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
    puVar9 = auStack_4c;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar6 = (undefined4 *)FUN_00443470((float *)&pfStack_cc,&fStack_94,(int)auStack_4c);
    pfVar1 = (float *)*puVar6;
    uVar2 = puVar6[1];
    fStack_b8 = (float)puVar6[2];
    pfStack_c0 = pfVar1;
    puVar6 = (undefined4 *)FUN_00443470((float *)&pfStack_cc,&fStack_88,(int)auStack_4c);
    pfStack_d8 = (float *)*puVar6;
    fStack_d4 = (float)puVar6[1];
    fStack_d0 = (float)puVar6[2];
    puVar6 = (undefined4 *)FUN_00443470((float *)&pfStack_cc,&fStack_ac,(int)auStack_4c);
    pfStack_e4 = (float *)*puVar6;
    fStack_e0 = (float)puVar6[1];
    fStack_dc = (float)puVar6[2];
    puVar6 = (undefined4 *)FUN_00443470(afStack_58,&fStack_a0,(int)auStack_4c);
    pfStack_cc = (float *)*puVar6;
    uStack_c8 = puVar6[1];
    fStack_c4 = (float)puVar6[2];
    uStack_f4 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar8 + 0x34 + DAT_00770c00),(float)pfVar1,uVar2
                             ,fStack_b8);
    FUN_004b3230(&uStack_f4,2,pfVar1,uVar2,fStack_b8,&iStack_e8,&iStack_ec,&iStack_f0);
    fVar10 = FUN_004b2550(DAT_00770cb0 + uStack_f4 * 0x994,(float)pfVar1,uVar2,fStack_b8,iStack_ec,
                          iStack_f0);
    fVar3 = fStack_d4;
    pfVar1 = pfStack_d8;
    fStack_bc = (float)(fVar10 + (float10)1.0);
    uStack_f4 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar8 + 0x34 + DAT_00770c00),(float)pfStack_d8,
                             fStack_d4,fStack_d0);
    FUN_004b3230(&uStack_f4,2,pfVar1,fVar3,fStack_d0,&iStack_e8,&iStack_ec,&iStack_f0);
    fVar10 = FUN_004b2550(DAT_00770cb0 + uStack_f4 * 0x994,(float)pfVar1,fVar3,fStack_d0,iStack_ec,
                          iStack_f0);
    fVar3 = fStack_e0;
    pfVar1 = pfStack_e4;
    fStack_d4 = (float)(fVar10 + (float10)1.0);
    uStack_f4 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar8 + 0x34 + DAT_00770c00),(float)pfStack_e4,
                             fStack_e0,fStack_dc);
    FUN_004b3230(&uStack_f4,2,pfVar1,fVar3,fStack_dc,&iStack_e8,&iStack_ec,&iStack_f0);
    fVar10 = FUN_004b2550(DAT_00770cb0 + uStack_f4 * 0x994,(float)pfVar1,fVar3,fStack_dc,iStack_ec,
                          iStack_f0);
    uVar2 = uStack_c8;
    pfVar1 = pfStack_cc;
    fStack_e0 = (float)(fVar10 + (float10)1.0);
    uStack_f4 = FUN_004b4c50(&DAT_00770000,*(int *)(iVar8 + 0x34 + DAT_00770c00),(float)pfStack_cc,
                             uStack_c8,fStack_c4);
    fVar3 = fStack_c4;
    FUN_004b3230(&uStack_f4,2,pfVar1,uVar2,fStack_c4,&iStack_e8,&iStack_ec,&iStack_f0);
    fVar10 = FUN_004b2550(DAT_00770cb0 + uStack_f4 * 0x994,(float)pfVar1,uVar2,fVar3,iStack_ec,
                          iStack_f0);
    iVar4 = iStack_b0;
    **(undefined4 **)(DAT_00796378 + 0x80 + iVar5) = pfStack_c0;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 4) = fStack_bc;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 8) = fStack_b8;
    *(float **)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x20) = pfStack_d8;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x24) = fStack_d4;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x28) = fStack_d0;
    *(float **)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x40) = pfStack_e4;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x44) = fStack_e0;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x48) = fStack_dc;
    *(float **)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x60) = pfVar1;
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 100) = (float)(fVar10 + (float10)1.0);
    *(float *)(*(int *)(DAT_00796378 + 0x80 + iVar5) + 0x68) = fVar3;
    puVar6 = &DAT_007962e8;
    puVar9 = (undefined4 *)(iStack_b0 + 0x10 + DAT_00795e80);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    if ((DAT_007566f0 == 0) || (DAT_00756680 == 0)) {
      *(undefined4 *)(iStack_b0 + 0xa5 + DAT_00795e80) = 0;
    }
    else {
      *(undefined4 *)(iStack_b0 + 0xa5 + DAT_00795e80) = 1;
    }
    if (DAT_007566f0 != 0) {
      (**(code **)(*DAT_00796264 + 0x5c))
                (DAT_00796264,0x13,
                 *(undefined4 *)(&DAT_00604ef0 + *(int *)(iStack_b0 + 0xa5 + DAT_00795e80) * 8));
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
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_0047b580(auStack_6c);
  uStack_4 = 0xffffffff;
  FUN_0047bc80(auStack_7c);
  ExceptionList = pvStack_c;
  return;
}


