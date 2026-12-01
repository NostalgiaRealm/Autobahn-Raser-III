
/* ==== unit_041_finalization @ 004730a8 ==== 
 * signature: undefined unit_041_finalization(void)
 * body: 004730a8-0047311d
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_041_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050b948 = _DAT_0050b948 + 1;
  if (_DAT_0050b948 == 0) {
    DAT_0050b94c = 1;
    FUN_00403220(DAT_0050b950);
    *(undefined4 *)PTR_DAT_0050a920 = 0;
    *(undefined4 *)PTR_PTR_0050a55c = 0;
    *(undefined4 *)PTR_PTR_0050a8b0 = 0;
    if (DAT_0050b958 != '\0') {
      CoUninitialize();
    }
    FUN_004047c8((VARIANTARG *)&DAT_005087d4,"\n\x06String4\x11@",4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


