
/* ==== FUN_0041f82c @ 0041f82c ==== 
 * signature: undefined __register FUN_0041f82c(int param_1, int * param_2, int param_3)
 * body: 0041f82c-0041f943
 */

void FUN_0041f82c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  HENHMETAFILE pHVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  METAFILEPICT local_36;
  int local_26;
  short local_20;
  short local_1e;
  short local_1c;
  short local_1a;
  ushort local_18;
  ushort local_12;
  BYTE *local_10;
  UINT local_c;
  int *local_8;
  
  pcStack_48 = (code *)0x41f844;
  local_c = param_3;
  local_8 = param_2;
  FUN_0041f6d8(param_1);
  pcStack_48 = (code *)0x41f854;
  (**(code **)(*local_8 + 4))(local_8,&local_26,0x16);
  if (local_26 == -0x65393229) {
    pcStack_48 = (code *)0x41f865;
    uVar2 = FUN_0041dbfc((ushort *)&local_26);
    if (uVar2 == local_12) goto LAB_0041f870;
  }
  pcStack_48 = (code *)0x41f870;
  FUN_0041ce40();
LAB_0041f870:
  local_c = local_c - 0x16;
  pcStack_48 = (code *)0x41f87c;
  local_10 = (BYTE *)FUN_00402804(local_c);
  iVar1 = *(int *)(param_1 + 0x18);
  pcStack_4c = thunk_FUN_004038d4;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_48 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 4))(local_8,local_10,local_c);
  *(ushort *)(*(int *)(param_1 + 0x18) + 0x18) = local_18;
  if (local_18 == 0) {
    local_18 = 0x60;
  }
  iVar3 = MulDiv((int)local_1c - (int)local_20,0x9ec,(uint)local_18);
  *(int *)(iVar1 + 0xc) = iVar3;
  iVar3 = MulDiv((int)local_1a - (int)local_1e,0x9ec,(uint)local_18);
  *(int *)(iVar1 + 0x10) = iVar3;
  local_36.mm = 8;
  local_36.xExt = 0;
  local_36.yExt = 0;
  local_36.hMF = (HMETAFILE)0x0;
  pHVar4 = SetWinMetaFileBits(local_c,local_10,(HDC)0x0,&local_36);
  *(HENHMETAFILE *)(iVar1 + 8) = pHVar4;
  if (pHVar4 == (HENHMETAFILE)0x0) {
    FUN_0041ce40();
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_0041f94b;
  pcStack_4c = (code *)0x41f943;
  FUN_0040281c((int)local_10);
  return;
}


