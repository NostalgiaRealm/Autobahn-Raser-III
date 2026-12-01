
/* ==== TAbCustomZipper.vmt_048 @ 0050e6a8 ==== 
 * signature: undefined TAbCustomZipper.vmt_048(void)
 * body: 0050e6a8-0050e78b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipper_vmt_048(int *param_1)

{
  int iVar1;
  
  TAbCustomZipBrowser_vmt_048(param_1);
  iVar1 = FUN_0050ae88((int)param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88((int)param_1);
    *(char *)(iVar1 + 8) = (char)param_1[0x28];
    iVar1 = FUN_0050ae88((int)param_1);
    *(undefined1 *)(iVar1 + 0x98) = *(undefined1 *)((int)param_1 + 0xa1);
    iVar1 = FUN_0050ae88((int)param_1);
    *(undefined1 *)(iVar1 + 0x9c) = *(undefined1 *)((int)param_1 + 0xa2);
    *(undefined1 *)(param_1[9] + 0x14) = *(undefined1 *)((int)param_1 + 0xa3);
    iVar1 = FUN_0050ae88((int)param_1);
    *(char *)(iVar1 + 0x3e) = (char)param_1[0x30];
    iVar1 = FUN_0050ae88((int)param_1);
    *(int **)(iVar1 + 0x74) = param_1;
    *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(*param_1 + 0x58);
    iVar1 = FUN_0050ae88((int)param_1);
    *(int *)(iVar1 + 0xf8) = param_1[0x2c];
    *(int *)(iVar1 + 0xfc) = param_1[0x2d];
    iVar1 = FUN_0050ae88((int)param_1);
    *(int **)(iVar1 + 0x94) = param_1;
    *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(*param_1 + 0x5c);
    iVar1 = FUN_0050ae88((int)param_1);
    *(int **)(iVar1 + 0xd4) = param_1;
    *(code **)(iVar1 + 0xd0) = FUN_0050ea10;
    iVar1 = FUN_0050ae88((int)param_1);
    *(int **)(iVar1 + 0xdc) = param_1;
    *(code **)(iVar1 + 0xd8) = FUN_0050ea24;
  }
  return;
}


