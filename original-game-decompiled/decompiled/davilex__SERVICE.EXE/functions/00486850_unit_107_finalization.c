
/* ==== unit_107_finalization @ 00486850 ==== 
 * signature: undefined unit_107_finalization(void)
 * body: 00486850-004868b9
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_107_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b9c4 = _DAT_0050b9c4 + 1;
  if (_DAT_0050b9c4 == 0) {
    FUN_00403220(DAT_0050b9bc);
    FUN_00403220(DAT_0050b9e0);
    DAT_0050b9e0 = (int *)0x0;
    FUN_0047e89c();
    if (DAT_0050b9e8 != '\0') {
      CoUninitialize();
    }
    FUN_004047c8((VARIANTARG *)&PTR_DAT_00509534,"\n\x06String4\x11@",5);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


