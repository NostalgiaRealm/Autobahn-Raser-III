
/* ==== unit_154_finalization @ 004c7f20 ==== 
 * signature: undefined unit_154_finalization(void)
 * body: 004c7f20-004c7f44
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_154_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525bd4 = _DAT_00525bd4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


