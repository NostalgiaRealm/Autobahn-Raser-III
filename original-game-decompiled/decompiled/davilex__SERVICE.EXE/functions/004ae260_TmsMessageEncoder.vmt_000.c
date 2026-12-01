
/* ==== TmsMessageEncoder.vmt_000 @ 004ae260 ==== 
 * signature: undefined TmsMessageEncoder.vmt_000(void)
 * body: 004ae260-004ae486
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMessageEncoder_vmt_000(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  byte abStack_118 [256];
  undefined *puStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  iStack_8 = param_1;
  iStack_10 = FUN_004033b0(*(int **)(param_1 + 4),(int)&PTR_TPersistent_vmt_000_004ae7f0);
  FUN_00402d60(abStack_118,(byte *)"\nFrom:     ");
  FUN_00402d08(abStack_118,(byte *)(*(int *)(iStack_10 + 0x24) + 4));
  FUN_00402d08(abStack_118,&DAT_004ae4a0);
  FUN_00402d08(abStack_118,(byte *)(*(int *)(iStack_10 + 0x24) + 0x104));
  FUN_00402d08(abStack_118,&DAT_004ae4a4);
  FUN_00404050((int *)&puStack_18,abStack_118);
  FUN_004ae08c(iStack_8,puStack_18);
  FUN_004adbfc(iStack_8,&DAT_004ae4b0,*(undefined4 *)(iStack_10 + 0x23c));
  func_0x004adc00(iStack_8,&DAT_004ae4bc,*(undefined4 *)(iStack_10 + 0x240));
  if (*(char *)(iStack_10 + 0x248) != '\0') {
    FUN_00402d60(abStack_118,&DAT_004ae4c0);
    FUN_00402d08(abStack_118,(byte *)(*(int *)(iStack_10 + 0x24) + 0x104));
    FUN_00402d08(abStack_118,&DAT_004ae4a4);
    FUN_00404050((int *)&puStack_18,abStack_118);
    FUN_004ae08c(iStack_8,puStack_18);
  }
  if (*(char *)(iStack_10 + 0x249) == '\0') {
    FUN_004ae08c(iStack_8,"X-Priority: 5");
  }
  else if (*(char *)(iStack_10 + 0x249) == '\x02') {
    FUN_004ae08c(iStack_8,"X-Priority: 1");
  }
  FUN_004ac8f0(iStack_8);
  iVar1 = (**(code **)(**(int **)(iStack_10 + 300) + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_c = 0;
    do {
      (**(code **)(**(int **)(iStack_10 + 300) + 0xc))
                (*(int **)(iStack_10 + 300),iStack_c,&puStack_18);
      FUN_004ae08c(iStack_8,puStack_18);
      iStack_c = iStack_c + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  if (*(char *)(iStack_10 + 0x28) != '\0') {
    FUN_00402d60(abStack_118,(byte *)"\nSubject:  ");
    FUN_00402d08(abStack_118,(byte *)(iStack_10 + 0x28));
    FUN_00404050((int *)&puStack_18,abStack_118);
    FUN_004ae08c(iStack_8,puStack_18);
  }
  if (*(char *)(iStack_10 + 0x128) == '\0') {
    FUN_004ae08c(iStack_8,"Mime-Version: 1.0");
  }
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_004ae48e;
  pcStack_124 = (code *)0x4ae486;
  FUN_00403e30((int *)&puStack_18);
  return;
}


