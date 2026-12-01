
/* ==== unit_049_finalization @ 004749b8 ==== 
 * signature: undefined unit_049_finalization(void)
 * body: 004749b8-004749dc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_049_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005258c4 = _DAT_005258c4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


