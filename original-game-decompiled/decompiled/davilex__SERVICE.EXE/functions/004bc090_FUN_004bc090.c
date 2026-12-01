
/* ==== FUN_004bc090 @ 004bc090 ==== 
 * signature: undefined __register FUN_004bc090(int param_1, undefined * param_2)
 * body: 004bc090-004bc202;004bc20d-004bc28f
 */

void FUN_004bc090(int param_1,undefined *param_2)

{
  longlong lVar1;
  LPDWORD lpBytesPerSector;
  LPDWORD lpSectorsPerCluster;
  LPCSTR lpRootPathName;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  uint **ppuVar6;
  undefined4 uVar7;
  DWORD *lpNumberOfFreeClusters;
  DWORD *lpTotalNumberOfClusters;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  float10 local_44;
  uint local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;
  float10 *local_28;
  undefined1 local_24;
  uint *local_20;
  undefined4 *local_1c;
  DWORD local_18;
  DWORD local_14;
  uint local_10;
  undefined *local_c;
  int local_8;
  
  local_20 = (uint *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_54 = (code *)0x4bc0af;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_58 = thunk_FUN_004038d4;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  lpTotalNumberOfClusters = &local_18;
  lpNumberOfFreeClusters = &local_14;
  lpBytesPerSector = (LPDWORD)(local_8 + 0x10);
  lpSectorsPerCluster = (LPDWORD)(local_8 + 0xc);
  pcStack_54 = (code *)&stack0xfffffffc;
  lpRootPathName = FUN_00404270(local_c);
  BVar2 = GetDiskFreeSpaceA(lpRootPathName,lpSectorsPerCluster,lpBytesPerSector,
                            lpNumberOfFreeClusters,lpTotalNumberOfClusters);
  *(bool *)(local_8 + 5) = BVar2 == 0;
  if (*(char *)(local_8 + 5) == '\0') {
    uVar7 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff98;
    lVar1 = (longlong)*(int *)(local_8 + 0xc) * (longlong)*(int *)(local_8 + 0x10);
    uVar3 = (uint)lVar1;
    if ((int)uVar3 != lVar1) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    *(DWORD *)(local_8 + 0x14) = local_14;
    ppuVar6 = &local_20;
    uVar4 = (uint)((longlong)(int)uVar3 * (longlong)(int)local_14);
    local_10 = uVar3;
    if ((longlong)(int)uVar4 != (longlong)(int)uVar3 * (longlong)(int)local_14) {
      uVar4 = thunk_FUN_00402890(uVar4);
    }
    uStack_2c = 0;
    local_38 = *(uint *)(PTR_DAT_0050a714 + (uint)*(byte *)(local_8 + 4) * 4);
    uStack_34 = 0;
    local_44 = (float10)uVar4 / (float10)local_38;
    local_28 = &local_44;
    local_24 = 3;
    local_30 = uVar4;
    FUN_0040a2bc(&DAT_004bc2a8,&local_28,0,(int *)ppuVar6);
    FUN_00403e84((int *)(local_8 + 0x18),local_20);
    ppuVar6 = &local_20;
    uVar3 = (uint)((longlong)(int)local_10 * (longlong)(int)local_18);
    if ((longlong)(int)uVar3 != (longlong)(int)local_10 * (longlong)(int)local_18) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    uStack_2c = 0;
    local_38 = *(uint *)(PTR_DAT_0050a714 + (uint)*(byte *)(local_8 + 4) * 4);
    uStack_34 = 0;
    local_44 = (float10)uVar3 / (float10)local_38;
    local_28 = &local_44;
    local_24 = 3;
    local_30 = uVar3;
    FUN_0040a2bc(&DAT_004bc2a8,&local_28,0,(int *)ppuVar6);
    FUN_00403e84((int *)(local_8 + 0x1c),local_20);
    *in_FS_OFFSET = uVar7;
    FUN_004b4da8(*(char *)(local_8 + 4),(int *)&local_1c);
    FUN_004040b4((int *)(local_8 + 0x18),local_1c);
    uVar5 = (int *)(local_8 + 0x1c) == (int *)0x0;
    FUN_004040b4((int *)(local_8 + 0x1c),local_1c);
    FUN_00406310(&PTR_DAT_004bbe4c,(int *)&local_20);
    FUN_004041bc(*(uint **)(local_8 + 8),local_20);
    if ((bool)uVar5) {
      FUN_004bc2b0(local_8,(int *)&local_20);
      FUN_00403e84((int *)(local_8 + 0x34),local_20);
    }
  }
  else {
    FUN_004bc048(local_8);
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_004bc297;
  pcStack_58 = (code *)0x4bc287;
  FUN_00403e54((int *)&local_20,2);
  pcStack_58 = (code *)0x4bc28f;
  FUN_00403e30((int *)&local_c);
  return;
}


