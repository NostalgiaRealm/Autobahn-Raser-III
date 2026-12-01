
/* ==== unit_160_finalization @ 004dd70c ==== 
 * signature: undefined unit_160_finalization(void)
 * body: 004dd70c-004dd730
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_160_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbdc = _DAT_0050bbdc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


