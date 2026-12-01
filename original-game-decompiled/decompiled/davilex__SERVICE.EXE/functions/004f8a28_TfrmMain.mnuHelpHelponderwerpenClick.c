
/* ==== TfrmMain.mnuHelpHelponderwerpenClick @ 004f8a28 ==== 
 * signature: undefined TfrmMain.mnuHelpHelponderwerpenClick(void)
 * body: 004f8a28-004f8abe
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
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined *)0x0;
  puStack_1c = &UNK_004f8abf;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  nShowCmd = 5;
  lpDirectory = "";
  uStack_c = param_2;
  uStack_8 = param_1;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&puStack_14);
  FUN_00409730(puStack_14,&UNK_004f8ad8,&puStack_10);
  lpParameters = FUN_00404270(puStack_10);
  FUN_004f88f4(&puStack_14);
  lpFile = FUN_00404270(puStack_14);
  lpOperation = "open";
  hwnd = (HWND)FUN_0043726c(*(int **)(*(int *)PTR_DAT_0050a880 + 0x30));
  ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_004f8ac6;
  puStack_1c = (undefined *)0x4f8abe;
  FUN_00403e54((int *)&puStack_14,2);
  return;
}


