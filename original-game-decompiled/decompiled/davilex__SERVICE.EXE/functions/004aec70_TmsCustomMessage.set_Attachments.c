
/* ==== TmsCustomMessage.set_Attachments @ 004aec70 ==== 
 * signature: undefined TmsCustomMessage.set_Attachments(void)
 * body: 004aec70-004aedbb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TmsCustomMessage_set_Attachments(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  int iStack_18;
  int iStack_10;
  
  bVar7 = 0;
  FUN_004a7ed0(*(int *)(param_1 + 0x134),param_2,param_3);
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    iVar1 = FUN_004a7c10(param_2);
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_18 = uVar2 + 1;
      iStack_10 = 0;
      do {
        uVar4 = FUN_004a7bec(param_2,iStack_10);
        FUN_004a7eac(*(int *)(param_1 + 0x134),uVar4);
        iStack_10 = iStack_10 + 1;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  else {
    iVar1 = FUN_004a7c10(param_2);
    uVar2 = iVar1 - 1;
    uVar4 = extraout_ECX;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
      uVar4 = extraout_ECX_00;
    }
    if (-1 < (int)uVar2) {
      iStack_18 = uVar2 + 1;
      iStack_10 = 0;
      do {
        piVar3 = FUN_004a7828((int *)&PTR_TPersistent_vmt_000_004a7148,'\x01',uVar4);
        iVar1 = FUN_004a7bec(param_2,iStack_10);
        FUN_004a78b8((int)piVar3,(byte *)(iVar1 + 8));
        iVar1 = FUN_004a7bec(param_2,iStack_10);
        FUN_00402d60((byte *)(piVar3 + 0x42),(byte *)(iVar1 + 0x108));
        iVar1 = FUN_004a7bec(param_2,iStack_10);
        *(undefined1 *)(piVar3 + 0x82) = *(undefined1 *)(iVar1 + 0x208);
        FUN_004a7eac(*(int *)(param_1 + 0x134),piVar3);
        iStack_10 = iStack_10 + 1;
        iStack_18 = iStack_18 + -1;
        uVar4 = extraout_ECX_01;
      } while (iStack_18 != 0);
    }
  }
  iVar1 = FUN_004a7c10(*(int *)(param_1 + 0x134));
  if (iVar1 < 1) {
    puVar6 = (undefined4 *)(param_1 + 0x13c + (uint)bVar7 * -8);
    builtin_strncpy((char *)(param_1 + 0x138),"\ntex",4);
    puVar5 = puVar6 + (uint)bVar7 * -2 + 1;
    *puVar6 = *(undefined4 *)("multipart/mixed\ntext/plain" + (uint)bVar7 * -8 + 0x13);
    *(undefined2 *)puVar5 =
         *(undefined2 *)("multipart/mixed\ntext/plain" + (uint)bVar7 * -8 + (uint)bVar7 * -8 + 0x17)
    ;
    *(char *)((int)puVar5 + (uint)bVar7 * -4 + 2) =
         ("multipart/mixed\ntext/plain" + (uint)bVar7 * -8 + (uint)bVar7 * -8 + 0x17)
         [((uint)bVar7 * -2 + 1) * 2];
  }
  else {
    puVar6 = (undefined4 *)&UNK_004aedbc;
    puVar5 = (undefined4 *)(param_1 + 0x138);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar6;
      puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
    }
  }
  return;
}


