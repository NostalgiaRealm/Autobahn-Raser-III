
/* ==== TMemoryInfo.vmt_004 @ 004d1408 ==== 
 * signature: undefined TMemoryInfo.vmt_004(void)
 * body: 004d1408-004d18e3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoryInfo_vmt_004(int param_1)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iStackY_ac;
  undefined4 uStackY_a8;
  int iStackY_a4;
  undefined4 uStackY_a0;
  int iStackY_9c;
  undefined4 uStackY_98;
  int iStackY_94;
  undefined4 uStackY_90;
  int iStackY_8c;
  undefined4 uStackY_88;
  int iStackY_84;
  undefined4 uStackY_80;
  int iStackY_7c;
  undefined4 uStackY_78;
  int iStackY_74;
  undefined4 uStackY_70;
  int iStackY_6c;
  undefined4 uStackY_68;
  float10 fStackY_64;
  undefined *puStackY_58;
  undefined1 uStackY_54;
  undefined *puStackY_50;
  undefined1 uStackY_4c;
  float10 *pfStackY_48;
  undefined1 uStackY_44;
  code *pcStackY_40;
  undefined1 uStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  undefined *puStackY_30;
  undefined1 uStackY_2c;
  undefined *puStackY_28;
  undefined1 uStackY_24;
  undefined4 uStackY_20;
  code **ppcVar2;
  undefined4 *puVar3;
  int iStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = 0x15;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pcStack_14 = thunk_FUN_0040391c;
  iStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_18;
  iStack_8 = param_1;
  FUN_004d0680(*(byte *)(param_1 + 0x6c),(int *)&pcStack_10);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x40))();
  ppcVar2 = &pcStack_14;
  uStackY_20 = 0x4d1452;
  FUN_004065fc(&PTR_DAT_004d13b0,&iStack_18);
  puStackY_30 = &DAT_004d18fc;
  uStackY_2c = 0xb;
  puStackY_28 = &DAT_004d190c;
  uStackY_24 = 0xb;
  uStackY_20 = 0x4d1489;
  FUN_0040a7a0(*(undefined4 *)(iStack_8 + 0x24),&puStackY_30,2,(uint)ppcVar2 & 0xffffff00);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),pcStack_14);
  puVar3 = &uStackY_34;
  uStackY_20 = 0x4d14a8;
  FUN_004065fc(&PTR_DAT_004d13b8,&iStackY_38);
  puStackY_58 = &DAT_004d18fc;
  uStackY_54 = 0xb;
  puStackY_50 = &DAT_004d190c;
  uStackY_4c = 0xb;
  fStackY_64 = (float10)*(double *)(iStack_8 + 0x28);
  pfStackY_48 = &fStackY_64;
  uStackY_44 = 3;
  pcStackY_40 = pcStack_10;
  uStackY_3c = 0xb;
  uStackY_20 = 0x4d14f0;
  FUN_0040a7a0(iStackY_38,&puStackY_58,3,puVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_34);
  puVar3 = &uStackY_68;
  uStackY_20 = 0x4d150f;
  FUN_004065fc(&PTR_DAT_004d13c0,&iStackY_6c);
  puStackY_58 = &DAT_004d18fc;
  uStackY_54 = 0xb;
  puStackY_50 = &DAT_004d190c;
  uStackY_4c = 0xb;
  fStackY_64 = (float10)*(double *)(iStack_8 + 0x30);
  pfStackY_48 = &fStackY_64;
  uStackY_44 = 3;
  pcStackY_40 = pcStack_10;
  uStackY_3c = 0xb;
  uStackY_20 = 0x4d1557;
  FUN_0040a7a0(iStackY_6c,&puStackY_58,3,puVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_68);
  puVar3 = &uStackY_70;
  uStackY_20 = 0x4d1576;
  FUN_004065fc(&PTR_DAT_004d13c8,&iStackY_74);
  puStackY_58 = &DAT_004d18fc;
  uStackY_54 = 0xb;
  puStackY_50 = &DAT_004d190c;
  uStackY_4c = 0xb;
  fStackY_64 = (float10)*(double *)(iStack_8 + 0x38);
  pfStackY_48 = &fStackY_64;
  uStackY_44 = 3;
  pcStackY_40 = pcStack_10;
  uStackY_3c = 0xb;
  uStackY_20 = 0x4d15be;
  FUN_0040a7a0(iStackY_74,&puStackY_58,3,puVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_70);
  puVar3 = &uStackY_78;
  uStackY_20 = 0x4d15dd;
  FUN_004065fc(&PTR_DAT_004d13d0,&iStackY_7c);
  puStackY_58 = &DAT_004d18fc;
  uStackY_54 = 0xb;
  puStackY_50 = &DAT_004d190c;
  uStackY_4c = 0xb;
  fStackY_64 = (float10)*(double *)(iStack_8 + 0x40);
  pfStackY_48 = &fStackY_64;
  uStackY_44 = 3;
  pcStackY_40 = pcStack_10;
  uStackY_3c = 0xb;
  uStackY_20 = 0x4d1625;
  FUN_0040a7a0(iStackY_7c,&puStackY_58,3,puVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_78);
  puVar3 = &uStackY_80;
  uStackY_20 = 0x4d1644;
  FUN_004065fc(&PTR_DAT_004d13d8,&iStackY_84);
  puStackY_30 = &DAT_004d18fc;
  uStackY_2c = 0xb;
  puStackY_28 = &DAT_004d190c;
  uStackY_24 = 0xb;
  uStackY_20 = 0x4d167b;
  FUN_0040a7a0(*(undefined4 *)(iStack_8 + 0x48),&puStackY_30,2,(uint)puVar3 & 0xffffff00);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_80);
  puVar3 = &uStackY_88;
  uStackY_20 = 0x4d16a0;
  FUN_004065fc(&PTR_DAT_004d13e0,&iStackY_8c);
  puStackY_58 = &DAT_004d18fc;
  uStackY_54 = 0xb;
  puStackY_50 = &DAT_004d190c;
  uStackY_4c = 0xb;
  fStackY_64 = (float10)*(double *)(iStack_8 + 0x50);
  pfStackY_48 = &fStackY_64;
  uStackY_44 = 3;
  pcStackY_40 = pcStack_10;
  uStackY_3c = 0xb;
  uStackY_20 = 0x4d16eb;
  FUN_0040a7a0(iStackY_8c,&puStackY_58,3,puVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_88);
  puVar3 = &uStackY_90;
  uStackY_20 = 0x4d1713;
  FUN_004065fc(&PTR_DAT_004d13e8,&iStackY_94);
  puStackY_58 = &DAT_004d18fc;
  uStackY_54 = 0xb;
  puStackY_50 = &DAT_004d190c;
  uStackY_4c = 0xb;
  fStackY_64 = (float10)*(double *)(iStack_8 + 0x58);
  pfStackY_48 = &fStackY_64;
  uStackY_44 = 3;
  pcStackY_40 = pcStack_10;
  uStackY_3c = 0xb;
  uStackY_20 = 0x4d175e;
  FUN_0040a7a0(iStackY_94,&puStackY_58,3,puVar3);
  (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_90);
  if (*(int *)PTR_DAT_00524708 != 2) {
    puVar3 = &uStackY_98;
    uStackY_20 = 0x4d1794;
    FUN_004065fc(&PTR_DAT_004d13f0,&iStackY_9c);
    puStackY_30 = &DAT_004d18fc;
    uStackY_2c = 0xb;
    puStackY_28 = &DAT_004d190c;
    uStackY_24 = 0xb;
    uStackY_20 = 0x4d17ce;
    FUN_0040a7a0(*(undefined4 *)(iStack_8 + 0x60),&puStackY_30,2,
                 CONCAT31((int3)((uint)puVar3 >> 8),0xb));
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_98);
    puVar3 = &uStackY_a0;
    uStackY_20 = 0x4d17f6;
    FUN_004065fc(&PTR_DAT_004d13f8,&iStackY_a4);
    puStackY_30 = &DAT_004d18fc;
    uStackY_2c = 0xb;
    puStackY_28 = &DAT_004d190c;
    uStackY_24 = 0xb;
    uStackY_20 = 0x4d1830;
    FUN_0040a7a0(*(undefined4 *)(iStack_8 + 100),&puStackY_30,2,
                 CONCAT31((int3)((uint)puVar3 >> 8),0xb));
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_a0);
    puVar3 = &uStackY_a8;
    uStackY_20 = 0x4d1858;
    FUN_004065fc(&PTR_DAT_004d1400,&iStackY_ac);
    puStackY_30 = &DAT_004d18fc;
    uStackY_2c = 0xb;
    puStackY_28 = &DAT_004d190c;
    uStackY_24 = 0xb;
    uStackY_20 = 0x4d1892;
    FUN_0040a7a0(*(undefined4 *)(iStack_8 + 0x68),&puStackY_30,2,
                 CONCAT31((int3)((uint)puVar3 >> 8),0xb));
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStackY_a8);
  }
  uStack_c = *(undefined4 *)(iStack_8 + 0x20);
  *in_FS_OFFSET = iStack_18;
  pcStack_10 = FUN_004d18eb;
  pcStack_14 = (code *)0x4d18c9;
  FUN_00403efc(&iStackY_ac,0x12);
  pcStack_14 = (code *)0x4d18d6;
  FUN_00403efc(&iStackY_38,2);
  pcStack_14 = (code *)0x4d18e3;
  FUN_00403efc(&iStack_18,3);
  return;
}


