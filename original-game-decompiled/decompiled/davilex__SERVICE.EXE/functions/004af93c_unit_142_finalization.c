
/* ==== unit_142_finalization @ 004af93c ==== 
 * signature: undefined unit_142_finalization(void)
 * body: 004af93c-004af960
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_142_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba74 = _DAT_0050ba74 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


