
/* ==== unit_057_finalization @ 0047555c ==== 
 * signature: undefined unit_057_finalization(void)
 * body: 0047555c-00475580
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_057_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005258e8 = _DAT_005258e8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


