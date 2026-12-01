
/* ==== FUN_004cd9ac @ 004cd9ac ==== 
 * signature: undefined FUN_004cd9ac(void)
 * body: 004cd9ac-004ce0da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cd9ac(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  int iStackY_128;
  int iStackY_124;
  undefined4 uStackY_120;
  int iStackY_11c;
  int iStackY_118;
  undefined4 uStackY_114;
  int iStackY_110;
  int iStackY_10c;
  int iStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 *puStackY_fc;
  int iStackY_f8;
  undefined4 uStackY_f4;
  undefined4 uStackY_f0;
  int iStackY_ec;
  int iStackY_e8;
  int iStackY_e4;
  undefined1 uStackY_e0;
  int iStackY_dc;
  undefined1 uStackY_d8;
  undefined4 uStackY_d4;
  undefined1 uStackY_d0;
  undefined4 uStackY_cc;
  undefined1 uStackY_c8;
  int iStackY_c4;
  int iStackY_c0;
  int iStackY_bc;
  undefined4 uStackY_b8;
  int iStackY_b4;
  int iStackY_b0;
  undefined4 uStackY_ac;
  int iStackY_a8;
  int iStackY_a4;
  int iStackY_a0;
  undefined4 uStackY_9c;
  int iStackY_98;
  int iStackY_94;
  int iStackY_90;
  int iStackY_8c;
  undefined1 uStackY_88;
  int iStackY_84;
  undefined1 uStackY_80;
  int iStackY_7c;
  undefined1 uStackY_78;
  int iStackY_74;
  int iStackY_70;
  undefined4 uStackY_6c;
  int iStackY_68;
  int iStackY_64;
  undefined4 uStackY_60;
  int iStackY_5c;
  int iStackY_58;
  undefined4 uStackY_54;
  int iStackY_50;
  int iStackY_4c;
  undefined4 uStackY_48;
  int iStackY_44;
  int iStackY_40;
  undefined4 uStackY_3c;
  int iStackY_38;
  int iStackY_34;
  undefined1 uStackY_30;
  int iStackY_2c;
  undefined4 uStackY_28;
  int *piStackY_24;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0x24;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  puStack_18 = &UNK_004ce0db;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piStackY_24 = (int *)0x4cd9e1;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_004065fc((undefined4 *)&UNK_004cd93c,(int *)&piStackY_24);
  piVar3 = piStackY_24;
  uStack_1c._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cd9f6;
  FUN_004e733c(iStack_c,&uStackY_28);
  puStack_18 = (undefined *)uStackY_28;
  puStack_14._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cda12;
  FUN_0040a7a0("\\par \\pard\\tx2272\\plain\\f3\\fs32\\cf0\\b %s:\\tab %s\\plain\\f3\\fs32\\cf0 ",
               &stack0xffffffe0,1,piVar3);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,iStack_10);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,&UNK_004ce13c);
  piVar3 = &iStackY_2c;
  piStackY_24 = (int *)0x4cda3b;
  FUN_004065fc((undefined4 *)&UNK_004cd944,&iStackY_38);
  iStackY_34 = iStackY_38;
  uStackY_30 = 0xb;
  piStackY_24 = (int *)0x4cda54;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0 ",&iStackY_34,0,piVar3);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,iStackY_2c);
  piStackY_24 = (int *)0x4cda70;
  FUN_004065fc((undefined4 *)&UNK_004cd94c,&iStackY_40);
  uStack_1c._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cda88;
  FUN_00498668(*(int **)(iStack_c + 0x3c),&iStackY_44);
  puStack_18 = (undefined *)iStackY_44;
  puStack_14._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdaa4;
  FUN_0040a7a0("\\par   %s:\\tab %s",&stack0xffffffe0,1,iStackY_40);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_3c);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,&UNK_004ce1b4);
  piStackY_24 = (int *)0x4cdacd;
  FUN_004065fc((undefined4 *)&UNK_004cd954,&iStackY_4c);
  uStack_1c._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdae5;
  FUN_00498668(*(int **)(iStack_c + 0x1c),&iStackY_50);
  puStack_18 = (undefined *)iStackY_50;
  puStack_14._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdb01;
  FUN_0040a7a0("\\par   %s:\\tab %s",&stack0xffffffe0,1,iStackY_4c);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_48);
  piStackY_24 = (int *)0x4cdb1d;
  FUN_004065fc((undefined4 *)&UNK_004cd95c,&iStackY_58);
  uStack_1c._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdb35;
  FUN_00498668(*(int **)(iStack_c + 0x20),&iStackY_5c);
  puStack_18 = (undefined *)iStackY_5c;
  puStack_14._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdb51;
  FUN_0040a7a0("\\par   %s:\\tab %s",&stack0xffffffe0,1,iStackY_58);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_54);
  piStackY_24 = (int *)0x4cdb6d;
  FUN_004065fc((undefined4 *)&UNK_004cd964,&iStackY_64);
  uStack_1c._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdb85;
  FUN_00498668(*(int **)(iStack_c + 0x24),&iStackY_68);
  puStack_18 = (undefined *)iStackY_68;
  puStack_14._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdba1;
  FUN_0040a7a0("\\par   %s:\\tab %s",&stack0xffffffe0,1,iStackY_64);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_60);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,&UNK_004ce1b4);
  puVar4 = &uStackY_6c;
  piStackY_24 = (int *)0x4cdbca;
  FUN_004065fc((undefined4 *)&UNK_004cd96c,&iStackY_70);
  iStackY_34 = iStackY_70;
  uStackY_30 = 0xb;
  piStackY_24 = (int *)0x4cdbe3;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0 ",&iStackY_34,0,puVar4);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_6c);
  piVar3 = &iStackY_74;
  piStackY_24 = (int *)0x4cdc02;
  FUN_004065fc((undefined4 *)&UNK_004cd97c,&iStackY_90);
  iStackY_8c = iStackY_90;
  uStackY_88 = 0xb;
  piStackY_24 = (int *)0x4cdc26;
  FUN_00498668(*(int **)(iStack_c + 0x28),&iStackY_94);
  iStackY_84 = iStackY_94;
  uStackY_80 = 0xb;
  piStackY_24 = (int *)0x4cdc44;
  FUN_00498668(*(int **)(iStack_c + 0x2c),&iStackY_98);
  iStackY_7c = iStackY_98;
  uStackY_78 = 0xb;
  piStackY_24 = (int *)0x4cdc66;
  FUN_0040a7a0("\\par   %s\\tab %s %s",&iStackY_8c,2,piVar3);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,iStackY_74);
  puVar4 = &uStackY_9c;
  piStackY_24 = (int *)0x4cdc88;
  FUN_004065fc((undefined4 *)&UNK_004cd974,&iStackY_a0);
  iStackY_8c = iStackY_a0;
  uStackY_88 = 0xb;
  piStackY_24 = (int *)0x4cdcac;
  FUN_00498668(*(int **)(iStack_c + 0x30),&iStackY_a4);
  iStackY_84 = iStackY_a4;
  uStackY_80 = 0xb;
  piStackY_24 = (int *)0x4cdcca;
  FUN_00498668(*(int **)(iStack_c + 0x34),&iStackY_a8);
  iStackY_7c = iStackY_a8;
  uStackY_78 = 0xb;
  piStackY_24 = (int *)0x4cdcec;
  FUN_0040a7a0("\\par   %s\\tab %s  %s",&iStackY_8c,2,puVar4);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_9c);
  piStackY_24 = (int *)0x4cdd11;
  FUN_004065fc((undefined4 *)&UNK_004cd984,&iStackY_b0);
  uStack_1c._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdd2f;
  FUN_00498668(*(int **)(iStack_c + 0x38),&iStackY_b4);
  puStack_18 = (undefined *)iStackY_b4;
  puStack_14._0_1_ = 0xb;
  piStackY_24 = (int *)0x4cdd4e;
  FUN_0040a7a0("\\par   %s\\tab %s",&stack0xffffffe0,1,iStackY_b0);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_ac);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,&UNK_004ce1b4);
  puVar4 = &uStackY_b8;
  piStackY_24 = (int *)0x4cdd80;
  FUN_004065fc((undefined4 *)&UNK_004cd98c,&iStackY_bc);
  iStackY_34 = iStackY_bc;
  uStackY_30 = 0xb;
  piStackY_24 = (int *)0x4cdd9c;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0 ",&iStackY_34,0,puVar4);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_b8);
  FUN_00498668(*(int **)(iStack_c + 0x44),&iStackY_c0);
  if (iStackY_c0 == 0) {
    uStack_1c._0_1_ = 0xb;
    puStack_18 = (undefined *)0x0;
    puStack_14._0_1_ = 0xb;
    piStackY_24 = (int *)0x4cdefd;
    FUN_0040a7a0("\\par   %s\\tab %s\\tab ",&stack0xffffffe0,1,0);
    (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_100);
  }
  else {
    cVar2 = (**(code **)(**(int **)(iStack_c + 0x48) + 0x50))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(**(int **)(iStack_c + 0x4c) + 0x50))();
      if (cVar2 == '\0') {
        piVar3 = &iStackY_c4;
        piStackY_24 = (int *)0x4cde05;
        FUN_004065fc((undefined4 *)&UNK_004cd994,&iStackY_e8);
        iStackY_e4 = iStackY_e8;
        uStackY_e0 = 0xb;
        piStackY_24 = (int *)0x4cde29;
        FUN_00498668(*(int **)(iStack_c + 0x44),&iStackY_ec);
        iStackY_dc = iStackY_ec;
        uStackY_d8 = 0xb;
        piStackY_24 = (int *)0x4cde4d;
        (**(code **)(**(int **)(iStack_c + 0x48) + 0x6c))(*(int **)(iStack_c + 0x48),&uStackY_f0);
        uStackY_d4 = uStackY_f0;
        uStackY_d0 = 0xb;
        piStackY_24 = (int *)0x4cde71;
        (**(code **)(**(int **)(iStack_c + 0x4c) + 0x6c))(*(int **)(iStack_c + 0x4c),&uStackY_f4);
        uStackY_cc = uStackY_f4;
        uStackY_c8 = 0xb;
        piStackY_24 = &iStackY_e4;
        uStackY_28 = 0x4cde9b;
        FUN_004065fc(_DAT_00524124,(int *)&puStackY_fc);
        uStackY_28 = 0x4cdeb1;
        FUN_004041c0(&iStackY_f8,(undefined4 *)"\\par   %s\\tab %s\\tab ",puStackY_fc);
        piVar1 = piStackY_24;
        piStackY_24 = (int *)0x4cdec2;
        FUN_0040a7a0(iStackY_f8,piVar1,3,piVar3);
        (**(code **)(*piStack_8 + 0x34))(piStack_8,iStackY_c4);
      }
    }
  }
  cVar2 = FUN_004bcc88(*(int **)(iStack_c + 0x54));
  if (cVar2 == '\0') {
    puVar4 = &uStackY_114;
    piStackY_24 = (int *)0x4cdfbf;
    FUN_004065fc((undefined4 *)&UNK_004cd99c,&iStackY_118);
    iStackY_8c = iStackY_118;
    uStackY_88 = 0xb;
    piStackY_24 = (int *)0x4cdfe3;
    FUN_00498668(*(int **)(iStack_c + 0x50),&iStackY_11c);
    iStackY_84 = iStackY_11c;
    uStackY_80 = 0xb;
    iStackY_7c = 0;
    uStackY_78 = 0xb;
    piStackY_24 = (int *)0x4ce00e;
    FUN_0040a7a0("\\par   %s\\tab %s\\tab %s",&iStackY_8c,2,puVar4);
    (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_114);
  }
  else {
    puVar4 = &uStackY_104;
    piStackY_24 = (int *)0x4cdf35;
    FUN_004065fc((undefined4 *)&UNK_004cd99c,&iStackY_108);
    iStackY_8c = iStackY_108;
    uStackY_88 = 0xb;
    piStackY_24 = (int *)0x4cdf59;
    FUN_00498668(*(int **)(iStack_c + 0x50),&iStackY_10c);
    iStackY_84 = iStackY_10c;
    uStackY_80 = 0xb;
    piStackY_24 = (int *)0x4cdf76;
    FUN_004065fc((undefined4 *)PTR_PTR_0052457c,&iStackY_110);
    iStackY_7c = iStackY_110;
    uStackY_78 = 0xb;
    piStackY_24 = (int *)0x4cdf98;
    FUN_0040a7a0("\\par   %s\\tab %s\\tab %s",&iStackY_8c,2,puVar4);
    (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_104);
  }
  piStackY_24 = (int *)0x4ce033;
  FUN_004065fc((undefined4 *)&UNK_004cd9a4,&iStackY_124);
  uStack_1c = CONCAT31(uStack_1c._1_3_,0xb);
  piStackY_24 = (int *)0x4ce051;
  FUN_00498668(*(int **)(iStack_c + 0x40),&iStackY_128);
  puStack_18 = (undefined *)iStackY_128;
  puStack_14 = (undefined1 *)CONCAT31(puStack_14._1_3_,0xb);
  piStackY_24 = (int *)0x4ce070;
  FUN_0040a7a0("\\par   %s\\tab %s",&stack0xffffffe0,1,iStackY_124);
  (**(code **)(*piStack_8 + 0x34))(piStack_8,uStackY_120);
  (**(code **)(*piStack_8 + 0x34))
            (piStack_8,
             "\\par \\pard\\tx2556\\plain\\f3\\fs24\\cf0 --------------------------------------------------------------------------------------------------------------------"
            );
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004ce0e2;
  puStack_18 = (undefined *)0x4ce0a8;
  FUN_00403efc(&iStackY_128,0x11);
  puStack_18 = (undefined *)0x4ce0b8;
  FUN_00403efc(&iStackY_c4,0xe);
  puStack_18 = (undefined *)0x4ce0c5;
  FUN_00403efc(&iStackY_74,0x10);
  puStack_18 = (undefined *)0x4ce0d2;
  FUN_00403efc(&iStackY_2c,3);
  puStack_18 = (undefined *)0x4ce0da;
  FUN_00403ed8(&iStack_10);
  return;
}


