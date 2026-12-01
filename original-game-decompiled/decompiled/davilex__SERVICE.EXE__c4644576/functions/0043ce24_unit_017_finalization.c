
/* ==== unit_017_finalization @ 0043ce24 ==== 
 * signature: undefined unit_017_finalization(void)
 * body: 0043ce24-0043ce6e
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_017_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525754 = _DAT_00525754 + 1;
  if (_DAT_00525754 == 0) {
    FUN_004031bc(DAT_00525784);
    FUN_0043cca4();
    FUN_00404910((VARIANTARG *)&DAT_00520778,"\x0e\x0eTIdentMapEntry\b",0x16);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


