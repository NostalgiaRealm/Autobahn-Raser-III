
/* ==== unit_223_finalization @ 00513a14 ==== 
 * signature: undefined __register unit_223_finalization(void)
 * body: 00513a14-00513a38
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_223_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d54 = _DAT_00525d54 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


