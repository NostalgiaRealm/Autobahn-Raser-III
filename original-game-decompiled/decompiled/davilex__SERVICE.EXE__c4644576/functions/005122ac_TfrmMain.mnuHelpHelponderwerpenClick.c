
/* ==== TfrmMain.mnuHelpHelponderwerpenClick @ 005122ac ==== 
 * signature: undefined TfrmMain.mnuHelpHelponderwerpenClick(void)
 * body: 005122ac-0051233e
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmMain_mnuHelpHelponderwerpenClick(undefined4 param_1,undefined4 param_2)

{
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HWND hwnd;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpOperation;
  LPCSTR lpDirectory;
  INT nShowCmd;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined *)0x0;
  puStack_18 = (undefined *)0x0;
  puStack_20 = &UNK_0051233f;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  nShowCmd = 5;
  lpDirectory = "";
  uStack_c = param_2;
  uStack_8 = param_1;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&puStack_14);
  FUN_00409b20(puStack_14,(undefined4 *)&UNK_00512358,(int *)&puStack_10);
  lpParameters = FUN_00404338(puStack_10);
  FUN_00512178(&puStack_18);
  lpFile = FUN_00404338(puStack_18);
  lpOperation = "open";
  hwnd = (HWND)FUN_004386b4(*(int **)(*(int *)PTR_DAT_00524514 + 0x38));
  ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_00512346;
  puStack_20 = (undefined *)0x51233e;
  FUN_00403efc((int *)&puStack_18,3);
  return;
}


