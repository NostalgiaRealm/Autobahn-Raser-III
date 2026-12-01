
/* ==== FUN_004bc648 @ 004bc648 ==== 
 * signature: undefined __register FUN_004bc648(int param_1, undefined4 param_2)
 * body: 004bc648-004bc73e;004bc74e-004bc7d5
 */

void FUN_004bc648(int param_1,undefined4 param_2)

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
  int iStack_60;
  code *pcStack_5c;
  undefined1 *puStack_58;
  int iStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  int iStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  int local_30;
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
  
  puStack_40 = &stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  local_30 = 0;
  local_28 = (undefined *)0x0;
  local_9 = (undefined1)param_2;
  pcStack_44 = thunk_FUN_004038d4;
  iStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_48;
  puStack_4c = (undefined1 *)0x4bc67b;
  local_8 = param_1;
  FUN_00403fd4((int *)&local_2c,param_2);
  puStack_4c = (undefined1 *)0x4bc68b;
  FUN_004040f8((int *)&local_28,local_2c,(undefined4 *)&DAT_004bc824);
  *(undefined1 *)(local_8 + 6) = local_9;
  pcStack_50 = thunk_FUN_004036cc;
  iStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_54;
  puStack_58 = (undefined1 *)0x4bc6ad;
  puStack_4c = &stack0xfffffffc;
  FUN_004bbf54(local_8,local_28);
  puStack_58 = (undefined1 *)0x4bc6b8;
  FUN_004bc090(local_8,local_28);
  puStack_58 = (undefined1 *)0x4bc6c2;
  local_10 = FUN_00409d88(0x32);
  puStack_58 = (undefined1 *)0x4bc6cf;
  lpFileSystemNameBuffer = FUN_00409d88(0x32);
  pcStack_5c = thunk_FUN_004038d4;
  iStack_60 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_60;
  nFileSystemNameSize = 0x32;
  lpFileSystemFlags = &local_20;
  lpMaximumComponentLength = &local_1c;
  lpVolumeSerialNumber = &local_18;
  nVolumeNameSize = 0x32;
  lpVolumeNameBuffer = local_10;
  puStack_58 = &stack0xfffffffc;
  local_14 = lpFileSystemNameBuffer;
  lpRootPathName = FUN_00404270(local_28);
  BVar1 = GetVolumeInformationA
                    (lpRootPathName,(LPSTR)lpVolumeNameBuffer,nVolumeNameSize,lpVolumeSerialNumber,
                     lpMaximumComponentLength,lpFileSystemFlags,(LPSTR)lpFileSystemNameBuffer,
                     nFileSystemNameSize);
  *(bool *)(local_8 + 5) = BVar1 == 0;
  FUN_00403fe4((int *)(local_8 + 0x20),(char *)local_10);
  iVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffff94;
  local_24 = local_18;
  *in_FS_OFFSET = iVar3;
  uVar2 = FUN_004bc5f0(local_18);
  FUN_004092b8(uVar2 & 0xffff,4,(int *)&local_2c);
  uVar2 = FUN_004bc61c(local_24);
  FUN_004092b8(uVar2 & 0xffff,4,&local_30);
  iVar3 = local_30;
  FUN_0040416c((int *)(local_8 + 0x24),3);
  *(bool *)(local_8 + 0x28) = 0xc < local_1c;
  FUN_00403fe4((int *)(local_8 + 0x2c),(char *)local_14);
  *in_FS_OFFSET = iVar3;
  FUN_00409dd4((int)local_10);
  FUN_00409dd4((int)local_14);
  return;
}


