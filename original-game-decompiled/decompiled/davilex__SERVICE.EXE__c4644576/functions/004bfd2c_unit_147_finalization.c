
/* ==== unit_147_finalization @ 004bfd2c ==== 
 * signature: undefined unit_147_finalization(void)
 * body: 004bfd2c-004bfd50
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_147_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525bbc = _DAT_00525bbc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


