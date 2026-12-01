
/* ==== unit_069_finalization @ 0046e4c4 ==== 
 * signature: undefined unit_069_finalization(void)
 * body: 0046e4c4-0046e4e8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_069_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b8e8 = _DAT_0050b8e8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


