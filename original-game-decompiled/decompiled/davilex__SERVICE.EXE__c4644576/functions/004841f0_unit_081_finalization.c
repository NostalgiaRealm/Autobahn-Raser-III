
/* ==== unit_081_finalization @ 004841f0 ==== 
 * signature: undefined unit_081_finalization(void)
 * body: 004841f0-00484214
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_081_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0052597c = _DAT_0052597c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


