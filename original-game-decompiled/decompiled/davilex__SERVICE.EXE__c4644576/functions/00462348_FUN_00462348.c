
/* ==== FUN_00462348 @ 00462348 ==== 
 * signature: undefined FUN_00462348(void)
 * body: 00462348-0046234b
 */

void FUN_00462348(byte *param_1)

{
  byte bVar1;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HINSTANCE pHVar2;
  undefined4 *in_FS_OFFSET;
  char *lpDirectory;
  code *nShowCmd;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_14;
  undefined *puStack_10;
  bool bStack_9;
  char *pcStack_8;
  
  bVar1 = (byte)param_1 & *param_1;
  pcStack_8 = (char *)CONCAT31((int3)((uint)param_1 >> 8),bVar1);
  *pcStack_8 = *pcStack_8 + bVar1;
  puStack_14 = (undefined *)0x0;
  puStack_10 = (undefined *)0x0;
  puStack_18 = (undefined1 *)0x462365;
  FUN_00404328((int)pcStack_8);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_00462048((int *)&puStack_10);
  if (puStack_10 == (undefined *)0x0) {
    bStack_9 = false;
  }
  else {
    uStack_2c = DAT_005258a0;
    nShowCmd = FUN_0046240c;
    lpDirectory = pcStack_8;
    FUN_00404234((int *)&puStack_14,3);
    lpParameters = FUN_00404338(puStack_14);
    lpFile = FUN_00404338(puStack_10);
    pHVar2 = ShellExecuteA(*(HWND *)(*(int *)PTR_DAT_00524514 + 0x24),(LPCSTR)0x0,lpFile,
                           lpParameters,lpDirectory,(INT)nShowCmd);
    bStack_9 = (HINSTANCE)0x20 < pHVar2;
  }
  *in_FS_OFFSET = uStack_2c;
  FUN_00403efc((int *)&puStack_14,2);
  FUN_00403ed8((int *)&pcStack_8);
  return;
}


