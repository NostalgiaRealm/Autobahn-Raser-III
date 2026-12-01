
/* ==== unit_098_finalization @ 0049f14c ==== 
 * signature: undefined unit_098_finalization(void)
 * body: 0049f14c-0049f170
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_098_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a3c = _DAT_00525a3c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


