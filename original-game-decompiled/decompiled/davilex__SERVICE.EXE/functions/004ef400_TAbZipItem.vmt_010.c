
/* ==== TAbZipItem.vmt_010 @ 004ef400 ==== 
 * signature: undefined TAbZipItem.vmt_010(void)
 * body: 004ef400-004ef48f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipItem_vmt_010(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4ef413;
  puStack_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403e84((int *)(param_1 + 0x14),puStack_8);
  uVar1 = FUN_004040ac((int)puStack_8);
  iVar2 = *(int *)(param_1 + 0x24);
  *(short *)(iVar2 + 0x24) = (short)uVar1;
  iVar2 = *(int *)(iVar2 + 0x28);
  if (iVar2 != 0) {
    FUN_00409dd4(iVar2);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = 0;
  iVar2 = FUN_004040ac((int)puStack_8);
  if (0 < iVar2) {
    piVar3 = FUN_00409d88(*(ushort *)(*(int *)(param_1 + 0x24) + 0x24) + 1);
    *(int **)(*(int *)(param_1 + 0x24) + 0x28) = piVar3;
    FUN_00409bf4((char *)piVar3,(undefined *)puStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ef497;
  pcStack_18 = (code *)0x4ef48f;
  FUN_00403e30((int *)&puStack_8);
  return;
}


