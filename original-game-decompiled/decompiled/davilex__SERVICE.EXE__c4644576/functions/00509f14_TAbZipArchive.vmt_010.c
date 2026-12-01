
/* ==== TAbZipArchive.vmt_010 @ 00509f14 ==== 
 * signature: undefined __register TAbZipArchive.vmt_010(int * param_1)
 * body: 00509f14-0050a199;0050a218-0050a326;0050a35b-0050a49c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_010(int *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_88;
  code *pcStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  code *pcStack_78;
  code *pcStack_74;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  undefined *local_3c;
  undefined4 *local_38;
  int local_34;
  char local_2d;
  int local_2c;
  ushort local_26;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  char local_9;
  int *local_8;
  
  puStack_5c = &stack0xfffffffc;
  local_38 = (undefined4 *)0x0;
  local_3c = (undefined *)0x0;
  pcStack_60 = thunk_FUN_0040391c;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  puVar2 = &stack0xfffffffc;
  local_8 = param_1;
  if ((char)param_1[0xf] != '\0') {
    puStack_68 = (undefined1 *)0x509f4d;
    iVar5 = FUN_00505f0c((int)param_1);
    uVar6 = extraout_ECX;
    if (-1 < iVar5 + -1) {
      local_18 = 0;
      local_34 = iVar5;
      do {
        puStack_68 = (undefined1 *)0x509f68;
        iVar5 = FUN_00509c4c((int)local_8,local_18);
        uVar6 = extraout_ECX_00;
        if (*(char *)(iVar5 + 8) != '\0') {
          puStack_68 = (undefined1 *)0x509f79;
          iVar5 = FUN_00509c4c((int)local_8,local_18);
          *(undefined1 *)(iVar5 + 8) = 1;
          uVar6 = extraout_ECX_01;
        }
        local_18 = local_18 + 1;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
    }
    *(undefined1 *)(local_8 + 7) = 0;
    puStack_68 = (undefined1 *)0x509f98;
    uVar6 = FUN_00502f18((int *)&DAT_00502720,'\x01',uVar6);
    puStack_68 = (undefined1 *)0x509f9d;
    FUN_00403954(uVar6);
    puVar2 = puStack_5c;
  }
  puStack_5c = puVar2;
  puStack_68 = (undefined1 *)0x509fa8;
  uVar3 = FUN_00503760((undefined *)local_8[1]);
  *(undefined1 *)((int)local_8 + 0x9d) = uVar3;
  puStack_68 = (undefined1 *)0x509fbc;
  local_2c = FUN_0050381c((undefined *)local_8[1]);
  if (*(char *)((int)local_8 + 0x9d) == '\0') {
    puStack_68 = (undefined1 *)0x509fe6;
    iVar5 = (**(code **)(*local_8 + 0x3c))();
    local_2d = 0 < iVar5;
    uVar6 = extraout_ECX_03;
    if ((bool)local_2d) {
      puStack_68 = (undefined1 *)0x509ffa;
      local_2c = (**(code **)(*local_8 + 0x3c))();
      uVar6 = extraout_ECX_04;
    }
  }
  else {
    puStack_68 = (undefined1 *)0x509fd6;
    iVar5 = FUN_004148f8((int *)local_8[0x10]);
    local_2d = iVar5 == 0;
    uVar6 = extraout_ECX_02;
  }
  if (local_2c < 1) {
    local_2c = 0x7fffffff;
  }
  puStack_68 = (undefined1 *)0x50a016;
  local_20 = FUN_005072e8((int *)&PTR_TAbVirtualMemoryStream_vmt_000_005072a4,'\x01',uVar6);
  pcStack_6c = thunk_FUN_0040391c;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  pcStack_74 = (code *)0x50a037;
  puStack_68 = &stack0xfffffffc;
  FUN_0050367c((char *)local_8[0x11],0,(int *)&local_3c);
  pcStack_74 = (code *)0x50a042;
  FUN_00409bb4(local_3c,(int *)&local_38);
  pcStack_74 = (code *)0x50a050;
  FUN_00403f2c(local_20 + 8,local_38);
  if ((char)local_8[0x29] == '\0') {
    uVar6 = extraout_ECX_05;
    if (local_2d != '\0') {
      pcStack_74 = (code *)0x50a08d;
      (**(code **)(*local_20 + 8))(local_20,&DAT_00524014,4);
      uVar6 = extraout_ECX_07;
    }
  }
  else {
    pcStack_74 = (code *)0x50a073;
    FUN_004149a0(local_20,(int *)local_8[0x10],local_8[0x2c]);
    uVar6 = extraout_ECX_06;
  }
  pcStack_74 = (code *)0x50a099;
  local_14 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',uVar6);
  pcStack_78 = thunk_FUN_0040391c;
  uStack_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_7c;
  iVar5 = local_8[0x28];
  *(undefined2 *)(iVar5 + 0x10) = 0;
  *(undefined2 *)(iVar5 + 0x12) = 0;
  local_26 = 0;
  puStack_80 = (undefined1 *)0x50a0cd;
  pcStack_74 = (code *)&stack0xfffffffc;
  iVar5 = FUN_004148dc(local_20);
  puStack_80 = (undefined1 *)0x50a0d7;
  iVar7 = FUN_00505f0c((int)local_8);
  if (-1 < iVar7 + -1) {
    local_18 = 0;
    local_34 = iVar7;
    do {
      puStack_80 = (undefined1 *)0x50a0f6;
      iVar7 = FUN_00509c4c((int)local_8,local_18);
      local_8[4] = iVar7;
      puStack_80 = (undefined1 *)0x50a107;
      iVar7 = FUN_00509c4c((int)local_8,local_18);
      if ((*(char *)(iVar7 + 8) == '\x01') || (*(char *)(iVar7 + 8) == '\x05')) {
        puStack_80 = (undefined1 *)0x50a121;
        iVar7 = FUN_00509c4c((int)local_8,local_18);
        puStack_80 = (undefined1 *)0x50a126;
        uVar6 = FUN_00508cf8(iVar7);
        puStack_80 = (undefined1 *)0x50a133;
        FUN_004148ec((int *)local_8[0x10],uVar6);
        puStack_80 = (undefined1 *)0x50a13e;
        iVar7 = FUN_00509c4c((int)local_8,local_18);
        puStack_80 = (undefined1 *)0x50a147;
        FUN_0050906c(iVar7,local_26);
        puStack_80 = (undefined1 *)0x50a152;
        iVar7 = FUN_00509c4c((int)local_8,local_18);
        puStack_80 = (undefined1 *)0x50a159;
        FUN_005091cc(iVar7,iVar5);
        puStack_80 = (undefined1 *)0x50a165;
        local_1c = FUN_0050816c((int *)&DAT_00507c88,'\x01',extraout_ECX_08);
        pcStack_84 = thunk_FUN_0040391c;
        uStack_88 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_88;
        puStack_80 = &stack0xfffffffc;
        FUN_005081d4((int)local_1c,local_8[0x10]);
        *in_FS_OFFSET = uStack_88;
        puStack_80 = &DAT_0050a1a1;
        pcStack_84 = (code *)0x50a199;
        FUN_004031bc(local_1c);
        return;
      }
      puStack_80 = (undefined1 *)0x50a223;
      iVar7 = FUN_00509c4c((int)local_8,local_18);
      if (*(char *)(iVar7 + 8) != '\x03') {
        puStack_80 = (undefined1 *)0x50a238;
        iVar7 = FUN_00509c4c((int)local_8,local_18);
        cVar4 = *(char *)(iVar7 + 8);
        if (((cVar4 == '\x02') || (cVar4 == '\x04')) || ((byte)(cVar4 - 6U) < 2)) {
          puStack_80 = (undefined1 *)0x50a258;
          iVar7 = FUN_00509c4c((int)local_8,local_18);
          puStack_80 = (undefined1 *)0x50a261;
          FUN_0050906c(iVar7,local_26);
          puStack_80 = (undefined1 *)0x50a26c;
          iVar7 = FUN_00509c4c((int)local_8,local_18);
          puStack_80 = (undefined1 *)0x50a273;
          FUN_005091cc(iVar7,iVar5);
          puStack_80 = (undefined1 *)0x50a27f;
          local_24 = FUN_005072e8((int *)&PTR_TAbVirtualMemoryStream_vmt_000_005072a4,'\x01',
                                  extraout_ECX_09);
          pcStack_84 = thunk_FUN_00403668;
          uStack_88 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_88;
          puStack_80 = &stack0xfffffffc;
          FUN_00403f2c(local_24 + 8,(undefined4 *)local_20[8]);
          iVar5 = FUN_00509c4c((int)local_8,local_18);
          if (*(char *)(iVar5 + 8) == '\a') {
            FUN_00509598((int)local_8,local_18,local_24);
          }
          else {
            FUN_00509554((int)local_8,local_18,local_24);
          }
          piVar8 = (int *)FUN_00509c4c((int)local_8,local_18);
          FUN_00508dc4(piVar8,(int)local_20);
          FUN_004149a0(local_20,local_24,0);
          *(short *)(local_8[0x28] + 0x10) = *(short *)(local_8[0x28] + 0x10) + 1;
          *(short *)(local_8[0x28] + 0x12) = *(short *)(local_8[0x28] + 0x12) + 1;
          iVar5 = FUN_00509c4c((int)local_8,local_18);
          FUN_00508fc8(iVar5,(int)local_14);
          *in_FS_OFFSET = uStack_88;
          puStack_80 = (undefined1 *)0x50a363;
          FUN_004031bc(local_24);
        }
      }
      puStack_80 = (undefined1 *)0x50a36e;
      iVar5 = FUN_00509c4c((int)local_8,local_18);
      puStack_80 = (undefined1 *)0x50a373;
      cVar4 = FUN_00508c44(iVar5);
      if (cVar4 == '\b') {
        puStack_80 = (undefined1 *)0x50a382;
        iVar5 = FUN_00509c4c((int)local_8,local_18);
        puStack_80 = (undefined1 *)0x50a387;
        uVar9 = FUN_00508c58(iVar5);
        if ((uVar9 & 8) == 0) goto LAB_0050a38b;
        bVar1 = 1;
      }
      else {
LAB_0050a38b:
        bVar1 = 0;
      }
      puStack_80 = (undefined1 *)0x50a39c;
      iVar5 = FUN_00509c4c((int)local_8,local_18);
      if ((bool)(*(char *)(iVar5 + 8) != '\x03' & bVar1)) {
        puStack_80 = (undefined1 *)0x50a3b2;
        piVar8 = (int *)FUN_00509c4c((int)local_8,local_18);
        puStack_80 = (undefined1 *)0x50a3ba;
        FUN_00508fd4(piVar8,local_20,extraout_ECX_10);
      }
      puStack_80 = (undefined1 *)0x50a3c2;
      iVar5 = FUN_00505f0c((int)local_8);
      puStack_80 = (undefined1 *)0x50a3d5;
      iVar5 = FUN_00504464((local_18 + 1) * 9,iVar5 * 10);
      puStack_80 = (undefined1 *)0x50a3e2;
      (**(code **)(*local_8 + 0x1c))(local_8,iVar5,&local_9);
      if (local_9 != '\0') {
        puStack_80 = (undefined1 *)0x50a3f4;
        uVar6 = FUN_00502be8((int *)&DAT_00502428,'\x01',extraout_ECX_11);
        puStack_80 = (undefined1 *)0x50a3f9;
        FUN_00403954(uVar6);
      }
      if (0 < local_2c) {
        puStack_80 = (undefined1 *)0x50a407;
        iVar5 = FUN_004148dc(local_20);
        local_26 = (ushort)(iVar5 / local_2c);
      }
      puStack_80 = (undefined1 *)0x50a417;
      iVar5 = FUN_004148dc(local_20);
      iVar5 = iVar5 - (uint)local_26 * local_2c;
      local_18 = local_18 + 1;
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  iVar7 = local_8[0x28];
  *(ushort *)(iVar7 + 0xe) = local_26;
  *(int *)(iVar7 + 0x18) = iVar5;
  puStack_80 = (undefined1 *)0x50a44c;
  FUN_004148ec(local_14,0);
  puStack_80 = (undefined1 *)0x50a454;
  iVar5 = FUN_004148f8(local_14);
  puStack_80 = (undefined1 *)0x50a461;
  FUN_004149a0(local_20,local_14,iVar5);
  puStack_80 = (undefined1 *)0x50a469;
  uVar6 = FUN_004148f8(local_14);
  iVar5 = local_8[0x28];
  *(undefined4 *)(iVar5 + 0x14) = uVar6;
  *(ushort *)(iVar5 + 0xc) = local_26;
  puStack_80 = (undefined1 *)0x50a487;
  FUN_00508ad4(iVar5,(int)local_20);
  *in_FS_OFFSET = uStack_7c;
  pcStack_74 = FUN_0050a4a4;
  pcStack_78 = (code *)0x50a49c;
  FUN_004031bc(local_14);
  return;
}


