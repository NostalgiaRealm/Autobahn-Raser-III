
/* ==== unit_042_finalization @ 0045fad8 ==== 
 * signature: undefined unit_042_finalization(void)
 * body: 0045fad8-0045fb4f
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_042_finalization(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_0040391c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00525894 = _DAT_00525894 + 1;
  if (_DAT_00525894 == 0) {
    FUN_0040e568((undefined4 *)&DAT_00520c74);
    FUN_0040e568((undefined4 *)&DAT_00520c70);
    FUN_0040e568((undefined4 *)&DAT_00520cac);
    FUN_0040e568((undefined4 *)&DAT_00520c78);
    FUN_0040e568((undefined4 *)&DAT_00520c7c);
    FUN_00404910((VARIANTARG *)&PTR_s_mrNone_00520c80,"\n\x06String\f\x11@",0xb);
    FUN_00403ed8((int *)&DAT_00520c6c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


