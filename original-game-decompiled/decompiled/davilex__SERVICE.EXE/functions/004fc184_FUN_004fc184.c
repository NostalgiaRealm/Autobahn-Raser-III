
/* ==== FUN_004fc184 @ 004fc184 ==== 
 * signature: undefined FUN_004fc184(void)
 * body: 004fc184-004fc252;004fc272-004fc287
 */

void FUN_004fc184(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  byte *pbStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_30 = &stack0xfffffffc;
  pbStack_14 = (byte *)0x0;
  puStack_28 = &UNK_004fc288;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_34 = &UNK_004fc253;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iStack_8 = param_1;
  FUN_004c7c54(*(int *)(param_1 + 0x568),0,param_3);
  iVar1 = FUN_004a1660(*(int *)(*(int *)(iStack_8 + 0x4c8) + 0x208));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_10 = uVar2 + 1;
    iStack_c = 0;
    do {
      iVar1 = FUN_004a1690(*(int *)(*(int *)(iStack_8 + 0x4c8) + 0x208),iStack_c);
      uVar3 = FUN_004a108c(iVar1);
      if ((char)uVar3 != '\0') {
        iVar1 = FUN_004a1690(*(int *)(*(int *)(iStack_8 + 0x4c8) + 0x208),iStack_c);
        (**(code **)(**(int **)(iVar1 + 8) + 0xc))(*(int **)(iVar1 + 8),0,&pbStack_14);
        FUN_004c7b74(*(int *)(iStack_8 + 0x568),pbStack_14);
      }
      iStack_c = iStack_c + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  *in_FS_OFFSET = uStack_38;
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004fc28f;
  puStack_28 = (undefined *)0x4fc287;
  FUN_00403e30((int *)&pbStack_14);
  return;
}


