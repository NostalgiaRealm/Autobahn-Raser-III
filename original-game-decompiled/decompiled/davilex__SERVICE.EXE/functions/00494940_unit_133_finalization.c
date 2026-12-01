
/* ==== unit_133_finalization @ 00494940 ==== 
 * signature: undefined unit_133_finalization(void)
 * body: 00494940-00494964
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_133_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba14 = _DAT_0050ba14 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


