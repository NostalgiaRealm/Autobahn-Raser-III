
/* ==== unit_039_finalization @ 0045ec40 ==== 
 * signature: undefined unit_039_finalization(void)
 * body: 0045ec40-0045ec7b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_039_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525888 = _DAT_00525888 + 1;
  if (_DAT_00525888 == 0) {
    FUN_00404910((VARIANTARG *)&PTR_DAT_00520c5c,"\n\x06String\f\x11@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


