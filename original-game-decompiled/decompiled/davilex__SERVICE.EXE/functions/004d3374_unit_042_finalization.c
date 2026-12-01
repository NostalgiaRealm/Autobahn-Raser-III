
/* ==== unit_042_finalization @ 004d3374 ==== 
 * signature: undefined __register unit_042_finalization(void)
 * body: 004d3374-004d33c8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_042_finalization(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050bb90 = _DAT_0050bb90 + 1;
  if (_DAT_0050bb90 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_0050bb94 != (HWND)0x0) {
      SendMessageA(DAT_0050bb94,0x10,0,0);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_0050bb98 != (HMODULE)0x0) {
      FreeLibrary(DAT_0050bb98);
    }
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


