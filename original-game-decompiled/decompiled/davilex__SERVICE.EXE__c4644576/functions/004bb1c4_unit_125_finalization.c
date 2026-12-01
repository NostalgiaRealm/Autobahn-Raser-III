
/* ==== unit_125_finalization @ 004bb1c4 ==== 
 * signature: undefined unit_125_finalization(void)
 * body: 004bb1c4-004bb1e8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_125_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525b9c = _DAT_00525b9c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


