
/* ==== unit_061_finalization @ 0046c9c4 ==== 
 * signature: undefined unit_061_finalization(void)
 * body: 0046c9c4-0046c9e8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_061_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b898 = _DAT_0050b898 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


