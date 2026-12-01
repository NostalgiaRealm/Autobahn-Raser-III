
/* ==== unit_124_finalization @ 004b5484 ==== 
 * signature: undefined unit_124_finalization(void)
 * body: 004b5484-004b54a8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_124_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525b98 = _DAT_00525b98 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


