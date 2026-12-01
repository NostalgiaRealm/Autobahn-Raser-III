
/* ==== FUN_004c7650 @ 004c7650 ==== 
 * signature: undefined FUN_004c7650(void)
 * body: 004c7650-004c793e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_004c7650(char *param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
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
  undefined4 *puVar25;
  undefined1 *puVar26;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar5 = in(param_2);
  *(undefined4 *)(in_stack_00000000 + -0x28) = unaff_EBX;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar5);
  *(int *)(in_stack_00000000 + -0x2c) = unaff_EBP;
  *(code **)(in_stack_00000000 + -0x30) = thunk_FUN_004038d4;
  *(undefined4 *)(in_stack_00000000 + -0x34) = *in_FS_OFFSET;
  *in_FS_OFFSET = in_stack_00000000 + -0x34;
  pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x3c) + 0x40);
  puVar10 = (undefined1 *)(in_stack_00000000 + -0x38);
  *(undefined4 *)(in_stack_00000000 + -0x38) = 0x4c7685;
  (*pcVar1)();
  pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x34) + 0x40);
  puVar11 = puVar10 + -4;
  *(undefined4 *)(puVar10 + -4) = 0x4c7690;
  (*pcVar1)();
  *(undefined4 *)(puVar11 + -4) = 0x4c769c;
  uVar6 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  *(undefined4 *)(unaff_EBP + -8) = uVar6;
  piVar7 = *(int **)(*(int *)(unaff_EBP + -4) + 0x1c);
  pcVar1 = *(code **)(*piVar7 + 0x6c);
  puVar12 = puVar11 + -4;
  *(undefined4 *)(puVar11 + -4) = 0x4c76ad;
  (*pcVar1)(piVar7,unaff_EBP + -0x20);
  *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined **)(puVar12 + -8) = &DAT_004c7980;
  *(char **)(puVar12 + -0xc) = "CASE.INI";
  *(undefined4 *)(puVar12 + -0x10) = 0x4c76c7;
  FUN_0040416c((int *)(unaff_EBP + -0x1c),3);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
  *(undefined4 *)(puVar12 + -0x10) = 0x4c76d6;
  piVar7 = FUN_0045b258((int *)&PTR_TIniFile_vmt_000_0045b1fc,'\x01',puVar2);
  *(int **)(unaff_EBP + -0xc) = piVar7;
  *(int *)(puVar12 + -0x10) = unaff_EBP;
  *(code **)(puVar12 + -0x14) = thunk_FUN_004038d4;
  *(undefined4 *)(puVar12 + -0x18) = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)puVar12 + -0x18;
  *(undefined4 *)(puVar12 + -0x1c) = 0;
  *(int *)(puVar12 + -0x20) = unaff_EBP + -0x1c;
  *(undefined4 *)(puVar12 + -0x24) = 0x4c76fa;
  FUN_00406310(&PTR_DAT_004c57ec,(int *)(unaff_EBP + -0x20));
  *(undefined4 *)(puVar12 + -0x24) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(puVar12 + -0x28) = 0x4c770b;
  FUN_00406310(&PTR_DAT_004c57e4,(int *)(unaff_EBP + -0x24));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x24);
  puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
  uVar4 = *(undefined4 *)(puVar12 + -0x24);
  pcVar1 = *(code **)*puVar2;
  puVar13 = puVar12 + -0x24;
  *(undefined4 *)(puVar12 + -0x24) = 0x4c7716;
  (*pcVar1)(puVar2,uVar6,uVar4);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
  iVar8 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(puVar13 + -4) = 0x4c7724;
  FUN_00403e84((int *)(iVar8 + 0x24),puVar2);
  *(undefined4 *)(puVar13 + -4) = 0;
  *(int *)(puVar13 + -8) = unaff_EBP + -0x1c;
  *(undefined4 *)(puVar13 + -0xc) = 0x4c7737;
  FUN_00406310(&PTR_DAT_004c5814,(int *)(unaff_EBP + -0x20));
  *(undefined4 *)(puVar13 + -0xc) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(puVar13 + -0x10) = 0x4c7748;
  FUN_00406310(&PTR_DAT_004c57e4,(int *)(unaff_EBP + -0x24));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x24);
  puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
  uVar4 = *(undefined4 *)(puVar13 + -0xc);
  pcVar1 = *(code **)*puVar2;
  puVar14 = puVar13 + -0xc;
  *(undefined4 *)(puVar13 + -0xc) = 0x4c7753;
  (*pcVar1)(puVar2,uVar6,uVar4);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
  iVar8 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(puVar14 + -4) = 0x4c7761;
  FUN_00403e84((int *)(iVar8 + 0x38),puVar2);
  *(undefined4 *)(puVar14 + -4) = 0x4c776e;
  FUN_00406310(&PTR_DAT_004c580c,(int *)(unaff_EBP + -0x1c));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x1c);
  uVar4 = *(undefined4 *)(unaff_EBP + -8);
  piVar7 = *(int **)(unaff_EBP + -0xc);
  pcVar1 = *(code **)(*piVar7 + 0x38);
  puVar15 = puVar14 + -4;
  *(undefined4 *)(puVar14 + -4) = 0x4c777c;
  (*pcVar1)(piVar7,uVar6,uVar4);
  pcVar1 = *(code **)(**(int **)(unaff_EBP + -8) + 0x14);
  puVar16 = puVar15 + -4;
  *(undefined4 *)(puVar15 + -4) = 0x4c7784;
  iVar8 = (*pcVar1)();
  uVar9 = iVar8 - 1;
  if (SBORROW4(iVar8,1)) {
    *(undefined4 *)(puVar16 + -4) = 0x4c778e;
    uVar9 = thunk_FUN_00402890(uVar9);
  }
  if (-1 < (int)uVar9) {
    *(uint *)(unaff_EBP + -0x18) = uVar9 + 1;
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      *(undefined4 *)(puVar16 + -4) = 0;
      *(int *)(puVar16 + -8) = unaff_EBP + -0x1c;
      uVar6 = *(undefined4 *)(unaff_EBP + -0x10);
      piVar7 = *(int **)(unaff_EBP + -8);
      pcVar1 = *(code **)(*piVar7 + 0xc);
      puVar17 = puVar16 + -0xc;
      *(undefined4 *)(puVar16 + -0xc) = 0x4c77b1;
      (*pcVar1)(piVar7,uVar6,unaff_EBP + -0x20);
      *(undefined4 *)(puVar17 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar17 + -8) = 0x4c77c2;
      FUN_00406310(&PTR_DAT_004c580c,(int *)(unaff_EBP + -0x24));
      uVar6 = *(undefined4 *)(unaff_EBP + -0x24);
      puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
      uVar4 = *(undefined4 *)(puVar17 + -4);
      pcVar1 = *(code **)*puVar2;
      puVar18 = puVar17 + -4;
      *(undefined4 *)(puVar17 + -4) = 0x4c77cd;
      (*pcVar1)(puVar2,uVar6,uVar4);
      uVar6 = *(undefined4 *)(unaff_EBP + -0x1c);
      piVar7 = *(int **)(*(int *)(unaff_EBP + -4) + 0x3c);
      pcVar1 = *(code **)(*piVar7 + 0x34);
      puVar16 = puVar18 + -4;
      *(undefined4 *)(puVar18 + -4) = 0x4c77db;
      (*pcVar1)(piVar7,uVar6);
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar7 = (int *)(unaff_EBP + -0x18);
      *piVar7 = *piVar7 + -1;
    } while (*piVar7 != 0);
  }
  *(undefined4 *)(puVar16 + -4) = 0x4c77f0;
  FUN_00406310(&PTR_DAT_004c57fc,(int *)(unaff_EBP + -0x1c));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x1c);
  uVar4 = *(undefined4 *)(unaff_EBP + -8);
  piVar7 = *(int **)(unaff_EBP + -0xc);
  pcVar1 = *(code **)(*piVar7 + 0x38);
  puVar19 = puVar16 + -4;
  *(undefined4 *)(puVar16 + -4) = 0x4c77fe;
  (*pcVar1)(piVar7,uVar6,uVar4);
  pcVar1 = *(code **)(**(int **)(unaff_EBP + -8) + 0x14);
  puVar20 = puVar19 + -4;
  *(undefined4 *)(puVar19 + -4) = 0x4c7806;
  iVar8 = (*pcVar1)();
  uVar9 = iVar8 - 1;
  if (SBORROW4(iVar8,1)) {
    *(undefined4 *)(puVar20 + -4) = 0x4c7810;
    uVar9 = thunk_FUN_00402890(uVar9);
  }
  if (-1 < (int)uVar9) {
    *(uint *)(unaff_EBP + -0x18) = uVar9 + 1;
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      *(undefined4 *)(puVar20 + -4) = 0;
      *(int *)(puVar20 + -8) = unaff_EBP + -0x1c;
      uVar6 = *(undefined4 *)(unaff_EBP + -0x10);
      piVar7 = *(int **)(unaff_EBP + -8);
      pcVar1 = *(code **)(*piVar7 + 0xc);
      puVar21 = puVar20 + -0xc;
      *(undefined4 *)(puVar20 + -0xc) = 0x4c7833;
      (*pcVar1)(piVar7,uVar6,unaff_EBP + -0x20);
      *(undefined4 *)(puVar21 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(puVar21 + -8) = 0x4c7844;
      FUN_00406310(&PTR_DAT_004c57fc,(int *)(unaff_EBP + -0x24));
      uVar6 = *(undefined4 *)(unaff_EBP + -0x24);
      puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
      uVar4 = *(undefined4 *)(puVar21 + -4);
      pcVar1 = *(code **)*puVar2;
      puVar22 = puVar21 + -4;
      *(undefined4 *)(puVar21 + -4) = 0x4c784f;
      (*pcVar1)(puVar2,uVar6,uVar4);
      uVar6 = *(undefined4 *)(unaff_EBP + -0x1c);
      piVar7 = *(int **)(*(int *)(unaff_EBP + -4) + 0x34);
      pcVar1 = *(code **)(*piVar7 + 0x34);
      puVar20 = puVar22 + -4;
      *(undefined4 *)(puVar22 + -4) = 0x4c785d;
      (*pcVar1)(piVar7,uVar6);
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar7 = (int *)(unaff_EBP + -0x18);
      *piVar7 = *piVar7 + -1;
    } while (*piVar7 != 0);
  }
  *(undefined4 *)(puVar20 + -4) = 0;
  *(int *)(puVar20 + -8) = unaff_EBP + -0x1c;
  *(undefined4 *)(puVar20 + -0xc) = 0x4c7878;
  FUN_00406310(&PTR_DAT_004c5804,(int *)(unaff_EBP + -0x20));
  *(undefined4 *)(puVar20 + -0xc) = *(undefined4 *)(unaff_EBP + -0x20);
  *(undefined4 *)(puVar20 + -0x10) = 0x4c7889;
  FUN_00406310(&PTR_DAT_004c57e4,(int *)(unaff_EBP + -0x24));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x24);
  puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
  uVar4 = *(undefined4 *)(puVar20 + -0xc);
  pcVar1 = *(code **)*puVar2;
  puVar23 = puVar20 + -0xc;
  *(undefined4 *)(puVar20 + -0xc) = 0x4c7894;
  (*pcVar1)(puVar2,uVar6,uVar4);
  puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
  iVar8 = *(int *)(unaff_EBP + -4);
  *(undefined4 *)(puVar23 + -4) = 0x4c78a2;
  FUN_00403e84((int *)(iVar8 + 0x40),puVar2);
  *(undefined4 *)(puVar23 + -4) = 0x4c78af;
  FUN_00406310(&PTR_DAT_004c581c,(int *)(unaff_EBP + -0x1c));
  uVar6 = *(undefined4 *)(unaff_EBP + -0x1c);
  uVar4 = *(undefined4 *)(unaff_EBP + -8);
  piVar7 = *(int **)(unaff_EBP + -0xc);
  pcVar1 = *(code **)(*piVar7 + 0x38);
  puVar24 = puVar23 + -4;
  *(undefined4 *)(puVar23 + -4) = 0x4c78bd;
  (*pcVar1)(piVar7,uVar6,uVar4);
  pcVar1 = *(code **)(**(int **)(unaff_EBP + -8) + 0x14);
  puVar25 = (undefined4 *)(puVar24 + -4);
  *(undefined4 *)(puVar24 + -4) = 0x4c78c5;
  iVar8 = (*pcVar1)();
  uVar9 = iVar8 - 1;
  if (SBORROW4(iVar8,1)) {
    *(undefined4 *)((int)puVar25 + -4) = 0x4c78cf;
    uVar9 = thunk_FUN_00402890(uVar9);
  }
  if (-1 < (int)uVar9) {
    *(uint *)(unaff_EBP + -0x18) = uVar9 + 1;
    *(undefined4 *)(unaff_EBP + -0x10) = 0;
    do {
      *(undefined4 *)((int)puVar25 + -4) = 0;
      *(int *)((int)puVar25 + -8) = unaff_EBP + -0x14;
      uVar6 = *(undefined4 *)(unaff_EBP + -0x10);
      piVar7 = *(int **)(unaff_EBP + -8);
      pcVar1 = *(code **)(*piVar7 + 0xc);
      puVar26 = (undefined1 *)((int)puVar25 + -0xc);
      *(undefined4 *)((int)puVar25 + -0xc) = 0x4c78f2;
      (*pcVar1)(piVar7,uVar6,unaff_EBP + -0x1c);
      *(undefined4 *)(puVar26 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar26 + -8) = 0x4c7903;
      FUN_00406310(&PTR_DAT_004c581c,(int *)(unaff_EBP + -0x20));
      uVar6 = *(undefined4 *)(unaff_EBP + -0x20);
      puVar2 = *(undefined4 **)(unaff_EBP + -0xc);
      uVar4 = *(undefined4 *)(puVar26 + -4);
      pcVar1 = *(code **)*puVar2;
      puVar25 = (undefined4 *)(puVar26 + -4);
      *(undefined4 *)(puVar26 + -4) = 0x4c790e;
      (*pcVar1)(puVar2,uVar6,uVar4);
      pbVar3 = *(byte **)(unaff_EBP + -0x14);
      iVar8 = *(int *)(unaff_EBP + -4);
      *(undefined4 *)((int)puVar25 + -4) = 0x4c7919;
      FUN_004c7b74(iVar8,pbVar3);
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      piVar7 = (int *)(unaff_EBP + -0x18);
      *piVar7 = *piVar7 + -1;
    } while (*piVar7 != 0);
  }
  *in_FS_OFFSET = *puVar25;
  puVar25[2] = FUN_004c7946;
  piVar7 = *(int **)(unaff_EBP + -8);
  puVar25[1] = 0x4c7936;
  FUN_00403220(piVar7);
  piVar7 = *(int **)(unaff_EBP + -0xc);
  puVar25[1] = 0x4c793e;
  FUN_00403220(piVar7);
  return;
}


