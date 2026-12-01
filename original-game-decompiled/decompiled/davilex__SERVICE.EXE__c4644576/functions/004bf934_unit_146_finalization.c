
/* ==== unit_146_finalization @ 004bf934 ==== 
 * signature: undefined unit_146_finalization(void)
 * body: 004bf934-004bf964
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_146_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525bb8 = _DAT_00525bb8 + 1;
  if (_DAT_00525bb8 == 0) {
    FUN_00403ed8((int *)&PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_00522b1c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


