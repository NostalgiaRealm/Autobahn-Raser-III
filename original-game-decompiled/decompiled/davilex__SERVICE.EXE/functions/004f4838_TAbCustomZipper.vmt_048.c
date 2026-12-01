
/* ==== TAbCustomZipper.vmt_048 @ 004f4838 ==== 
 * signature: undefined TAbCustomZipper.vmt_048(void)
 * body: 004f4838-004f48bc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipper_vmt_048(int *param_1)

{
  int iVar1;
  
  TAbCustomZipBrowser_vmt_048(param_1);
  iVar1 = param_1[9];
  if (iVar1 != 0) {
    *(char *)(iVar1 + 8) = (char)param_1[0x1c];
    *(undefined1 *)(iVar1 + 0x7c) = *(undefined1 *)((int)param_1 + 0x71);
    *(undefined1 *)(iVar1 + 0x7d) = *(undefined1 *)((int)param_1 + 0x73);
    *(undefined1 *)(iVar1 + 0x14) = *(undefined1 *)((int)param_1 + 0x72);
    *(int **)(iVar1 + 0x4c) = param_1;
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(*param_1 + 0x50);
    *(int *)(iVar1 + 0xb8) = param_1[0x1f];
    *(int *)(iVar1 + 0xbc) = param_1[0x20];
    *(int **)(iVar1 + 100) = param_1;
    *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(*param_1 + 0x54);
    FUN_00403e84((int *)(iVar1 + 0xa0),(undefined4 *)param_1[0x23]);
    iVar1 = param_1[9];
    *(char *)(iVar1 + 0x71) = (char)param_1[0x24];
    *(int **)(iVar1 + 0x90) = param_1;
    *(code **)(iVar1 + 0x8c) = FUN_004f4aec;
  }
  return;
}


