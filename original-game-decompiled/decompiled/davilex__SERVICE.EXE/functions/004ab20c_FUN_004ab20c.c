
/* ==== FUN_004ab20c @ 004ab20c ==== 
 * signature: undefined __register FUN_004ab20c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ab20c-004ab768;004ab78d-004ab811;004ab853-004ab886
 */

void FUN_004ab20c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar7;
  bool bVar8;
  undefined4 uStackY_364;
  code *pcStackY_360;
  undefined4 uStack_358;
  code *pcStack_354;
  undefined1 *puStack_350;
  undefined4 uStack_34c;
  code *pcStack_348;
  undefined1 *puStack_344;
  undefined4 uStack_340;
  code *pcStack_33c;
  code *pcStack_338;
  byte *local_328;
  byte local_324 [256];
  uint *local_224;
  byte local_220;
  undefined1 local_21f [255];
  byte local_120 [256];
  undefined4 *local_20;
  undefined1 local_1a;
  char local_19;
  int *local_18;
  char local_11;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_338 = (code *)&stack0xfffffffc;
  local_224 = (uint *)0x0;
  local_328 = (byte *)0x0;
  local_10 = 0;
  local_20 = (undefined4 *)0x0;
  pcStack_33c = thunk_FUN_004038d4;
  uStack_340 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_340;
  local_19 = '\0';
  puStack_344 = (undefined1 *)0x4ab24d;
  local_8 = param_1;
  local_c = FUN_004a7828((int *)&PTR_TPersistent_vmt_000_004a7148,'\x01',param_3);
  pcStack_348 = thunk_FUN_0040379c;
  uStack_34c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34c;
  puStack_350 = (undefined1 *)0x4ab274;
  puStack_344 = &stack0xfffffffc;
  FUN_004a7fc4(*(int **)(local_8 + 8),(byte *)"Content-type",(int *)&local_224);
  puStack_350 = (undefined1 *)0x4ab28a;
  FUN_00404088(local_120,local_224,0xff);
  if (local_120[0] == 0) {
    puStack_350 = (undefined1 *)0x4ab29f;
    FUN_004a9f38(local_8,0xdf14);
  }
  puStack_350 = (undefined1 *)0x4ab2b0;
  FUN_00404050((int *)&local_224,local_120);
  puStack_350 = (undefined1 *)0x4ab2be;
  FUN_004a8bc0((int)local_224,(int *)&local_20);
  puStack_350 = (undefined1 *)0x4ab2d1;
  FUN_00402d60((byte *)(local_c + 0x42),local_120);
  puStack_350 = (undefined1 *)0x4ab2e2;
  FUN_00404050((int *)&local_328,local_120);
  puStack_350 = (undefined1 *)0x4ab2f8;
  FUN_004a8824(&DAT_004ab8b8,local_328,(int *)&local_224);
  puStack_350 = (undefined1 *)0x4ab30e;
  FUN_00404088(local_324,local_224,0xff);
  puStack_350 = (undefined1 *)0x4ab31c;
  FUN_004a78b8((int)local_c,local_324);
  uVar7 = local_c + 0x42 == (int *)0x0;
  puStack_350 = (undefined1 *)0x4ab331;
  FUN_00404088((undefined1 *)(local_c + 0x42),local_20,0xff);
  puStack_350 = (undefined1 *)0x4ab347;
  FUN_004a7fc4(*(int **)(local_8 + 8),(byte *)"Content-Transfer-Encoding",(int *)&local_224);
  puStack_350 = (undefined1 *)0x4ab35d;
  FUN_00404088(local_120,local_224,0xff);
  puStack_350 = (undefined1 *)0x4ab36e;
  FUN_00404050((int *)&local_328,local_120);
  puStack_350 = (undefined1 *)0x4ab37f;
  FUN_00408ea8(local_328,(int *)&local_224);
  puStack_350 = (undefined1 *)0x4ab38f;
  FUN_004041bc(local_224,(uint *)"base64");
  if (!(bool)uVar7) {
    puStack_350 = (undefined1 *)0x4ab3a2;
    FUN_00404050((int *)&local_328,local_120);
    puStack_350 = (undefined1 *)0x4ab3b3;
    FUN_00408ea8(local_328,(int *)&local_224);
    puStack_350 = (undefined1 *)0x4ab3c3;
    iVar3 = FUN_00404394("x-uue",(char *)local_224);
    uVar7 = iVar3 == 1;
    if (!(bool)uVar7) {
      puStack_350 = (undefined1 *)0x4ab41a;
      FUN_00404050((int *)&local_328,local_120);
      puStack_350 = (undefined1 *)0x4ab42b;
      FUN_00408ea8(local_328,(int *)&local_224);
      puStack_350 = (undefined1 *)0x4ab43b;
      FUN_004041bc(local_224,(uint *)"quoted-printable");
      uVar4 = extraout_ECX_00;
      if ((bool)uVar7) {
        *(undefined1 *)(local_c + 0x82) = 2;
      }
      else {
        *(undefined1 *)(local_c + 0x82) = 0;
      }
      goto LAB_004ab453;
    }
  }
  puStack_350 = (undefined1 *)0x4ab3d7;
  FUN_00404050((int *)&local_328,local_120);
  puStack_350 = (undefined1 *)0x4ab3e8;
  FUN_00408ea8(local_328,(int *)&local_224);
  puStack_350 = (undefined1 *)0x4ab3f8;
  iVar3 = FUN_00404394("x-uue",(char *)local_224);
  local_19 = iVar3 == 1;
  *(undefined1 *)(local_c + 0x82) = 1;
  uVar4 = extraout_ECX;
LAB_004ab453:
  if ((char)local_c[2] == '\0') {
    local_1a = (undefined1)local_c[0x82];
    puStack_350 = (undefined1 *)0x4ab482;
    FUN_004a7fc4(*(int **)(local_8 + 0xc),(byte *)"Content-Disposition",(int *)&local_224);
    puStack_350 = (undefined1 *)0x4ab498;
    FUN_00404088(local_120,local_224,0xff);
    puStack_350 = (undefined1 *)0x4ab4a9;
    FUN_00404050((int *)&local_328,local_120);
    puStack_350 = (undefined1 *)0x4ab4bf;
    FUN_004a8824((byte *)"filename",local_328,(int *)&local_224);
    puStack_350 = (undefined1 *)0x4ab4d5;
    FUN_00404088(local_324,local_224,0xff);
    puStack_350 = (undefined1 *)0x4ab4e3;
    FUN_004a78b8((int)local_c,local_324);
    if ((char)local_c[2] == '\0') {
      puStack_350 = (undefined1 *)0x4ab4fd;
      uVar4 = FUN_004a7c10(*(int *)(*(int *)(local_8 + 0x10) + 0x134));
      puStack_350 = (undefined1 *)0x4ab508;
      FUN_00409254(uVar4,(int *)&local_328);
      puStack_350 = (undefined1 *)0x4ab51e;
      FUN_004040f8((int *)&local_224,(undefined4 *)&DAT_004ab958,(undefined4 *)local_328);
      puStack_350 = (undefined1 *)0x4ab534;
      FUN_00404088(local_324,local_224,0xff);
      puStack_350 = (undefined1 *)0x4ab542;
      FUN_004a78b8((int)local_c,local_324);
    }
    *(undefined1 *)(local_c + 0x82) = local_1a;
    puStack_350 = (undefined1 *)0x4ab563;
    FUN_00404088((undefined1 *)(local_c + 0x42),local_20,0xff);
    uVar4 = extraout_ECX_01;
  }
  if ((char)local_c[0x82] == '\x01') {
    do {
      puStack_350 = (undefined1 *)0x4ab584;
      FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_224);
      puStack_350 = (undefined1 *)0x4ab59a;
      FUN_00404088(local_120,local_224,0xff);
      if (*(char *)(*(int *)(local_8 + 4) + 0x1e) == '\0') {
        bVar8 = local_120[0] + 1 == 0;
        puStack_350 = (undefined1 *)0x4ab5bb;
        FUN_00402e30((int *)local_120,(int *)&DAT_004ab960,local_120[0] + 1);
        if (bVar8) goto LAB_004ab5c1;
        local_11 = '\0';
      }
      else {
LAB_004ab5c1:
        local_11 = '\x01';
      }
      if ((local_11 == '\0') && (local_120[0] != 0)) {
        if (local_19 == '\0') {
          puStack_350 = (undefined1 *)0x4ab668;
          FUN_004a5924(local_120,&local_220,0xff);
        }
        else {
          puStack_350 = (undefined1 *)0x4ab5f4;
          FUN_00404050((int *)&local_224,local_120);
          puStack_350 = (undefined1 *)0x4ab5ff;
          cVar2 = FUN_004a9414((byte *)local_224);
          if (cVar2 == '\0') {
            bVar8 = local_120[0] + 1 == 0;
            puStack_350 = (undefined1 *)0x4ab618;
            FUN_00402e30((int *)local_120,(int *)&DAT_004ab964,local_120[0] + 1);
            if (!bVar8) {
              bVar8 = local_120[0] + 1 == 0;
              puStack_350 = (undefined1 *)0x4ab62f;
              FUN_00402e30((int *)local_120,(int *)&DAT_004ab968,local_120[0] + 1);
              if (!bVar8) {
                puStack_350 = (undefined1 *)0x4ab647;
                FUN_004a96f4(local_120,&local_220,0xff);
                goto LAB_004ab668;
              }
            }
          }
          local_220 = 0;
        }
LAB_004ab668:
        puStack_350 = (undefined1 *)0x4ab681;
        (**(code **)(*(int *)local_c[1] + 8))((int *)local_c[1],local_21f,local_220);
      }
    } while (local_11 == '\0');
  }
  else {
    if ((char)local_c[0x82] == '\x02') {
      puStack_350 = (undefined1 *)0x4ab6ac;
      local_18 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',uVar4);
      pcStack_354 = thunk_FUN_004038d4;
      uStack_358 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_358;
      puStack_350 = &stack0xfffffffc;
      do {
        FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_224);
        FUN_00404088(local_120,local_224,0xff);
        local_11 = *(char *)(*(int *)(local_8 + 4) + 0x1e);
        if (local_11 == '\0') {
          FUN_00404050((int *)&local_224,local_120);
          (**(code **)(*local_18 + 0x34))(local_18,local_224);
        }
      } while (local_11 == '\0');
      pcStackY_360 = (code *)0x4ab731;
      piVar5 = FUN_004a5f88((int *)&DAT_004a581c,'\x01',local_c[1],(int)local_18);
      *(int **)(local_8 + 0x18) = piVar5;
      pcStackY_360 = thunk_FUN_004038d4;
      uStackY_364 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_364;
      FUN_004a66c8(*(int *)(local_8 + 0x18));
      *in_FS_OFFSET = uStackY_364;
      pcStackY_360 = (code *)0x4ab768;
      FUN_00403220(*(int **)(local_8 + 0x18));
      return;
    }
    do {
      puStack_350 = (undefined1 *)0x4ab79b;
      FUN_004a92f4(*(int **)(local_8 + 4),&local_10);
      local_11 = *(char *)(*(int *)(local_8 + 4) + 0x1e);
      if (local_11 == '\0') {
        puStack_350 = (undefined1 *)0x4ab7ba;
        FUN_004040b4(&local_10,(undefined4 *)&DAT_004ab974);
        puStack_350 = (undefined1 *)0x4ab7c2;
        uVar6 = FUN_0040427c(&local_10);
        iVar3 = 0;
        if (*(int *)(uVar6 - 4) == 0) {
          puStack_350 = (undefined1 *)0x4ab7d2;
          uVar6 = thunk_FUN_00402890(uVar6);
          iVar3 = extraout_EDX;
        }
        puStack_350 = (undefined1 *)(uVar6 + iVar3);
        pcStack_354 = (code *)0x4ab7e0;
        uVar4 = FUN_004040ac(local_10);
        puVar1 = puStack_350;
        puStack_350 = (undefined1 *)0x4ab7ee;
        (**(code **)(*(int *)local_c[1] + 8))((int *)local_c[1],puVar1,uVar4);
      }
    } while (local_11 == '\0');
  }
  puStack_350 = (undefined1 *)0x4ab808;
  FUN_004a7eac(*(int *)(*(int *)(local_8 + 0x10) + 0x134),local_c);
  *in_FS_OFFSET = uStack_34c;
  *in_FS_OFFSET = uStack_340;
  pcStack_338 = FUN_004ab88e;
  pcStack_33c = (code *)0x4ab86b;
  FUN_00403e30((int *)&local_328);
  pcStack_33c = (code *)0x4ab876;
  FUN_00403e30((int *)&local_224);
  pcStack_33c = (code *)0x4ab87e;
  FUN_00403e30((int *)&local_20);
  pcStack_33c = (code *)0x4ab886;
  FUN_00403e30(&local_10);
  return;
}


