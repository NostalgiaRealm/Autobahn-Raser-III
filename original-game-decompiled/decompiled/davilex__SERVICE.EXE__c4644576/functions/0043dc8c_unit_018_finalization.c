
/* ==== unit_018_finalization @ 0043dc8c ==== 
 * signature: undefined __register unit_018_finalization(void)
 * body: 0043dc8c-0043dcb0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_018_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005257bc = _DAT_005257bc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


