
/* ==== FUN_004d7ef8 @ 004d7ef8 ==== 
 * signature: undefined __register FUN_004d7ef8(int param_1, undefined * param_2)
 * body: 004d7ef8-004d809a;004d80a5-004d813e
 */

void FUN_004d7ef8(int param_1,undefined *param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  LPDWORD lpBytesPerSector;
  LPDWORD lpSectorsPerCluster;
  LPCSTR lpRootPathName;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  undefined *extraout_EDX;
  undefined *puVar7;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar8;
  undefined4 **ppuVar9;
  undefined4 uVar10;
  DWORD *lpNumberOfFreeClusters;
  DWORD *lpTotalNumberOfClusters;
  undefined4 uStack_68;
  code *pcStack_64;
  code *pcStack_60;
  undefined4 *local_50;
  uint *local_4c;
  undefined4 *local_48;
  float10 local_44;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;
  float10 *local_28;
  undefined1 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  DWORD local_18;
  DWORD local_14;
  uint local_10;
  undefined *local_c;
  int local_8;
  
  local_50 = (undefined4 *)0x0;
  local_4c = (uint *)0x0;
  local_48 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_60 = (code *)0x4d7f20;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_64 = thunk_FUN_0040391c;
  uStack_68 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_68;
  iVar3 = 0;
  puVar7 = local_c;
  pcStack_60 = (code *)&stack0xfffffffc;
  if (*(int *)(local_c + -4) == 0) {
    pcStack_60 = (code *)&stack0xfffffffc;
    iVar3 = thunk_FUN_00402868(0);
    puVar7 = extraout_EDX;
  }
  cVar2 = FUN_004d7e20(CONCAT31((int3)((uint)(iVar3 + 1) >> 8),puVar7[iVar3]));
  if (cVar2 == '\0') {
    FUN_004d7dd8(local_8);
  }
  else {
    lpTotalNumberOfClusters = &local_18;
    lpNumberOfFreeClusters = &local_14;
    lpBytesPerSector = (LPDWORD)(local_8 + 0x10);
    lpSectorsPerCluster = (LPDWORD)(local_8 + 0xc);
    lpRootPathName = FUN_00404338(local_c);
    BVar4 = GetDiskFreeSpaceA(lpRootPathName,lpSectorsPerCluster,lpBytesPerSector,
                              lpNumberOfFreeClusters,lpTotalNumberOfClusters);
    *(bool *)(local_8 + 5) = BVar4 == 0;
    if (*(char *)(local_8 + 5) == '\0') {
      uVar10 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffff8c;
      lVar1 = (longlong)*(int *)(local_8 + 0xc) * (longlong)*(int *)(local_8 + 0x10);
      uVar5 = (uint)lVar1;
      if ((int)uVar5 != lVar1) {
        uVar5 = thunk_FUN_00402868(uVar5);
      }
      *(DWORD *)(local_8 + 0x14) = local_14;
      ppuVar9 = &local_20;
      uVar6 = (uint)((longlong)(int)uVar5 * (longlong)(int)local_14);
      local_10 = uVar5;
      if ((longlong)(int)uVar6 != (longlong)(int)uVar5 * (longlong)(int)local_14) {
        uVar6 = thunk_FUN_00402868(uVar6);
      }
      uStack_2c = 0;
      local_38 = *(uint *)(PTR_DAT_005243ac + (uint)*(byte *)(local_8 + 4) * 4);
      uStack_34 = 0;
      local_44 = (float10)uVar6 / (float10)local_38;
      local_28 = &local_44;
      local_24 = 3;
      local_30 = uVar6;
      FUN_0040a7a0(&DAT_004d8158,&local_28,0,ppuVar9);
      FUN_00403f2c((int *)(local_8 + 0x18),local_20);
      ppuVar9 = &local_48;
      uVar5 = (uint)((longlong)(int)local_10 * (longlong)(int)local_18);
      if ((longlong)(int)uVar5 != (longlong)(int)local_10 * (longlong)(int)local_18) {
        uVar5 = thunk_FUN_00402868(uVar5);
      }
      uStack_2c = 0;
      local_38 = *(uint *)(PTR_DAT_005243ac + (uint)*(byte *)(local_8 + 4) * 4);
      uStack_34 = 0;
      local_44 = (float10)uVar5 / (float10)local_38;
      local_28 = &local_44;
      local_24 = 3;
      local_30 = uVar5;
      FUN_0040a7a0(&DAT_004d8158,&local_28,0,ppuVar9);
      FUN_00403f2c((int *)(local_8 + 0x1c),local_48);
      *in_FS_OFFSET = uVar10;
      FUN_004d0680(*(byte *)(local_8 + 4),(int *)&local_1c);
      FUN_0040417c((int *)(local_8 + 0x18),local_1c);
      uVar8 = (int *)(local_8 + 0x1c) == (int *)0x0;
      FUN_0040417c((int *)(local_8 + 0x1c),local_1c);
      FUN_004065fc((undefined4 *)FUN_004d7bdc,(int *)&local_4c);
      FUN_00404284(*(uint **)(local_8 + 8),local_4c);
      if ((bool)uVar8) {
        FUN_004d8160(local_8,(int *)&local_50);
        FUN_00403f2c((int *)(local_8 + 0x34),local_50);
      }
    }
    else {
      FUN_004d7dd8(local_8);
    }
  }
  *in_FS_OFFSET = uStack_68;
  pcStack_60 = FUN_004d8146;
  pcStack_64 = (code *)0x4d8129;
  FUN_00403efc((int *)&local_50,3);
  pcStack_64 = (code *)0x4d8136;
  FUN_00403efc((int *)&local_20,2);
  pcStack_64 = (code *)0x4d813e;
  FUN_00403ed8((int *)&local_c);
  return;
}


