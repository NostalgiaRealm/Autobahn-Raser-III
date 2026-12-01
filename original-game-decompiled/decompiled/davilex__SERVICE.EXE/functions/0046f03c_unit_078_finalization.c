
/* ==== unit_078_finalization @ 0046f03c ==== 
 * signature: undefined unit_078_finalization(void)
 * body: 0046f03c-0046f060
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_078_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b8f8 = _DAT_0050b8f8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


