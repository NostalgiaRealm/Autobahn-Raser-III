
/* ==== unit_025_finalization @ 0044ed24 ==== 
 * signature: undefined unit_025_finalization(void)
 * body: 0044ed24-0044ed6c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_025_finalization(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_0044ed6d;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b7b8 = _DAT_0050b7b8 + 1;
  if (_DAT_0050b7b8 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_0050b7b0 != 0) {
      FUN_00444ed8();
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_0050b7e8 != (HANDLE)0x0) {
      CloseHandle(DAT_0050b7e8);
    }
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


