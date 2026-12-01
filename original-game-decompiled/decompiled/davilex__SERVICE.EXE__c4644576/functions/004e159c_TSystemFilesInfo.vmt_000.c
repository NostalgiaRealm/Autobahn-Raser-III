
/* ==== TSystemFilesInfo.vmt_000 @ 004e159c ==== 
 * signature: undefined TSystemFilesInfo.vmt_000(void)
 * body: 004e159c-004e16b5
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
  int iVar5;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  undefined *puStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_c = 0;
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined4 *)0x0;
  iStack_18 = 0;
  puStack_20 = &UNK_004e16b6;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_1;
  FUN_004cfa44((int *)&puStack_14);
  FUN_004041c0(&iStack_c,(undefined4 *)&UNK_004e16cc,puStack_14);
  FUN_00409d38((undefined4 *)"autoexec.bat",iStack_c,(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    (**(code **)(**(int **)(iStack_8 + 0x24) + 0x58))(*(int **)(iStack_8 + 0x24),puStack_10);
  }
  FUN_00409d38((undefined4 *)"config.sys",iStack_c,(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    (**(code **)(**(int **)(iStack_8 + 0x28) + 0x58))(*(int **)(iStack_8 + 0x28),puStack_10);
  }
  FUN_004cf984(&iStack_18);
  puVar4 = &UNK_004e1708;
  pcVar3 = "davilex.ini";
  iVar5 = iStack_18;
  FUN_00404234((int *)&puStack_10,3);
  uVar2 = FUN_00409920(puStack_10);
  if ((char)uVar2 != '\0') {
    iVar1 = **(int **)(iStack_8 + 0x2c);
    (**(code **)(iVar1 + 0x58))(*(int **)(iStack_8 + 0x2c),puStack_10,iVar1,pcVar3,puVar4,iVar5);
  }
  FUN_00409d38((undefined4 *)"system.ini",iStack_c,(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    (**(code **)(**(int **)(iStack_8 + 0x30) + 0x58))(*(int **)(iStack_8 + 0x30),puStack_10);
  }
  FUN_00409d38((undefined4 *)"win.ini",iStack_c,(int *)&puStack_10);
  if (puStack_10 != (undefined *)0x0) {
    (**(code **)(**(int **)(iStack_8 + 0x34) + 0x58))(*(int **)(iStack_8 + 0x34),puStack_10);
  }
  *in_FS_OFFSET = pcVar3;
  FUN_00403efc(&iStack_18,4);
  return;
}


