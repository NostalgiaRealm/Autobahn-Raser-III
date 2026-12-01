
/* ==== FUN_004d84ec @ 004d84ec ==== 
 * signature: undefined __register FUN_004d84ec(int param_1, undefined4 param_2)
 * body: 004d84ec-004d85e5;004d85f5-004d867c
 */

void FUN_004d84ec(int param_1,undefined4 param_2)

{
  int *lpFileSystemNameBuffer;
  LPCSTR lpRootPathName;
  BOOL BVar1;
  uint uVar2;
  int *in_FS_OFFSET;
  int *lpVolumeNameBuffer;
  DWORD nVolumeNameSize;
  uint *lpVolumeSerialNumber;
  uint *lpMaximumComponentLength;
  DWORD *lpFileSystemFlags;
  int iVar3;
  DWORD nFileSystemNameSize;
  int iStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  int iStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  int local_34 [2];
  undefined4 *local_2c;
  undefined *local_28;
  uint local_24;
  DWORD local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  int *local_10;
  undefined1 local_9;
  int local_8;
  
  puStack_44 = &stack0xfffffffc;
  local_34[1] = 0;
  local_34[0] = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined *)0x0;
  local_9 = (undefined1)param_2;
  pcStack_48 = thunk_FUN_0040391c;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  puStack_50 = (undefined1 *)0x4d8522;
  local_8 = param_1;
  FUN_00404080((int *)&local_2c,param_2);
  puStack_50 = (undefined1 *)0x4d8532;
  FUN_004041c0((int *)&local_28,local_2c,(undefined4 *)&DAT_004d86cc);
  *(undefined1 *)(local_8 + 6) = local_9;
  pcStack_54 = thunk_FUN_00403668;
  iStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_58;
  puStack_5c = (undefined1 *)0x4d8554;
  puStack_50 = &stack0xfffffffc;
  FUN_004d7ce4(local_8,local_28);
  puStack_5c = (undefined1 *)0x4d855f;
  FUN_004d7ef8(local_8,local_28);
  puStack_5c = (undefined1 *)0x4d8569;
  local_10 = FUN_0040a26c(0x32);
  puStack_5c = (undefined1 *)0x4d8576;
  lpFileSystemNameBuffer = FUN_0040a26c(0x32);
  pcStack_60 = thunk_FUN_0040391c;
  iStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_64;
  nFileSystemNameSize = 0x32;
  lpFileSystemFlags = &local_20;
  lpMaximumComponentLength = &local_1c;
  lpVolumeSerialNumber = &local_18;
  nVolumeNameSize = 0x32;
  lpVolumeNameBuffer = local_10;
  puStack_5c = &stack0xfffffffc;
  local_14 = lpFileSystemNameBuffer;
  lpRootPathName = FUN_00404338(local_28);
  BVar1 = GetVolumeInformationA
                    (lpRootPathName,(LPSTR)lpVolumeNameBuffer,nVolumeNameSize,lpVolumeSerialNumber,
                     lpMaximumComponentLength,lpFileSystemFlags,(LPSTR)lpFileSystemNameBuffer,
                     nFileSystemNameSize);
  *(bool *)(local_8 + 5) = BVar1 == 0;
  FUN_00404090((int *)(local_8 + 0x20),(char *)local_10);
  iVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffff90;
  local_24 = local_18;
  *in_FS_OFFSET = iVar3;
  uVar2 = FUN_004d8494(local_18);
  FUN_004096d8(uVar2 & 0xffff,4,local_34 + 1);
  uVar2 = FUN_004d84c0(local_24);
  FUN_004096d8(uVar2 & 0xffff,4,local_34);
  iVar3 = local_34[0];
  FUN_00404234((int *)(local_8 + 0x24),3);
  *(bool *)(local_8 + 0x28) = 0xc < local_1c;
  FUN_00404090((int *)(local_8 + 0x2c),(char *)local_14);
  *in_FS_OFFSET = iVar3;
  FUN_0040a2b8((int)local_10);
  FUN_0040a2b8((int)local_14);
  return;
}


