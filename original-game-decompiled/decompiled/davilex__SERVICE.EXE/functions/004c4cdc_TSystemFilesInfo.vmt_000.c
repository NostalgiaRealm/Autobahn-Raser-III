
/* ==== TSystemFilesInfo.vmt_000 @ 004c4cdc ==== 
 * signature: undefined TSystemFilesInfo.vmt_000(void)
 * body: 004c4cdc-004c4df4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSystemFilesInfo_vmt_000(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  char *pcVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *puStack_14;
  undefined *puStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_c = 0;
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iStack_8 = param_1;
  FUN_004b4644((int *)&puStack_14);
  FUN_004040f8(&iStack_c,(undefined4 *)&DAT_004c4e08,puStack_14);
  FUN_00409948((undefined4 *)"autoexec.bat",iStack_c,(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    (**(code **)(**(int **)(iStack_8 + 0x24) + 0x58))(*(int **)(iStack_8 + 0x24),puStack_10);
  }
  FUN_00409948((undefined4 *)"config.sys",iStack_c,(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    (**(code **)(**(int **)(iStack_8 + 0x28) + 0x58))(*(int **)(iStack_8 + 0x28),puStack_10);
  }
  FUN_004b4584((int *)&puStack_14);
  puVar4 = &DAT_004c4e44;
  pcVar3 = "davilex.ini";
  puVar5 = puStack_14;
  FUN_0040416c((int *)&puStack_10,3);
  uVar2 = FUN_0040953c(puStack_10);
  if ((char)uVar2 != '\0') {
    iVar1 = **(int **)(iStack_8 + 0x2c);
    (**(code **)(iVar1 + 0x58))(*(int **)(iStack_8 + 0x2c),puStack_10,iVar1,pcVar3,puVar4,puVar5);
  }
  FUN_00409948((undefined4 *)"system.ini",iStack_c,(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    (**(code **)(**(int **)(iStack_8 + 0x30) + 0x58))(*(int **)(iStack_8 + 0x30),puStack_10);
  }
  FUN_00409948((undefined4 *)"win.ini",iStack_c,(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    (**(code **)(**(int **)(iStack_8 + 0x34) + 0x58))(*(int **)(iStack_8 + 0x34),puStack_10);
  }
  *in_FS_OFFSET = pcVar3;
  FUN_00403e54((int *)&puStack_14,3);
  return;
}


