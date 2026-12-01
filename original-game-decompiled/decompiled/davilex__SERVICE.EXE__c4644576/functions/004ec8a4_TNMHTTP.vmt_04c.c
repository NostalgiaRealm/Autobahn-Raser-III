
/* ==== TNMHTTP.vmt_04c @ 004ec8a4 ==== 
 * signature: undefined TNMHTTP.vmt_04c(void)
 * body: 004ec8a4-004ec90a;004ec93b-004ecbdc;004ecc0d-004ed0af;004ed136-004ed25e;004ed266-004ed2b6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_04c(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int unaff_EBX;
  int *in_FS_OFFSET;
  undefined4 *puStackY_9c;
  int iStackY_98;
  undefined4 *puStackY_94;
  int iStackY_90;
  int iStackY_8c;
  int aiStackY_88 [2];
  int iStackY_80;
  int iStackY_7c;
  int iStackY_78;
  int iStackY_74;
  int iStackY_70;
  int iStackY_6c;
  int iStackY_68;
  int iStackY_64;
  int iStackY_60;
  int iStackY_5c;
  int iStackY_58;
  int iStackY_54;
  int iStackY_50;
  int iStackY_4c;
  code *pcStackY_48;
  code *pcStackY_44;
  int iStackY_40;
  undefined *puStackY_3c;
  int iStackY_38;
  char *pcStackY_34;
  code *pcStackY_30;
  undefined *puVar5;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int *piStack_1c;
  code *pcStack_18;
  int *piStack_14;
  
  piStack_14 = (int *)&stack0xfffffffc;
  iVar4 = 0x13;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pcStack_18 = thunk_FUN_0040391c;
  piStack_1c = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&piStack_1c;
  puStack_20 = (undefined1 *)0x4ec8d3;
  (**(code **)(*(int *)param_1[0x40a9] + 0x40))();
  pcStack_24 = thunk_FUN_0040391c;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  if (param_1[0x4027] == 0) {
    puStack_20 = &stack0xfffffffc;
    switch((char)param_1[0x40b1]) {
    case '\0':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecc2d;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_50,3);
      iStackY_38 = 0x4ecc3e;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_50);
      break;
    case '\x01':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecc63;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_54,3);
      iStackY_38 = 0x4ecc74;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_54);
      break;
    case '\x02':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecd05;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_60,3);
      iStackY_38 = 0x4ecd16;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_60);
      break;
    case '\x03':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecc99;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_58,3);
      iStackY_38 = 0x4eccaa;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_58);
      break;
    case '\x04':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecccf;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_5c,3);
      iStackY_38 = 0x4ecce0;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_5c);
      break;
    case '\x05':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecd3b;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_64,3);
      iStackY_38 = 0x4ecd4c;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_64);
      break;
    case '\x06':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecd71;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_68,3);
      iStackY_38 = 0x4ecd82;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_68);
      break;
    case '\a':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecda7;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_6c,3);
      iStackY_38 = 0x4ecdb8;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_6c);
      break;
    case '\b':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ece46;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_78,3);
      iStackY_38 = 0x4ece57;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_78);
      break;
    case '\t':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecddd;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_70,3);
      iStackY_38 = 0x4ecdee;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_70);
      break;
    case '\n':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ece13;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_74,3);
      iStackY_38 = 0x4ece24;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_74);
      break;
    case '\v':
      pcStackY_30 = (code *)param_1[0x40a8];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ece79;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_7c,3);
      iStackY_38 = 0x4ece8a;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_7c);
    }
  }
  else {
    puStack_20 = &stack0xfffffffc;
    switch((char)param_1[0x40b1]) {
    case '\0':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ec95b;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234((int *)&puStack_20,3);
      iStackY_38 = 0x4ec96c;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],puStack_20);
      break;
    case '\x01':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ec991;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234((int *)&pcStack_24,3);
      iStackY_38 = 0x4ec9a2;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],pcStack_24);
      break;
    case '\x02':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4eca33;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234((int *)&pcStackY_30,3);
      iStackY_38 = 0x4eca44;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],pcStackY_30);
      break;
    case '\x03':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ec9c7;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStack_28,3);
      iStackY_38 = 0x4ec9d8;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStack_28);
      break;
    case '\x04':
      puVar5 = &DAT_004ed340;
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ec9fd;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234((int *)&stack0xffffffd4,3);
      iStackY_38 = 0x4eca0e;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],puVar5);
      break;
    case '\x05':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4eca69;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234((int *)&pcStackY_34,3);
      iStackY_38 = 0x4eca7a;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],pcStackY_34);
      break;
    case '\x06':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4eca9f;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_38,3);
      iVar4 = iStackY_38;
      iStackY_38 = 0x4ecab0;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iVar4);
      break;
    case '\a':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecad5;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234((int *)&puStackY_3c,3);
      iStackY_38 = 0x4ecae6;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],puStackY_3c);
      break;
    case '\b':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecb77;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234((int *)&pcStackY_48,3);
      iStackY_38 = 0x4ecb88;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],pcStackY_48);
      break;
    case '\t':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecb0b;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_40,3);
      iStackY_38 = 0x4ecb1c;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_40);
      break;
    case '\n':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecb41;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234((int *)&pcStackY_44,3);
      iStackY_38 = 0x4ecb52;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],pcStackY_44);
      break;
    case '\v':
      pcStackY_30 = (code *)param_1[0x40b0];
      pcStackY_34 = " HTTP/1.0";
      iStackY_38 = 0x4ecbad;
      puStack_20 = &stack0xfffffffc;
      FUN_00404234(&iStackY_4c,3);
      iStackY_38 = 0x4ecbbe;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_4c);
    }
  }
  if (param_1[0x4027] != 0) {
    (**(code **)(*(int *)param_1[0x40a9] + 0x34))
              ((int *)param_1[0x40a9],"Proxy-Connection: Keep-Alive");
    FUN_004041c0(&iStackY_80,(undefined4 *)"Host: ",(undefined4 *)param_1[0x409b]);
    (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_80);
  }
  FUN_004eaba4((int *)param_1[0x40a9],&DAT_004ed408,param_1[0x409b]);
  (**(code **)(*(int *)param_1[0x40a9] + 0x34))
            ((int *)param_1[0x40a9],
             "Accept: www/source, text/html, video/mpeg, image/jpeg, image/x-tiff");
  (**(code **)(*(int *)param_1[0x40a9] + 0x34))
            ((int *)param_1[0x40a9],
             "Accept: image/x-rgb, image/x-xbm, image/gif, */*, application/postscript");
  uVar3 = extraout_ECX;
  if (*(int *)(param_1[0x40ab] + 4) != 0) {
    FUN_004eaba4((int *)param_1[0x40a9],"User-Agent",*(int *)(param_1[0x40ab] + 4));
    uVar3 = extraout_ECX_00;
  }
  if (*(int *)(param_1[0x40ab] + 8) != 0) {
    FUN_004eaba4((int *)param_1[0x40a9],&DAT_004ed4cc,*(int *)(param_1[0x40ab] + 8));
    uVar3 = extraout_ECX_01;
  }
  if (*(int *)(param_1[0x40ab] + 0xc) != 0) {
    FUN_004eaba4((int *)param_1[0x40a9],"Cookie",*(int *)(param_1[0x40ab] + 0xc));
    uVar3 = extraout_ECX_02;
  }
  if (*(int *)(param_1[0x40ab] + 0x10) != 0) {
    FUN_004eaba4((int *)param_1[0x40a9],"Referer",*(int *)(param_1[0x40ab] + 0x10));
    uVar3 = extraout_ECX_03;
  }
  if ((*(int *)(param_1[0x40ab] + 0x14) != 0) && (*(int *)(param_1[0x40ab] + 0x18) != 0)) {
    piStack_14 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',uVar3);
    pcStack_18 = (code *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',
                                      extraout_ECX_04);
    pcStackY_30 = thunk_FUN_0040391c;
    pcStackY_34 = (char *)*in_FS_OFFSET;
    *in_FS_OFFSET = (int)&pcStackY_34;
    iStackY_38 = *(int *)(param_1[0x40ab] + 0x14);
    puStackY_3c = &DAT_004ed4fc;
    iStackY_40 = *(int *)(param_1[0x40ab] + 0x18);
    pcStackY_44 = (code *)0x4ed034;
    FUN_00404234((int *)&stack0xfffffff0,3);
    pcStackY_44 = (code *)0x4ed03c;
    pcStackY_44 = (code *)FUN_00404174(unaff_EBX);
    pcStackY_48 = (code *)0x4ed045;
    iVar4 = FUN_00404344((int *)&stack0xfffffff0);
    pcVar1 = pcStackY_44;
    pcStackY_44 = (code *)0x4ed050;
    (**(code **)(*piStack_14 + 8))(piStack_14,iVar4,pcVar1);
    pcStackY_44 = (code *)0x4ed05f;
    piStack_1c = TNMUUProcessor_vmt_02c((int *)&PTR_TPersistent_vmt_000_004eacf8,'\x01',param_1);
    pcStackY_48 = thunk_FUN_0040391c;
    iStackY_4c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStackY_4c;
    piStack_1c[0x22] = (int)piStack_14;
    piStack_1c[0x23] = (int)pcStack_18;
    *(undefined1 *)(piStack_1c + 0x24) = 0;
    iStackY_50 = 0x4ed09a;
    pcStackY_44 = (code *)&stack0xfffffffc;
    FUN_004eae90((int)piStack_1c);
    *in_FS_OFFSET = iStackY_4c;
    pcStackY_44 = FUN_004ed0b7;
    pcStackY_48 = (code *)0x4ed0af;
    FUN_004031bc(piStack_1c);
    return;
  }
  (**(code **)(*(int *)param_1[0x40a9] + 0x34))
            ((int *)param_1[0x40a9],"Content-type: application/x-www-form-urlencoded");
  if ((byte)((char)param_1[0x40b1] - 6U) < 2) {
    FUN_004041c0(&iStackY_8c,(undefined4 *)"URI-header: ",(undefined4 *)param_1[0x40af]);
    (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_8c);
  }
  else if ((byte)((char)param_1[0x40b1] - 9U) < 2) {
    FUN_004041c0(aiStackY_88,(undefined4 *)"Link: ",(undefined4 *)param_1[0x40af]);
    (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],aiStackY_88[0]);
  }
  if (((byte)((char)param_1[0x40b1] - 3U) < 3) || ((byte)((char)param_1[0x40b1] - 9U) < 4)) {
    if (*(char *)((int)param_1 + 0x102b5) != '\0') {
      pcStackY_30 = (code *)0x4ed1f9;
      piVar2 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',
                            (undefined *)param_1[0x40ae],0);
      pcStackY_30 = thunk_FUN_0040391c;
      pcStackY_34 = (char *)*in_FS_OFFSET;
      *in_FS_OFFSET = (int)&pcStackY_34;
      iStackY_38 = 0x4ed212;
      uVar3 = FUN_004148f8(piVar2);
      iStackY_38 = 0x4ed21d;
      FUN_00409674(uVar3,(int *)&puStackY_94);
      iStackY_38 = 0x4ed233;
      FUN_004041c0(&iStackY_90,(undefined4 *)"Content-Length: ",puStackY_94);
      iStackY_38 = 0x4ed247;
      (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_90);
      *in_FS_OFFSET = (int)pcStackY_34;
      pcStackY_30 = (code *)0x4ed25e;
      (**(code **)(*piVar2 + -4))(piVar2,1);
      return;
    }
    uVar3 = FUN_00404174(param_1[0x40ae]);
    FUN_00409674(uVar3,(int *)&puStackY_9c);
    FUN_004041c0(&iStackY_98,(undefined4 *)"Content-Length: ",puStackY_9c);
    (**(code **)(*(int *)param_1[0x40a9] + 0x34))((int *)param_1[0x40a9],iStackY_98);
  }
  *in_FS_OFFSET = iStack_28;
  return;
}


