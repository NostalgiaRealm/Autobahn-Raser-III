
/* ==== unit_209_finalization @ 004fa150 ==== 
 * signature: undefined __register unit_209_finalization(void)
 * body: 004fa150-004fa174
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_209_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bcb0 = _DAT_0050bcb0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


