
/* ==== FUN_004acd60 @ 004acd60 ==== 
 * signature: undefined __register FUN_004acd60(int param_1, char param_2)
 * body: 004acd60-004ad043;004ad070-004ad35a
 */

void FUN_004acd60(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  char cVar4;
  undefined1 uVar5;
  char *pcStackY_268;
  code *pcStackY_264;
  uint **ppuVar6;
  undefined *puStack_25c;
  undefined4 uStack_244;
  code *pcStack_240;
  undefined1 *puStack_23c;
  undefined *local_234;
  byte local_230 [256];
  byte local_130 [256];
  char *local_30;
  uint *local_2c;
  int local_28;
  int local_24;
  char local_1d;
  undefined *local_1c;
  int local_18;
  char *local_14;
  uint local_10;
  char local_9;
  int local_8;
  
  puStack_23c = &stack0xfffffffc;
  local_2c = (uint *)0x0;
  local_30 = (char *)0x0;
  local_234 = (undefined *)0x0;
  local_14 = (char *)0x0;
  local_18 = 0;
  local_1c = (undefined *)0x0;
  pcStack_240 = thunk_FUN_004038d4;
  uStack_244 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_244;
  local_24 = *(int *)(param_1 + 4);
  local_9 = param_2;
  local_8 = param_1;
  FUN_004ac820(param_1,(int *)&local_14);
  FUN_00402d60(local_130,&DAT_004ad368);
  TmsCustomMessage_get_ContentType(*(int *)(local_8 + 4),local_230);
  FUN_00402d08(local_130,local_230);
  FUN_00402d08(local_130,&DAT_004ad378);
  FUN_00404050((int *)&local_30,local_130);
  FUN_0040416c((int *)&local_2c,3);
  FUN_004ae08c(local_8,(undefined *)local_2c);
  FUN_004ae08c(local_8,"X-Encoding: MIME");
  FUN_004ae08c(local_8,(undefined *)0x0);
  FUN_004093d4(0xdf12,(int *)&local_2c);
  FUN_004ae08c(local_8,(undefined *)local_2c);
  FUN_004ae08c(local_8,(undefined *)0x0);
  FUN_004040f8((int *)&local_2c,(undefined4 *)&DAT_004ad3b8,(undefined4 *)local_14);
  FUN_004ae08c(local_8,(undefined *)local_2c);
  ppuVar6 = &local_2c;
  cVar4 = '\x01';
  iVar1 = FUN_004a7bec(*(int *)(local_24 + 0x134),0);
  FUN_00404050((int *)&local_30,(byte *)(iVar1 + 8));
  FUN_0040988c(local_30,(int *)&local_2c);
  FUN_00408ea8((byte *)local_2c,(int *)&local_30);
  FUN_004042b0((int)local_30,1,5,(int *)ppuVar6);
  FUN_004041bc(local_2c,(uint *)"_alt.");
  local_1d = cVar4;
  if ((cVar4 != '\0') && (local_9 == '\0')) {
    FUN_00403ec8(&local_18,(int)local_14);
    FUN_004ac820(local_8,(int *)&local_14);
    puStack_25c = &DAT_004ad390;
    FUN_0040416c((int *)&local_2c,3);
    FUN_004ae08c(local_8,(undefined *)local_2c);
    FUN_004ae08c(local_8,"Content-Transfer-Encoding: 7bit");
    FUN_004ae08c(local_8,(undefined *)0x0);
    FUN_004040f8((int *)&local_2c,(undefined4 *)&DAT_004ad3b8,(undefined4 *)local_14);
    FUN_004ae08c(local_8,(undefined *)local_2c);
  }
  iVar1 = (**(code **)(**(int **)(local_24 + 0x130) + 0x14))();
  if (0 < iVar1) {
    if (*(char *)(local_24 + 0x129) == '\0') {
      FUN_004ae08c(local_8,"Content-Type: text/plain; charset=\"us-ascii\"");
      if (*(char *)(local_8 + 0x14) == '\0') {
        FUN_004ae08c(local_8,"Content-Transfer-Encoding: 7bit");
      }
      else {
        FUN_004ae08c(local_8,"Content-Transfer-Encoding: quoted-printable");
      }
    }
    else {
      FUN_004ae08c(local_8,"Content-Type: text/plain; charset=\"iso-8859-1\"");
      FUN_004ae08c(local_8,"Content-Transfer-Encoding: quoted-printable");
    }
    FUN_004ae08c(local_8,(undefined *)0x0);
    uVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
    *(undefined4 *)(local_8 + 0xc) = uVar2;
    pcStackY_264 = thunk_FUN_004038d4;
    pcStackY_268 = (char *)*in_FS_OFFSET;
    *in_FS_OFFSET = &pcStackY_268;
    FUN_004ac754(local_8,local_8,extraout_ECX_00);
    iVar1 = (**(code **)(**(int **)(local_8 + 0xc) + 0x14))();
    uVar3 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if (-1 < (int)uVar3) {
      local_28 = uVar3 + 1;
      local_10 = 0;
      do {
        (**(code **)(**(int **)(local_8 + 0xc) + 0xc))(*(int **)(local_8 + 0xc),local_10,&local_2c);
        FUN_004ae08c(local_8,(undefined *)local_2c);
        local_10 = local_10 + 1;
        local_28 = local_28 + -1;
      } while (local_28 != 0);
    }
    *in_FS_OFFSET = pcStackY_268;
    pcStackY_264 = (code *)0x4ad043;
    FUN_00403220(*(int **)(local_8 + 0xc));
    return;
  }
  iVar1 = FUN_004a7c10(*(int *)(local_24 + 0x134));
  uVar3 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_28 = uVar3 + 1;
    local_10 = 0;
    do {
      if (0 < (int)local_10) {
        FUN_004ae08c(local_8,(undefined *)0x0);
        FUN_004040f8((int *)&local_2c,(undefined4 *)&DAT_004ad3b8,(undefined4 *)local_14);
        FUN_004ae08c(local_8,(undefined *)local_2c);
      }
      FUN_00402d60(local_130,&DAT_004ad368);
      iVar1 = FUN_004a7bec(*(int *)(local_24 + 0x134),local_10);
      FUN_00402d08(local_130,(byte *)(iVar1 + 0x108));
      FUN_00404050((int *)&local_1c,local_130);
      if (local_9 == '\0' && local_1d == '\0') {
        pcStackY_264 = (code *)0x4ad4dc;
        pcStackY_268 = (char *)0x4ad134;
        iVar1 = FUN_004a7bec(*(int *)(local_24 + 0x134),local_10);
        pcStackY_268 = (char *)0x4ad142;
        FUN_00404050((int *)&local_234,(byte *)(iVar1 + 8));
        pcStackY_268 = (char *)0x4ad150;
        FUN_0040988c(local_234,(int *)&local_30);
        pcStackY_268 = local_30;
        puStack_25c = &DAT_004ad390;
        FUN_0040416c((int *)&local_2c,4);
        FUN_004ae08c(local_8,(undefined *)local_2c);
      }
      else {
        FUN_004ae08c(local_8,local_1c);
      }
      iVar1 = FUN_004a7bec(*(int *)(local_24 + 0x134),local_10);
      FUN_004040f8((int *)&local_2c,(undefined4 *)"Content-Transfer-Encoding: ",
                   *(undefined4 **)(PTR_PTR_0050a9e0 + (uint)*(byte *)(iVar1 + 0x208) * 4));
      FUN_004ae08c(local_8,(undefined *)local_2c);
      if ((local_9 == '\0') && (local_1d == '\0')) {
        pcStackY_264 = (code *)0x4ad1cb;
        iVar1 = FUN_004a7bec(*(int *)(local_24 + 0x134),local_10);
        pcStackY_264 = (code *)0x4ad1d9;
        FUN_00404050((int *)&local_234,(byte *)(iVar1 + 8));
        pcStackY_264 = (code *)0x4ad1e7;
        FUN_0040988c(local_234,(int *)&local_30);
        pcStackY_264 = (code *)local_30;
        puStack_25c = &DAT_004ad390;
        FUN_0040416c((int *)&local_2c,3);
        FUN_004ae08c(local_8,(undefined *)local_2c);
      }
      FUN_004ae08c(local_8,(undefined *)0x0);
      iVar1 = FUN_004a7bec(*(int *)(local_24 + 0x134),local_10);
      FUN_004aca78(local_8,iVar1);
      FUN_004ae08c(local_8,(undefined *)0x0);
      iVar1 = FUN_004a7c10(*(int *)(local_24 + 0x134));
      uVar3 = iVar1 - 1;
      if (SBORROW4(iVar1,1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
      }
      if (uVar3 == local_10) {
        pcStackY_264 = (code *)local_14;
        puStack_25c = &DAT_004ad3b8;
        FUN_0040416c((int *)&local_2c,3);
        FUN_004ae08c(local_8,(undefined *)local_2c);
      }
      else if (local_1d != '\0') {
        ppuVar6 = &local_2c;
        iVar1 = local_10 + 1;
        uVar5 = iVar1 == 0;
        if (SCARRY4(local_10,1)) {
          pcStackY_264 = (code *)0x4ad298;
          thunk_FUN_00402890((uint)ppuVar6);
          iVar1 = extraout_EDX;
        }
        pcStackY_264 = (code *)0x4ad2a6;
        iVar1 = FUN_004a7bec(*(int *)(local_24 + 0x134),iVar1);
        pcStackY_264 = (code *)0x4ad2b1;
        FUN_00404050((int *)&local_30,(byte *)(iVar1 + 8));
        pcStackY_264 = (code *)0x4ad2bc;
        FUN_0040988c(local_30,(int *)&local_2c);
        pcStackY_264 = (code *)0x4ad2c7;
        FUN_00408ea8((byte *)local_2c,(int *)&local_30);
        pcStackY_264 = (code *)0x4ad2d9;
        FUN_004042b0((int)local_30,1,5,(int *)ppuVar6);
        FUN_004041bc(local_2c,(uint *)"_alt.");
        if (!(bool)uVar5) {
          local_1d = '\0';
          pcStackY_264 = (code *)local_14;
          puStack_25c = &DAT_004ad3b8;
          FUN_0040416c((int *)&local_2c,3);
          FUN_004ae08c(local_8,(undefined *)local_2c);
          FUN_00403ec8((int *)&local_14,local_18);
        }
      }
      local_10 = local_10 + 1;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  *in_FS_OFFSET = puStack_25c;
  FUN_00403e30((int *)&local_234);
  FUN_00403e54((int *)&local_30,2);
  FUN_00403e54((int *)&local_1c,3);
  return;
}


