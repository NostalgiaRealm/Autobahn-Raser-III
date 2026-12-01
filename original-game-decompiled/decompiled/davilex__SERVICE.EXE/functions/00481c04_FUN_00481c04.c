
/* ==== FUN_00481c04 @ 00481c04 ==== 
 * signature: undefined __register FUN_00481c04(int param_1, int * param_2)
 * body: 00481c04-00481e3a;00481e42-00481eb0;00481eb8-00481edd
 */

void FUN_00481c04(int param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined *puStack_1ac;
  undefined4 uStack_1a4;
  code *pcStack_1a0;
  undefined1 *puStack_19c;
  code *pcStack_198;
  code *pcStack_194;
  undefined1 *puStack_190;
  undefined4 *local_188 [83];
  CHAR local_3c [31];
  char local_1d;
  int *local_1c;
  char *local_18;
  char *local_14;
  int *local_10;
  int local_c;
  char local_5;
  
  puStack_190 = &stack0xfffffffc;
  local_188[0] = (undefined4 *)0x0;
  local_14 = (char *)0x0;
  local_18 = (char *)0x0;
  pcStack_194 = thunk_FUN_004038d4;
  pcStack_198 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_198;
  puStack_19c = (undefined1 *)0x481c36;
  local_c = param_1;
  FUN_00403e30(param_2);
  *(undefined1 *)(local_c + 0x2c) = 0;
  puStack_19c = (undefined1 *)0x481c49;
  local_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  pcStack_1a0 = thunk_FUN_004038d4;
  uStack_1a4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1a4;
  if (*(int *)(local_c + 0x54) == 0) {
    puStack_19c = &stack0xfffffffc;
    FUN_00403ec8((int *)&local_14,*(int *)(local_c + 0x50));
    local_5 = '\x01';
  }
  else {
    puStack_19c = &stack0xfffffffc;
    FUN_00403ec8((int *)&local_14,*(int *)(local_c + 0x54));
    local_5 = *(char *)(local_c + 0x2f);
  }
  if (local_5 == '\0') {
    FUN_0047fe00(*(int *)(local_c + 0x44),local_14,local_10);
    FUN_00403ec8((int *)&local_18,*(int *)(local_c + 0x54));
  }
  else {
    FUN_0047eaac(local_14,(int *)local_188);
    puStack_1ac = FUN_00404270((undefined *)local_188[0]);
    sVar2 = thunk_FUN_00476c29(puStack_1ac);
    if (sVar2 != 0) {
      FUN_004039ac();
      *in_FS_OFFSET = pcStack_1a0;
      pcStack_198 = FUN_00481ee5;
      puStack_19c = (undefined1 *)0x481ed0;
      FUN_00403e30((int *)local_188);
      puStack_19c = (undefined1 *)0x481edd;
      FUN_00403e54((int *)&local_18,2);
      return;
    }
    if (local_1d != '\0') {
      local_1d = '\0';
    }
    OemToCharA(local_3c,local_3c);
    FUN_0040405c((int *)&local_18,local_3c,0x20);
    FUN_0047fab8(*(int *)(local_c + 0x44),local_14,local_10);
  }
  iVar3 = FUN_004136b4(local_10,"USER NAME");
  if (iVar3 != -1) {
    if (*(char *)(local_c + 0x29) != '\0') {
      local_1c = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00
                                    );
      uVar4 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xfffffe48;
      FUN_004135a8(*(int **)(local_c + 0x48),"USER NAME",(int *)local_188);
      if (local_188[0] == (undefined4 *)0x0) {
        FUN_004135a8(local_10,"USER NAME",(int *)local_188);
        FUN_00413c3c(*(int **)(local_c + 0x48),"USER NAME",(int)local_188[0]);
      }
      FUN_004135a8(*(int **)(local_c + 0x48),"USER NAME",(int *)local_188);
      FUN_00413c3c(local_1c,"USER NAME",(int)local_188[0]);
      FUN_004819e0(local_c,local_1c);
      FUN_004135a8(local_1c,"PASSWORD",(int *)local_188);
      FUN_00403e84(param_2,local_188[0]);
      FUN_004135a8(local_1c,"USER NAME",(int *)local_188);
      FUN_00413c3c(*(int **)(local_c + 0x48),"USER NAME",(int)local_188[0]);
      *in_FS_OFFSET = uVar4;
      FUN_00403220(local_1c);
      return;
    }
    FUN_004135a8(*(int **)(local_c + 0x48),"PASSWORD",(int *)local_188);
    FUN_00403e84(param_2,local_188[0]);
  }
  cVar1 = FUN_00481acc();
  if (cVar1 != '\0') {
    FUN_00480364(*(int *)(local_c + 0x44),*(undefined **)(local_c + 0x50),local_18,'\0','\x04',
                 local_10);
    *(undefined1 *)(local_c + 0x2c) = 1;
  }
  *in_FS_OFFSET = puStack_1ac;
  uStack_1a4 = 0x481eb8;
  FUN_00403220(local_10);
  return;
}


