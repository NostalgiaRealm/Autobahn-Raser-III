
/* ==== unit_012_finalization @ 00423168 ==== 
 * signature: undefined unit_012_finalization(void)
 * body: 00423168-00423230
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_012_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525654 = _DAT_00525654 + 1;
  if (_DAT_00525654 == 0) {
    FUN_004031bc(DAT_005256ac);
    FUN_004031bc(DAT_0052064c);
    FUN_004031bc(DAT_00520648);
    FUN_0042021c();
    FUN_004031bc(DAT_00520650);
    FUN_004031bc(DAT_005256a8);
    FUN_004031bc(DAT_0052569c);
    FUN_004031bc(DAT_005256a0);
    FUN_004031bc(DAT_005256a4);
    DeleteObject(DAT_00525650);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0052566c);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00525684);
    FUN_00404910((VARIANTARG *)&DAT_00520564,"\x0e\x0eTIdentMapEntry\b",0x12);
    FUN_00404910((VARIANTARG *)&DAT_00520414,"\x0e\x0eTIdentMapEntry\b",0x2a);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


