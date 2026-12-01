
/* ==== unit_155_finalization @ 004d9e5c ==== 
 * signature: undefined unit_155_finalization(void)
 * body: 004d9e5c-004d9e8c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_155_finalization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_004038d4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0050bbcc = _DAT_0050bbcc + 1;
  if (_DAT_0050bbcc == 0) {
    FUN_0046e330(&PTR_TObjectList_vmt_000_0046e134,param_2,param_3);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


