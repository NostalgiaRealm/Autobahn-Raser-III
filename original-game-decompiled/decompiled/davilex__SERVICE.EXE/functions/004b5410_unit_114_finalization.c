
/* ==== unit_114_finalization @ 004b5410 ==== 
 * signature: undefined unit_114_finalization(void)
 * body: 004b5410-004b5434
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_114_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba90 = _DAT_0050ba90 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


