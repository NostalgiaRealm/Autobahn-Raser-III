
/* ==== unit_009_finalization @ 00409460 ==== 
 * signature: undefined unit_009_finalization(void)
 * body: 00409460-004094a5
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_009_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402cf8;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0040e614 = _DAT_0040e614 + 1;
  if (_DAT_0040e614 == 0) {
    FUN_004032d4((int *)&PTR_DAT_0040d2bc);
    FUN_004037ec((VARIANTARG *)&PTR_s_False_0040d2b4,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


