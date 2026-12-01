
/* ==== unit_026_finalization @ 004519f0 ==== 
 * signature: undefined unit_026_finalization(void)
 * body: 004519f0-00451a38
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_026_finalization(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005257dc = _DAT_005257dc + 1;
  if (_DAT_005257dc == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_005257d4 != 0) {
      FUN_00447d0c();
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_005257ec != (HANDLE)0x0) {
      CloseHandle(DAT_005257ec);
    }
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


