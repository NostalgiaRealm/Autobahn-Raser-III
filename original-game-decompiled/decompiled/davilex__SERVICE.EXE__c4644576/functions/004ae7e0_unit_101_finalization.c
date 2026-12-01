
/* ==== unit_101_finalization @ 004ae7e0 ==== 
 * signature: undefined unit_101_finalization(void)
 * body: 004ae7e0-004ae84e
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_101_finalization(void)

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
  _DAT_00525a44 = _DAT_00525a44 + 1;
  if (_DAT_00525a44 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_00525a48 != (HMODULE)0x0) {
      FreeLibrary(DAT_00525a48);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_00525a4c != (HMODULE)0x0) {
      FreeLibrary(DAT_00525a4c);
    }
    FUN_004048e4(0x522680,(int)&DAT_004a16b0);
    FUN_004048e4(0x522674,(int)&DAT_004a16b0);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


