
/* ==== TAbZipItem.vmt_02c @ 00509110 ==== 
 * signature: undefined TAbZipItem.vmt_02c(void)
 * body: 00509110-0050919f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipItem_vmt_02c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x509123;
  puStack_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403f2c((int *)(param_1 + 0x1c),puStack_8);
  uVar1 = FUN_00404174((int)puStack_8);
  iVar2 = *(int *)(param_1 + 0x2c);
  *(short *)(iVar2 + 0x24) = (short)uVar1;
  iVar2 = *(int *)(iVar2 + 0x28);
  if (iVar2 != 0) {
    FUN_0040a2b8(iVar2);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28) = 0;
  iVar2 = FUN_00404174((int)puStack_8);
  if (0 < iVar2) {
    piVar3 = FUN_0040a26c(*(ushort *)(*(int *)(param_1 + 0x2c) + 0x24) + 1);
    *(int **)(*(int *)(param_1 + 0x2c) + 0x28) = piVar3;
    FUN_0040a0d8((char *)piVar3,(undefined *)puStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_005091a7;
  pcStack_18 = (code *)0x50919f;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


