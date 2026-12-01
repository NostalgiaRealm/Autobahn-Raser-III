
/* ==== FUN_004c3a54 @ 004c3a54 ==== 
 * signature: undefined __register FUN_004c3a54(int param_1)
 * body: 004c3a54-004c3fa3;004c3fc8-004c404c;004c408e-004c40cb
 */

void FUN_004c3a54(int param_1)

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
  bool bVar9;
  bool bVar10;
  int local_378;
  undefined4 *local_374;
  byte *local_370;
  undefined4 *local_36c;
  undefined4 *local_368;
  undefined4 *local_364;
  byte *local_360;
  undefined4 *local_35c;
  undefined4 *local_358;
  byte *local_354;
  uint *local_350;
  byte *local_34c;
  char *local_348;
  byte *local_344;
  char *local_340;
  byte *local_33c;
  uint *local_338;
  undefined4 *local_334;
  byte *local_330;
  undefined4 *local_32c;
  byte local_328 [256];
  int local_228;
  undefined4 *local_224;
  byte local_220;
  undefined1 local_21f [255];
  byte local_120 [208];
  undefined4 uStackY_50;
  undefined4 uStackY_4c;
  code *pcStackY_48;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *local_20;
  int local_10;
  int *local_c;
  int local_8;
  
  local_20 = (code *)&stack0xfffffffc;
  local_10 = 0x6e;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  bVar8 = false;
  puStack_2c = (undefined1 *)0x4c3a88;
  local_8 = param_1;
  local_c = FUN_004c06d4((int *)&PTR_TPersistent_vmt_000_004bffe8,'\x01',0);
  pcStack_30 = thunk_FUN_00403794;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4c3aaf;
  puStack_2c = &stack0xfffffffc;
  FUN_004c0ea8(*(int **)(local_8 + 8),(byte *)"Content-type",(int *)&local_224);
  puStack_38 = (undefined1 *)0x4c3ac5;
  FUN_00404150(local_120,local_224,0xff);
  if (local_120[0] == 0) {
    puStack_38 = (undefined1 *)0x4c3ada;
    FUN_004c271c(local_8,0xdf14);
  }
  puStack_38 = (undefined1 *)0x4c3aeb;
  FUN_004040fc(&local_228,local_120);
  puStack_38 = (undefined1 *)0x4c3af9;
  FUN_004be2b8(local_228,(int *)&local_20);
  puStack_38 = (undefined1 *)0x4c3b0c;
  FUN_00402d00((byte *)(local_c + 0x42),local_120);
  puStack_38 = (undefined1 *)0x4c3b1d;
  FUN_004040fc((int *)&local_330,local_120);
  puStack_38 = (undefined1 *)0x4c3b33;
  FUN_004bdf14(&DAT_004c40fc,local_330,(int *)&local_32c);
  puStack_38 = (undefined1 *)0x4c3b49;
  FUN_00404150(local_328,local_32c,0xff);
  puStack_38 = (undefined1 *)0x4c3b57;
  FUN_004c0764((int)local_c,local_328);
  uVar7 = local_c + 0x42 == (int *)0x0;
  puStack_38 = (undefined1 *)0x4c3b6c;
  FUN_00404150((undefined1 *)(local_c + 0x42),(undefined4 *)local_20,0xff);
  puStack_38 = (undefined1 *)0x4c3b82;
  FUN_004c0ea8(*(int **)(local_8 + 8),(byte *)"Content-Transfer-Encoding",(int *)&local_334);
  puStack_38 = (undefined1 *)0x4c3b98;
  FUN_00404150(local_120,local_334,0xff);
  puStack_38 = (undefined1 *)0x4c3ba9;
  FUN_004040fc((int *)&local_33c,local_120);
  puStack_38 = (undefined1 *)0x4c3bba;
  FUN_00409268(local_33c,(int *)&local_338);
  puStack_38 = (undefined1 *)0x4c3bca;
  FUN_00404284(local_338,(uint *)"base64");
  if (!(bool)uVar7) {
    puStack_38 = (undefined1 *)0x4c3bdd;
    FUN_004040fc((int *)&local_344,local_120);
    puStack_38 = (undefined1 *)0x4c3bee;
    FUN_00409268(local_344,(int *)&local_340);
    puStack_38 = (undefined1 *)0x4c3bfe;
    iVar3 = FUN_00404460("x-uue",local_340);
    uVar7 = iVar3 == 1;
    if (!(bool)uVar7) {
      puStack_38 = (undefined1 *)0x4c3c55;
      FUN_004040fc((int *)&local_354,local_120);
      puStack_38 = (undefined1 *)0x4c3c66;
      FUN_00409268(local_354,(int *)&local_350);
      puStack_38 = (undefined1 *)0x4c3c76;
      FUN_00404284(local_350,(uint *)"quoted-printable");
      uVar4 = extraout_ECX_00;
      if ((bool)uVar7) {
        *(undefined1 *)(local_c + 0x82) = 2;
      }
      else {
        *(undefined1 *)(local_c + 0x82) = 0;
      }
      goto LAB_004c3c8e;
    }
  }
  puStack_38 = (undefined1 *)0x4c3c12;
  FUN_004040fc((int *)&local_34c,local_120);
  puStack_38 = (undefined1 *)0x4c3c23;
  FUN_00409268(local_34c,(int *)&local_348);
  puStack_38 = (undefined1 *)0x4c3c33;
  iVar3 = FUN_00404460("x-uue",local_348);
  bVar8 = iVar3 == 1;
  *(undefined1 *)(local_c + 0x82) = 1;
  uVar4 = extraout_ECX;
LAB_004c3c8e:
  if ((char)local_c[2] == '\0') {
    iVar3 = local_c[0x82];
    puStack_38 = (undefined1 *)0x4c3cbd;
    FUN_004c0ea8(*(int **)(local_8 + 0xc),(byte *)"Content-Disposition",(int *)&local_358);
    puStack_38 = (undefined1 *)0x4c3cd3;
    FUN_00404150(local_120,local_358,0xff);
    puStack_38 = (undefined1 *)0x4c3ce4;
    FUN_004040fc((int *)&local_360,local_120);
    puStack_38 = (undefined1 *)0x4c3cfa;
    FUN_004bdf14((byte *)"filename",local_360,(int *)&local_35c);
    puStack_38 = (undefined1 *)0x4c3d10;
    FUN_00404150(local_328,local_35c,0xff);
    puStack_38 = (undefined1 *)0x4c3d1e;
    FUN_004c0764((int)local_c,local_328);
    if ((char)local_c[2] == '\0') {
      puStack_38 = (undefined1 *)0x4c3d38;
      uVar4 = FUN_004c0aec(*(int *)(*(int *)(local_8 + 0x10) + 0x134));
      puStack_38 = (undefined1 *)0x4c3d43;
      FUN_00409674(uVar4,(int *)&local_368);
      puStack_38 = (undefined1 *)0x4c3d59;
      FUN_004041c0((int *)&local_364,(undefined4 *)&DAT_004c419c,local_368);
      puStack_38 = (undefined1 *)0x4c3d6f;
      FUN_00404150(local_328,local_364,0xff);
      puStack_38 = (undefined1 *)0x4c3d7d;
      FUN_004c0764((int)local_c,local_328);
    }
    *(char *)(local_c + 0x82) = (char)iVar3;
    puStack_38 = (undefined1 *)0x4c3d9e;
    FUN_00404150((undefined1 *)(local_c + 0x42),(undefined4 *)local_20,0xff);
    uVar4 = extraout_ECX_01;
  }
  if ((char)local_c[0x82] == '\x01') {
    do {
      puStack_38 = (undefined1 *)0x4c3dbf;
      FUN_004c1adc(*(int **)(local_8 + 4),(int *)&local_36c);
      puStack_38 = (undefined1 *)0x4c3dd5;
      FUN_00404150(local_120,local_36c,0xff);
      if (*(char *)(*(int *)(local_8 + 4) + 0x1e) == '\0') {
        bVar9 = local_120[0] + 1 == 0;
        puStack_38 = (undefined1 *)0x4c3df6;
        FUN_00402dd0((int *)local_120,(int *)&DAT_004c41a4,local_120[0] + 1);
        if (bVar9) goto LAB_004c3dfc;
        bVar9 = false;
      }
      else {
LAB_004c3dfc:
        bVar9 = true;
      }
      if ((!bVar9) && (local_120[0] != 0)) {
        if (bVar8) {
          puStack_38 = (undefined1 *)0x4c3e2f;
          FUN_004040fc((int *)&local_370,local_120);
          puStack_38 = (undefined1 *)0x4c3e3a;
          cVar2 = FUN_004c1bfc(local_370);
          if (cVar2 == '\0') {
            bVar10 = local_120[0] + 1 == 0;
            puStack_38 = (undefined1 *)0x4c3e53;
            FUN_00402dd0((int *)local_120,(int *)&DAT_004c41a8,local_120[0] + 1);
            if (!bVar10) {
              bVar10 = local_120[0] + 1 == 0;
              puStack_38 = (undefined1 *)0x4c3e6a;
              FUN_00402dd0((int *)local_120,(int *)&DAT_004c41ac,local_120[0] + 1);
              if (!bVar10) {
                puStack_38 = (undefined1 *)0x4c3e82;
                FUN_004c1ed8(local_120,&local_220,0xff);
                goto LAB_004c3ea3;
              }
            }
          }
          local_220 = 0;
        }
        else {
          puStack_38 = (undefined1 *)0x4c3ea3;
          FUN_004be704(local_120,&local_220,0xff);
        }
LAB_004c3ea3:
        puStack_38 = (undefined1 *)0x4c3ebc;
        (**(code **)(*(int *)local_c[1] + 8))((int *)local_c[1],local_21f,local_220);
      }
    } while (!bVar9);
  }
  else {
    if ((char)local_c[0x82] == '\x02') {
      puStack_38 = (undefined1 *)0x4c3ee7;
      piVar5 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',uVar4);
      pcStack_3c = thunk_FUN_0040391c;
      uStack_40 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_40;
      puStack_38 = &stack0xfffffffc;
      while( true ) {
        FUN_004c1adc(*(int **)(local_8 + 4),(int *)&local_374);
        FUN_00404150(local_120,local_374,0xff);
        if (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0') break;
        FUN_004040fc(&local_378,local_120);
        (**(code **)(*piVar5 + 0x34))(piVar5,local_378);
      }
      pcStackY_48 = (code *)0x4c3f6c;
      piVar5 = FUN_004bed68((int *)&DAT_004be5fc,'\x01',local_c[1],(int)piVar5);
      *(int **)(local_8 + 0x18) = piVar5;
      pcStackY_48 = thunk_FUN_0040391c;
      uStackY_4c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_4c;
      uStackY_50 = 0x4c3f8b;
      FUN_004bf4f8(*(int *)(local_8 + 0x18));
      *in_FS_OFFSET = uStackY_4c;
      pcStackY_48 = (code *)0x4c3fa3;
      FUN_004031bc(*(int **)(local_8 + 0x18));
      return;
    }
    do {
      puStack_38 = (undefined1 *)0x4c3fd6;
      FUN_004c1adc(*(int **)(local_8 + 4),&local_10);
      cVar2 = *(char *)(*(int *)(local_8 + 4) + 0x1e);
      if (cVar2 == '\0') {
        puStack_38 = (undefined1 *)0x4c3ff5;
        FUN_0040417c(&local_10,(undefined4 *)&DAT_004c41b8);
        puStack_38 = (undefined1 *)0x4c3ffd;
        uVar6 = FUN_00404344(&local_10);
        iVar3 = 0;
        if (*(int *)(uVar6 - 4) == 0) {
          puStack_38 = (undefined1 *)0x4c400d;
          uVar6 = thunk_FUN_00402868(uVar6);
          iVar3 = extraout_EDX;
        }
        puStack_38 = (undefined1 *)(uVar6 + iVar3);
        pcStack_3c = (code *)0x4c401b;
        uVar4 = FUN_00404174(local_10);
        puVar1 = puStack_38;
        puStack_38 = (undefined1 *)0x4c4029;
        (**(code **)(*(int *)local_c[1] + 8))((int *)local_c[1],puVar1,uVar4);
      }
    } while (cVar2 == '\0');
  }
  puStack_38 = (undefined1 *)0x4c4043;
  FUN_004c0d98(*(int *)(*(int *)(local_8 + 0x10) + 0x134),(int)local_c);
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = uStack_28;
  local_20 = FUN_004c40d3;
  pcStack_24 = (code *)0x4c40ab;
  FUN_00403efc(&local_378,0x14);
  pcStack_24 = (code *)0x4c40bb;
  FUN_00403efc(&local_228,2);
  pcStack_24 = (code *)0x4c40c3;
  FUN_00403ed8((int *)&local_20);
  pcStack_24 = (code *)0x4c40cb;
  FUN_00403ed8(&local_10);
  return;
}


