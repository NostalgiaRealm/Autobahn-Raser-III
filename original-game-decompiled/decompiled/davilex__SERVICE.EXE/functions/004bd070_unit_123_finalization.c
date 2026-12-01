
/* ==== unit_123_finalization @ 004bd070 ==== 
 * signature: undefined unit_123_finalization(void)
 * body: 004bd070-004bd094
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_123_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050baa8 = _DAT_0050baa8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


