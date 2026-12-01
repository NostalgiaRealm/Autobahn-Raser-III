
/* ==== unit_184_finalization @ 004df9fc ==== 
 * signature: undefined __register unit_184_finalization(void)
 * body: 004df9fc-004dfa20
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_184_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbec = _DAT_0050bbec + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


