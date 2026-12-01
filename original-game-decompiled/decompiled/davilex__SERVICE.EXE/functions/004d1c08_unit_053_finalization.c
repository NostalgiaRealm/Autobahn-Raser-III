
/* ==== unit_053_finalization @ 004d1c08 ==== 
 * signature: undefined unit_053_finalization(void)
 * body: 004d1c08-004d1c33
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_053_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050bad8 = _DAT_0050bad8 + 1;
  if (_DAT_0050bad8 == 0) {
    FUN_004d1be0();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


