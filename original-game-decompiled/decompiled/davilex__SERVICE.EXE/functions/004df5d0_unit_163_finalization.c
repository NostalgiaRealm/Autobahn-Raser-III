
/* ==== unit_163_finalization @ 004df5d0 ==== 
 * signature: undefined __register unit_163_finalization(void)
 * body: 004df5d0-004df5f4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_163_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbe8 = _DAT_0050bbe8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


