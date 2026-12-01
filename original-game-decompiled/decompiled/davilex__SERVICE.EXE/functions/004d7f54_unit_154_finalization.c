
/* ==== unit_154_finalization @ 004d7f54 ==== 
 * signature: undefined __register unit_154_finalization(void)
 * body: 004d7f54-004d7f78
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_154_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbc4 = _DAT_0050bbc4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


