
/* ==== unit_046_finalization @ 00496794 ==== 
 * signature: undefined unit_046_finalization(void)
 * body: 00496794-004967b8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_046_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba28 = _DAT_0050ba28 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


