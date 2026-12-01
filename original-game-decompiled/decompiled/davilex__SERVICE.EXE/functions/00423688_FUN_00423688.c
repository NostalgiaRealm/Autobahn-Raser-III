
/* ==== FUN_00423688 @ 00423688 ==== 
 * signature: undefined FUN_00423688(void)
 * body: 00423688-00423746
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423688(byte param_1,undefined4 param_2,undefined *param_3)

{
  LPCSTR lpProcName;
  FARPROC pFVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_8;
  
  puStack_18 = (undefined1 *)0x42369e;
  puStack_8 = param_3;
  FUN_00404260((int)param_3);
  puStack_1c = &UNK_00423747;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((&DAT_0050b6c8)[param_1] == '\0') {
    if (_DAT_0050b6c4 == (HMODULE)0x0) {
      pFVar1 = (FARPROC)0x0;
    }
    else {
      puStack_18 = &stack0xfffffffc;
      if (((param_1 == 0) && (puStack_18 = &stack0xfffffffc, DAT_0050b6d0 == '\0')) &&
         (puStack_18 = &stack0xfffffffc,
         DAT_0050b6b8 = FUN_00423688(4,DAT_0050b6b8,"GetMonitorInfoA"), DAT_0050b6d0 == '\0')) {
        FUN_00403e30((int *)&puStack_8);
      }
      lpProcName = FUN_00404270(puStack_8);
      pFVar1 = GetProcAddress(_DAT_0050b6c4,lpProcName);
    }
    if ((pFVar1 != (FARPROC)0x0) && (param_1 != 0)) {
      DAT_0050b6d0 = '\x01';
    }
    (&DAT_0050b6c8)[param_1] = 1;
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0042374e;
  puStack_1c = (undefined *)0x423746;
  FUN_00403e30((int *)&puStack_8);
  return;
}


