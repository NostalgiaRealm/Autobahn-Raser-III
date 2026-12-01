
/* ==== unit_191_finalization @ 004f91c8 ==== 
 * signature: undefined __register unit_191_finalization(void)
 * body: 004f91c8-004f91ec
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_191_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525cc4 = _DAT_00525cc4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


