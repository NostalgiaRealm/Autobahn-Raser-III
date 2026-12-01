
/* ==== FUN_004c28e0 @ 004c28e0 ==== 
 * signature: undefined __register FUN_004c28e0(int param_1, undefined4 param_2)
 * body: 004c28e0-004c2f9c;004c2fc1-004c31ec;004c322e-004c326d
 */

void FUN_004c28e0(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  uint uVar8;
  undefined4 *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar9;
  bool bVar10;
  byte bVar11;
  char acStackY_14ff [1018];
  undefined2 auStackY_1105 [1710];
  uint *local_3a8;
  undefined4 *local_3a4;
  uint *local_3a0;
  uint *local_39c;
  undefined4 *local_398;
  uint *local_394;
  undefined4 *local_390;
  int local_38c;
  uint *local_388;
  undefined4 *local_384;
  byte *local_380;
  uint *local_37c;
  undefined4 *local_378;
  undefined4 *local_374;
  undefined4 *local_370;
  undefined4 *local_36c;
  undefined4 *local_368;
  byte *local_364;
  undefined4 *local_360;
  undefined4 *local_35c;
  byte *local_358;
  uint *local_354;
  byte *local_350;
  char *local_34c;
  byte *local_348;
  char *local_344;
  byte *local_340;
  uint *local_33c;
  undefined4 *local_338;
  byte *local_334;
  undefined4 *local_330;
  byte local_32c [256];
  int local_22c;
  undefined4 *local_228;
  undefined4 *local_224;
  byte local_21d;
  undefined1 local_21c [255];
  undefined4 local_11d;
  undefined4 uStackY_119;
  char acStackY_115 [197];
  undefined4 uStackY_50;
  undefined4 uStackY_4c;
  code *pcStackY_48;
  byte *pbVar12;
  undefined4 uStack_40;
  code *pcStack_3c;
  uint *puVar13;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  
  bVar11 = 0;
  iVar6 = 0x74;
  do {
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  uStack_20 = (code *)((uint)&stack0xfffffffc & 0xffffff);
  puVar7 = (undefined1 *)0x0;
  do {
    puStack_2c = (undefined1 *)0x4c2918;
    FUN_004506e0(*(int *)PTR_DAT_00524514,param_2,(uint)puVar7);
    puStack_2c = (undefined1 *)0x4c2929;
    iVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x130) + 0x14))();
    if (iVar6 == 0) {
      puStack_2c = (undefined1 *)0x4c293e;
      iVar6 = FUN_004c0aec(*(int *)(*(int *)(param_1 + 0x10) + 0x134));
      uVar4 = extraout_ECX;
      if (0 < iVar6) goto LAB_004c2942;
    }
    else {
LAB_004c2942:
      puStack_2c = (undefined1 *)0x4c294d;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x40))();
      puStack_2c = (undefined1 *)0x4c295b;
      FUN_004c264c(param_1,*(int **)(param_1 + 0xc));
      uVar4 = extraout_ECX_00;
    }
    puStack_2c = (undefined1 *)0x4c2967;
    piVar3 = FUN_004c06d4((int *)&PTR_TPersistent_vmt_000_004bffe8,'\x01',uVar4);
    puStack_2c = (undefined1 *)0x4c2980;
    FUN_004c0ea8(*(int **)(param_1 + 0xc),(byte *)"Content-type",(int *)&local_224);
    puStack_2c = (undefined1 *)0x4c2996;
    FUN_00404150((undefined1 *)&local_11d,local_224,0xff);
    if ((byte)local_11d == 0) {
      local_11d._0_1_ = '\n';
      local_11d._1_1_ = 't';
      local_11d._2_1_ = 'e';
      local_11d._3_1_ = 'x';
      (&uStackY_119)[(uint)bVar11 * -2] = *(undefined4 *)("\ntext/plain" + (uint)bVar11 * -8 + 4);
      *(undefined2 *)(acStackY_115 + ((uint)bVar11 * -4 + (uint)bVar11 * -4) * 2) =
           *(undefined2 *)("\ntext/plain" + (uint)bVar11 * -8 + (uint)bVar11 * -8 + 8);
      (acStackY_115 + ((uint)bVar11 * -4 + (uint)bVar11 * -4) * 2)[((uint)bVar11 * -2 + 1) * 2] =
           ("\ntext/plain" + (uint)bVar11 * -8 + (uint)bVar11 * -8 + 8)[((uint)bVar11 * -2 + 1) * 2]
      ;
    }
    puStack_2c = (undefined1 *)0x4c29c0;
    FUN_004040fc(&local_22c,(byte *)&local_11d);
    puStack_2c = (undefined1 *)0x4c29d1;
    FUN_004be2b8(local_22c,(int *)&local_228);
    uVar9 = piVar3 + 0x42 == (int *)0x0;
    puStack_2c = (undefined1 *)0x4c29e9;
    FUN_00404150((undefined1 *)(piVar3 + 0x42),local_228,0xff);
    puStack_2c = (undefined1 *)0x4c29fa;
    FUN_004040fc((int *)&local_334,(byte *)&local_11d);
    puStack_2c = (undefined1 *)0x4c2a10;
    FUN_004bdf14(&DAT_004c32a8,local_334,(int *)&local_330);
    puStack_2c = (undefined1 *)0x4c2a26;
    FUN_00404150(local_32c,local_330,0xff);
    puStack_2c = (undefined1 *)0x4c2a34;
    FUN_004c0764((int)piVar3,local_32c);
    puStack_2c = (undefined1 *)0x4c2a4a;
    FUN_004c0ea8(*(int **)(param_1 + 0xc),(byte *)"Content-Transfer-Encoding",(int *)&local_338);
    puStack_2c = (undefined1 *)0x4c2a60;
    FUN_00404150((undefined1 *)&local_11d,local_338,0xff);
    puStack_2c = (undefined1 *)0x4c2a71;
    FUN_004040fc((int *)&local_340,(byte *)&local_11d);
    puStack_2c = (undefined1 *)0x4c2a82;
    FUN_00409268(local_340,(int *)&local_33c);
    puStack_2c = (undefined1 *)0x4c2a92;
    FUN_00404284(local_33c,(uint *)"base64");
    if ((bool)uVar9) {
LAB_004c2ac9:
      puStack_2c = (undefined1 *)0x4c2ada;
      FUN_004040fc((int *)&local_350,(byte *)&local_11d);
      puStack_2c = (undefined1 *)0x4c2aeb;
      FUN_00409268(local_350,(int *)&local_34c);
      puStack_2c = (undefined1 *)0x4c2afb;
      iVar6 = FUN_00404460("x-uue",local_34c);
      uStack_20 = (code *)CONCAT13(iVar6 == 1,(undefined3)uStack_20);
      *(undefined1 *)(piVar3 + 0x82) = 1;
      uVar4 = extraout_ECX_01;
    }
    else {
      puStack_2c = (undefined1 *)0x4c2aa5;
      FUN_004040fc((int *)&local_348,(byte *)&local_11d);
      puStack_2c = (undefined1 *)0x4c2ab6;
      FUN_00409268(local_348,(int *)&local_344);
      puStack_2c = (undefined1 *)0x4c2ac6;
      iVar6 = FUN_00404460("x-uue",local_344);
      uVar9 = iVar6 == 1;
      if ((bool)uVar9) goto LAB_004c2ac9;
      puStack_2c = (undefined1 *)0x4c2b1d;
      FUN_004040fc((int *)&local_358,(byte *)&local_11d);
      puStack_2c = (undefined1 *)0x4c2b2e;
      FUN_00409268(local_358,(int *)&local_354);
      puStack_2c = (undefined1 *)0x4c2b3e;
      FUN_00404284(local_354,(uint *)"quoted-printable");
      uVar4 = extraout_ECX_02;
      if ((bool)uVar9) {
        *(undefined1 *)(piVar3 + 0x82) = 2;
      }
      else {
        *(undefined1 *)(piVar3 + 0x82) = 0;
      }
    }
    if ((char)piVar3[2] == '\0') {
      puStack_2c = (undefined1 *)0x4c2b79;
      FUN_004c0ea8(*(int **)(param_1 + 0xc),(byte *)"Content-Disposition",(int *)&local_35c);
      puStack_2c = (undefined1 *)0x4c2b8f;
      FUN_00404150((undefined1 *)&local_11d,local_35c,0xff);
      iVar6 = piVar3[0x82];
      puStack_2c = (undefined1 *)0x4c2bac;
      FUN_004040fc((int *)&local_364,(byte *)&local_11d);
      puStack_2c = (undefined1 *)0x4c2bc2;
      FUN_004bdf14((byte *)"filename",local_364,(int *)&local_360);
      puStack_2c = (undefined1 *)0x4c2bd8;
      FUN_00404150(local_32c,local_360,0xff);
      puStack_2c = (undefined1 *)0x4c2be6;
      FUN_004c0764((int)piVar3,local_32c);
      *(char *)(piVar3 + 0x82) = (char)iVar6;
      uVar4 = extraout_ECX_03;
      if ((char)piVar3[2] == '\0') {
        puStack_2c = (undefined1 *)0x4c2c10;
        FUN_004040fc((int *)&stack0xffffffe4,(byte *)(piVar3 + 0x42));
        iVar6 = piVar3[0x82];
        if ((*(char *)(param_1 + 0x1c) == '\0') && (*(char *)(param_1 + 0x24) == '\0')) {
          puStack_2c = (undefined1 *)0x4c2c97;
          uVar4 = FUN_004c0aec(*(int *)(*(int *)(param_1 + 0x10) + 0x134));
          puStack_2c = (undefined1 *)0x4c2ca2;
          FUN_00409674(uVar4,(int *)&local_374);
          puStack_2c = (undefined1 *)0x4c2cb8;
          FUN_004041c0((int *)&local_370,(undefined4 *)&DAT_004c3358,local_374);
          puStack_2c = (undefined1 *)0x4c2cce;
          FUN_00404150(local_32c,local_370,0xff);
          puStack_2c = (undefined1 *)0x4c2cdc;
          FUN_004c0764((int)piVar3,local_32c);
          uVar4 = extraout_ECX_05;
        }
        else {
          puStack_2c = (undefined1 *)0x4c2c3f;
          uVar4 = FUN_004c0aec(*(int *)(*(int *)(param_1 + 0x10) + 0x134));
          puStack_2c = (undefined1 *)0x4c2c4a;
          FUN_00409674(uVar4,(int *)&local_36c);
          puStack_2c = (undefined1 *)0x4c2c60;
          FUN_004041c0((int *)&local_368,(undefined4 *)"_alt.",local_36c);
          puStack_2c = (undefined1 *)0x4c2c76;
          FUN_00404150(local_32c,local_368,0xff);
          puStack_2c = (undefined1 *)0x4c2c84;
          FUN_004c0764((int)piVar3,local_32c);
          uVar4 = extraout_ECX_04;
        }
        *(char *)(piVar3 + 0x82) = (char)iVar6;
        if (unaff_EDI != (undefined4 *)0x0) {
          puStack_2c = (undefined1 *)0x4c2d03;
          FUN_00404150((undefined1 *)(piVar3 + 0x42),unaff_EDI,0xff);
          uVar4 = extraout_ECX_06;
        }
      }
    }
    pcStack_30 = thunk_FUN_00403794;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    uVar9 = (char)piVar3[0x82] == '\x01';
    puStack_2c = &stack0xfffffffc;
    if ((bool)uVar9) {
      do {
        FUN_004c1adc(*(int **)(param_1 + 4),(int *)&local_378);
        FUN_00404150((undefined1 *)&local_11d,local_378,0xff);
        pbVar12 = local_32c;
        pcStack_3c = (code *)0x4c2d5a;
        iVar6 = FUN_00404174(*(int *)(param_1 + 0x14));
        pcStack_3c = (code *)0x4c2d6c;
        FUN_00402904((byte *)&local_11d,1,iVar6,pbVar12);
        FUN_004040fc((int *)&local_37c,local_32c);
        FUN_00404284(local_37c,*(uint **)(param_1 + 0x14));
        if (((bool)uVar9) || (*(char *)(*(int *)(param_1 + 4) + 0x1e) != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if ((!bVar1) && ((byte)local_11d != 0)) {
          if (uStack_20._3_1_ == '\0') {
            FUN_004be704((byte *)&local_11d,&local_21d,0xff);
          }
          else {
            FUN_004040fc((int *)&local_380,(byte *)&local_11d);
            cVar2 = FUN_004c1bfc(local_380);
            if (cVar2 == '\0') {
              uVar8 = (local_11d & 0xff) + 1;
              bVar10 = uVar8 == 0;
              FUN_00402dd0(&local_11d,(int *)&DAT_004c3360,uVar8);
              if (!bVar10) {
                uVar8 = (local_11d & 0xff) + 1;
                bVar10 = uVar8 == 0;
                FUN_00402dd0(&local_11d,(int *)&DAT_004c3364,uVar8);
                if (!bVar10) {
                  FUN_004c1ed8((byte *)&local_11d,&local_21d,0xff);
                  goto LAB_004c2e47;
                }
              }
            }
            local_21d = 0;
          }
LAB_004c2e47:
          (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],local_21c,local_21d);
        }
        uVar9 = true;
      } while (!bVar1);
    }
    else {
      uVar9 = 0;
      puStack_2c = &stack0xfffffffc;
      if ((char)piVar3[0x82] == '\x02') {
        puStack_2c = &stack0xfffffffc;
        piVar5 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',uVar4);
        pcStack_3c = thunk_FUN_0040391c;
        uStack_40 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_40;
        while( true ) {
          uVar9 = 1;
          FUN_004c1adc(*(int **)(param_1 + 4),(int *)&local_384);
          FUN_00404150((undefined1 *)&local_11d,local_384,0xff);
          pbVar12 = local_32c;
          pcStackY_48 = (code *)0x4c2ed5;
          iVar6 = FUN_00404174(*(int *)(param_1 + 0x14));
          pcStackY_48 = (code *)0x4c2ee7;
          FUN_00402904((byte *)&local_11d,1,iVar6,pbVar12);
          FUN_004040fc((int *)&local_388,local_32c);
          FUN_00404284(local_388,*(uint **)(param_1 + 0x14));
          if (((bool)uVar9) || (*(char *)(*(int *)(param_1 + 4) + 0x1e) != '\0')) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) break;
          FUN_004040fc(&local_38c,(byte *)&local_11d);
          (**(code **)(*piVar5 + 0x34))(piVar5,local_38c);
        }
        pcStackY_48 = (code *)0x4c2f65;
        piVar3 = FUN_004bed68((int *)&DAT_004be5fc,'\x01',piVar3[1],(int)piVar5);
        *(int **)(param_1 + 0x18) = piVar3;
        pcStackY_48 = thunk_FUN_0040391c;
        uStackY_4c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_4c;
        uStackY_50 = 0x4c2f84;
        FUN_004bf4f8(*(int *)(param_1 + 0x18));
        *in_FS_OFFSET = uStackY_4c;
        pcStackY_48 = (code *)0x4c2f9c;
        FUN_004031bc(*(int **)(param_1 + 0x18));
        return;
      }
      do {
        FUN_004c1adc(*(int **)(param_1 + 4),(int *)&local_390);
        FUN_00404150((undefined1 *)&local_11d,local_390,0xff);
        pbVar12 = local_32c;
        pcStack_3c = (code *)0x4c2ffa;
        iVar6 = FUN_00404174(*(int *)(param_1 + 0x14));
        pcStack_3c = (code *)0x4c300c;
        FUN_00402904((byte *)&local_11d,1,iVar6,pbVar12);
        FUN_004040fc((int *)&local_394,local_32c);
        FUN_00404284(local_394,*(uint **)(param_1 + 0x14));
        if (((bool)uVar9) || (*(char *)(*(int *)(param_1 + 4) + 0x1e) != '\0')) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (!bVar1) {
          FUN_004040fc((int *)&local_398,(byte *)&local_11d);
          FUN_0040417c((int *)&local_398,(undefined4 *)&DAT_004c3370);
          FUN_00404150((undefined1 *)&local_11d,local_398,0xff);
          (**(code **)(*(int *)piVar3[1] + 8))
                    ((int *)piVar3[1],(int)&local_11d + 1,local_11d & 0xff);
        }
        uVar9 = 1;
      } while (!bVar1);
    }
    uVar9 = 0;
    FUN_004c0d98(*(int *)(*(int *)(param_1 + 0x10) + 0x134),(int)piVar3);
    FUN_004040fc((int *)&local_39c,(byte *)&local_11d);
    pcStack_3c = (code *)0x4c30e7;
    puVar13 = local_39c;
    FUN_004041c0((int *)&local_3a0,*(undefined4 **)(param_1 + 0x14),(undefined4 *)&DAT_004c337c);
    FUN_00404284(puVar13,local_3a0);
    if (((bool)uVar9) || (*(char *)(*(int *)(param_1 + 4) + 0x1e) != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (*(char *)(param_1 + 0x1c) != '\0')) {
      bVar1 = false;
      *(undefined1 *)(param_1 + 0x1c) = 0;
      uVar9 = (int *)(param_1 + 0x14) == (int *)0x0;
      FUN_00403f2c((int *)(param_1 + 0x14),*(undefined4 **)(param_1 + 0x20));
      do {
        FUN_004c1adc(*(int **)(param_1 + 4),(int *)&local_3a4);
        FUN_00404150((undefined1 *)&local_11d,local_3a4,0xff);
        pbVar12 = local_32c;
        pcStack_3c = (code *)0x4c3176;
        iVar6 = FUN_00404174(*(int *)(param_1 + 0x14));
        pcStack_3c = (code *)0x4c3188;
        FUN_00402904((byte *)&local_11d,1,iVar6,pbVar12);
        FUN_004040fc((int *)&local_3a8,local_32c);
        FUN_00404284(local_3a8,*(uint **)(param_1 + 0x14));
        if (((bool)uVar9) || (*(char *)(*(int *)(param_1 + 4) + 0x1e) != '\0')) {
          bVar10 = true;
        }
        else {
          bVar10 = false;
        }
        uVar9 = 1;
      } while (!bVar10);
      if (*(char *)(*(int *)(param_1 + 4) + 0x1e) != '\0') {
        FUN_004c271c(param_1,0xdf15);
      }
    }
    *in_FS_OFFSET = uStack_34;
    puVar7 = puStack_2c;
    param_2 = uStack_34;
    if (bVar1) {
      *in_FS_OFFSET = uStack_28;
      uStack_20 = FUN_004c3275;
      pcStack_24 = (code *)0x4c3255;
      FUN_00403efc((int *)&local_3a8,0x1f);
      pcStack_24 = (code *)0x4c3265;
      FUN_00403efc(&local_22c,3);
      pcStack_24 = (code *)0x4c326d;
      FUN_00403ed8((int *)&stack0xffffffe4);
      return;
    }
  } while( true );
}


