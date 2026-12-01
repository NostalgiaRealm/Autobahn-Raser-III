
/* ==== unit_049_finalization @ 004a4af4 ==== 
 * signature: undefined __register unit_049_finalization(void)
 * body: 004a4af4-004a4b4e
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_049_finalization(void)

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
  _DAT_0050ba30 = _DAT_0050ba30 + 1;
  if (_DAT_0050ba30 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_0050ba34 != (HMODULE)0x0) {
      FreeLibrary(DAT_0050ba34);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_0040479c(0x509560,(int)&DAT_00498c34);
    FUN_0040479c(0x509554,(int)&DAT_00498c34);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


