
/* ==== TSystemInfo.vmt_004 @ 004e0358 ==== 
 * signature: undefined TSystemInfo.vmt_004(void)
 * body: 004e0358-004e0e41
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSystemInfo_vmt_004(int param_1)

{
  bool bVar1;
  undefined **ppuVar2;
  uint uVar3;
  int iVar4;
  int *in_FS_OFFSET;
  int iStackY_120;
  undefined1 auStackY_11c [4];
  undefined4 uStackY_118;
  int iStackY_114;
  undefined1 auStackY_110 [4];
  undefined4 uStackY_10c;
  int iStackY_108;
  undefined4 uStackY_104;
  int iStackY_100;
  undefined1 auStackY_fc [4];
  undefined4 uStackY_f8;
  int iStackY_f4;
  undefined1 auStackY_f0 [4];
  undefined4 uStackY_ec;
  int iStackY_e8;
  undefined1 auStackY_e4 [4];
  undefined4 uStackY_e0;
  int iStackY_dc;
  undefined1 auStackY_d8 [4];
  undefined4 uStackY_d4;
  int iStackY_d0;
  int iStackY_cc;
  undefined4 uStackY_c8;
  int iStackY_c4;
  int iStackY_c0;
  undefined4 uStackY_bc;
  int iStackY_b8;
  undefined4 uStackY_b4;
  int iStackY_b0;
  undefined4 uStackY_ac;
  int iStackY_a8;
  undefined4 uStackY_a4;
  int iStackY_a0;
  undefined4 uStackY_9c;
  int iStackY_98;
  undefined4 uStackY_94;
  int iStackY_90;
  undefined4 uStackY_8c;
  int iStackY_88;
  undefined1 auStackY_84 [4];
  undefined4 uStackY_80;
  int iStackY_7c;
  undefined1 auStackY_78 [4];
  undefined4 uStackY_74;
  int iStackY_70;
  int iStackY_6c;
  undefined1 auStackY_68 [4];
  undefined4 uStackY_64;
  int iStackY_60;
  undefined4 uStackY_5c;
  int iStackY_58;
  undefined4 uStackY_54;
  int iStackY_50;
  undefined4 uStackY_4c;
  int iStackY_48;
  undefined4 uStackY_44;
  int iStackY_40;
  undefined4 uStackY_3c;
  undefined *puStackY_38;
  undefined1 uStackY_34;
  undefined *puStackY_30;
  undefined4 uStackY_2c;
  undefined **ppuStackY_28;
  code **ppcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_10;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iVar4 = 0x23;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pcStack_1c = thunk_FUN_0040391c;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  ppcVar5 = &pcStack_1c;
  ppuStackY_28 = (undefined **)0x4e0396;
  FUN_004065fc(&PTR_DAT_004e02b8,&iStack_20);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e03cd;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x24),&puStackY_38,2,
               CONCAT31((int3)((uint)ppcVar5 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),pcStack_1c);
  puVar6 = &uStackY_3c;
  ppuStackY_28 = (undefined **)0x4e03ec;
  FUN_004065fc(&PTR_DAT_004e02c0,&iStackY_40);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e0423;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x28),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_3c);
  puVar6 = &uStackY_44;
  ppuStackY_28 = (undefined **)0x4e0442;
  FUN_004065fc(&PTR_DAT_004e02c8,&iStackY_48);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e0479;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x2c),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_44);
  puVar6 = &uStackY_4c;
  ppuStackY_28 = (undefined **)0x4e0498;
  FUN_004065fc(&PTR_DAT_004e02d0,&iStackY_50);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e04cf;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x3c),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_4c);
  puVar6 = &uStackY_54;
  ppuStackY_28 = (undefined **)0x4e04ee;
  FUN_004065fc(&PTR_DAT_004e02d8,&iStackY_58);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e0525;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x5c),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_54);
  puVar6 = &uStackY_5c;
  ppuStackY_28 = (undefined **)0x4e0544;
  FUN_004065fc(&PTR_DAT_004e02e0,&iStackY_60);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e057b;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x58),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_5c);
  puVar6 = &uStackY_64;
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
  ppuStackY_28 = (undefined **)0x4e05b5;
  (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),0,auStackY_68);
  uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
  ppuStackY_28 = &puStackY_38;
  uStackY_2c = 0x4e05d0;
  FUN_004065fc(&PTR_DAT_004e02e8,&iStackY_6c);
  ppuVar2 = ppuStackY_28;
  ppuStackY_28 = (undefined **)0x4e05de;
  FUN_0040a7a0(iStackY_6c,ppuVar2,2,uVar7);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_64);
  (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),1,&iStackY_70);
  if (iStackY_70 != 0) {
    puVar6 = &uStackY_74;
    puStackY_38 = &DAT_004e0e5c;
    uStackY_34 = 0xb;
    puStackY_30 = &DAT_004e0e6c;
    uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
    ppuStackY_28 = (undefined **)0x4e0634;
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),1,auStackY_78);
    uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
    ppuStackY_28 = &puStackY_38;
    uStackY_2c = 0x4e064f;
    FUN_004065fc(&PTR_DAT_004e0350,&iStackY_7c);
    ppuVar2 = ppuStackY_28;
    ppuStackY_28 = (undefined **)0x4e065d;
    FUN_0040a7a0(iStackY_7c,ppuVar2,2,uVar7);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_74);
  }
  puVar6 = &uStackY_80;
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
  ppuStackY_28 = (undefined **)0x4e069a;
  (**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30),2,auStackY_84);
  uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
  ppuStackY_28 = &puStackY_38;
  uStackY_2c = 0x4e06b8;
  FUN_004065fc(&PTR_DAT_004e0350,&iStackY_88);
  ppuVar2 = ppuStackY_28;
  ppuStackY_28 = (undefined **)0x4e06c9;
  FUN_0040a7a0(iStackY_88,ppuVar2,2,uVar7);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_80);
  puVar6 = &uStackY_8c;
  ppuStackY_28 = (undefined **)0x4e06ee;
  FUN_004065fc(&PTR_DAT_004e02f0,&iStackY_90);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e0728;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x38),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_8c);
  puVar6 = &uStackY_94;
  ppuStackY_28 = (undefined **)0x4e0750;
  FUN_004065fc(&PTR_DAT_004e02f8,&iStackY_98);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e078a;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x40),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_94);
  puVar6 = &uStackY_9c;
  ppuStackY_28 = (undefined **)0x4e07b2;
  FUN_004065fc(&PTR_DAT_004e0300,&iStackY_a0);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e07ec;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x44),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_9c);
  puVar6 = &uStackY_a4;
  ppuStackY_28 = (undefined **)0x4e0814;
  FUN_004065fc(&PTR_DAT_004e0308,&iStackY_a8);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e084e;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x48),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_a4);
  puVar6 = &uStackY_ac;
  ppuStackY_28 = (undefined **)0x4e0876;
  FUN_004065fc(&PTR_DAT_004e0310,&iStackY_b0);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e08b0;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x4c),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_ac);
  puVar6 = &uStackY_b4;
  ppuStackY_28 = (undefined **)0x4e08d8;
  FUN_004065fc(&PTR_DAT_004e0318,&iStackY_b8);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c._0_1_ = 0xb;
  ppuStackY_28 = (undefined **)0x4e0912;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x50),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_b4);
  if (*(int *)PTR_DAT_00524708 == 2) {
    bVar1 = true;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x14))();
    uVar3 = iVar4 - 1;
    if (SBORROW4(iVar4,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if (-1 < (int)uVar3) {
      pcStack_18 = (code *)(uVar3 + 1);
      iStack_10 = 0;
      do {
        if (bVar1) {
          puVar6 = &uStackY_d4;
          puStackY_38 = &DAT_004e0e5c;
          uStackY_34 = 0xb;
          puStackY_30 = &DAT_004e0e6c;
          uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
          ppuStackY_28 = (undefined **)0x4e0a81;
          (**(code **)(**(int **)(param_1 + 0x6c) + 0xc))
                    (*(int **)(param_1 + 0x6c),iStack_10,auStackY_d8);
          uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
          ppuStackY_28 = &puStackY_38;
          uStackY_2c._0_1_ = 0xa2;
          uStackY_2c._1_3_ = 0x4e0a;
          FUN_004065fc(&PTR_DAT_004e0328,&iStackY_dc);
          ppuVar2 = ppuStackY_28;
          ppuStackY_28 = (undefined **)0x4e0ab3;
          FUN_0040a7a0(iStackY_dc,ppuVar2,2,uVar7);
          (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_d4);
          bVar1 = false;
        }
        else {
          puVar6 = &uStackY_e0;
          puStackY_38 = &DAT_004e0e5c;
          uStackY_34 = 0xb;
          puStackY_30 = &DAT_004e0e6c;
          uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
          ppuStackY_28 = (undefined **)0x4e0afd;
          (**(code **)(**(int **)(param_1 + 0x6c) + 0xc))
                    (*(int **)(param_1 + 0x6c),iStack_10,auStackY_e4);
          uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
          ppuStackY_28 = &puStackY_38;
          uStackY_2c._0_1_ = 0x1e;
          uStackY_2c._1_3_ = 0x4e0b;
          FUN_004065fc(&PTR_DAT_004e0350,&iStackY_e8);
          ppuVar2 = ppuStackY_28;
          ppuStackY_28 = (undefined **)0x4e0b2f;
          FUN_0040a7a0(iStackY_e8,ppuVar2,2,uVar7);
          (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_e0);
        }
        iStack_10 = iStack_10 + 1;
        pcStack_18 = pcStack_18 + -1;
      } while (pcStack_18 != (code *)0x0);
    }
  }
  else {
    puVar6 = &uStackY_bc;
    puStackY_38 = &DAT_004e0e5c;
    uStackY_34 = 0xb;
    puStackY_30 = &DAT_004e0e6c;
    uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
    ppuStackY_28 = (undefined **)0x4e0961;
    FUN_004d0634(*(char *)(param_1 + 100),&iStackY_c0);
    uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
    ppuStackY_28 = &puStackY_38;
    uStackY_2c = 0x4e0982;
    FUN_004065fc(&PTR_DAT_004e0320,&iStackY_c4);
    ppuVar2 = ppuStackY_28;
    ppuStackY_28 = (undefined **)0x4e0993;
    FUN_0040a7a0(iStackY_c4,ppuVar2,2,uVar7);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_bc);
    puVar6 = &uStackY_c8;
    puStackY_38 = &DAT_004e0e5c;
    uStackY_34 = 0xb;
    puStackY_30 = &DAT_004e0e6c;
    uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
    ppuStackY_28 = (undefined **)0x4e09d4;
    FUN_004d0634(*(char *)(param_1 + 0x65),&iStackY_cc);
    uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
    ppuStackY_28 = &puStackY_38;
    uStackY_2c._0_1_ = 0xf5;
    uStackY_2c._1_3_ = 0x4e09;
    FUN_004065fc(&PTR_DAT_004e0338,&iStackY_d0);
    ppuVar2 = ppuStackY_28;
    ppuStackY_28 = (undefined **)0x4e0a06;
    FUN_0040a7a0(iStackY_d0,ppuVar2,2,uVar7);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_c8);
  }
  bVar1 = true;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))();
  uVar3 = iVar4 - 1;
  if (SBORROW4(iVar4,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    pcStack_18 = (code *)(uVar3 + 1);
    iStack_10 = 0;
    do {
      if (bVar1) {
        puVar6 = &uStackY_ec;
        puStackY_38 = &DAT_004e0e5c;
        uStackY_34 = 0xb;
        puStackY_30 = &DAT_004e0e6c;
        uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
        ppuStackY_28 = (undefined **)0x4e0bb1;
        (**(code **)(**(int **)(param_1 + 0x70) + 0xc))
                  (*(int **)(param_1 + 0x70),iStack_10,auStackY_f0);
        uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
        ppuStackY_28 = &puStackY_38;
        uStackY_2c._0_1_ = 0xd2;
        uStackY_2c._1_3_ = 0x4e0b;
        FUN_004065fc(&PTR_DAT_004e0330,&iStackY_f4);
        ppuVar2 = ppuStackY_28;
        ppuStackY_28 = (undefined **)0x4e0be3;
        FUN_0040a7a0(iStackY_f4,ppuVar2,2,uVar7);
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_ec);
        bVar1 = false;
      }
      else {
        puVar6 = &uStackY_f8;
        puStackY_38 = &DAT_004e0e5c;
        uStackY_34 = 0xb;
        puStackY_30 = &DAT_004e0e6c;
        uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
        ppuStackY_28 = (undefined **)0x4e0c2d;
        (**(code **)(**(int **)(param_1 + 0x70) + 0xc))
                  (*(int **)(param_1 + 0x70),iStack_10,auStackY_fc);
        uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
        ppuStackY_28 = &puStackY_38;
        uStackY_2c._0_1_ = 0x4e;
        uStackY_2c._1_3_ = 0x4e0c;
        FUN_004065fc(&PTR_DAT_004e0350,&iStackY_100);
        ppuVar2 = ppuStackY_28;
        ppuStackY_28 = (undefined **)0x4e0c5f;
        FUN_0040a7a0(iStackY_100,ppuVar2,2,uVar7);
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_f8);
      }
      iStack_10 = iStack_10 + 1;
      pcStack_18 = pcStack_18 + -1;
    } while (pcStack_18 != (code *)0x0);
  }
  puVar6 = &uStackY_104;
  ppuStackY_28 = (undefined **)0x4e0c93;
  FUN_004065fc(&PTR_DAT_004e0340,&iStackY_108);
  puStackY_38 = &DAT_004e0e5c;
  uStackY_34 = 0xb;
  puStackY_30 = &DAT_004e0e6c;
  uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
  ppuStackY_28 = (undefined **)0x4e0ccd;
  FUN_0040a7a0(*(undefined4 *)(param_1 + 0x60),&puStackY_38,2,
               CONCAT31((int3)((uint)puVar6 >> 8),0xb));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_104);
  bVar1 = true;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x68) + 0x14))();
  uVar3 = iVar4 - 1;
  if (SBORROW4(iVar4,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    pcStack_18 = (code *)(uVar3 + 1);
    iStack_10 = 0;
    do {
      if (bVar1) {
        puVar6 = &uStackY_10c;
        puStackY_38 = &DAT_004e0e5c;
        uStackY_34 = 0xb;
        puStackY_30 = &DAT_004e0e6c;
        uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
        ppuStackY_28 = (undefined **)0x4e0d43;
        (**(code **)(**(int **)(param_1 + 0x68) + 0xc))
                  (*(int **)(param_1 + 0x68),iStack_10,auStackY_110);
        uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
        ppuStackY_28 = &puStackY_38;
        uStackY_2c = 0x4e0d64;
        FUN_004065fc(&PTR_DAT_004e0348,&iStackY_114);
        ppuVar2 = ppuStackY_28;
        ppuStackY_28 = (undefined **)0x4e0d75;
        FUN_0040a7a0(iStackY_114,ppuVar2,2,uVar7);
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_10c);
        bVar1 = false;
      }
      else {
        puVar6 = &uStackY_118;
        puStackY_38 = &DAT_004e0e5c;
        uStackY_34 = 0xb;
        puStackY_30 = &DAT_004e0e6c;
        uStackY_2c = CONCAT31(uStackY_2c._1_3_,0xb);
        ppuStackY_28 = (undefined **)0x4e0dbf;
        (**(code **)(**(int **)(param_1 + 0x68) + 0xc))
                  (*(int **)(param_1 + 0x68),iStack_10,auStackY_11c);
        uVar7 = CONCAT31((int3)((uint)puVar6 >> 8),0xb);
        ppuStackY_28 = &puStackY_38;
        uStackY_2c = 0x4e0de0;
        FUN_004065fc(&PTR_DAT_004e0350,&iStackY_120);
        ppuVar2 = ppuStackY_28;
        ppuStackY_28 = (undefined **)0x4e0df1;
        FUN_0040a7a0(iStackY_120,ppuVar2,2,uVar7);
        (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(*(int **)(param_1 + 0x20),uStackY_118);
      }
      iStack_10 = iStack_10 + 1;
      pcStack_18 = (code *)((int)pcStack_18 + -1);
    } while (pcStack_18 != (code *)0x0);
  }
  *in_FS_OFFSET = iStack_20;
  pcStack_18 = FUN_004e0e49;
  pcStack_1c = (code *)0x4e0e34;
  FUN_00403efc(&iStackY_120,0x3a);
  pcStack_1c = (code *)0x4e0e41;
  FUN_00403efc(&iStack_20,2);
  return;
}


