
/* ==== unit_061_finalization @ 0047661c ==== 
 * signature: undefined unit_061_finalization(void)
 * body: 0047661c-00476640
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_061_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005258fc = _DAT_005258fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


