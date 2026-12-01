
/* ==== unit_175_finalization @ 004f6eac ==== 
 * signature: undefined __register unit_175_finalization(void)
 * body: 004f6eac-004f6ee7
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_175_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050bc94 = _DAT_0050bc94 + 1;
  if (_DAT_0050bc94 == 0) {
    FUN_004047c8((VARIANTARG *)&PTR_s_CompanyName_0050a430,"\n\x06String4\x11@",0x14);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


