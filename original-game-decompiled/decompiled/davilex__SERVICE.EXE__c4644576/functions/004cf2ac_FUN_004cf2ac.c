
/* ==== FUN_004cf2ac @ 004cf2ac ==== 
 * signature: undefined __register FUN_004cf2ac(int param_1, undefined * param_2)
 * body: 004cf2ac-004cf84a
 */

void FUN_004cf2ac(int param_1,undefined *param_2)

{
  DWORD DVar1;
  LPCSTR pCVar2;
  BOOL BVar3;
  int iVar4;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  DWORD *in_FS_OFFSET;
  undefined4 *local_1e4;
  undefined *local_1e0;
  undefined4 *local_1dc;
  undefined *local_1d8;
  undefined4 *local_1d4;
  undefined *local_1d0;
  undefined4 *local_1cc;
  undefined *local_1c8;
  undefined4 *local_1c4;
  undefined *local_1c0;
  undefined4 *local_1bc;
  undefined *local_1b8;
  undefined4 *local_1b4;
  undefined *local_1b0;
  undefined4 *local_1ac;
  undefined *local_1a8;
  undefined4 *local_1a4;
  undefined4 *local_1a0;
  int local_19c;
  int local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 uStackY_98;
  char **ppcVar5;
  char **ppcVar6;
  int in_stack_ffffffc4;
  PUINT puLen;
  code *pcVar7;
  char *pcVar8;
  LPVOID *lplpBuffer;
  undefined8 in_stack_ffffffd4;
  undefined *puVar9;
  DWORD *lpdwHandle;
  LPVOID lpData;
  undefined *puStack_24;
  char *local_20;
  code *local_1c;
  DWORD local_18;
  code *local_14;
  undefined4 uStack_10;
  undefined *local_c;
  int local_8;
  
  puVar9 = (undefined *)((ulonglong)in_stack_ffffffd4 >> 0x20);
  iVar4 = 0x3c;
  do {
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uStack_10 = (undefined1 *)0x4cf2c9;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  uStack_10 = (undefined1 *)0x4cf2da;
  FUN_00404818((int)&local_194,(int)&DAT_004085f8);
  local_14 = thunk_FUN_0040391c;
  local_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&local_18;
  local_1c = (code *)0x4cf2f6;
  uStack_10 = &stack0xfffffffc;
  FUN_00409bb4(local_c,&local_198);
  if (local_198 == 0) {
    local_1c = (code *)0x4cf317;
    FUN_004cf9e4(&local_19c);
    local_1c = (code *)local_19c;
    local_20 = "\\";
    puStack_24 = local_c;
    puVar9 = (undefined *)0x4cf332;
    FUN_00404234((int *)&stack0xffffffd8,3);
  }
  else {
    local_1c = (code *)0x4cf30a;
    FUN_00403f70((int *)&stack0xffffffd8,(int)local_c);
  }
  DVar1 = FUN_004099f8(puVar9,0x3f,(LPWORD)&local_194);
  if (DVar1 == 0) {
    *(undefined4 *)(local_8 + 0x24) = local_190;
    FUN_00409ed0(local_194);
    FUN_0040bc3c((int *)&local_1a0,extraout_EDX,extraout_ECX);
    FUN_00403f2c((int *)(local_8 + 0x28),local_1a0);
  }
  else {
    *(undefined4 *)(local_8 + 0x24) = 0;
  }
  FUN_00409a6c((int)&local_194);
  lpdwHandle = &local_18;
  pCVar2 = FUN_00404338(local_c);
  local_14 = (code *)GetFileVersionInfoSizeA(pCVar2,lpdwHandle);
  if (local_14 == (LPVOID)0x0) {
    FUN_00403ed8((int *)(local_8 + 4));
    FUN_00403ed8((int *)(local_8 + 8));
    FUN_00403ed8((int *)(local_8 + 0xc));
    FUN_00403ed8((int *)(local_8 + 0x1c));
    uStack_10 = (undefined1 *)((uint)uStack_10 & 0xffffff);
  }
  else {
    local_1c = (code *)FUN_004027dc((int)local_14);
    DVar1 = 0;
    pcVar7 = local_14;
    lpData = local_1c;
    pCVar2 = FUN_00404338(local_c);
    GetFileVersionInfoA(pCVar2,DVar1,(DWORD)pcVar7,lpData);
    lplpBuffer = (LPVOID *)&stack0xffffffd4;
    pcVar8 = "\\VarFileInfo\\Translation";
    puLen = (PUINT)0x4cf3f0;
    pcVar7 = local_1c;
    VerQueryValueA(local_1c,"\\VarFileInfo\\Translation",lplpBuffer,(PUINT)&stack0xffffffd0);
    if (pcVar8 < (char *)0x4) {
      FUN_00403f70((int *)&stack0xffffffc8,0x4cf88c);
    }
    else {
      FUN_0040a0a4(&stack0xffffffcc,(char *)lplpBuffer,2);
      FUN_004096d8(pcVar7,4,(int *)&stack0xffffffc4);
      FUN_0040a0a4(&stack0xffffffcc,(char *)((int)lplpBuffer + 2),2);
      FUN_004096d8(pcVar7,4,(int *)&local_1a4);
      FUN_0040417c((int *)&stack0xffffffc4,local_1a4);
      FUN_00403f70((int *)&stack0xffffffc8,in_stack_ffffffc4);
    }
    local_20 = (char *)FUN_004027dc(0x100);
    pcVar8 = "\\\\CompanyName";
    FUN_00404234((int *)&local_1a8,3);
    pCVar2 = FUN_00404338(local_1a8);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar8,puLen);
    if (BVar3 == 0) {
      FUN_00403ed8((int *)(local_8 + 4));
    }
    else {
      FUN_0040a258(local_20,(int *)&local_1ac);
      FUN_00403f2c((int *)(local_8 + 4),local_1ac);
    }
    ppcVar5 = &local_20;
    pcVar8 = "\\\\FileDescription";
    ppcVar6 = ppcVar5;
    FUN_00404234((int *)&local_1b0,3);
    pCVar2 = FUN_00404338(local_1b0);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar8,(PUINT)ppcVar5);
    if (BVar3 == 0) {
      FUN_00403ed8((int *)(local_8 + 8));
    }
    else {
      FUN_0040a258(local_20,(int *)&local_1b4);
      FUN_00403f2c((int *)(local_8 + 8),local_1b4);
    }
    pcVar8 = "\\\\FileVersion";
    ppcVar5 = ppcVar6;
    FUN_00404234((int *)&local_1b8,3);
    pCVar2 = FUN_00404338(local_1b8);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar8,(PUINT)ppcVar6);
    if (BVar3 == 0) {
      FUN_00403ed8((int *)(local_8 + 0xc));
    }
    else {
      FUN_0040a258(local_20,(int *)&local_1bc);
      FUN_00403f2c((int *)(local_8 + 0xc),local_1bc);
    }
    pcVar8 = "\\\\InternalName";
    ppcVar6 = ppcVar5;
    FUN_00404234((int *)&local_1c0,3);
    pCVar2 = FUN_00404338(local_1c0);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar8,(PUINT)ppcVar5);
    if (BVar3 == 0) {
      FUN_00403ed8((int *)(local_8 + 0x10));
    }
    else {
      FUN_0040a258(local_20,(int *)&local_1c4);
      FUN_00403f2c((int *)(local_8 + 0x10),local_1c4);
    }
    pcVar8 = "\\\\LegalCopyright";
    ppcVar5 = ppcVar6;
    FUN_00404234((int *)&local_1c8,3);
    pCVar2 = FUN_00404338(local_1c8);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar8,(PUINT)ppcVar6);
    if (BVar3 == 0) {
      FUN_00403ed8((int *)(local_8 + 0x14));
    }
    else {
      FUN_0040a258(local_20,(int *)&local_1cc);
      FUN_00403f2c((int *)(local_8 + 0x14),local_1cc);
    }
    pcVar8 = "\\\\OriginalFilename";
    ppcVar6 = ppcVar5;
    FUN_00404234((int *)&local_1d0,3);
    pCVar2 = FUN_00404338(local_1d0);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar8,(PUINT)ppcVar5);
    if (BVar3 == 0) {
      FUN_00403ed8((int *)(local_8 + 0x18));
    }
    else {
      FUN_0040a258(local_20,(int *)&local_1d4);
      FUN_00403f2c((int *)(local_8 + 0x18),local_1d4);
    }
    pcVar8 = "\\\\ProductVersion";
    ppcVar5 = ppcVar6;
    FUN_00404234((int *)&local_1d8,3);
    pCVar2 = FUN_00404338(local_1d8);
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar8,(PUINT)ppcVar6);
    if (BVar3 == 0) {
      FUN_00403ed8((int *)(local_8 + 0x20));
    }
    else {
      FUN_0040a258(local_20,(int *)&local_1dc);
      FUN_00403f2c((int *)(local_8 + 0x20),local_1dc);
    }
    pcVar8 = "\\\\ProductName";
    FUN_00404234((int *)&local_1e0,3);
    pCVar2 = FUN_00404338(local_1e0);
    uStackY_98 = 0x4cf791;
    BVar3 = VerQueryValueA(local_1c,pCVar2,(LPVOID *)pcVar8,(PUINT)ppcVar5);
    if (BVar3 == 0) {
      FUN_00403ed8((int *)(local_8 + 0x1c));
    }
    else {
      FUN_0040a258(local_20,(int *)&local_1e4);
      FUN_00403f2c((int *)(local_8 + 0x1c),local_1e4);
    }
    FUN_004027f4((int)local_1c);
    uStack_10 = (undefined1 *)CONCAT13(1,(undefined3)uStack_10);
  }
  *in_FS_OFFSET = (DWORD)puStack_24;
  local_1c = FUN_004cf852;
  local_20 = (char *)0x4cf81c;
  FUN_00403efc((int *)&local_1e4,0x14);
  local_20 = (char *)0x4cf82d;
  FUN_004048e4((int)&local_194,(int)&DAT_004085f8);
  local_20 = (char *)0x4cf83a;
  FUN_00403efc((int *)&stack0xffffffc4,2);
  local_20 = (char *)0x4cf842;
  FUN_00403ed8((int *)&stack0xffffffd8);
  local_20 = (char *)0x4cf84a;
  FUN_00403ed8((int *)&local_c);
  return;
}


