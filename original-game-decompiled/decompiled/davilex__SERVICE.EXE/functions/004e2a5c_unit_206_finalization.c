
/* ==== unit_206_finalization @ 004e2a5c ==== 
 * signature: undefined unit_206_finalization(void)
 * body: 004e2a5c-004e2a80
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_206_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbf8 = _DAT_0050bbf8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


