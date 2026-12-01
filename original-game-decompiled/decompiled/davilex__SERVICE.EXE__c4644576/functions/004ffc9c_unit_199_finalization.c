
/* ==== unit_199_finalization @ 004ffc9c ==== 
 * signature: undefined unit_199_finalization(void)
 * body: 004ffc9c-004ffcc0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_199_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525ce4 = _DAT_00525ce4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


