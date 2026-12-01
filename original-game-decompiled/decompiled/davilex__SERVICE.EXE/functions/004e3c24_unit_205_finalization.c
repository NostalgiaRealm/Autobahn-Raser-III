
/* ==== unit_205_finalization @ 004e3c24 ==== 
 * signature: undefined unit_205_finalization(void)
 * body: 004e3c24-004e3c48
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_205_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc08 = _DAT_0050bc08 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


