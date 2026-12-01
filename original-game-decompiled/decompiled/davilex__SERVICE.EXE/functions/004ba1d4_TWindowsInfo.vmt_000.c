
/* ==== TWindowsInfo.vmt_000 @ 004ba1d4 ==== 
 * signature: undefined TWindowsInfo.vmt_000(void)
 * body: 004ba1d4-004ba374
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWindowsInfo_vmt_000(int param_1)

{
  UINT UVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  int *piVar5;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_c = 0;
  puStack_10 = (undefined4 *)0x0;
  iStack_14 = 0;
  puStack_18 = (undefined4 *)0x0;
  puStack_20 = &UNK_004ba375;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_1;
  FUN_004b4ccc((int *)&puStack_18);
  FUN_00403e84((int *)(iStack_8 + 0x24),puStack_18);
  FUN_004b4584((int *)&puStack_18);
  FUN_00403e84((int *)(iStack_8 + 0x28),puStack_18);
  FUN_004b45e4((int *)&puStack_18);
  FUN_00403e84((int *)(iStack_8 + 0x2c),puStack_18);
  FUN_004b4644((int *)&puStack_18);
  FUN_00403e84((int *)(iStack_8 + 0x30),puStack_18);
  FUN_004cc6c4((int *)&puStack_18);
  FUN_00403e84((int *)(iStack_8 + 0x34),puStack_18);
  FUN_004b9b80(7,(int *)&puStack_18);
  FUN_00403e84((int *)(iStack_8 + 0x38),puStack_18);
  UVar1 = GetACP();
  if ((int)UVar1 < 0) {
    UVar1 = thunk_FUN_00402890(UVar1);
  }
  *(UINT *)(iStack_8 + 0x3c) = UVar1;
  UVar1 = GetOEMCP();
  if ((int)UVar1 < 0) {
    UVar1 = thunk_FUN_00402890(UVar1);
  }
  *(UINT *)(iStack_8 + 0x40) = UVar1;
  iVar2 = GetSystemMetrics(0x16);
  *(bool *)(iStack_8 + 0x44) = iVar2 != 0;
  FUN_004b9fc4(iStack_8);
  piVar4 = &iStack_c;
  piVar5 = *(int **)(iStack_8 + 0x4c);
  func_0x004b9d94(&puStack_18);
  FUN_004b4ee4((undefined *)puStack_18,&UNK_004ba388,'\0',piVar5,piVar4);
  FUN_004ba084(iStack_8,*(undefined4 *)(iStack_8 + 0x4c));
  piVar4 = *(int **)(iStack_8 + 0x50);
  FUN_004b4ee4(*(undefined **)(iStack_8 + 0x34),&UNK_004ba398,'\x01',piVar4,&iStack_c);
  uVar3 = (**(code **)(**(int **)(iStack_8 + 0x50) + 0x14))();
  *(undefined4 *)(iStack_8 + 0x54) = uVar3;
  *(int *)(iStack_8 + 0x58) = iStack_c;
  FUN_004b4644((int *)&puStack_10);
  FUN_004040f8((int *)&puStack_10,(undefined4 *)&UNK_004ba3a8,puStack_10);
  FUN_00409948((undefined4 *)"scandisk.log",(int)puStack_10,&iStack_14);
  if (iStack_14 != 0) {
    (**(code **)(**(int **)(iStack_8 + 0x5c) + 0x58))(*(int **)(iStack_8 + 0x5c),iStack_14);
  }
  *in_FS_OFFSET = piVar4;
  FUN_00403e54((int *)&puStack_18,3);
  return;
}


