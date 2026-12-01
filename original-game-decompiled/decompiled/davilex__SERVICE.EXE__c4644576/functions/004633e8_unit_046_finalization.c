
/* ==== unit_046_finalization @ 004633e8 ==== 
 * signature: undefined unit_046_finalization(void)
 * body: 004633e8-0046345d
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_046_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_005258ac = _DAT_005258ac + 1;
  if (_DAT_005258ac == 0) {
    DAT_005258b0 = 1;
    FUN_004031bc(DAT_005258b4);
    *(undefined4 *)PTR_DAT_005245b0 = 0;
    *(undefined4 *)PTR_PTR_005241f8 = 0;
    *(undefined4 *)PTR_PTR_00524544 = 0;
    if (DAT_005258bc != '\0') {
      CoUninitialize();
    }
    FUN_00404910((VARIANTARG *)&DAT_00520cdc,"\n\x06String\f\x11@",4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


