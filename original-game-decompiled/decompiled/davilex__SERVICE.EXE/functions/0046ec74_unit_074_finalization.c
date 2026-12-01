
/* ==== unit_074_finalization @ 0046ec74 ==== 
 * signature: undefined unit_074_finalization(void)
 * body: 0046ec74-0046ecaf
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_074_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b8ec = _DAT_0050b8ec + 1;
  if (_DAT_0050b8ec == 0) {
    FUN_004047c8((VARIANTARG *)&PTR_DAT_00507dd4,"\n\x06String4\x11@",0x40);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


