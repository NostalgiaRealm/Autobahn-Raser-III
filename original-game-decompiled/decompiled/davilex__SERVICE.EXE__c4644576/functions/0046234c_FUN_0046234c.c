
/* ==== FUN_0046234c @ 0046234c ==== 
 * signature: undefined __register FUN_0046234c(LPCSTR param_1)
 * body: 0046234c-004623f3
 */

void FUN_0046234c(LPCSTR param_1)

{
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HINSTANCE pHVar1;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpDirectory;
  code *nShowCmd;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *local_14;
  undefined *local_10;
  bool local_9;
  LPCSTR local_8;
  
  local_14 = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  puStack_18 = (undefined1 *)0x462365;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  FUN_00462048((int *)&local_10);
  if (local_10 == (undefined *)0x0) {
    local_9 = false;
  }
  else {
    uStack_2c = DAT_005258a0;
    nShowCmd = FUN_0046240c;
    lpDirectory = local_8;
    FUN_00404234((int *)&local_14,3);
    lpParameters = FUN_00404338(local_14);
    lpFile = FUN_00404338(local_10);
    pHVar1 = ShellExecuteA(*(HWND *)(*(int *)PTR_DAT_00524514 + 0x24),(LPCSTR)0x0,lpFile,
                           lpParameters,lpDirectory,(INT)nShowCmd);
    local_9 = (HINSTANCE)0x20 < pHVar1;
  }
  *in_FS_OFFSET = uStack_2c;
  FUN_00403efc((int *)&local_14,2);
  FUN_00403ed8((int *)&local_8);
  return;
}


