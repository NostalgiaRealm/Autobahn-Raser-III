
/* ==== unit_060_finalization @ 004765a8 ==== 
 * signature: undefined unit_060_finalization(void)
 * body: 004765a8-004765d8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_060_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005258f4 = _DAT_005258f4 + 1;
  if (_DAT_005258f4 == 0) {
    FUN_00406654((int *)&DAT_005258f8);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


