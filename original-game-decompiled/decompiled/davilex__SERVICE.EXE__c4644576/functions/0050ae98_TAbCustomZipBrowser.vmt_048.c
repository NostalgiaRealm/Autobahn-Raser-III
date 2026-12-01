
/* ==== TAbCustomZipBrowser.vmt_048 @ 0050ae98 ==== 
 * signature: undefined __register TAbCustomZipBrowser.vmt_048(int * param_1)
 * body: 0050ae98-0050af03
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbCustomZipBrowser_vmt_048(int *param_1)

{
  int iVar1;
  
  TAbBaseBrowser_vmt_048(param_1);
  iVar1 = FUN_0050ae88((int)param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88((int)param_1);
    FUN_00403f2c((int *)(iVar1 + 0xa8),(undefined4 *)param_1[0x22]);
    iVar1 = FUN_0050ae88((int)param_1);
    *(int *)(iVar1 + 0xe8) = param_1[0x24];
    *(int *)(iVar1 + 0xec) = param_1[0x25];
    iVar1 = FUN_0050ae88((int)param_1);
    *(int *)(iVar1 + 0xf0) = param_1[0x26];
    *(int *)(iVar1 + 0xf4) = param_1[0x27];
  }
  return;
}


