
/* ==== FUN_004b3ea8 @ 004b3ea8 ==== 
 * signature: undefined __register FUN_004b3ea8(int param_1, undefined * param_2)
 * body: 004b3ea8-004b444c
 */

void FUN_004b3ea8(int param_1,undefined *param_2)

{
  DWORD DVar1;
  LPCSTR pCVar2;
  BOOL BVar3;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  PUINT puVar4;
  char *pcVar5;
  DWORD dwHandle;
  DWORD *lpdwHandle;
  LPVOID lpData;
  undefined *puStack_1b0;
  undefined4 uStack_1a4;
  code *pcStack_1a0;
  undefined1 *puStack_19c;
  undefined4 *local_198;
  undefined4 local_194;
  undefined4 local_190;
  int local_3c;
  PUINT local_38;
  undefined4 local_34;
  uint local_30;
  char *local_2c;
  undefined *local_28 [2];
  char *local_20;
  LPVOID local_1c;
  DWORD local_18;
  DWORD local_14;
  undefined1 local_d;
  undefined *local_c;
  int local_8;
  
  local_198 = (undefined4 *)0x0;
  local_28[0] = (undefined *)0x0;
  local_38 = (PUINT)0x0;
  local_3c = 0;
  puStack_19c = (undefined1 *)0x4b3ed0;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  puStack_19c = (undefined1 *)0x4b3ee1;
  FUN_004046d0((int)&local_194,(int)&DAT_004082d4);
  pcStack_1a0 = thunk_FUN_004038d4;
  uStack_1a4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1a4;
  puStack_19c = &stack0xfffffffc;
  FUN_004097c4(local_c,(int *)&local_198);
  if (local_198 == (undefined4 *)0x0) {
    FUN_004b45e4((int *)&local_198);
    puStack_1b0 = local_c;
    FUN_0040416c((int *)local_28,3);
  }
  else {
    FUN_00403ec8((int *)local_28,(int)local_c);
  }
  DVar1 = FUN_00409614(local_28[0],0x3f,(LPWORD)&local_194);
  if (DVar1 == 0) {
    *(undefined4 *)(local_8 + 0x24) = local_190;
    FUN_00409a7c(local_194);
    FUN_0040b758((int *)&local_198,extraout_EDX,extraout_ECX);
    FUN_00403e84((int *)(local_8 + 0x28),local_198);
  }
  else {
    *(undefined4 *)(local_8 + 0x24) = 0;
  }
  FUN_00409688((int)&local_194);
  lpdwHandle = &local_18;
  pCVar2 = FUN_00404270(local_c);
  local_14 = GetFileVersionInfoSizeA(pCVar2,lpdwHandle);
  if (local_14 == 0) {
    FUN_00403e30((int *)(local_8 + 4));
    FUN_00403e30((int *)(local_8 + 8));
    FUN_00403e30((int *)(local_8 + 0xc));
    FUN_00403e30((int *)(local_8 + 0x1c));
    local_d = 0;
  }
  else {
    local_1c = (LPVOID)FUN_00402804(local_14);
    dwHandle = 0;
    DVar1 = local_14;
    lpData = local_1c;
    pCVar2 = FUN_00404270(local_c);
    GetFileVersionInfoA(pCVar2,dwHandle,DVar1,lpData);
    VerQueryValueA(local_1c,"\\VarFileInfo\\Translation",&local_2c,&local_30);
    if (local_30 < 4) {
      FUN_00403ec8((int *)&local_38,0x4b448c);
    }
    else {
      FUN_00409bc0((char *)&local_34,local_2c,2);
      FUN_004092b8(local_34,4,&local_3c);
      FUN_00409bc0((char *)&local_34,local_2c + 2,2);
      FUN_004092b8(local_34,4,(int *)&local_198);
      FUN_004040b4(&local_3c,local_198);
      FUN_00403ec8((int *)&local_38,local_3c);
    }
    local_20 = (char *)FUN_00402804(0x100);
    pcVar5 = "\\\\CompanyName";
    puVar4 = local_38;
    FUN_0040416c((int *)&local_198,3);
    pCVar2 = FUN_00404270((undefined *)local_198);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar5,puVar4);
    if (BVar3 == 0) {
      FUN_00403e30((int *)(local_8 + 4));
    }
    else {
      FUN_00409d74(local_20,(int *)&local_198);
      FUN_00403e84((int *)(local_8 + 4),local_198);
    }
    pcVar5 = "\\\\FileDescription";
    puVar4 = local_38;
    FUN_0040416c((int *)&local_198,3);
    pCVar2 = FUN_00404270((undefined *)local_198);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar5,puVar4);
    if (BVar3 == 0) {
      FUN_00403e30((int *)(local_8 + 8));
    }
    else {
      FUN_00409d74(local_20,(int *)&local_198);
      FUN_00403e84((int *)(local_8 + 8),local_198);
    }
    pcVar5 = "\\\\FileVersion";
    puVar4 = local_38;
    FUN_0040416c((int *)&local_198,3);
    pCVar2 = FUN_00404270((undefined *)local_198);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar5,puVar4);
    if (BVar3 == 0) {
      FUN_00403e30((int *)(local_8 + 0xc));
    }
    else {
      FUN_00409d74(local_20,(int *)&local_198);
      FUN_00403e84((int *)(local_8 + 0xc),local_198);
    }
    pcVar5 = "\\\\InternalName";
    puVar4 = local_38;
    FUN_0040416c((int *)&local_198,3);
    pCVar2 = FUN_00404270((undefined *)local_198);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar5,puVar4);
    if (BVar3 == 0) {
      FUN_00403e30((int *)(local_8 + 0x10));
    }
    else {
      FUN_00409d74(local_20,(int *)&local_198);
      FUN_00403e84((int *)(local_8 + 0x10),local_198);
    }
    pcVar5 = "\\\\LegalCopyright";
    puVar4 = local_38;
    FUN_0040416c((int *)&local_198,3);
    pCVar2 = FUN_00404270((undefined *)local_198);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar5,puVar4);
    if (BVar3 == 0) {
      FUN_00403e30((int *)(local_8 + 0x14));
    }
    else {
      FUN_00409d74(local_20,(int *)&local_198);
      FUN_00403e84((int *)(local_8 + 0x14),local_198);
    }
    pcVar5 = "\\\\OriginalFilename";
    puVar4 = local_38;
    FUN_0040416c((int *)&local_198,3);
    pCVar2 = FUN_00404270((undefined *)local_198);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar5,puVar4);
    if (BVar3 == 0) {
      FUN_00403e30((int *)(local_8 + 0x18));
    }
    else {
      FUN_00409d74(local_20,(int *)&local_198);
      FUN_00403e84((int *)(local_8 + 0x18),local_198);
    }
    pcVar5 = "\\\\ProductVersion";
    puVar4 = local_38;
    FUN_0040416c((int *)&local_198,3);
    pCVar2 = FUN_00404270((undefined *)local_198);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar5,puVar4);
    if (BVar3 == 0) {
      FUN_00403e30((int *)(local_8 + 0x20));
    }
    else {
      FUN_00409d74(local_20,(int *)&local_198);
      FUN_00403e84((int *)(local_8 + 0x20),local_198);
    }
    pcVar5 = "\\\\ProductName";
    puVar4 = local_38;
    FUN_0040416c((int *)&local_198,3);
    pCVar2 = FUN_00404270((undefined *)local_198);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar5,puVar4);
    if (BVar3 == 0) {
      FUN_00403e30((int *)(local_8 + 0x1c));
    }
    else {
      FUN_00409d74(local_20,(int *)&local_198);
      FUN_00403e84((int *)(local_8 + 0x1c),local_198);
    }
    FUN_0040281c((int)local_1c);
    local_d = 1;
  }
  *in_FS_OFFSET = puStack_1b0;
  FUN_00403e30((int *)&local_198);
  FUN_0040479c((int)&local_194,(int)&DAT_004082d4);
  FUN_00403e54(&local_3c,2);
  FUN_00403e30((int *)local_28);
  FUN_00403e30((int *)&local_c);
  return;
}


