
/* ==== unit_034_finalization @ 0045c900 ==== 
 * signature: undefined unit_034_finalization(void)
 * body: 0045c900-0045c93b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_034_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b878 = _DAT_0050b878 + 1;
  if (_DAT_0050b878 == 0) {
    FUN_004047c8((VARIANTARG *)&PTR_DAT_00507c40,"\n\x06String4\x11@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


