
/* ==== unit_164_finalization @ 004f72e8 ==== 
 * signature: undefined unit_164_finalization(void)
 * body: 004f72e8-004f730c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_164_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc9c = _DAT_0050bc9c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


