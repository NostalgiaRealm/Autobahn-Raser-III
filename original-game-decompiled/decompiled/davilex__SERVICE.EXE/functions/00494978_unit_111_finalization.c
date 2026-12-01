
/* ==== unit_111_finalization @ 00494978 ==== 
 * signature: undefined unit_111_finalization(void)
 * body: 00494978-0049499c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_111_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba18 = _DAT_0050ba18 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


