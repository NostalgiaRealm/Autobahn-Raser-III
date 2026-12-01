
/* ==== unit_031_finalization @ 00459490 ==== 
 * signature: undefined unit_031_finalization(void)
 * body: 00459490-004594b4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_031_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525838 = _DAT_00525838 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


