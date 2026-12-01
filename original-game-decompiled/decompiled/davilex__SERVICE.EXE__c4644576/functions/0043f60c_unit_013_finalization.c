
/* ==== unit_013_finalization @ 0043f60c ==== 
 * signature: undefined unit_013_finalization(void)
 * body: 0043f60c-0043f630
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_013_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005257c0 = _DAT_005257c0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


