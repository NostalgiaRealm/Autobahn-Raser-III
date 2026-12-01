
/* ==== FUN_004c55f0 @ 004c55f0 ==== 
 * signature: undefined __register FUN_004c55f0(int param_1, char param_2)
 * body: 004c55f0-004c58d1;004c5904-004c5c30
 */

void FUN_004c55f0(int param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int *in_FS_OFFSET;
  char cVar5;
  undefined1 uVar6;
  undefined *local_194;
  undefined *local_190;
  byte *local_18c;
  int local_188;
  uint *local_184;
  undefined *local_180;
  undefined *local_17c;
  char *local_178;
  undefined *local_174;
  undefined *local_170;
  undefined *local_16c;
  int local_168;
  undefined *local_164;
  undefined4 *local_160;
  undefined *local_15c [2];
  undefined *local_154;
  undefined *local_150;
  undefined *local_14c;
  undefined *local_148;
  byte *local_144;
  int local_140;
  uint *local_13c;
  undefined *local_138;
  undefined *local_134;
  byte local_130 [224];
  undefined4 uStackY_50;
  undefined4 uStackY_4c;
  int iStackY_48;
  code *pcStackY_44;
  uint **ppuVar7;
  undefined *puStack_3c;
  undefined *local_30;
  char *local_2c;
  char *local_28;
  undefined *local_24;
  undefined4 uStack_20;
  undefined *local_1c;
  code *local_18;
  char *local_14;
  
  local_14 = &stack0xfffffffc;
  iVar4 = 0x32;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_18 = thunk_FUN_0040391c;
  local_1c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_1c;
  local_24 = *(undefined **)(param_1 + 4);
  uStack_20 = "hH\\L";
  FUN_004c50a0(param_1,(int *)&local_14);
  uStack_20 = "Content-Type: ";
  local_24 = (undefined *)0x4c563e;
  TmsCustomMessage_get_ContentType(*(int *)(param_1 + 4),local_130);
  local_24 = (undefined *)0x4c564c;
  FUN_004040fc((int *)&local_30,local_130);
  local_24 = local_30;
  local_28 = "; boundary=\"";
  local_2c = local_14;
  local_30 = &DAT_004c5c78;
  FUN_00404234((int *)&local_2c,5);
  FUN_004c6950(param_1,local_2c);
  FUN_004c6950(param_1,"X-Encoding: MIME");
  FUN_004c6950(param_1,(undefined *)0x0);
  FUN_004097b8(0xdf12,(int *)&local_134);
  FUN_004c6950(param_1,local_134);
  FUN_004c6950(param_1,(undefined *)0x0);
  FUN_004041c0((int *)&local_138,(undefined4 *)&DAT_004c5ca0,(undefined4 *)local_14);
  FUN_004c6950(param_1,local_138);
  ppuVar7 = &local_13c;
  cVar5 = '\x01';
  iVar4 = FUN_004c0ac8(*(int *)(local_24 + 0x134),0);
  FUN_004040fc((int *)&local_148,(byte *)(iVar4 + 8));
  FUN_00409c7c(local_148,(int *)&local_144);
  FUN_00409268(local_144,&local_140);
  FUN_0040437c(local_140,1,5,(int *)ppuVar7);
  FUN_00404284(local_13c,(uint *)"_alt.");
  uStack_20 = (char *)CONCAT13(cVar5,(undefined3)uStack_20);
  if ((cVar5 != '\0') && (param_2 == '\0')) {
    FUN_00403f70((int *)&local_18,(int)local_14);
    FUN_004c50a0(param_1,(int *)&local_14);
    puStack_3c = &DAT_004c5c78;
    FUN_00404234((int *)&local_14c,3);
    FUN_004c6950(param_1,local_14c);
    FUN_004c6950(param_1,"Content-Transfer-Encoding: 7bit");
    FUN_004c6950(param_1,(undefined *)0x0);
    FUN_004041c0((int *)&local_150,(undefined4 *)&DAT_004c5ca0,(undefined4 *)local_14);
    FUN_004c6950(param_1,local_150);
  }
  iVar4 = (**(code **)(**(int **)(local_24 + 0x130) + 0x14))();
  if (0 < iVar4) {
    if (local_24[0x129] == '\0') {
      FUN_004c6950(param_1,"Content-Type: text/plain; charset=\"us-ascii\"");
      if (*(char *)(param_1 + 0x14) == '\0') {
        FUN_004c6950(param_1,"Content-Transfer-Encoding: 7bit");
      }
      else {
        FUN_004c6950(param_1,"Content-Transfer-Encoding: quoted-printable");
      }
    }
    else {
      FUN_004c6950(param_1,"Content-Type: text/plain; charset=\"iso-8859-1\"");
      FUN_004c6950(param_1,"Content-Transfer-Encoding: quoted-printable");
    }
    FUN_004c6950(param_1,(undefined *)0x0);
    uVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    pcStackY_44 = thunk_FUN_0040391c;
    iStackY_48 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStackY_48;
    uStackY_4c = 0x4c586b;
    FUN_004c4fd4(param_1,param_1,extraout_ECX_00);
    uStackY_4c = 0x4c5876;
    iVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))();
    uVar2 = iVar4 - 1;
    if (SBORROW4(iVar4,1)) {
      uStackY_4c = 0x4c5880;
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_28 = (char *)(uVar2 + 1);
      iVar4 = 0;
      do {
        uStackY_4c = 0x4c58a3;
        (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),iVar4,&local_154);
        uStackY_4c = 0x4c58b1;
        FUN_004c6950(param_1,local_154);
        iVar4 = iVar4 + 1;
        local_28 = local_28 + -1;
      } while (local_28 != (char *)0x0);
    }
    *in_FS_OFFSET = iStackY_48;
    pcStackY_44 = (code *)0x4c58d1;
    FUN_004031bc(*(int **)(param_1 + 0xc));
    return;
  }
  iVar4 = FUN_004c0aec(*(int *)(local_24 + 0x134));
  uVar2 = iVar4 - 1;
  if (SBORROW4(iVar4,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_28 = (char *)(uVar2 + 1);
    uVar2 = 0;
    do {
      if (0 < (int)uVar2) {
        FUN_004c6950(param_1,(undefined *)0x0);
        FUN_004041c0((int *)local_15c,(undefined4 *)&DAT_004c5ca0,(undefined4 *)local_14);
        FUN_004c6950(param_1,local_15c[0]);
      }
      iVar4 = FUN_004c0ac8(*(int *)(local_24 + 0x134),uVar2);
      FUN_004040fc((int *)&local_160,(byte *)(iVar4 + 0x108));
      FUN_004041c0((int *)&local_1c,(undefined4 *)"Content-Type: ",local_160);
      if (param_2 == '\0' && uStack_20._3_1_ == '\0') {
        pcStackY_44 = (code *)0x4c5dc4;
        iStackY_48 = 0x4c59c3;
        iVar4 = FUN_004c0ac8(*(int *)(local_24 + 0x134),uVar2);
        iStackY_48 = 0x4c59d1;
        FUN_004040fc((int *)&local_16c,(byte *)(iVar4 + 8));
        iStackY_48 = 0x4c59e2;
        FUN_00409c7c(local_16c,&local_168);
        iStackY_48 = local_168;
        puStack_3c = &DAT_004c5c78;
        uStackY_50 = 0x4c59fd;
        FUN_00404234((int *)&local_164,4);
        uStackY_50 = 0x4c5a0b;
        FUN_004c6950(param_1,local_164);
      }
      else {
        FUN_004c6950(param_1,local_1c);
      }
      iVar4 = FUN_004c0ac8(*(int *)(local_24 + 0x134),uVar2);
      FUN_004041c0((int *)&local_170,(undefined4 *)"Content-Transfer-Encoding: ",
                   *(undefined4 **)(PTR_PTR_00524664 + (uint)*(byte *)(iVar4 + 0x208) * 4));
      FUN_004c6950(param_1,local_170);
      if ((param_2 == '\0') && (uStack_20._3_1_ == '\0')) {
        pcStackY_44 = (code *)0x4c5a6c;
        iVar4 = FUN_004c0ac8(*(int *)(local_24 + 0x134),uVar2);
        pcStackY_44 = (code *)0x4c5a7a;
        FUN_004040fc((int *)&local_17c,(byte *)(iVar4 + 8));
        pcStackY_44 = (code *)0x4c5a8b;
        FUN_00409c7c(local_17c,(int *)&local_178);
        pcStackY_44 = (code *)local_178;
        puStack_3c = &DAT_004c5c78;
        uStackY_4c = 0x4c5aa6;
        FUN_00404234((int *)&local_174,3);
        uStackY_4c = 0x4c5ab4;
        FUN_004c6950(param_1,local_174);
      }
      FUN_004c6950(param_1,(undefined *)0x0);
      iVar4 = FUN_004c0ac8(*(int *)(local_24 + 0x134),uVar2);
      FUN_004c52f8(param_1,iVar4);
      FUN_004c6950(param_1,(undefined *)0x0);
      iVar4 = FUN_004c0aec(*(int *)(local_24 + 0x134));
      uVar3 = iVar4 - 1;
      if (SBORROW4(iVar4,1)) {
        uVar3 = thunk_FUN_00402868(uVar3);
      }
      if (uVar3 == uVar2) {
        pcStackY_44 = (code *)local_14;
        puStack_3c = &DAT_004c5ca0;
        uStackY_4c = 0x4c5b1d;
        FUN_00404234((int *)&local_180,3);
        uStackY_4c = 0x4c5b2b;
        FUN_004c6950(param_1,local_180);
      }
      else if (uStack_20._3_1_ != '\0') {
        ppuVar7 = &local_184;
        iVar4 = uVar2 + 1;
        uVar6 = iVar4 == 0;
        if (SCARRY4(uVar2,1)) {
          pcStackY_44 = (code *)0x4c5b4e;
          thunk_FUN_00402868((uint)ppuVar7);
          iVar4 = extraout_EDX;
        }
        pcStackY_44 = (code *)0x4c5b5c;
        iVar4 = FUN_004c0ac8(*(int *)(local_24 + 0x134),iVar4);
        pcStackY_44 = (code *)0x4c5b6a;
        FUN_004040fc((int *)&local_190,(byte *)(iVar4 + 8));
        pcStackY_44 = (code *)0x4c5b7b;
        FUN_00409c7c(local_190,(int *)&local_18c);
        pcStackY_44 = (code *)0x4c5b8c;
        FUN_00409268(local_18c,&local_188);
        pcStackY_44 = (code *)0x4c5ba1;
        FUN_0040437c(local_188,1,5,(int *)ppuVar7);
        FUN_00404284(local_184,(uint *)"_alt.");
        if (!(bool)uVar6) {
          uStack_20 = (char *)((uint)uStack_20 & 0xffffff);
          pcStackY_44 = (code *)local_14;
          puStack_3c = &DAT_004c5ca0;
          uStackY_4c = 0x4c5bd4;
          FUN_00404234((int *)&local_194,3);
          uStackY_4c = 0x4c5be2;
          FUN_004c6950(param_1,local_194);
          uStackY_4c = 0x4c5bed;
          FUN_00403f70((int *)&local_14,(int)local_18);
        }
      }
      uVar2 = uVar2 + 1;
      local_28 = local_28 + -1;
    } while (local_28 != (char *)0x0);
  }
  *in_FS_OFFSET = (int)puStack_3c;
  FUN_00403efc((int *)&local_194,0x19);
  FUN_00403efc((int *)&local_30,2);
  FUN_00403efc((int *)&local_1c,3);
  return;
}


