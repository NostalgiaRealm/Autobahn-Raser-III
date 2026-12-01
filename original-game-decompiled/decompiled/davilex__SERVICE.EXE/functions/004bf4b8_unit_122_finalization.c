
/* ==== unit_122_finalization @ 004bf4b8 ==== 
 * signature: undefined unit_122_finalization(void)
 * body: 004bf4b8-004bf4dc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_122_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050baac = _DAT_0050baac + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


