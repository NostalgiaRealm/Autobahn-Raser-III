
/* ==== FUN_004aa100 @ 004aa100 ==== 
 * signature: undefined __register FUN_004aa100(int param_1, undefined4 param_2, undefined1 * param_3)
 * body: 004aa100-004aa7c6;004aa7eb-004aa9ef;004aaa31-004aaa60
 */

void FUN_004aa100(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  bool bVar7;
  byte bVar8;
  char acStackY_14ff [1018];
  undefined2 auStackY_1105 [1744];
  undefined4 uStackY_364;
  code *pcStackY_360;
  byte *pbVar9;
  undefined4 uStack_358;
  code *pcStack_354;
  uint *puVar10;
  undefined4 uStack_34c;
  code *pcStack_348;
  undefined1 *puStack_344;
  undefined4 uStack_340;
  code *pcStack_33c;
  code *pcStack_338;
  byte local_328 [256];
  uint *local_228;
  uint *local_224;
  byte local_21d;
  undefined1 local_21c [255];
  undefined4 local_11d;
  undefined4 uStack_119;
  char acStack_115 [248];
  char local_1d;
  undefined4 *local_1c;
  undefined1 local_15;
  int *local_14;
  int *local_10;
  char local_a;
  char local_9;
  int local_8;
  
  bVar8 = 0;
  pcStack_338 = (code *)&stack0xfffffffc;
  local_224 = (uint *)0x0;
  local_228 = (uint *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_33c = thunk_FUN_004038d4;
  uStack_340 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_340;
  local_1d = '\0';
  local_a = '\0';
  uVar3 = 0;
  local_8 = param_1;
  do {
    puStack_344 = (undefined1 *)0x4aa142;
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar3,(uint)param_3);
    puStack_344 = (undefined1 *)0x4aa153;
    iVar2 = (**(code **)(**(int **)(*(int *)(local_8 + 0x10) + 0x130) + 0x14))();
    if (iVar2 == 0) {
      puStack_344 = (undefined1 *)0x4aa168;
      iVar2 = FUN_004a7c10(*(int *)(*(int *)(local_8 + 0x10) + 0x134));
      uVar3 = extraout_ECX;
      if (0 < iVar2) goto LAB_004aa16c;
    }
    else {
LAB_004aa16c:
      puStack_344 = (undefined1 *)0x4aa177;
      (**(code **)(**(int **)(local_8 + 0xc) + 0x40))();
      puStack_344 = (undefined1 *)0x4aa185;
      FUN_004a9e68(local_8,*(int **)(local_8 + 0xc));
      uVar3 = extraout_ECX_00;
    }
    puStack_344 = (undefined1 *)0x4aa191;
    local_10 = FUN_004a7828((int *)&PTR_TPersistent_vmt_000_004a7148,'\x01',uVar3);
    puStack_344 = (undefined1 *)0x4aa1aa;
    FUN_004a7fc4(*(int **)(local_8 + 0xc),(byte *)"Content-type",(int *)&local_224);
    puStack_344 = (undefined1 *)0x4aa1c0;
    FUN_00404088((undefined1 *)&local_11d,local_224,0xff);
    if ((byte)local_11d == 0) {
      local_11d._0_1_ = '\n';
      local_11d._1_1_ = 't';
      local_11d._2_1_ = 'e';
      local_11d._3_1_ = 'x';
      (&uStack_119)[(uint)bVar8 * -2] = *(undefined4 *)("\ntext/plain" + (uint)bVar8 * -8 + 4);
      *(undefined2 *)(acStack_115 + ((uint)bVar8 * -4 + (uint)bVar8 * -4) * 2) =
           *(undefined2 *)("\ntext/plain" + (uint)bVar8 * -8 + (uint)bVar8 * -8 + 8);
      (acStack_115 + ((uint)bVar8 * -4 + (uint)bVar8 * -4) * 2)[((uint)bVar8 * -2 + 1) * 2] =
           ("\ntext/plain" + (uint)bVar8 * -8 + (uint)bVar8 * -8 + 8)[((uint)bVar8 * -2 + 1) * 2];
    }
    puStack_344 = (undefined1 *)0x4aa1ea;
    FUN_00404050((int *)&local_228,(byte *)&local_11d);
    puStack_344 = (undefined1 *)0x4aa1fb;
    FUN_004a8bc0((int)local_228,(int *)&local_224);
    uVar6 = local_10 + 0x42 == (int *)0x0;
    puStack_344 = (undefined1 *)0x4aa213;
    FUN_00404088((undefined1 *)(local_10 + 0x42),local_224,0xff);
    puStack_344 = (undefined1 *)0x4aa224;
    FUN_00404050((int *)&local_228,(byte *)&local_11d);
    puStack_344 = (undefined1 *)0x4aa23a;
    FUN_004a8824(&DAT_004aaa9c,(byte *)local_228,(int *)&local_224);
    puStack_344 = (undefined1 *)0x4aa250;
    FUN_00404088(local_328,local_224,0xff);
    puStack_344 = (undefined1 *)0x4aa25e;
    FUN_004a78b8((int)local_10,local_328);
    puStack_344 = (undefined1 *)0x4aa274;
    FUN_004a7fc4(*(int **)(local_8 + 0xc),(byte *)"Content-Transfer-Encoding",(int *)&local_224);
    puStack_344 = (undefined1 *)0x4aa28a;
    FUN_00404088((undefined1 *)&local_11d,local_224,0xff);
    puStack_344 = (undefined1 *)0x4aa29b;
    FUN_00404050((int *)&local_228,(byte *)&local_11d);
    puStack_344 = (undefined1 *)0x4aa2ac;
    FUN_00408ea8((byte *)local_228,(int *)&local_224);
    puStack_344 = (undefined1 *)0x4aa2bc;
    FUN_004041bc(local_224,(uint *)"base64");
    if ((bool)uVar6) {
LAB_004aa2f3:
      puStack_344 = (undefined1 *)0x4aa304;
      FUN_00404050((int *)&local_228,(byte *)&local_11d);
      puStack_344 = (undefined1 *)0x4aa315;
      FUN_00408ea8((byte *)local_228,(int *)&local_224);
      puStack_344 = (undefined1 *)0x4aa325;
      iVar2 = FUN_00404394("x-uue",(char *)local_224);
      local_1d = iVar2 == 1;
      *(undefined1 *)(local_10 + 0x82) = 1;
      uVar3 = extraout_ECX_01;
    }
    else {
      puStack_344 = (undefined1 *)0x4aa2cf;
      FUN_00404050((int *)&local_228,(byte *)&local_11d);
      puStack_344 = (undefined1 *)0x4aa2e0;
      FUN_00408ea8((byte *)local_228,(int *)&local_224);
      puStack_344 = (undefined1 *)0x4aa2f0;
      iVar2 = FUN_00404394("x-uue",(char *)local_224);
      uVar6 = iVar2 == 1;
      if ((bool)uVar6) goto LAB_004aa2f3;
      puStack_344 = (undefined1 *)0x4aa347;
      FUN_00404050((int *)&local_228,(byte *)&local_11d);
      puStack_344 = (undefined1 *)0x4aa358;
      FUN_00408ea8((byte *)local_228,(int *)&local_224);
      puStack_344 = (undefined1 *)0x4aa368;
      FUN_004041bc(local_224,(uint *)"quoted-printable");
      uVar3 = extraout_ECX_02;
      if ((bool)uVar6) {
        *(undefined1 *)(local_10 + 0x82) = 2;
      }
      else {
        *(undefined1 *)(local_10 + 0x82) = 0;
      }
    }
    if ((char)local_10[2] == '\0') {
      puStack_344 = (undefined1 *)0x4aa3a3;
      FUN_004a7fc4(*(int **)(local_8 + 0xc),(byte *)"Content-Disposition",(int *)&local_224);
      puStack_344 = (undefined1 *)0x4aa3b9;
      FUN_00404088((undefined1 *)&local_11d,local_224,0xff);
      local_15 = (undefined1)local_10[0x82];
      puStack_344 = (undefined1 *)0x4aa3d6;
      FUN_00404050((int *)&local_228,(byte *)&local_11d);
      puStack_344 = (undefined1 *)0x4aa3ec;
      FUN_004a8824((byte *)"filename",(byte *)local_228,(int *)&local_224);
      puStack_344 = (undefined1 *)0x4aa402;
      FUN_00404088(local_328,local_224,0xff);
      puStack_344 = (undefined1 *)0x4aa410;
      FUN_004a78b8((int)local_10,local_328);
      *(undefined1 *)(local_10 + 0x82) = local_15;
      uVar3 = extraout_ECX_03;
      if ((char)local_10[2] == '\0') {
        puStack_344 = (undefined1 *)0x4aa43a;
        FUN_00404050((int *)&local_1c,(byte *)(local_10 + 0x42));
        local_15 = (undefined1)local_10[0x82];
        if ((*(char *)(local_8 + 0x1c) == '\0') && (*(char *)(local_8 + 0x24) == '\0')) {
          puStack_344 = (undefined1 *)0x4aa4c1;
          uVar3 = FUN_004a7c10(*(int *)(*(int *)(local_8 + 0x10) + 0x134));
          puStack_344 = (undefined1 *)0x4aa4cc;
          FUN_00409254(uVar3,(int *)&local_228);
          puStack_344 = (undefined1 *)0x4aa4e2;
          FUN_004040f8((int *)&local_224,(undefined4 *)&DAT_004aab4c,local_228);
          puStack_344 = (undefined1 *)0x4aa4f8;
          FUN_00404088(local_328,local_224,0xff);
          puStack_344 = (undefined1 *)0x4aa506;
          FUN_004a78b8((int)local_10,local_328);
          uVar3 = extraout_ECX_05;
        }
        else {
          puStack_344 = (undefined1 *)0x4aa469;
          uVar3 = FUN_004a7c10(*(int *)(*(int *)(local_8 + 0x10) + 0x134));
          puStack_344 = (undefined1 *)0x4aa474;
          FUN_00409254(uVar3,(int *)&local_228);
          puStack_344 = (undefined1 *)0x4aa48a;
          FUN_004040f8((int *)&local_224,(undefined4 *)"_alt.",local_228);
          puStack_344 = (undefined1 *)0x4aa4a0;
          FUN_00404088(local_328,local_224,0xff);
          puStack_344 = (undefined1 *)0x4aa4ae;
          FUN_004a78b8((int)local_10,local_328);
          uVar3 = extraout_ECX_04;
        }
        *(undefined1 *)(local_10 + 0x82) = local_15;
        if (local_1c != (undefined4 *)0x0) {
          puStack_344 = (undefined1 *)0x4aa52d;
          FUN_00404088((undefined1 *)(local_10 + 0x42),local_1c,0xff);
          uVar3 = extraout_ECX_06;
        }
      }
    }
    pcStack_348 = thunk_FUN_0040379c;
    uStack_34c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34c;
    uVar6 = (char)local_10[0x82] == '\x01';
    puStack_344 = &stack0xfffffffc;
    if ((bool)uVar6) {
      do {
        FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_224);
        FUN_00404088((undefined1 *)&local_11d,local_224,0xff);
        pbVar9 = local_328;
        pcStack_354 = (code *)0x4aa584;
        iVar2 = FUN_004040ac(*(int *)(local_8 + 0x14));
        pcStack_354 = (code *)0x4aa596;
        FUN_0040292c((byte *)&local_11d,1,iVar2,pbVar9);
        FUN_00404050((int *)&local_224,local_328);
        FUN_004041bc(local_224,*(uint **)(local_8 + 0x14));
        if (((bool)uVar6) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
          local_9 = '\x01';
        }
        else {
          local_9 = '\0';
        }
        if ((local_9 == '\0') && ((byte)local_11d != 0)) {
          if (local_1d == '\0') {
            FUN_004a5924((byte *)&local_11d,&local_21d,0xff);
          }
          else {
            FUN_00404050((int *)&local_224,(byte *)&local_11d);
            cVar1 = FUN_004a9414((byte *)local_224);
            if (cVar1 == '\0') {
              uVar5 = (local_11d & 0xff) + 1;
              bVar7 = uVar5 == 0;
              FUN_00402e30(&local_11d,(int *)&DAT_004aab54,uVar5);
              if (!bVar7) {
                uVar5 = (local_11d & 0xff) + 1;
                bVar7 = uVar5 == 0;
                FUN_00402e30(&local_11d,(int *)&DAT_004aab58,uVar5);
                if (!bVar7) {
                  FUN_004a96f4((byte *)&local_11d,&local_21d,0xff);
                  goto LAB_004aa671;
                }
              }
            }
            local_21d = 0;
          }
LAB_004aa671:
          (**(code **)(*(int *)local_10[1] + 8))((int *)local_10[1],local_21c,local_21d);
        }
        uVar6 = true;
      } while (local_9 == '\0');
    }
    else {
      uVar6 = 0;
      puStack_344 = &stack0xfffffffc;
      if ((char)local_10[0x82] == '\x02') {
        puStack_344 = &stack0xfffffffc;
        local_14 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',uVar3);
        pcStack_354 = thunk_FUN_004038d4;
        uStack_358 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_358;
        do {
          uVar6 = 1;
          FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_224);
          FUN_00404088((undefined1 *)&local_11d,local_224,0xff);
          pbVar9 = local_328;
          pcStackY_360 = (code *)0x4aa6ff;
          iVar2 = FUN_004040ac(*(int *)(local_8 + 0x14));
          pcStackY_360 = (code *)0x4aa711;
          FUN_0040292c((byte *)&local_11d,1,iVar2,pbVar9);
          FUN_00404050((int *)&local_224,local_328);
          FUN_004041bc(local_224,*(uint **)(local_8 + 0x14));
          if (((bool)uVar6) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
            local_9 = '\x01';
          }
          else {
            local_9 = '\0';
          }
          if (local_9 == '\0') {
            FUN_00404050((int *)&local_224,(byte *)&local_11d);
            (**(code **)(*local_14 + 0x34))(local_14,local_224);
          }
        } while (local_9 == '\0');
        pcStackY_360 = (code *)0x4aa78f;
        piVar4 = FUN_004a5f88((int *)&DAT_004a581c,'\x01',local_10[1],(int)local_14);
        *(int **)(local_8 + 0x18) = piVar4;
        pcStackY_360 = thunk_FUN_004038d4;
        uStackY_364 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_364;
        FUN_004a66c8(*(int *)(local_8 + 0x18));
        *in_FS_OFFSET = uStackY_364;
        pcStackY_360 = (code *)0x4aa7c6;
        FUN_00403220(*(int **)(local_8 + 0x18));
        return;
      }
      do {
        FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_224);
        FUN_00404088((undefined1 *)&local_11d,local_224,0xff);
        pbVar9 = local_328;
        pcStack_354 = (code *)0x4aa824;
        iVar2 = FUN_004040ac(*(int *)(local_8 + 0x14));
        pcStack_354 = (code *)0x4aa836;
        FUN_0040292c((byte *)&local_11d,1,iVar2,pbVar9);
        FUN_00404050((int *)&local_224,local_328);
        FUN_004041bc(local_224,*(uint **)(local_8 + 0x14));
        if (((bool)uVar6) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
          local_9 = '\x01';
        }
        else {
          local_9 = '\0';
        }
        if (local_9 == '\0') {
          FUN_00402d08((byte *)&local_11d,&DAT_004aab5c);
          (**(code **)(*(int *)local_10[1] + 8))
                    ((int *)local_10[1],(int)&local_11d + 1,local_11d & 0xff);
        }
        uVar6 = 1;
      } while (local_9 == '\0');
    }
    uVar6 = 0;
    FUN_004a7eac(*(int *)(*(int *)(local_8 + 0x10) + 0x134),local_10);
    FUN_00404050((int *)&local_224,(byte *)&local_11d);
    pcStack_354 = (code *)0x4aa8ea;
    puVar10 = local_224;
    FUN_004040f8((int *)&local_228,*(undefined4 **)(local_8 + 0x14),(undefined4 *)&DAT_004aab68);
    FUN_004041bc(puVar10,local_228);
    if (((bool)uVar6) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
      local_a = '\x01';
    }
    else {
      local_a = '\0';
    }
    if ((local_a != '\0') && (*(char *)(local_8 + 0x1c) != '\0')) {
      local_a = '\0';
      *(undefined1 *)(local_8 + 0x1c) = 0;
      uVar6 = (int *)(local_8 + 0x14) == (int *)0x0;
      FUN_00403e84((int *)(local_8 + 0x14),*(undefined4 **)(local_8 + 0x20));
      do {
        FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_224);
        FUN_00404088((undefined1 *)&local_11d,local_224,0xff);
        pbVar9 = local_328;
        pcStack_354 = (code *)0x4aa979;
        iVar2 = FUN_004040ac(*(int *)(local_8 + 0x14));
        pcStack_354 = (code *)0x4aa98b;
        FUN_0040292c((byte *)&local_11d,1,iVar2,pbVar9);
        FUN_00404050((int *)&local_224,local_328);
        FUN_004041bc(local_224,*(uint **)(local_8 + 0x14));
        if (((bool)uVar6) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
          local_9 = '\x01';
        }
        else {
          local_9 = '\0';
        }
        uVar6 = 1;
      } while (local_9 == '\0');
      if (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0') {
        FUN_004a9f38(local_8,0xdf15);
      }
    }
    *in_FS_OFFSET = uStack_34c;
    param_3 = puStack_344;
    uVar3 = uStack_34c;
    if (local_a != '\0') {
      *in_FS_OFFSET = uStack_340;
      pcStack_338 = FUN_004aaa68;
      pcStack_33c = (code *)0x4aaa58;
      FUN_00403e54((int *)&local_228,2);
      pcStack_33c = (code *)0x4aaa60;
      FUN_00403e30((int *)&local_1c);
      return;
    }
  } while( true );
}


