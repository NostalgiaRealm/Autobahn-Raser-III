
/* ==== unit_084_finalization @ 00474234 ==== 
 * signature: undefined unit_084_finalization(void)
 * body: 00474234-00474258
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_084_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b964 = _DAT_0050b964 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


