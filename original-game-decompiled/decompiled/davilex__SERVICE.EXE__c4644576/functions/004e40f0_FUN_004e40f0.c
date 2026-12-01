
/* ==== FUN_004e40f0 @ 004e40f0 ==== 
 * signature: undefined FUN_004e40f0(void)
 * body: 004e40f0-004e43d9
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_004e40f0(char *param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 unaff_EBX;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined4 *puVar26;
  undefined1 *puVar27;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 *in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar5 = in(param_2);
  iVar9 = 0xe;
  do {
    puVar10 = in_stack_00000000;
    *(undefined4 *)(puVar10 + -4) = 0;
    *(undefined4 *)(puVar10 + -8) = 0;
    iVar9 = iVar9 + -1;
    in_stack_00000000 = puVar10 + -8;
  } while (iVar9 != 0);
  *(undefined4 *)(puVar10 + -0xc) = unaff_EBX;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar5);
  *(int *)(puVar10 + -0x10) = unaff_EBP;
  *(code **)(puVar10 + -0x14) = thunk_FUN_0040391c;
  *(undefined4 *)(puVar10 + -0x18) = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)puVar10 + -0x18;
  pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x3c) + 0x40);
  puVar11 = puVar10 + -0x1c;
  *(undefined4 *)(puVar10 + -0x1c) = 0x4e4120;
  (*pcVar1)();
  pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x34) + 0x40);
  puVar12 = puVar11 + -4;
  *(undefined4 *)(puVar11 + -4) = 0x4e412b;
  (*pcVar1)();
  *(undefined4 *)(puVar12 + -4) = 0x4e4137;
  uVar6 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  *(undefined4 *)(unaff_EBP + -8) = uVar6;
  piVar7 = *(int **)(*(int *)(unaff_EBP + -4) + 0x1c);
  pcVar1 = *(code **)(*piVar7 + 0x6c);
  puVar13 = puVar12 + -4;
  *(undefined4 *)(puVar12 + -4) = 0x4e4148;
  (*pcVar1)(piVar7,unaff_EBP + -0x20);
  *(undefined4 *)(puVar13 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined **)(puVar13 + -8) = &DAT_004e4418;
  *(char **)(puVar13 + -0xc) = "CASE.INI";
  *(undefined4 *)(puVar13 + -0x10) = 0x4e4162;
  FUN_00404234((int *)(unaff_EBP + -0x1c),3);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
  *(undefined4 *)(puVar13 + -0x10) = 0x4e4171;
  piVar7 = FUN_0045e188((int *)&PTR_TIniFile_vmt_000_0045e12c,'\x01',puVar2);
  *(int **)(unaff_EBP + -0xc) = piVar7;
  *(int *)(puVar13 + -0x10) = unaff_EBP;
  *(code **)(puVar13 + -0x14) = thunk_FUN_0040391c;
  *(undefined4 *)(puVar13 + -0x18) = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)puVar13 + -0x18;
  *(undefined4 *)(puVar13 + -0x1c) = 0;
  *(int *)(puVar13 + -0x20) = unaff_EBP + -0x24;
  *(undefined4 *)(puVar13 + -0x24) = 0x4e4195;
  FUN_004065fc(&PTR_DAT_004e2150,(int *)(unaff_EBP + -0x28));
  *(undefined4 *)(puVar13 + -0x24) = *(undefined4 *)(unaff_EBP + -0x28);
  *(undefined4 *)(puVar13 + -0x28) = 0x4e41a6;
  FUN_004065fc(&PTR_DAT_004e2148,(int *)(unaff_EBP + -0x2c));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x2c);
  puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
  uVar4 = *(undefined4 *)(puVar13 + -0x24);
  pcVar1 = *(code **)*puVar2;
  puVar14 = puVar13 + -0x24;
  *(undefined4 *)(puVar13 + -0x24) = 0x4e41b1;
  (*pcVar1)(puVar2,uVar6,uVar4);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x24);
  iVar9 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(puVar14 + -4) = 0x4e41bf;
  FUN_00403f2c((int *)(iVar9 + 0x24),puVar2);
  *(undefined4 *)(puVar14 + -4) = 0;
  *(int *)(puVar14 + -8) = unaff_EBP + -0x30;
  *(undefined4 *)(puVar14 + -0xc) = 0x4e41d2;
  FUN_004065fc(&PTR_DAT_004e2178,(int *)(unaff_EBP + -0x34));
  *(undefined4 *)(puVar14 + -0xc) = *(undefined4 *)(unaff_EBP + -0x34);
  *(undefined4 *)(puVar14 + -0x10) = 0x4e41e3;
  FUN_004065fc(&PTR_DAT_004e2148,(int *)(unaff_EBP + -0x38));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x38);
  puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
  uVar4 = *(undefined4 *)(puVar14 + -0xc);
  pcVar1 = *(code **)*puVar2;
  puVar15 = puVar14 + -0xc;
  *(undefined4 *)(puVar14 + -0xc) = 0x4e41ee;
  (*pcVar1)(puVar2,uVar6,uVar4);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x30);
  iVar9 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(puVar15 + -4) = 0x4e41fc;
  FUN_00403f2c((int *)(iVar9 + 0x38),puVar2);
  *(undefined4 *)(puVar15 + -4) = 0x4e4209;
  FUN_004065fc(&PTR_DAT_004e2170,(int *)(unaff_EBP + -0x3c));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x3c);
  uVar4 = *(undefined4 *)(unaff_EBP + -8);
  piVar7 = *(int **)(unaff_EBP + -0xc);
  pcVar1 = *(code **)(*piVar7 + 0x38);
  puVar16 = puVar15 + -4;
  *(undefined4 *)(puVar15 + -4) = 0x4e4217;
  (*pcVar1)(piVar7,uVar6,uVar4);
  pcVar1 = *(code **)(**(int **)(unaff_EBP + -8) + 0x14);
  puVar17 = puVar16 + -4;
  *(undefined4 *)(puVar16 + -4) = 0x4e421f;
  iVar9 = (*pcVar1)();
  uVar8 = iVar9 - 1;
  if (SBORROW4(iVar9,1)) {
    *(undefined4 *)(puVar17 + -4) = 0x4e4229;
    uVar8 = thunk_FUN_00402868(uVar8);
  }
  if (-1 < (int)uVar8) {
    *(uint *)(unaff_EBP + -0x18) = uVar8 + 1;
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      *(undefined4 *)(puVar17 + -4) = 0;
      *(int *)(puVar17 + -8) = unaff_EBP + -0x40;
      uVar6 = *(undefined4 *)(unaff_EBP + -0x10);
      piVar7 = *(int **)(unaff_EBP + -8);
      pcVar1 = *(code **)(*piVar7 + 0xc);
      puVar18 = puVar17 + -0xc;
      *(undefined4 *)(puVar17 + -0xc) = 0x4e424c;
      (*pcVar1)(piVar7,uVar6,unaff_EBP + -0x44);
      *(undefined4 *)(puVar18 + -4) = *(undefined4 *)(unaff_EBP + -0x44);
      *(undefined4 *)(puVar18 + -8) = 0x4e425d;
      FUN_004065fc(&PTR_DAT_004e2170,(int *)(unaff_EBP + -0x48));
      uVar6 = *(undefined4 *)(unaff_EBP + -0x48);
      puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
      uVar4 = *(undefined4 *)(puVar18 + -4);
      pcVar1 = *(code **)*puVar2;
      puVar19 = puVar18 + -4;
      *(undefined4 *)(puVar18 + -4) = 0x4e4268;
      (*pcVar1)(puVar2,uVar6,uVar4);
      uVar6 = *(undefined4 *)(unaff_EBP + -0x40);
      piVar7 = *(int **)(*(int *)(unaff_EBP + -4) + 0x3c);
      pcVar1 = *(code **)(*piVar7 + 0x34);
      puVar17 = puVar19 + -4;
      *(undefined4 *)(puVar19 + -4) = 0x4e4276;
      (*pcVar1)(piVar7,uVar6);
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar7 = (int *)(unaff_EBP + -0x18);
      *piVar7 = *piVar7 + -1;
    } while (*piVar7 != 0);
  }
  *(undefined4 *)(puVar17 + -4) = 0x4e428b;
  FUN_004065fc(&PTR_DAT_004e2160,(int *)(unaff_EBP + -0x4c));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x4c);
  uVar4 = *(undefined4 *)(unaff_EBP + -8);
  piVar7 = *(int **)(unaff_EBP + -0xc);
  pcVar1 = *(code **)(*piVar7 + 0x38);
  puVar20 = puVar17 + -4;
  *(undefined4 *)(puVar17 + -4) = 0x4e4299;
  (*pcVar1)(piVar7,uVar6,uVar4);
  pcVar1 = *(code **)(**(int **)(unaff_EBP + -8) + 0x14);
  puVar21 = puVar20 + -4;
  *(undefined4 *)(puVar20 + -4) = 0x4e42a1;
  iVar9 = (*pcVar1)();
  uVar8 = iVar9 - 1;
  if (SBORROW4(iVar9,1)) {
    *(undefined4 *)(puVar21 + -4) = 0x4e42ab;
    uVar8 = thunk_FUN_00402868(uVar8);
  }
  if (-1 < (int)uVar8) {
    *(uint *)(unaff_EBP + -0x18) = uVar8 + 1;
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      *(undefined4 *)(puVar21 + -4) = 0;
      *(int *)(puVar21 + -8) = unaff_EBP + -0x50;
      uVar6 = *(undefined4 *)(unaff_EBP + -0x10);
      piVar7 = *(int **)(unaff_EBP + -8);
      pcVar1 = *(code **)(*piVar7 + 0xc);
      puVar22 = puVar21 + -0xc;
      *(undefined4 *)(puVar21 + -0xc) = 0x4e42ce;
      (*pcVar1)(piVar7,uVar6,unaff_EBP + -0x54);
      *(undefined4 *)(puVar22 + -4) = *(undefined4 *)(unaff_EBP + -0x54);
      *(undefined4 *)(puVar22 + -8) = 0x4e42df;
      FUN_004065fc(&PTR_DAT_004e2160,(int *)(unaff_EBP + -0x58));
      uVar6 = *(undefined4 *)(unaff_EBP + -0x58);
      puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
      uVar4 = *(undefined4 *)(puVar22 + -4);
      pcVar1 = *(code **)*puVar2;
      puVar23 = puVar22 + -4;
      *(undefined4 *)(puVar22 + -4) = 0x4e42ea;
      (*pcVar1)(puVar2,uVar6,uVar4);
      uVar6 = *(undefined4 *)(unaff_EBP + -0x50);
      piVar7 = *(int **)(*(int *)(unaff_EBP + -4) + 0x34);
      pcVar1 = *(code **)(*piVar7 + 0x34);
      puVar21 = puVar23 + -4;
      *(undefined4 *)(puVar23 + -4) = 0x4e42f8;
      (*pcVar1)(piVar7,uVar6);
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar7 = (int *)(unaff_EBP + -0x18);
      *piVar7 = *piVar7 + -1;
    } while (*piVar7 != 0);
  }
  *(undefined4 *)(puVar21 + -4) = 0;
  *(int *)(puVar21 + -8) = unaff_EBP + -0x5c;
  *(undefined4 *)(puVar21 + -0xc) = 0x4e4313;
  FUN_004065fc(&PTR_DAT_004e2168,(int *)(unaff_EBP + -0x60));
  *(undefined4 *)(puVar21 + -0xc) = *(undefined4 *)(unaff_EBP + -0x60);
  *(undefined4 *)(puVar21 + -0x10) = 0x4e4324;
  FUN_004065fc(&PTR_DAT_004e2148,(int *)(unaff_EBP + -100));
  uVar6 = *(undefined4 *)(unaff_EBP + -100);
  puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
  uVar4 = *(undefined4 *)(puVar21 + -0xc);
  pcVar1 = *(code **)*puVar2;
  puVar24 = puVar21 + -0xc;
  *(undefined4 *)(puVar21 + -0xc) = 0x4e432f;
  (*pcVar1)(puVar2,uVar6,uVar4);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x5c);
  iVar9 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(puVar24 + -4) = 0x4e433d;
  FUN_00403f2c((int *)(iVar9 + 0x40),puVar2);
  *(undefined4 *)(puVar24 + -4) = 0x4e434a;
  FUN_004065fc(&PTR_DAT_004e2180,(int *)(unaff_EBP + -0x68));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x68);
  uVar4 = *(undefined4 *)(unaff_EBP + -8);
  piVar7 = *(int **)(unaff_EBP + -0xc);
  pcVar1 = *(code **)(*piVar7 + 0x38);
  puVar25 = puVar24 + -4;
  *(undefined4 *)(puVar24 + -4) = 0x4e4358;
  (*pcVar1)(piVar7,uVar6,uVar4);
  pcVar1 = *(code **)(**(int **)(unaff_EBP + -8) + 0x14);
  puVar26 = (undefined4 *)(puVar25 + -4);
  *(undefined4 *)(puVar25 + -4) = 0x4e4360;
  iVar9 = (*pcVar1)();
  uVar8 = iVar9 - 1;
  if (SBORROW4(iVar9,1)) {
    *(undefined4 *)((int)puVar26 + -4) = 0x4e436a;
    uVar8 = thunk_FUN_00402868(uVar8);
  }
  if (-1 < (int)uVar8) {
    *(uint *)(unaff_EBP + -0x18) = uVar8 + 1;
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      *(undefined4 *)((int)puVar26 + -4) = 0;
      *(int *)((int)puVar26 + -8) = unaff_EBP + -0x14;
      uVar6 = *(undefined4 *)(unaff_EBP + -0x10);
      piVar7 = *(int **)(unaff_EBP + -8);
      pcVar1 = *(code **)(*piVar7 + 0xc);
      puVar27 = (undefined1 *)((int)puVar26 + -0xc);
      *(undefined4 *)((int)puVar26 + -0xc) = 0x4e438d;
      (*pcVar1)(piVar7,uVar6,unaff_EBP + -0x6c);
      *(undefined4 *)(puVar27 + -4) = *(undefined4 *)(unaff_EBP + -0x6c);
      *(undefined4 *)(puVar27 + -8) = 0x4e439e;
      FUN_004065fc(&PTR_DAT_004e2180,(int *)(unaff_EBP + -0x70));
      uVar6 = *(undefined4 *)(unaff_EBP + -0x70);
      puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
      uVar4 = *(undefined4 *)(puVar27 + -4);
      pcVar1 = *(code **)*puVar2;
      puVar26 = (undefined4 *)(puVar27 + -4);
      *(undefined4 *)(puVar27 + -4) = 0x4e43a9;
      (*pcVar1)(puVar2,uVar6,uVar4);
      pbVar3 = *(byte **)(unaff_EBP + -0x14);
      iVar9 = *(int *)(unaff_EBP + -4);
      *(undefined4 *)((int)puVar26 + -4) = 0x4e43b4;
      FUN_004e4624(iVar9,pbVar3);
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar7 = (int *)(unaff_EBP + -0x18);
      *piVar7 = *piVar7 + -1;
    } while (*piVar7 != 0);
  }
  *in_FS_OFFSET = *puVar26;
  puVar26[2] = FUN_004e43e1;
  piVar7 = *(int **)(unaff_EBP + -8);
  puVar26[1] = 0x4e43d1;
  FUN_004031bc(piVar7);
  piVar7 = *(int **)(unaff_EBP + -0xc);
  puVar26[1] = 0x4e43d9;
  FUN_004031bc(piVar7);
  return;
}


