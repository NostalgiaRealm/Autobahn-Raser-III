
/* ==== unit_188_finalization @ 004ec06c ==== 
 * signature: undefined unit_188_finalization(void)
 * body: 004ec06c-004ec090
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_188_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc60 = _DAT_0050bc60 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


