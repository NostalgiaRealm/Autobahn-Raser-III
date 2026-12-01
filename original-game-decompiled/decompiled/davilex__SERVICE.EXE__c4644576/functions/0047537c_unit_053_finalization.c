
/* ==== unit_053_finalization @ 0047537c ==== 
 * signature: undefined __register unit_053_finalization(void)
 * body: 0047537c-004753a7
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
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005258d4 = _DAT_005258d4 + 1;
  if (_DAT_005258d4 == 0) {
    FUN_00475370();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


