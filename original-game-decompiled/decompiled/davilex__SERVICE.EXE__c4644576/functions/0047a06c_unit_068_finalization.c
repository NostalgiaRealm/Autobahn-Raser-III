
/* ==== unit_068_finalization @ 0047a06c ==== 
 * signature: undefined __register unit_068_finalization(void)
 * body: 0047a06c-0047a090
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_068_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525948 = _DAT_00525948 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


