
/* ==== unit_152_finalization @ 004c2310 ==== 
 * signature: undefined unit_152_finalization(void)
 * body: 004c2310-004c2340
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_152_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525bcc = _DAT_00525bcc + 1;
  if (_DAT_00525bcc == 0) {
    FUN_00403ed8((int *)&PTR_s_________________0123456789__<_>__00522b2c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


