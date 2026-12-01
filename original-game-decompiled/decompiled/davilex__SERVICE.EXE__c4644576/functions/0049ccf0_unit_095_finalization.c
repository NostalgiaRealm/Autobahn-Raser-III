
/* ==== unit_095_finalization @ 0049ccf0 ==== 
 * signature: undefined unit_095_finalization(void)
 * body: 0049ccf0-0049cd14
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_095_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a2c = _DAT_00525a2c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


