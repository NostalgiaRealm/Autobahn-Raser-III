
/* ==== unit_037_finalization @ 0045bbb4 ==== 
 * signature: undefined unit_037_finalization(void)
 * body: 0045bbb4-0045bc05
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_037_finalization(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0052584c = _DAT_0052584c + 1;
  if (_DAT_0052584c == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_00520b50 != 0) {
      GlobalDeleteAtom(DAT_00520b50);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_00404910((VARIANTARG *)&PTR_DAT_00520bd8,"\n\x06String\f\x11@",0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


