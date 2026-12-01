
/* ==== FUN_00423ac4 @ 00423ac4 ==== 
 * signature: undefined __register FUN_00423ac4(byte param_1, undefined4 param_2, undefined * param_3)
 * body: 00423ac4-00423b82
 */

void FUN_00423ac4(byte param_1,undefined4 param_2,undefined *param_3)

{
  LPCSTR lpProcName;
  FARPROC pFVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)0x423ada;
  local_8 = param_3;
  FUN_00404328((int)param_3);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((&DAT_005256e8)[param_1] == '\0') {
    if (DAT_005256e4 == (HMODULE)0x0) {
      pFVar1 = (FARPROC)0x0;
    }
    else {
      pcStack_18 = (code *)&stack0xfffffffc;
      if (((param_1 == 0) && (pcStack_18 = (code *)&stack0xfffffffc, DAT_005256f0 == '\0')) &&
         (pcStack_18 = (code *)&stack0xfffffffc,
         DAT_005256d8 = FUN_00423ac4(4,DAT_005256d8,"GetMonitorInfoA"), DAT_005256f0 == '\0')) {
        FUN_00403ed8((int *)&local_8);
      }
      lpProcName = FUN_00404338(local_8);
      pFVar1 = GetProcAddress(DAT_005256e4,lpProcName);
    }
    if ((pFVar1 != (FARPROC)0x0) && (param_1 != 0)) {
      DAT_005256f0 = '\x01';
    }
    (&DAT_005256e8)[param_1] = 1;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00423b8a;
  pcStack_1c = (code *)0x423b82;
  FUN_00403ed8((int *)&local_8);
  return;
}


