
/* ==== unit_122_finalization @ 00491634 ==== 
 * signature: undefined unit_122_finalization(void)
 * body: 00491634-00491658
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
  _DAT_004ad4b0 = _DAT_004ad4b0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


