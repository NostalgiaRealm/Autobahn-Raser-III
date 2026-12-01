
/* ==== FUN_004cc034 @ 004cc034 ==== 
 * signature: undefined FUN_004cc034(void)
 * body: 004cc034-004cc03b
 */

void FUN_004cc034(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  undefined *puStack_40;
  code *pcStack_3c;
  char *pcStack_38;
  int iStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_28;
  code *pcStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_20 = (undefined4 *)&stack0xfffffff0;
  iStack_1c = 5;
  do {
    iStack_1c = iStack_1c + -1;
  } while (iStack_1c != 0);
  pcStack_24 = thunk_FUN_0040391c;
  puStack_28 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_28;
  puVar1 = (undefined4 *)&stack0xfffffff0;
  piStack_14 = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    puStack_2c = (undefined1 *)0x4cc072;
    FUN_004ca2e4((int)param_1,0xdeb1);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  *(char *)((int)piStack_14 + 0x32) = '\x01';
  pcStack_30 = thunk_FUN_0040391c;
  iStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_34;
  pcStack_38 = (char *)0x4cc092;
  puStack_2c = &stack0xfffffff0;
  FUN_004cbc54((int)piStack_14,piStack_14);
  if (*(char *)(*(int *)(piStack_14[0x98] + 0x24) + 0x104) != '\0') {
    pcStack_38 = "MAIL FROM:<";
    pcStack_3c = (code *)0x4cc0c6;
    FUN_004040fc((int *)&pcStack_24,(byte *)(*(int *)(piStack_14[0x98] + 0x24) + 0x104));
    pcStack_3c = pcStack_24;
    puStack_40 = &DAT_004cc2f8;
    FUN_00404234((int *)&puStack_20,3);
    FUN_004ca9ec(piStack_14,puStack_20);
    FUN_004cbdb8(piStack_14);
  }
  iVar2 = FUN_004c0370(*(int *)(piStack_14[0x98] + 0x23c));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_1c = uVar3 + 1;
    iStack_18 = 0;
    do {
      iVar2 = FUN_004c034c(*(int *)(piStack_14[0x98] + 0x23c),iStack_18);
      FUN_004040fc((int *)&puStack_2c,(byte *)(iVar2 + 0x104));
      puStack_40 = &DAT_004cc2f8;
      FUN_00404234((int *)&puStack_28,3);
      FUN_004ca9ec(piStack_14,puStack_28);
      FUN_004cbdb8(piStack_14);
      iStack_18 = iStack_18 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  iVar2 = FUN_004c0370(*(int *)(piStack_14[0x98] + 0x240));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_1c = uVar3 + 1;
    iStack_18 = 0;
    do {
      iVar2 = FUN_004c034c(*(int *)(piStack_14[0x98] + 0x240),iStack_18);
      FUN_004040fc(&iStack_34,(byte *)(iVar2 + 0x104));
      puStack_40 = &DAT_004cc2f8;
      FUN_00404234((int *)&pcStack_30,3);
      FUN_004ca9ec(piStack_14,(undefined4 *)pcStack_30);
      FUN_004cbdb8(piStack_14);
      iStack_18 = iStack_18 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  iVar2 = FUN_004c0370(*(int *)(piStack_14[0x98] + 0x244));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_1c = uVar3 + 1;
    iStack_18 = 0;
    do {
      iVar2 = FUN_004c034c(*(int *)(piStack_14[0x98] + 0x244),iStack_18);
      FUN_004040fc((int *)&pcStack_3c,(byte *)(iVar2 + 0x104));
      puStack_40 = &DAT_004cc2f8;
      FUN_00404234((int *)&pcStack_38,3);
      FUN_004ca9ec(piStack_14,(undefined4 *)pcStack_38);
      FUN_004cbdb8(piStack_14);
      iStack_18 = iStack_18 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  FUN_004ca9ec(piStack_14,(undefined4 *)FUN_004cc318);
  FUN_004cbdb8(piStack_14);
  *in_FS_OFFSET = (int)puStack_40;
  *(undefined1 *)((int)piStack_14 + 0x32) = 0;
  return;
}


