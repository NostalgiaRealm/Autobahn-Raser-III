
/* ==== unit_054_finalization @ 00475400 ==== 
 * signature: undefined __register unit_054_finalization(void)
 * body: 00475400-0047542b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_054_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005258dc = _DAT_005258dc + 1;
  if (_DAT_005258dc == 0) {
    FUN_004753f4();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


