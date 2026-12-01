
/* ==== unit_058_finalization @ 004a5798 ==== 
 * signature: undefined __register unit_058_finalization(void)
 * body: 004a5798-004a57bc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_058_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba44 = _DAT_0050ba44 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


