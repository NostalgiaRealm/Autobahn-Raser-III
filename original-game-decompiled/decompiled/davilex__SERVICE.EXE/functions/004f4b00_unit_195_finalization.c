
/* ==== unit_195_finalization @ 004f4b00 ==== 
 * signature: undefined __register unit_195_finalization(void)
 * body: 004f4b00-004f4b24
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_195_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc84 = _DAT_0050bc84 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


