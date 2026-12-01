
/* ==== FUN_00515b18 @ 00515b18 ==== 
 * signature: undefined FUN_00515b18(void)
 * body: 00515b18-00515be9;00515c09-00515c23
 */

void FUN_00515b18(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_18;
  byte *pbStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  iStack_18 = 0;
  pbStack_14 = (byte *)0x0;
  puStack_2c = &UNK_00515c24;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_38 = &UNK_00515bea;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  iStack_8 = param_1;
  FUN_004e4704(*(int *)(param_1 + 0x584));
  iVar2 = FUN_004aa2c8(*(int *)(*(int *)(iStack_8 + 0x4d8) + 0x20c));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_10 = uVar3 + 1;
    iStack_c = 0;
    do {
      iVar2 = FUN_004aa2f8(*(int *)(*(int *)(iStack_8 + 0x4d8) + 0x20c),iStack_c);
      bVar1 = FUN_004a9cbc(iVar2);
      if (bVar1) {
        iVar2 = FUN_004aa2f8(*(int *)(*(int *)(iStack_8 + 0x4d8) + 0x20c),iStack_c);
        (**(code **)(**(int **)(iVar2 + 8) + 0xc))(*(int **)(iVar2 + 8),0,&pbStack_14);
        FUN_004e4624(*(int *)(iStack_8 + 0x584),pbStack_14);
      }
      iStack_c = iStack_c + 1;
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  *in_FS_OFFSET = uStack_3c;
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_00515c2b;
  puStack_2c = (undefined *)0x515c23;
  FUN_00403efc(&iStack_18,2);
  return;
}


