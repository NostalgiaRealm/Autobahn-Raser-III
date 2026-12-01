
/* ==== TmsCustomMessage.vmt_00c @ 004aea6c ==== 
 * signature: undefined TmsCustomMessage.vmt_00c(void)
 * body: 004aea6c-004aeb17
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsCustomMessage_vmt_00c(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iStack_8 = param_1;
  TComponent_vmt_00c(param_1);
  if ((*(byte *)(iStack_8 + 0x20) & 0x10) == 0) {
    iVar2 = FUN_004a7c10(*(int *)(iStack_8 + 0x134));
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if (-1 < (int)uVar3) {
      iStack_10 = uVar3 + 1;
      iStack_c = 0;
      do {
        iVar2 = FUN_004a7bec(*(int *)(iStack_8 + 0x134),iStack_c);
        FUN_00404050((int *)&puStack_14,(byte *)(iVar2 + 8));
        puVar1 = puStack_14;
        iVar2 = FUN_004a7bec(*(int *)(iStack_8 + 0x134),iStack_c);
        FUN_00414a28(*(undefined4 **)(iVar2 + 4),puVar1);
        iStack_c = iStack_c + 1;
        iStack_10 = iStack_10 + -1;
      } while (iStack_10 != 0);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004aeb1f;
  pcStack_1c = (code *)0x4aeb17;
  FUN_00403e30((int *)&puStack_14);
  return;
}


