
/* ==== unit_045_finalization @ 004d7028 ==== 
 * signature: undefined unit_045_finalization(void)
 * body: 004d7028-004d704c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_045_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bbb4 = _DAT_0050bbb4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


