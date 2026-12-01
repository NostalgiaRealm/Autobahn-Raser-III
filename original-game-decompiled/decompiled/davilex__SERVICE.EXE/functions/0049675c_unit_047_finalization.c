
/* ==== unit_047_finalization @ 0049675c ==== 
 * signature: undefined unit_047_finalization(void)
 * body: 0049675c-00496780
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_047_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba24 = _DAT_0050ba24 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


