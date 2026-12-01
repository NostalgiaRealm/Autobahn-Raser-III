
/* ==== unit_122_finalization @ 004b5414 ==== 
 * signature: undefined unit_122_finalization(void)
 * body: 004b5414-004b5438
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_122_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525b90 = _DAT_00525b90 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


