
/* ==== unit_031_finalization @ 00453ca0 ==== 
 * signature: undefined unit_031_finalization(void)
 * body: 00453ca0-00453ccb
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_031_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &UNK_00453ccc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b7f8 = _DAT_0050b7f8 + 1;
  if (_DAT_0050b7f8 == 0) {
    FUN_00453c08();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


