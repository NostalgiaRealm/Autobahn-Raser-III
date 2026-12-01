
/* ==== unit_091_finalization @ 0046c974 ==== 
 * signature: undefined unit_091_finalization(void)
 * body: 0046c974-0046c9af
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_091_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b894 = _DAT_0050b894 + 1;
  if (_DAT_0050b894 == 0) {
    FUN_004047c8((VARIANTARG *)&PTR_s_Unknown_00507d0c,"\n\x06String4\x11@",0x1e);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


