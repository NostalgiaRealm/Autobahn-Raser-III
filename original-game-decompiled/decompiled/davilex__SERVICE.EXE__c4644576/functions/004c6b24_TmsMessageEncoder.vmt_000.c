
/* ==== TmsMessageEncoder.vmt_000 @ 004c6b24 ==== 
 * signature: undefined TmsMessageEncoder.vmt_000(void)
 * body: 004c6b24-004c6d06
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMessageEncoder_vmt_000(int param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  char *pcStack_34;
  undefined *puStack_30;
  char *pcStack_2c;
  code *pcStack_28;
  undefined *puStack_24;
  char *pcStack_20;
  undefined *puStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_c;
  
  puStack_14 = &stack0xfffffffc;
  iVar4 = 6;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pcStack_18 = thunk_FUN_0040391c;
  puStack_1c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  pcStack_20 = (char *)0x4c6b56;
  iVar4 = FUN_0040334c(*(int **)(param_1 + 4),(int)&PTR_TPersistent_vmt_000_004c7098);
  pcStack_20 = "From:     ";
  puStack_24 = (undefined *)0x4c6b6f;
  FUN_004040fc((int *)&puStack_1c,(byte *)(*(int *)(iVar4 + 0x24) + 4));
  puStack_24 = puStack_1c;
  pcStack_28 = (code *)&DAT_004c6d30;
  pcStack_2c = (char *)0x4c6b8b;
  FUN_004040fc((int *)&pcStack_20,(byte *)(*(int *)(iVar4 + 0x24) + 0x104));
  pcStack_2c = pcStack_20;
  puStack_30 = &DAT_004c6d3c;
  pcStack_34 = (char *)0x4c6ba0;
  FUN_00404234((int *)&pcStack_18,5);
  pcStack_34 = (char *)0x4c6bab;
  FUN_004c6950(param_1,pcStack_18);
  pcStack_34 = (char *)0x4c6bc1;
  FUN_004c64a8(param_1,&DAT_004c6d48,*(undefined4 *)(iVar4 + 0x23c));
  pcStack_34 = (char *)0x4c6bd7;
  func_0x004c64ac(param_1,&DAT_004c6d54,*(undefined4 *)(iVar4 + 0x240));
  if (*(char *)(iVar4 + 0x248) != '\0') {
    pcStack_34 = "Return-Receipt-To: <";
    FUN_004040fc((int *)&pcStack_28,(byte *)(*(int *)(iVar4 + 0x24) + 0x104));
    FUN_00404234((int *)&puStack_24,3);
    FUN_004c6950(param_1,puStack_24);
  }
  if (*(char *)(iVar4 + 0x249) == '\0') {
    pcStack_34 = (char *)0x4c6c4b;
    FUN_004c6950(param_1,"X-Priority: 5");
  }
  else if (*(char *)(iVar4 + 0x249) == '\x02') {
    pcStack_34 = (char *)0x4c6c3c;
    FUN_004c6950(param_1,"X-Priority: 1");
  }
  pcStack_34 = (char *)0x4c6c53;
  FUN_004c5170(param_1);
  pcStack_34 = (char *)0x4c6c61;
  iVar2 = (**(code **)(**(int **)(iVar4 + 300) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    pcStack_34 = (char *)0x4c6c6b;
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    puStack_14 = (undefined1 *)(uVar3 + 1);
    iStack_c = 0;
    do {
      pcStack_34 = (char *)0x4c6c8e;
      (**(code **)(**(int **)(iVar4 + 300) + 0xc))(*(int **)(iVar4 + 300),iStack_c,&pcStack_2c);
      pcStack_34 = (char *)0x4c6c99;
      FUN_004c6950(param_1,pcStack_2c);
      iStack_c = iStack_c + 1;
      puStack_14 = puStack_14 + -1;
    } while (puStack_14 != (undefined1 *)0x0);
  }
  if (*(char *)(iVar4 + 0x28) != '\0') {
    pcStack_34 = (char *)0x4c6cb8;
    FUN_004040fc((int *)&pcStack_34,(byte *)(iVar4 + 0x28));
    pcVar1 = pcStack_34;
    pcStack_34 = (char *)0x4c6cc8;
    FUN_004041c0((int *)&puStack_30,(undefined4 *)"Subject:  ",(undefined4 *)pcVar1);
    pcStack_34 = (char *)0x4c6cd3;
    FUN_004c6950(param_1,puStack_30);
  }
  if (*(char *)(iVar4 + 0x128) == '\0') {
    pcStack_34 = (char *)0x4c6cec;
    FUN_004c6950(param_1,"Mime-Version: 1.0");
  }
  *in_FS_OFFSET = puStack_30;
  pcStack_28 = FUN_004c6d0e;
  pcStack_2c = (char *)0x4c6d06;
  FUN_00403efc((int *)&pcStack_34,8);
  return;
}


