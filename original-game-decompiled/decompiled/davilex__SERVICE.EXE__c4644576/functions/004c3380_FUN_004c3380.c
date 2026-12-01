
/* ==== FUN_004c3380 @ 004c3380 ==== 
 * signature: undefined __register FUN_004c3380(int param_1)
 * body: 004c3380-004c36aa;004c36cf-004c37f2;004c37fa-004c3849
 */

void FUN_004c3380(int param_1)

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
  undefined4 uStackY_360;
  code *pcStackY_35c;
  byte *pbVar6;
  undefined4 uStack_354;
  code *pcStack_350;
  undefined1 *puStack_34c;
  undefined4 uStack_348;
  code *pcStack_344;
  code *pcStack_340;
  byte local_338 [256];
  uint *local_238;
  undefined4 *local_234;
  uint *local_230;
  uint *local_22c;
  uint *local_228;
  uint *local_224;
  undefined4 *local_220;
  undefined4 *local_21c;
  char *local_218;
  byte local_214;
  undefined1 local_213 [255];
  byte local_114 [256];
  int *local_14;
  char local_f;
  char local_e;
  char local_d;
  uint *local_c;
  int local_8;
  
  pcStack_340 = (code *)&stack0xfffffffc;
  local_238 = (uint *)0x0;
  local_234 = (undefined4 *)0x0;
  local_230 = (uint *)0x0;
  local_22c = (uint *)0x0;
  local_228 = (uint *)0x0;
  local_224 = (uint *)0x0;
  local_220 = (undefined4 *)0x0;
  local_21c = (undefined4 *)0x0;
  local_218 = (char *)0x0;
  local_c = (uint *)0x0;
  pcStack_344 = thunk_FUN_0040391c;
  uStack_348 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_348;
  puStack_34c = (undefined1 *)0x4c33e1;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x40))();
  puStack_34c = (undefined1 *)0x4c33ef;
  FUN_004c264c(local_8,*(int **)(local_8 + 0xc));
  puStack_34c = (undefined1 *)0x4c3402;
  FUN_004c0ea8(*(int **)(local_8 + 0xc),(byte *)"Content-Type",(int *)&local_c);
  puStack_34c = (undefined1 *)0x4c3410;
  FUN_00409268((byte *)local_c,(int *)&local_218);
  puStack_34c = (undefined1 *)0x4c3420;
  iVar2 = FUN_00404460("multipart/alternative",local_218);
  *(bool *)(local_8 + 0x1c) = 0 < iVar2;
  cVar4 = *(char *)(local_8 + 0x1c) == '\0';
  if (!(bool)cVar4) {
    puStack_34c = (undefined1 *)0x4c3449;
    FUN_00403f2c((int *)(local_8 + 0x20),*(undefined4 **)(local_8 + 0x14));
    puStack_34c = (undefined1 *)0x4c345c;
    FUN_004bdf14((byte *)"boundary",(byte *)local_c,(int *)&local_21c);
    puStack_34c = (undefined1 *)0x4c346d;
    FUN_00403f2c((int *)(local_8 + 0x14),local_21c);
    uVar5 = (int *)(local_8 + 0x14) == (int *)0x0;
    puStack_34c = (undefined1 *)0x4c3483;
    FUN_004041c0((int *)(local_8 + 0x14),(undefined4 *)&DAT_004c38ac,
                 *(undefined4 **)(local_8 + 0x14));
    do {
      puStack_34c = (undefined1 *)0x4c3494;
      FUN_004c1adc(*(int **)(local_8 + 4),(int *)&local_220);
      puStack_34c = (undefined1 *)0x4c34aa;
      FUN_00404150(local_114,local_220,0xff);
      puStack_34c = (undefined1 *)0x4c34bb;
      FUN_004040fc((int *)&local_224,local_114);
      puStack_34c = (undefined1 *)0x4c34cc;
      FUN_00404284(local_224,*(uint **)(local_8 + 0x14));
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
      puStack_34c = (undefined1 *)0x4c3501;
      FUN_004c271c(local_8,0xdf16);
    }
    puStack_34c = (undefined1 *)0x4c350c;
    (**(code **)(**(int **)(local_8 + 0xc) + 0x40))();
    puStack_34c = (undefined1 *)0x4c351a;
    FUN_004c264c(local_8,*(int **)(local_8 + 0xc));
  }
  puStack_34c = (undefined1 *)0x4c352d;
  FUN_004c0ea8(*(int **)(local_8 + 0xc),(byte *)"Content-Transfer-Encoding",(int *)&local_c);
  puStack_34c = (undefined1 *)0x4c353b;
  FUN_00409268((byte *)local_c,(int *)&local_228);
  puStack_34c = (undefined1 *)0x4c354b;
  FUN_00404284(local_228,(uint *)"base64");
  if ((bool)cVar4) {
    puStack_34c = (undefined1 *)0x4c3824;
    (**(code **)(**(int **)(local_8 + 0xc) + 0x34))
              (*(int **)(local_8 + 0xc),"Content-Transfer-Encoding: Base64");
  }
  else {
    puStack_34c = (undefined1 *)0x4c3562;
    (**(code **)(**(int **)(*(int *)(local_8 + 0x10) + 0x130) + 0x40))();
    puStack_34c = (undefined1 *)0x4c3570;
    FUN_00409268((byte *)local_c,(int *)&local_22c);
    puStack_34c = (undefined1 *)0x4c3580;
    FUN_00404284(local_22c,(uint *)"quoted-printable");
    puStack_34c = (undefined1 *)0x4c3592;
    local_d = cVar4;
    FUN_00409268((byte *)local_c,(int *)&local_230);
    puStack_34c = (undefined1 *)0x4c35a2;
    FUN_00404284(local_230,(uint *)"base64");
    uVar1 = extraout_ECX;
    local_e = cVar4;
    if (local_d != '\0') {
      *(undefined1 *)(*(int *)(local_8 + 0x10) + 0x129) = 1;
    }
    while (uVar5 = cVar4 == '\0', (bool)uVar5) {
      puStack_34c = (undefined1 *)0x4c35cd;
      FUN_004c1adc(*(int **)(local_8 + 4),(int *)&local_c);
      puStack_34c = (undefined1 *)0x4c35db;
      FUN_00404284(local_c,*(uint **)(local_8 + 0x14));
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
        puStack_34c = (undefined1 *)0x4c360c;
        (**(code **)(*piVar3 + 0x34))(piVar3,local_c);
        uVar1 = extraout_ECX_01;
        cVar4 = local_f;
      }
    }
    if (local_d != '\0') {
      puStack_34c = (undefined1 *)0x4c3628;
      local_14 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',uVar1);
      pcStack_350 = thunk_FUN_0040391c;
      uStack_354 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_354;
      pcStackY_35c = (code *)0x4c3655;
      puStack_34c = &stack0xfffffffc;
      piVar3 = FUN_004bed68((int *)&DAT_004be5fc,'\x01',(int)local_14,
                            *(int *)(*(int *)(local_8 + 0x10) + 0x130));
      *(int **)(local_8 + 0x18) = piVar3;
      pcStackY_35c = thunk_FUN_0040391c;
      uStackY_360 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_360;
      FUN_004bf4f8(*(int *)(local_8 + 0x18));
      FUN_004148ec(local_14,0);
      piVar3 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
      (**(code **)(*piVar3 + 0x5c))(piVar3,local_14);
      *in_FS_OFFSET = uStackY_360;
      pcStackY_35c = (code *)0x4c36aa;
      FUN_004031bc(*(int **)(local_8 + 0x18));
      return;
    }
    if (local_e != '\0') {
      puStack_34c = (undefined1 *)0x4c36e5;
      local_14 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',uVar1);
      pcStack_350 = thunk_FUN_0040391c;
      uStack_354 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_354;
      puStack_34c = &stack0xfffffffc;
      do {
        uVar5 = 1;
        FUN_004c1adc(*(int **)(local_8 + 4),(int *)&local_234);
        FUN_00404150(local_114,local_234,0xff);
        pbVar6 = local_338;
        pcStackY_35c = (code *)0x4c372f;
        iVar2 = FUN_00404174(*(int *)(local_8 + 0x14));
        pcStackY_35c = (code *)0x4c3741;
        FUN_00402904(local_114,1,iVar2,pbVar6);
        FUN_004040fc((int *)&local_238,local_338);
        FUN_00404284(local_238,*(uint **)(local_8 + 0x14));
        if (((bool)uVar5) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
          local_f = '\x01';
        }
        else {
          local_f = '\0';
        }
        if ((local_f == '\0') && (local_114[0] != 0)) {
          FUN_004be704(local_114,&local_214,0xff);
          (**(code **)(*local_14 + 8))(local_14,local_213,local_214);
        }
      } while (local_f == '\0');
      FUN_004148ec(local_14,0);
      piVar3 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
      (**(code **)(*piVar3 + 0x5c))(piVar3,local_14);
      *in_FS_OFFSET = uStack_354;
      puStack_34c = (undefined1 *)0x4c37fa;
      pcStack_350 = (code *)0x4c37f2;
      FUN_004031bc(local_14);
      return;
    }
    if (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0') {
      puStack_34c = (undefined1 *)0x4c3812;
      FUN_004c271c(local_8,0xdf16);
    }
  }
  *in_FS_OFFSET = uStack_348;
  pcStack_340 = FUN_004c3851;
  pcStack_344 = (code *)0x4c3841;
  FUN_00403efc((int *)&local_238,9);
  pcStack_344 = (code *)0x4c3849;
  FUN_00403ed8((int *)&local_c);
  return;
}


