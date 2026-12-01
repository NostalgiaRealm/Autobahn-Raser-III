
/* ==== TAbZipArchive.vmt_030 @ 004eff4c ==== 
 * signature: undefined TAbZipArchive.vmt_030(void)
 * body: 004eff4c-004f0136;004f0170-004f0217;004f0357-004f03ca;004f04e3-004f04f9;004f0593-004f05a8;004f05b0-004f0623;004f064d-004f06bb;004f07df-004f0914;004f0a88-004f0b30;004f0c68-004f0db7;004f0dbf-004f0dd7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_030(int *param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c4;
  code *pcStackY_1c0;
  undefined1 *puStackY_1bc;
  undefined4 uStackY_1b8;
  code *pcStackY_1b4;
  undefined1 *puStackY_1b0;
  undefined4 uStackY_1ac;
  code *pcStackY_1a8;
  undefined1 *puStackY_1a4;
  ushort uVar9;
  undefined4 uStack_190;
  code *pcStack_18c;
  code *pcStack_188;
  undefined *puStack_170;
  CHAR aCStack_16c [144];
  CHAR aCStack_dc [144];
  int iStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  char cStack_1e;
  char cStack_1d;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  
  pcStack_188 = (code *)&stack0xfffffffc;
  puStack_170 = (undefined *)0x0;
  pcStack_18c = thunk_FUN_004038d4;
  uStack_190 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_190;
  piStack_10 = param_1;
  iVar4 = FUN_004ed128((int)param_1);
  if (iVar4 == 0) {
    *in_FS_OFFSET = uStack_190;
    pcStack_188 = FUN_004f0ddf;
    pcStack_18c = (code *)0x4f0dd7;
    FUN_00403e30((int *)&puStack_170);
    return;
  }
  if (*(char *)((int)piStack_10 + 0xa5) != '\0') {
    uVar5 = FUN_004eae74((int *)&DAT_004ea67c,'\x01',extraout_ECX);
    FUN_0040390c(uVar5);
  }
  cVar3 = FUN_004efe64();
  if ((cVar3 == '\0') || (iVar4 = FUN_00414530((int *)piStack_10[0x1d]), iVar4 != 0)) {
    cStack_1e = '\0';
  }
  else {
    cStack_1e = '\x01';
  }
  if (cStack_1e == '\0') {
    GetTempPathA(0x90,aCStack_16c);
    puStackY_1a4 = (undefined1 *)0x4f000f;
    GetTempFileNameA(aCStack_16c,"abr",0,aCStack_dc);
    uVar9 = 0xffff;
    FUN_0040405c((int *)&puStack_170,aCStack_dc,0x90);
    piStack_14 = (int *)FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',puStack_170,
                                     uVar9);
  }
  else {
    piStack_14 = (int *)piStack_10[0x1d];
    (**(code **)(*piStack_14 + 8))(piStack_14,&DAT_0050a318,4);
  }
  uVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffe60;
  if ((char)piStack_10[0x25] != '\0') {
    puStackY_1a4 = (undefined1 *)0x4f006d;
    FUN_00414660(piStack_14,(int *)piStack_10[0x1d],piStack_10[0x1e]);
  }
  puStackY_1a4 = (undefined1 *)0x4f0075;
  iVar4 = FUN_004ed128((int)piStack_10);
  if (-1 < iVar4 + -1) {
    iStack_1c = 0;
    iStack_40 = iVar4;
    do {
      puStackY_1a4 = (undefined1 *)0x4f0094;
      piStack_44 = (int *)FUN_004efaa8((int)piStack_10,iStack_1c);
      puStackY_1a4 = (undefined1 *)0x4f00a2;
      iVar4 = FUN_004efaa8((int)piStack_10,iStack_1c);
      piStack_10[4] = iVar4;
      if ((char)piStack_44[2] == '\x01') {
        puStackY_1a4 = (undefined1 *)0x4f00bc;
        iVar4 = (**(code **)*piStack_44)();
        if (iVar4 != 0) {
          puStackY_1a4 = (undefined1 *)0x4f00cc;
          iStack_28 = FUN_00414514(piStack_14);
          puStackY_1a4 = (undefined1 *)0x4f00d7;
          uVar5 = FUN_004eefe8((int)piStack_44);
          puStackY_1a4 = (undefined1 *)0x4f00e4;
          FUN_00414524((int *)piStack_10[0x1d],uVar5);
          puStackY_1a4 = (undefined1 *)0x4f00f6;
          FUN_004ef35c((int)piStack_44,*(undefined2 *)((int)piStack_10 + 0xa6));
          puStackY_1a4 = (undefined1 *)0x4f0102;
          piStack_2c = FUN_004ee48c((int *)&DAT_004edf74,'\x01',extraout_ECX_00);
          pcStackY_1a8 = thunk_FUN_004038d4;
          uStackY_1ac = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStackY_1ac;
          puStackY_1b0 = (undefined1 *)0x4f0121;
          puStackY_1a4 = &stack0xfffffffc;
          FUN_004ee4f4((int)piStack_2c,piStack_10[0x1d]);
          *in_FS_OFFSET = uStackY_1ac;
          puStackY_1a4 = &DAT_004f013e;
          pcStackY_1a8 = (code *)0x4f0136;
          FUN_00403220(piStack_2c);
          return;
        }
      }
      cVar3 = (char)piStack_44[2];
      if ((cVar3 == '\x02') || (cVar3 == '\x04')) {
        puStackY_1a4 = (undefined1 *)0x4f018e;
        iStack_28 = FUN_00414514(piStack_14);
        puStackY_1a4 = (undefined1 *)0x4f019c;
        FUN_004ef4c4((int)piStack_44,iStack_28);
        puStackY_1a4 = (undefined1 *)0x4f01a8;
        piStack_18 = (int *)FUN_004ed5d4(&PTR_TAbVirtualMemoryStream_vmt_000_004ed554,1);
        puStackY_1a4 = (undefined1 *)0x4f01b3;
        uStack_24 = FUN_00414514(piStack_14);
        pcStackY_1a8 = thunk_FUN_004038d4;
        uStackY_1ac = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_1ac;
        pcStackY_1b4 = thunk_FUN_0040379c;
        uStackY_1b8 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_1b8;
        puStackY_1bc = (undefined1 *)0x4f01e0;
        puStackY_1b0 = &stack0xfffffffc;
        puStackY_1a4 = &stack0xfffffffc;
        FUN_004ef724((int)piStack_10,iStack_1c,piStack_18);
        puStackY_1bc = (undefined1 *)0x4f01f2;
        FUN_004ef35c((int)piStack_44,*(undefined2 *)((int)piStack_10 + 0xa6));
        pcStackY_1c0 = thunk_FUN_0040379c;
        uStackY_1c4 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_1c4;
        puStackY_1bc = &stack0xfffffffc;
        FUN_004ef0ac(piStack_44,(int)piStack_14);
        puVar2 = puStackY_1bc;
        *in_FS_OFFSET = uStackY_1c4;
        puStackY_1bc = (undefined1 *)0x4f035e;
        iStack_34 = (**(code **)*piStack_44)(piStack_44,(undefined4 *)*piStack_44,puVar2);
        while (0 < iStack_34) {
          pcStackY_1c0 = thunk_FUN_0040379c;
          uStackY_1c4 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStackY_1c4;
          puStackY_1bc = &stack0xfffffffc;
          iStack_28 = FUN_00414514(piStack_14);
          iVar4 = iStack_34;
          if (0x8000 < iStack_34) {
            iVar4 = 0x8000;
          }
          iVar6 = (**(code **)*piStack_44)();
          FUN_00414524(piStack_18,iVar6 - iStack_34);
          iStack_30 = FUN_00414660(piStack_14,piStack_18,iVar4);
          iStack_34 = iStack_34 - iStack_30;
          *in_FS_OFFSET = uStackY_1c4;
        }
        *in_FS_OFFSET = uStackY_1b8;
        *in_FS_OFFSET = uStackY_1ac;
        puStackY_1a4 = (undefined1 *)0x4f064d;
        pcStackY_1a8 = (code *)0x4f05a8;
        FUN_00403220(piStack_18);
        return;
      }
      if (cVar3 == '\x05') {
        puStackY_1a4 = (undefined1 *)0x4f05c0;
        iStack_28 = FUN_00414514(piStack_14);
        puStackY_1a4 = (undefined1 *)0x4f05ce;
        FUN_004ef0ac(piStack_44,(int)piStack_14);
        puStackY_1a4 = (undefined1 *)0x4f05d6;
        uVar5 = FUN_004eefe8((int)piStack_44);
        puStackY_1a4 = (undefined1 *)0x4f05e3;
        FUN_00414524((int *)piStack_10[0x1d],uVar5);
        puStackY_1a4 = (undefined1 *)0x4f05ef;
        piStack_2c = FUN_004ee48c((int *)&DAT_004edf74,'\x01',extraout_ECX_01);
        pcStackY_1a8 = thunk_FUN_004038d4;
        uStackY_1ac = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_1ac;
        puStackY_1b0 = (undefined1 *)0x4f060e;
        puStackY_1a4 = &stack0xfffffffc;
        FUN_004ee4f4((int)piStack_2c,piStack_10[0x1d]);
        *in_FS_OFFSET = uStackY_1ac;
        puStackY_1a4 = &DAT_004f062b;
        pcStackY_1a8 = (code *)0x4f0623;
        FUN_00403220(piStack_2c);
        return;
      }
      puStackY_1a4 = (undefined1 *)0x4f0658;
      piStack_48 = (int *)FUN_004efaa8((int)piStack_10,iStack_1c);
      puStackY_1a4 = (undefined1 *)0x4f0663;
      cVar3 = FUN_004eef64((int)piStack_48);
      if (cVar3 == '\b') {
        puStackY_1a4 = (undefined1 *)0x4f066f;
        uVar7 = FUN_004eef78((int)piStack_48);
        if ((uVar7 & 8) == 0) goto LAB_004f0673;
        bVar1 = 1;
      }
      else {
LAB_004f0673:
        bVar1 = 0;
      }
      puStackY_1a4 = (undefined1 *)0x4f0681;
      iStack_28 = FUN_00414514(piStack_14);
      if ((bool)((char)piStack_48[2] != '\x03' & bVar1)) {
        pcStackY_1a8 = thunk_FUN_0040379c;
        uStackY_1ac = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_1ac;
        puStackY_1b0 = (undefined1 *)0x4f06af;
        puStackY_1a4 = &stack0xfffffffc;
        FUN_004ef2b4(piStack_48,piStack_14,extraout_ECX_02);
        *in_FS_OFFSET = uStackY_1ac;
      }
      cStack_1d = '\0';
      puStackY_1a4 = (undefined1 *)0x4f07eb;
      iVar4 = FUN_004ed128((int)piStack_10);
      puStackY_1a4 = (undefined1 *)0x4f07fe;
      iVar4 = FUN_004ebe60((iStack_1c + 1) * 9,iVar4 * 10);
      puStackY_1a4 = (undefined1 *)0x4f080b;
      (**(code **)(*piStack_10 + 8))(piStack_10,iVar4,&cStack_1d);
      if (cStack_1d != '\0') {
        *(undefined1 *)(piStack_10 + 0x1c) = 0;
        puStackY_1a4 = (undefined1 *)0x4f0824;
        uVar8 = FUN_004eab44((int *)&DAT_004ea384,'\x01',extraout_ECX_03);
        puStackY_1a4 = (undefined1 *)0x4f0829;
        FUN_0040390c(uVar8);
      }
      iStack_1c = iStack_1c + 1;
      iStack_40 = iStack_40 + -1;
    } while (iStack_40 != 0);
  }
  *(undefined2 *)(piStack_10[0x20] + 0xe) = *(undefined2 *)((int)piStack_10 + 0xa6);
  puStackY_1a4 = (undefined1 *)0x4f0854;
  uVar8 = FUN_00414514(piStack_14);
  iVar4 = piStack_10[0x20];
  *(undefined4 *)(iVar4 + 0x18) = uVar8;
  *(undefined2 *)(iVar4 + 0x10) = 0;
  *(undefined2 *)(iVar4 + 0x12) = 0;
  iStack_30 = 0;
  puStackY_1a4 = (undefined1 *)0x4f0879;
  iStack_28 = FUN_00414514(piStack_14);
  puStackY_1a4 = (undefined1 *)0x4f0884;
  iVar4 = FUN_004ed128((int)piStack_10);
  if (-1 < iVar4 + -1) {
    iStack_1c = 0;
    iStack_40 = iVar4;
    do {
      puStackY_1a4 = (undefined1 *)0x4f08a3;
      iStack_4c = FUN_004efaa8((int)piStack_10,iStack_1c);
      if ((*(char *)(iStack_4c + 8) != '\0') && (*(char *)(iStack_4c + 8) != '\x03')) {
        *(short *)(piStack_10[0x20] + 0x10) = *(short *)(piStack_10[0x20] + 0x10) + 1;
        *(short *)(piStack_10[0x20] + 0x12) = *(short *)(piStack_10[0x20] + 0x12) + 1;
        pcStackY_1a8 = thunk_FUN_0040379c;
        uStackY_1ac = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_1ac;
        puStackY_1b0 = (undefined1 *)0x4f08ec;
        puStackY_1a4 = &stack0xfffffffc;
        iStack_28 = FUN_00414514(piStack_14);
        puStackY_1b0 = (undefined1 *)0x4f08fa;
        FUN_004ef2a8(iStack_4c,(int)piStack_14);
        puStackY_1b0 = (undefined1 *)0x4f0902;
        iVar4 = FUN_00414514(piStack_14);
        iStack_30 = iStack_30 + (iVar4 - iStack_28);
        *in_FS_OFFSET = uStackY_1ac;
      }
      cStack_1d = '\0';
      puStackY_1a4 = (undefined1 *)0x4f0a94;
      iVar4 = FUN_004ed128((int)piStack_10);
      puStackY_1a4 = (undefined1 *)0x4f0aa3;
      iVar4 = FUN_004ebe60((iStack_1c + 1) * 5,iVar4 * 100);
      puStackY_1a4 = (undefined1 *)0x4f0ab3;
      (**(code **)(*piStack_10 + 8))(piStack_10,(char)iVar4 + 'Z',&cStack_1d);
      if (cStack_1d != '\0') {
        *(undefined1 *)(piStack_10 + 0x1c) = 0;
        puStackY_1a4 = (undefined1 *)0x4f0acc;
        uVar8 = FUN_004eab44((int *)&DAT_004ea384,'\x01',extraout_ECX_04);
        puStackY_1a4 = (undefined1 *)0x4f0ad1;
        FUN_0040390c(uVar8);
      }
      iStack_1c = iStack_1c + 1;
      iStack_40 = iStack_40 + -1;
    } while (iStack_40 != 0);
  }
  iVar4 = piStack_10[0x20];
  *(int *)(iVar4 + 0x14) = iStack_30;
  *(undefined2 *)(iVar4 + 0xc) = *(undefined2 *)((int)piStack_10 + 0xa6);
  puStackY_1a4 = (undefined1 *)0x4f0b02;
  iStack_28 = FUN_00414514(piStack_14);
  pcStackY_1a8 = thunk_FUN_0040379c;
  uStackY_1ac = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1ac;
  puStackY_1b0 = (undefined1 *)0x4f0b24;
  puStackY_1a4 = &stack0xfffffffc;
  FUN_004eedf4(piStack_10[0x20],(int)piStack_14);
  *in_FS_OFFSET = uStackY_1ac;
  if (cStack_1e == '\0') {
    puStackY_1a4 = (undefined1 *)0x4f0c7a;
    iVar4 = FUN_00414514(piStack_14);
    puStackY_1a4 = (undefined1 *)0x4f0c87;
    iVar6 = FUN_00414530((int *)piStack_10[0x1d]);
    if (iVar6 < iVar4) {
      puStackY_1a4 = (undefined1 *)0x4f0c98;
      FUN_00414524((int *)piStack_10[0x1d],0);
      puStackY_1a4 = (undefined1 *)0x4f0ca8;
      FUN_00414660((int *)piStack_10[0x1d],piStack_14,0);
    }
    else {
      puStackY_1a4 = (undefined1 *)0x4f0cbb;
      uVar8 = FUN_00403398((int *)piStack_10[0x1d],(int)&PTR_TMemoryStream_vmt_000_00410b60);
      if ((char)uVar8 == '\0') {
        puStackY_1a4 = (undefined1 *)0x4f0ce0;
        uVar8 = FUN_00403398((int *)piStack_10[0x1d],(int)&PTR_THandleStream_vmt_000_00410a1c);
        if ((char)uVar8 == '\0') {
          puStackY_1a4 = (undefined1 *)0x4f0d24;
          uVar8 = FUN_004ea924((int *)&DAT_004ea270,'\x01',extraout_ECX_05);
          puStackY_1a4 = (undefined1 *)0x4f0d29;
          FUN_0040390c(uVar8);
        }
        else {
          puStackY_1a4 = (undefined1 *)0x4f0cf1;
          FUN_00414524((int *)piStack_10[0x1d],0);
          puStackY_1a4 = (undefined1 *)0x4f0d01;
          FUN_00414660((int *)piStack_10[0x1d],piStack_14,0);
          puStackY_1a4 = (undefined1 *)0x4f0d09;
          uVar8 = FUN_00414530(piStack_14);
          puStackY_1a4 = (undefined1 *)0x4f0d16;
          FUN_004ebe98((int *)piStack_10[0x1d],uVar8);
        }
      }
      else {
        puStackY_1a4 = (undefined1 *)0x4f0ccd;
        FUN_004149f0((undefined4 *)piStack_10[0x1d],piStack_14);
      }
    }
  }
  puStackY_1a4 = (undefined1 *)0x4f0d31;
  iVar6 = FUN_004ed128((int)piStack_10);
  iVar4 = iVar6 + -1;
  if (-1 < iVar6 + -1) {
    do {
      iStack_1c = iVar4;
      puStackY_1a4 = (undefined1 *)0x4f0d45;
      iVar4 = FUN_004efaa8((int)piStack_10,iStack_1c);
      if (*(char *)(iVar4 + 8) == '\x03') {
        puStackY_1a4 = (undefined1 *)0x4f0d5b;
        FUN_004ec808(piStack_10[6],iStack_1c);
      }
      else if (*(char *)(iVar4 + 8) != '\0') {
        *(undefined1 *)(iVar4 + 8) = 1;
      }
      iStack_1c = iStack_1c + -1;
      iVar4 = iStack_1c;
    } while (iStack_1c != -1);
  }
  puStackY_1a4 = (undefined1 *)0x4f0d7b;
  (**(code **)(*piStack_10 + 8))(piStack_10,100,&cStack_1d);
  *in_FS_OFFSET = uVar5;
  if (cStack_1e == '\0') {
    FUN_00403220(piStack_14);
    FUN_0040405c((int *)&puStack_170,aCStack_dc,0x90);
    FUN_00409698(puStack_170);
  }
  return;
}


