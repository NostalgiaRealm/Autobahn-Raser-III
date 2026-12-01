
/* ==== unit_086_finalization @ 004714fc ==== 
 * signature: undefined __register unit_086_finalization(void)
 * body: 004714fc-00471520
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_086_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b938 = _DAT_0050b938 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


