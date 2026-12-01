
/* ==== unit_094_finalization @ 00487a00 ==== 
 * signature: undefined unit_094_finalization(void)
 * body: 00487a00-00487a24
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_094_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b9f0 = _DAT_0050b9f0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


