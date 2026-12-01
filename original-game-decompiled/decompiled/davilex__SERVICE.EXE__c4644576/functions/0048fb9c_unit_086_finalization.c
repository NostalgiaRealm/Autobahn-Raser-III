
/* ==== unit_086_finalization @ 0048fb9c ==== 
 * signature: undefined unit_086_finalization(void)
 * body: 0048fb9c-0048fc1b
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_086_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005259b4 = _DAT_005259b4 + 1;
  if (_DAT_005259b4 == 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_005259e8);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_005259d0);
    FUN_004031bc(DAT_005259ac);
    DAT_005259ac = (int *)0x0;
    FUN_0040e568(&DAT_00525a00);
    FUN_00486d5c('\x01');
    if (DAT_00525a08 != '\0') {
      CoUninitialize();
    }
    FUN_00404910((VARIANTARG *)&PTR_DAT_0052265c,"\n\x06String\f\x11@",5);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


