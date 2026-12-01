
/* ==== unit_180_finalization @ 004f0db4 ==== 
 * signature: undefined unit_180_finalization(void)
 * body: 004f0db4-004f0dd8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_180_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c98 = _DAT_00525c98 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


