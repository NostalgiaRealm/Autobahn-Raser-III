
/* ==== unit_156_finalization @ 004d926c ==== 
 * signature: undefined unit_156_finalization(void)
 * body: 004d926c-004d9290
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_156_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbc8 = _DAT_0050bbc8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


