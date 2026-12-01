
/* ==== unit_087_finalization @ 0047426c ==== 
 * signature: undefined unit_087_finalization(void)
 * body: 0047426c-00474290
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_087_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b968 = _DAT_0050b968 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


