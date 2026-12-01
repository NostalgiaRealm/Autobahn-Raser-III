
/* ==== unit_089_finalization @ 00472114 ==== 
 * signature: undefined unit_089_finalization(void)
 * body: 00472114-0047214f
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_089_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b940 = _DAT_0050b940 + 1;
  if (_DAT_0050b940 == 0) {
    FUN_004047c8((VARIANTARG *)&PTR_s_Deense_kroon_005086dc,"\n\x06String4\x11@",0x37);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


