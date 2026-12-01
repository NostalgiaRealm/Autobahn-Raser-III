
/* ==== FUN_004aab6c @ 004aab6c ==== 
 * signature: undefined __register FUN_004aab6c(int param_1)
 * body: 004aab6c-004aae66;004aae8b-004aafae;004aafb6-004ab000
 */

void FUN_004aab6c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  char cVar4;
  undefined1 uVar5;
  undefined4 uStackY_340;
  code *pcStackY_33c;
  byte *pbVar6;
  undefined4 uStack_334;
  code *pcStack_330;
  undefined1 *puStack_32c;
  undefined4 uStack_328;
  code *pcStack_324;
  code *pcStack_320;
  byte local_318 [256];
  uint *local_218;
  byte local_214;
  undefined1 local_213 [255];
  byte local_114 [256];
  int *local_14;
  char local_f;
  char local_e;
  char local_d;
  uint *local_c;
  int local_8;
  
  pcStack_320 = (code *)&stack0xfffffffc;
  local_218 = (uint *)0x0;
  local_c = (uint *)0x0;
  pcStack_324 = thunk_FUN_004038d4;
  uStack_328 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_328;
  puStack_32c = (undefined1 *)0x4aab9d;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x40))();
  puStack_32c = (undefined1 *)0x4aabab;
  FUN_004a9e68(local_8,*(int **)(local_8 + 0xc));
  puStack_32c = (undefined1 *)0x4aabbe;
  FUN_004a7fc4(*(int **)(local_8 + 0xc),(byte *)"Content-Type",(int *)&local_c);
  puStack_32c = (undefined1 *)0x4aabcc;
  FUN_00408ea8((byte *)local_c,(int *)&local_218);
  puStack_32c = (undefined1 *)0x4aabdc;
  iVar2 = FUN_00404394("multipart/alternative",(char *)local_218);
  *(bool *)(local_8 + 0x1c) = 0 < iVar2;
  cVar4 = *(char *)(local_8 + 0x1c) == '\0';
  if (!(bool)cVar4) {
    puStack_32c = (undefined1 *)0x4aac05;
    FUN_00403e84((int *)(local_8 + 0x20),*(undefined4 **)(local_8 + 0x14));
    puStack_32c = (undefined1 *)0x4aac18;
    FUN_004a8824((byte *)"boundary",(byte *)local_c,(int *)&local_218);
    puStack_32c = (undefined1 *)0x4aac29;
    FUN_00403e84((int *)(local_8 + 0x14),local_218);
    uVar5 = (int *)(local_8 + 0x14) == (int *)0x0;
    puStack_32c = (undefined1 *)0x4aac3f;
    FUN_004040f8((int *)(local_8 + 0x14),(undefined4 *)&DAT_004ab064,
                 *(undefined4 **)(local_8 + 0x14));
    do {
      puStack_32c = (undefined1 *)0x4aac50;
      FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_218);
      puStack_32c = (undefined1 *)0x4aac66;
      FUN_00404088(local_114,local_218,0xff);
      puStack_32c = (undefined1 *)0x4aac77;
      FUN_00404050((int *)&local_218,local_114);
      puStack_32c = (undefined1 *)0x4aac88;
      FUN_004041bc(local_218,*(uint **)(local_8 + 0x14));
      if (((bool)uVar5) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
        local_f = '\x01';
      }
      else {
        local_f = '\0';
      }
      uVar5 = 1;
    } while (local_f == '\0');
    cVar4 = *(char *)(*(int *)(local_8 + 4) + 0x1e) == '\0';
    if (!(bool)cVar4) {
      puStack_32c = (undefined1 *)0x4aacbd;
      FUN_004a9f38(local_8,0xdf16);
    }
    puStack_32c = (undefined1 *)0x4aacc8;
    (**(code **)(**(int **)(local_8 + 0xc) + 0x40))();
    puStack_32c = (undefined1 *)0x4aacd6;
    FUN_004a9e68(local_8,*(int **)(local_8 + 0xc));
  }
  puStack_32c = (undefined1 *)0x4aace9;
  FUN_004a7fc4(*(int **)(local_8 + 0xc),(byte *)"Content-Transfer-Encoding",(int *)&local_c);
  puStack_32c = (undefined1 *)0x4aacf7;
  FUN_00408ea8((byte *)local_c,(int *)&local_218);
  puStack_32c = (undefined1 *)0x4aad07;
  FUN_004041bc(local_218,(uint *)"base64");
  if ((bool)cVar4) {
    puStack_32c = (undefined1 *)0x4aafe0;
    (**(code **)(**(int **)(local_8 + 0xc) + 0x34))
              (*(int **)(local_8 + 0xc),"Content-Transfer-Encoding: Base64");
  }
  else {
    puStack_32c = (undefined1 *)0x4aad1e;
    (**(code **)(**(int **)(*(int *)(local_8 + 0x10) + 0x130) + 0x40))();
    puStack_32c = (undefined1 *)0x4aad2c;
    FUN_00408ea8((byte *)local_c,(int *)&local_218);
    puStack_32c = (undefined1 *)0x4aad3c;
    FUN_004041bc(local_218,(uint *)"quoted-printable");
    puStack_32c = (undefined1 *)0x4aad4e;
    local_d = cVar4;
    FUN_00408ea8((byte *)local_c,(int *)&local_218);
    puStack_32c = (undefined1 *)0x4aad5e;
    FUN_004041bc(local_218,(uint *)"base64");
    uVar1 = extraout_ECX;
    local_e = cVar4;
    if (local_d != '\0') {
      *(undefined1 *)(*(int *)(local_8 + 0x10) + 0x129) = 1;
    }
    while (uVar5 = cVar4 == '\0', (bool)uVar5) {
      puStack_32c = (undefined1 *)0x4aad89;
      FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_c);
      puStack_32c = (undefined1 *)0x4aad97;
      FUN_004041bc(local_c,*(uint **)(local_8 + 0x14));
      if (((bool)uVar5) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
        local_f = '\x01';
      }
      else {
        local_f = '\0';
      }
      uVar1 = extraout_ECX_00;
      cVar4 = local_f;
      if (local_f == '\0') {
        piVar3 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
        puStack_32c = (undefined1 *)0x4aadc8;
        (**(code **)(*piVar3 + 0x34))(piVar3,local_c);
        uVar1 = extraout_ECX_01;
        cVar4 = local_f;
      }
    }
    if (local_d != '\0') {
      puStack_32c = (undefined1 *)0x4aade4;
      local_14 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',uVar1);
      pcStack_330 = thunk_FUN_004038d4;
      uStack_334 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_334;
      pcStackY_33c = (code *)0x4aae11;
      puStack_32c = &stack0xfffffffc;
      piVar3 = FUN_004a5f88((int *)&DAT_004a581c,'\x01',(int)local_14,
                            *(int *)(*(int *)(local_8 + 0x10) + 0x130));
      *(int **)(local_8 + 0x18) = piVar3;
      pcStackY_33c = thunk_FUN_004038d4;
      uStackY_340 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_340;
      FUN_004a66c8(*(int *)(local_8 + 0x18));
      FUN_00414524(local_14,0);
      piVar3 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
      (**(code **)(*piVar3 + 0x5c))(piVar3,local_14);
      *in_FS_OFFSET = uStackY_340;
      pcStackY_33c = (code *)0x4aae66;
      FUN_00403220(*(int **)(local_8 + 0x18));
      return;
    }
    if (local_e != '\0') {
      puStack_32c = (undefined1 *)0x4aaea1;
      local_14 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',uVar1);
      pcStack_330 = thunk_FUN_004038d4;
      uStack_334 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_334;
      puStack_32c = &stack0xfffffffc;
      do {
        uVar5 = 1;
        FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_218);
        FUN_00404088(local_114,local_218,0xff);
        pbVar6 = local_318;
        pcStackY_33c = (code *)0x4aaeeb;
        iVar2 = FUN_004040ac(*(int *)(local_8 + 0x14));
        pcStackY_33c = (code *)0x4aaefd;
        FUN_0040292c(local_114,1,iVar2,pbVar6);
        FUN_00404050((int *)&local_218,local_318);
        FUN_004041bc(local_218,*(uint **)(local_8 + 0x14));
        if (((bool)uVar5) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
          local_f = '\x01';
        }
        else {
          local_f = '\0';
        }
        if ((local_f == '\0') && (local_114[0] != 0)) {
          FUN_004a5924(local_114,&local_214,0xff);
          (**(code **)(*local_14 + 8))(local_14,local_213,local_214);
        }
      } while (local_f == '\0');
      FUN_00414524(local_14,0);
      piVar3 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
      (**(code **)(*piVar3 + 0x5c))(piVar3,local_14);
      *in_FS_OFFSET = uStack_334;
      puStack_32c = (undefined1 *)0x4aafb6;
      pcStack_330 = (code *)0x4aafae;
      FUN_00403220(local_14);
      return;
    }
    if (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0') {
      puStack_32c = (undefined1 *)0x4aafce;
      FUN_004a9f38(local_8,0xdf16);
    }
  }
  *in_FS_OFFSET = uStack_328;
  pcStack_320 = FUN_004ab008;
  pcStack_324 = (code *)0x4aaff8;
  FUN_00403e30((int *)&local_218);
  pcStack_324 = (code *)0x4ab000;
  FUN_00403e30((int *)&local_c);
  return;
}


